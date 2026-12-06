package com.fingerprintscan.app

import android.content.Context
import android.util.Size
import androidx.camera.core.CameraSelector
import androidx.camera.core.ImageAnalysis
import androidx.camera.core.ImageProxy
import androidx.camera.core.Preview
import androidx.camera.core.resolutionselector.ResolutionSelector
import androidx.camera.core.resolutionselector.ResolutionStrategy
import androidx.camera.lifecycle.ProcessCameraProvider
import androidx.camera.view.PreviewView
import androidx.core.content.ContextCompat
import androidx.lifecycle.LifecycleOwner
import com.fingerprintscan.core.Clahe
import com.fingerprintscan.core.Finger
import com.fingerprintscan.core.FloatPlane
import com.fingerprintscan.core.GateThresholds
import com.fingerprintscan.core.GrayImage
import com.fingerprintscan.core.CaptureSession
import com.fingerprintscan.core.OneBitPng
import com.fingerprintscan.core.QualityGate
import com.fingerprintscan.core.QualityMetrics
import com.fingerprintscan.core.Resample
import com.fingerprintscan.core.RidgeExtractor
import com.fingerprintscan.core.RidgeField
import com.fingerprintscan.core.RidgePitch
import com.fingerprintscan.core.Sidecar
import java.io.File
import java.text.SimpleDateFormat
import java.util.Date
import java.util.Locale
import java.util.TimeZone
import java.util.concurrent.Executors
import java.util.concurrent.atomic.AtomicBoolean
import kotlinx.coroutines.flow.MutableStateFlow
import kotlinx.coroutines.flow.StateFlow

/** What the screen draws. [reasons] is the gate's written refusal, empty when the frame is usable. */
data class UiState(
    val finger: Finger? = Finger.RIGHT_THUMB,
    val accepted: Int = 0,
    val total: Int = 5,
    val reasons: List<String> = emptyList(),
    val message: String? = null,
    val busy: Boolean = false,
    val lastSaved: String? = null,
)

/**
 * Camera, live gate and capture, wired to the pure-Kotlin engine.
 *
 * The live loop is deliberately cheap (a quarter-resolution frame, once a second) and the capture
 * loop is the full pipeline on the full-resolution frame: the screen is guidance, the captured
 * image is the decision (D-020).
 */
class CaptureEngine(private val context: Context) {

    private val session = CaptureSession(Finger.ofHand(left = false))
    private val _state = MutableStateFlow(
        UiState(total = session.remaining.size),
    )
    val state: StateFlow<UiState> = _state

    private val analysisExecutor = Executors.newSingleThreadExecutor()
    private val captureRequested = AtomicBoolean(false)
    private val sessionId = SimpleDateFormat("yyyyMMdd-HHmmss", Locale.US).format(Date())
    @Volatile private var lastCheckAt = 0L
    @Volatile private var providersBound = false

    fun bind(lifecycleOwner: LifecycleOwner, previewView: PreviewView) {
        if (providersBound) return
        providersBound = true
        val future = ProcessCameraProvider.getInstance(context)
        future.addListener({
            val provider = future.get()
            val preview = Preview.Builder().build().also {
                it.setSurfaceProvider(previewView.surfaceProvider)
            }
            val avatar = ImageAnalysis.Builder()
                .setBackpressureStrategy(ImageAnalysis.STRATEGY_KEEP_ONLY_LATEST)
                .setResolutionSelector(
                    ResolutionSelector.Builder()
                        .setResolutionStrategy(
                            ResolutionStrategy(
                                Size(1280, 960),
                                ResolutionStrategy.FALLBACK_RULE_CLOSEST_LOWER_THEN_HIGHER,
                            ),
                        )
                        .build(),
                )
                .build()
                .also { it.setAnalyzer(analysisExecutor, FrameAnalyzer()) }
            provider.unbindAll()
            provider.bindToLifecycle(
                lifecycleOwner,
                CameraSelector.DEFAULT_BACK_CAMERA,
                preview,
                avatar,
            )
        }, ContextCompat.getMainExecutor(context))
    }

    fun capture() {
        if (_state.value.busy) return
        captureRequested.set(true)
        _state.value = _state.value.copy(busy = true, message = "Prise en cours…")
    }

    fun stop() {
        analysisExecutor.shutdown()
    }

    private inner class FrameAnalyzer : ImageAnalysis.Analyzer {
        override fun analyze(image: ImageProxy) {
            try {
                if (captureRequested.getAndSet(false)) {
                    runCapture(image)
                } else {
                    runLiveCheck(image)
                }
            } catch (failure: Exception) {
                _state.value = _state.value.copy(busy = false, message = failure.message)
            } finally {
                image.close()
            }
        }
    }

    private fun runLiveCheck(image: ImageProxy) {
        val now = System.currentTimeMillis()
        if (now - lastCheckAt < 900L) return
        lastCheckAt = now
        val small = toGray(image, step = 4)
        val patch = centreCrop(small)
        val plane = toPlane(patch)
        val quality = QualityMetrics.measure(patch)
        val pitch = RidgePitch.measure(plane)
        val verdict = QualityGate.evaluate(
            quality,
            pitch,
            GateThresholds.MEASURED,
            coherence = coherenceOf(patch),
        )
        _state.value = _state.value.copy(
            reasons = verdict.reasons,
            finger = session.current,
            accepted = session.accepted.size,
            total = session.accepted.size + session.remaining.size,
        )
    }

    private fun runCapture(image: ImageProxy) {
        val full = toGray(image, step = 1)
        val cropped = centreCrop(full)
        val patch = Resample.resize(cropped, PATCH_WIDTH, PATCH_HEIGHT)
        val plane = toPlane(patch)
        val quality = QualityMetrics.measure(patch)
        val pitch = RidgePitch.measure(plane)
        val coherence = coherenceOf(patch)
        val verdict = QualityGate.evaluate(quality, pitch, GateThresholds.MEASURED, coherence)

        val finger = session.current
        if (finger == null) {
            _state.value = _state.value.copy(busy = false, message = "Tous les doigts sont capturés.")
            return
        }
        if (!verdict.passed) {
            session.reject(verdict.reasons.joinToString("; "))
            _state.value = _state.value.copy(
                busy = false,
                reasons = verdict.reasons,
                message = "Refusée — " + verdict.reasons.firstOrNull().orEmpty(),
            )
            return
        }

        val stages = RidgeExtractor.extract(patch, periodPx = pitch.periodPx)
        val png = OneBitPng.encode(PATCH_WIDTH, PATCH_HEIGHT, stages.skeleton.values)
        val sha = Sidecar.sha256Hex(png)
        val capturedAt = utcNow()
        val json = Sidecar.json(
            finger = finger.label,
            width = PATCH_WIDTH,
            height = PATCH_HEIGHT,
            quality = quality,
            periodPx = stages.period.periodPx,
            orientationDeg = stages.orientationDeg,
            skeletonLengthPx = stages.skeletonLengthPx,
            capturedAt = capturedAt,
            sha256 = sha,
            appVersion = "0.4.0",
        )
        val directory = File(context.getExternalFilesDir(null), "captures/" + sessionId)
        directory.mkdirs()
        val name = finger.label.replace(' ', '-')
        val pngFile = File(directory, name + ".png")
        pngFile.writeBytes(png)
        File(directory, name + ".json").writeText(json)
        session.accept(finger, sha, stages.skeletonLengthPx)
        _state.value = _state.value.copy(
            busy = false,
            reasons = emptyList(),
            message = "Acceptée",
            lastSaved = pngFile.absolutePath,
            finger = session.current,
            accepted = session.accepted.size,
        )
    }

    private fun toPlane(image: GrayImage): FloatPlane =
        FloatPlane.of(image.width, image.height) { x, y -> image.grey(x, y) / 255.0f }

    /** Median coherence of the enhanced patch, the D-018 criterion. */
    private fun coherenceOf(image: GrayImage): Double {
        val enhanced = Clahe.apply(image)
        val plane = toPlane(enhanced)
        val tensor = RidgeField.structureTensor(plane)
        val values = tensor.coherence.values.clone()
        values.sort()
        return values[values.size / 2].toDouble()
    }

    /** Centre crop with the 3:4 aspect of the output contract, clamped to the frame. */
    private fun centreCrop(image: GrayImage): GrayImage {
        var width = image.width
        var height = width * 4 / 3
        if (height > image.height) {
            height = image.height
            width = height * 3 / 4
        }
        val left = (image.width - width) / 2
        val top = (image.height - height) / 2
        return Resample.crop(image, left, top, width, height)
    }

    private fun utcNow(): String =
        SimpleDateFormat("yyyy-MM-dd'T'HH:mm:ss'Z'", Locale.US)
            .apply { timeZone = TimeZone.getTimeZone("UTC") }
            .format(Date())

    /** The Y plane of a YUV_420_888 frame, optionally decimated by [step]. */
    private fun toGray(image: ImageProxy, step: Int): GrayImage {
        val plane = image.planes[0]
        val buffer = plane.buffer
        val rowStride = plane.rowStride
        val pixelStride = plane.pixelStride
        val width = image.width
        val height = image.height
        val outWidth = (width + step - 1) / step
        val outHeight = (height + step - 1) / step
        val bytes = ByteArray(outWidth * outHeight)
        val row = ByteArray(rowStride)
        var index = 0
        var y = 0
        while (y < height) {
            buffer.position(y * rowStride)
            val length = minOf(rowStride, buffer.remaining())
            buffer.get(row, 0, length)
            var x = 0
            while (x < width) {
                bytes[index++] = row[x * pixelStride]
                x += step
            }
            y += step
        }
        return GrayImage(outWidth, outHeight, bytes)
    }

    companion object {
        const val PATCH_WIDTH = 384
        const val PATCH_HEIGHT = 512
    }
}
