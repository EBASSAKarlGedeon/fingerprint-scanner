package com.fingerprintscan.app

import android.content.Context
import android.graphics.Bitmap
import android.graphics.Matrix
import android.graphics.BitmapFactory
import android.media.ExifInterface
import android.util.Log
import android.util.Size
import androidx.camera.core.CameraSelector
import androidx.camera.core.ImageAnalysis
import androidx.camera.core.ImageCapture
import androidx.camera.core.ImageCaptureException
import androidx.camera.core.ImageProxy
import androidx.camera.core.Preview
import androidx.camera.core.resolutionselector.AspectRatioStrategy
import androidx.camera.core.resolutionselector.ResolutionSelector
import androidx.camera.core.resolutionselector.ResolutionStrategy
import androidx.camera.lifecycle.ProcessCameraProvider
import androidx.camera.view.PreviewView
import androidx.core.content.ContextCompat
import androidx.lifecycle.LifecycleOwner
import com.fingerprintscan.core.AutoRoi
import com.fingerprintscan.core.CaptureProcessor
import com.fingerprintscan.core.CaptureSession
import com.fingerprintscan.core.Finger
import com.fingerprintscan.core.GrayImage
import com.fingerprintscan.core.PadBox
import com.fingerprintscan.core.PadBoxes
import com.fingerprintscan.core.Pgm
import com.fingerprintscan.core.Point
import com.fingerprintscan.core.QualityMetrics
import com.fingerprintscan.core.Resample
import java.io.ByteArrayInputStream
import java.io.File
import java.text.SimpleDateFormat
import java.util.Date
import java.util.Locale
import java.util.TimeZone
import java.util.concurrent.Executors
import kotlin.math.roundToInt
import kotlinx.coroutines.flow.MutableStateFlow
import kotlinx.coroutines.flow.StateFlow

/** What the screen draws. [reasons] is the gate's written refusal, empty when the frame was usable. */
data class UiState(
    val choosing: Boolean = true,
    val finger: Finger? = null,
    val accepted: Int = 0,
    val total: Int = 5,
    val reasons: List<String> = emptyList(),
    val guidance: String = "",
    val message: String? = null,
    val busy: Boolean = false,
    val lastSaved: String? = null,
    val torch: Boolean = false,
    val metrics: String = "",
    val debugPath: String? = null,
    /** The pad box in analysis-frame pixels (D-035): guidance, never a verdict. Null when none. */
    val padBox: PadBox? = null,
    /** How long the last landmark pass took, for the log. */
    val landmarksMs: Long = 0,
    /**
     * The preview's output transform, row-major, once the first frames have streamed; null before.
     * The screen needs it to place the pad box, and it exists only once the preview is running.
     */
    val previewMatrix: List<Float>? = null,
)

/**
 * Camera, live guidance and capture, wired to the pure-Kotlin engine.
 *
 * The preview stream is 720 x 540; a ridge of 0.5 mm does not survive it (P-27). So the preview
 * only says whether something is in front of the lens and whether the exposure is sane, and the
 * decision is taken on the still image at sensor resolution, where the pad is found by the median
 * coherence of the structure tensor and cropped to the canonical 384 x 512 (D-025).
 */
class CaptureEngine(private val context: Context) {

    private companion object {
        /** Keep the decoded still next to the capture, for the bench. Turn off when it is not needed. */
        const val KEEP_STILL = true

        /** Long side of the copy the landmarker reads, in pixels. */
        const val LANDMARK_SIDE = 256

        /** D-035: stands in for the calibrated pad offset until it is measured (D-030). */
        const val TENTATIVE_PAD_FRACTION = 0.33
    }

    @Volatile private var session: CaptureSession? = null
    @Volatile private var sessionId = ""
    private val _state = MutableStateFlow(UiState())
    val state: StateFlow<UiState> = _state

    private val analysisExecutor = Executors.newSingleThreadExecutor()
    private val captureExecutor = Executors.newSingleThreadExecutor()
    private val processor = CaptureProcessor(appVersion = "0.5.0")

    @Volatile private var lastPatch: GrayImage? = null
    @Volatile private var lastMetrics: String = ""
    @Volatile private var lastCheckAt = 0L
    @Volatile private var camera: androidx.camera.core.Camera? = null
    @Volatile private var imageCapture: ImageCapture? = null
    @Volatile private var providersBound = false
    @Volatile private var handFinder: HandFinder? = null
    @Volatile private var padBox: PadBox? = null

    /**
     * The landmark pass runs on every other analysed frame, which is about 1.8 Hz here. It is
     * slower than that on the device (see the log line), and a phone telling itself "no hand" this
     * often while the owner holds one would only teach distrust.
     */
    private var boxFrames = 0L
    @Volatile private var boxMisses = 0

    /** The hand is chosen by the owner before the first frame: five fingers of that hand (D-022). */
    fun start(leftHand: Boolean) {
        val started = CaptureSession(Finger.ofHand(left = leftHand))
        sessionId = SimpleDateFormat("yyyyMMdd-HHmmss", Locale.US).format(Date())
        session = started
        padBox = null
        _state.value = UiState(
            choosing = false,
            finger = started.current,
            accepted = 0,
            total = started.remaining.size,
        )
    }

    fun restart() {
        session = null
        padBox = null
        _state.value = UiState(choosing = true)
    }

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
                                Size(1920, 1440),
                                ResolutionStrategy.FALLBACK_RULE_CLOSEST_HIGHER_THEN_LOWER,
                            ),
                        )
                        .build(),
                )
                .build()
                .also { it.setAnalyzer(analysisExecutor, FrameAnalyzer()) }
            val still = ImageCapture.Builder()
                .setCaptureMode(ImageCapture.CAPTURE_MODE_MAXIMIZE_QUALITY)
                .setResolutionSelector(
                    ResolutionSelector.Builder()
                        .setAspectRatioStrategy(AspectRatioStrategy.RATIO_4_3_FALLBACK_AUTO_STRATEGY)
                        .build(),
                )
                .build()
            imageCapture = still
            provider.unbindAll()
            camera = provider.bindToLifecycle(
                lifecycleOwner,
                CameraSelector.DEFAULT_BACK_CAMERA,
                preview,
                avatar,
                still,
            )
            camera?.cameraControl?.enableTorch(_state.value.torch)
            previewView.outputTransform?.let { transform ->
                _state.value = _state.value.copy(previewMatrix = transform.matrix.values())
            }
            previewView.previewStreamState.observe(lifecycleOwner) { stream ->
                if (stream != PreviewView.StreamState.IDLE) return@observe
                // The first frames are streamed: the screen can now place the guidance box.
                previewView.outputTransform?.let { transform ->
                    _state.value = _state.value.copy(previewMatrix = transform.matrix.values())
                }
            }
        }, ContextCompat.getMainExecutor(context))
    }

    /**
     * Take the still, not the preview frame: 4000 x 3000 keeps 0.5 mm ridges at about 9 px, the
     * preview stream does not (P-27).
     */
    fun capture() {
        if (_state.value.busy || session == null) return
        val still = imageCapture ?: return
        if (session?.current == null) {
            _state.value = _state.value.copy(message = "Tous les doigts sont capturés.")
            return
        }
        _state.value = _state.value.copy(busy = true, message = "Prise en cours…", reasons = emptyList())
        still.takePicture(
            captureExecutor,
            object : ImageCapture.OnImageCapturedCallback() {
                override fun onCaptureSuccess(image: ImageProxy) {
                    try {
                        runCapture(image)
                    } catch (failure: Exception) {
                        _state.value = _state.value.copy(
                            busy = false,
                            message = "Prise impossible : " + (failure.message ?: "erreur inconnue"),
                        )
                    } finally {
                        image.close()
                    }
                }

                override fun onError(exception: ImageCaptureException) {
                    _state.value = _state.value.copy(
                        busy = false,
                        message = "Prise impossible : " + exception.message,
                    )
                }
            },
        )
    }

    /**
     * The back camera stares at the pad, which is what blocks its light. The torch is the camera's
     * own lamp: without it the sensor sees a black disc and the gate says so.
     */
    fun toggleTorch() {
        val on = !_state.value.torch
        camera?.cameraControl?.enableTorch(on)
        _state.value = _state.value.copy(torch = on)
    }

    /**
     * Diagnostic only: write the last measured patch as a PGM so the Python bench can measure the
     * very frame the phone saw. This is how a CameraX frame gets a second opinion.
     */
    fun saveDebugFrame() {
        val patch = lastPatch ?: return
        val directory = File(context.getExternalFilesDir(null), "debug")
        directory.mkdirs()
        val stamp = SimpleDateFormat("yyyyMMdd-HHmmss", Locale.US).format(Date())
        val file = File(directory, "frame-" + stamp + ".pgm")
        file.writeBytes(Pgm.write(patch))
        File(directory, "frame-" + stamp + ".txt").writeText(lastMetrics + "\n")
        _state.value = _state.value.copy(debugPath = file.absolutePath)
    }

    fun stop() {
        analysisExecutor.shutdown()
        captureExecutor.shutdown()
        handFinder?.close()
        handFinder = null
    }

    private inner class FrameAnalyzer : ImageAnalysis.Analyzer {
        override fun analyze(image: ImageProxy) {
            try {
                runLiveCheck(image)
            } catch (failure: Exception) {
                _state.value = _state.value.copy(message = failure.message)
            } finally {
                image.close()
            }
        }
    }

    /**
     * Guidance, not a verdict. The preview stream cannot resolve ridges (P-27), so it answers the
     * only two questions it can answer honestly: is something in front of the lens, and is the
     * exposure sane.
     */
    private fun runLiveCheck(image: ImageProxy) {
        val now = System.currentTimeMillis()
        if (now - lastCheckAt < 900L) return
        lastCheckAt = now
        val current = session ?: return
        val small = toGray(image, step = 4).rotated(image.imageInfo.rotationDegrees)
        locatePad(image, small, current.current)
        val patch = Resample.resize(centreCrop(small), AutoRoi.OUT_WIDTH, AutoRoi.OUT_HEIGHT)
        val quality = QualityMetrics.measure(patch)
        val guidance = when {
            quality.localContrast < 3.0 -> "Posez la pulpe devant l'objectif"
            quality.opticalContrast < 0.30 -> "Trop sombre : allumez la lampe"
            quality.opticalContrast > 1.60 -> "Trop clair : éloignez la lampe"
            else -> "Cadré — appuyez sur Capturer"
        }
        val measured = String.format(
            Locale.US,
            "aperçu : net %.0f · tén %.0f · ocl %.2f · contr %.1f",
            quality.laplacianVariance,
            quality.tenengrad,
            quality.opticalContrast,
            quality.localContrast,
        )
        lastPatch = patch
        lastMetrics = measured
        _state.value = _state.value.copy(
            guidance = guidance,
            metrics = measured,
            finger = current.current,
            accepted = current.accepted.size,
            total = current.accepted.size + current.remaining.size,
            padBox = padBox,
        )
    }

    /**
     * Puts the guidance box over the pad of the finger being captured (D-035).
     *
     * It runs [HandFinder] on a reduced copy of [small], which is the analysis frame already turned
     * upright, so the box lives in a coordinates system the screen can map. That stream cannot show
     * ridges (P-27), so the box says *where* the pad is and nothing about the shot: the gate still
     * decides, on the still. What it *can* say is that the hand is gone, which is worth a box that
     * disappears.
     */
    private fun locatePad(image: ImageProxy, upright: GrayImage, finger: Finger?) {
        boxFrames++
        if (finger == null) return
        // Every other frame: the analysis loop runs at about 1.1 Hz (the 900 ms gate below).
        if (boxFrames % 2L != 0L) return
        val finder = handFinder ?: runCatching {
            HandFinder(context).also { handFinder = it }
        }.getOrElse { failure ->
            Log.w("FingerprintScan", "hand landmarks unavailable: " + (failure.message ?: failure.toString()))
            handFinder = null
            return
        }
        val started = System.currentTimeMillis()
        // 256 px on the long side: the landmarks answer "which part of the frame", and a smaller
        // copy would only cost accuracy.
        val scale = LANDMARK_SIDE.toDouble() / maxOf(upright.width, upright.height)
        val width = maxOf(64, (upright.width * scale).roundToInt())
        val height = maxOf(64, (upright.height * scale).roundToInt())
        val frame = upright.toArgbBitmap(width, height)
        val seen = finder.locate(frame, finger, upright.width, upright.height)
        frame.recycle()
        val elapsed = System.currentTimeMillis() - started

        // D-030: the offset from the tip to the pad is calibrated on our own captures, never
        // guessed. The tentative fraction the owner accepted (D-035) stands in until then.
        val found = seen?.let { (tip, base) ->
            PadBoxes.fromLandmarks(
                Point(tip.x, tip.y),
                Point(base.x, base.y),
                fraction = TENTATIVE_PAD_FRACTION,
                frameWidth = upright.width,
                frameHeight = upright.height,
            )
        }
        // A single frame without a hand is a miss, not a disappearance (P-08): the box is cleared
        // after two in a row, so it does not blink while the owner holds still.
        boxMisses = if (found == null) boxMisses + 1 else 0
        padBox = if (found == null) {
            if (boxMisses >= 2) null else padBox
        } else {
            padBox?.let { PadBoxes.smoothed(it, found) } ?: found
        }
        Log.i(
            "FingerprintScan",
            "landmarks " + elapsed + " ms " + (if (found == null) "no hand" else "box " + found.side.roundToInt()),
        )
        // The screen reads the box from the state it already redraws, so the landmarks do not need
        // a channel of their own.
        _state.value = _state.value.copy(padBox = padBox, landmarksMs = elapsed)
    }

    private fun runCapture(image: ImageProxy) {
        val started = System.currentTimeMillis()
        val current = session ?: return
        val finger = current.current
        if (finger == null) {
            _state.value = _state.value.copy(busy = false, message = "Tous les doigts sont capturés.")
            return
        }
        val still = decode(image)
        val decoded = System.currentTimeMillis()
        keepStill(still, finger)
        val box = AutoRoi.find(still)
        val located = System.currentTimeMillis()
        val patch = Resample.resize(
            Resample.crop(still, box.left, box.top, box.width, box.height),
            AutoRoi.OUT_WIDTH,
            AutoRoi.OUT_HEIGHT,
        )
        val outcome = processor.process(patch, finger, utcNow())
        Log.i(
            "FingerprintScan",
            "capture " + still.width + "x" + still.height +
                " decode " + (decoded - started) + " ms roi " + (located - decoded) +
                " ms extract " + (System.currentTimeMillis() - located) + " ms" +
                " window " + box.width + "x" + box.height + " at " + box.left + "," + box.top,
        )
        val where = "plein cadre " + still.width + "×" + still.height +
            " · fenêtre " + box.width + "×" + box.height + " au (" + box.left + ", " + box.top + ")"
        val numbers = String.format(
            Locale.US,
            "net %.0f · tén %.0f · ocl %.2f · contr %.1f · pas %.1f · coh %.2f",
            outcome.quality.laplacianVariance,
            outcome.quality.tenengrad,
            outcome.quality.opticalContrast,
            outcome.quality.localContrast,
            outcome.pitch.periodPx,
            outcome.coherence,
        )
        lastPatch = patch
        lastMetrics = where + "\n" + numbers
        if (!outcome.passed) {
            current.reject(outcome.reasons.joinToString("; "))
            _state.value = _state.value.copy(
                busy = false,
                reasons = outcome.reasons,
                guidance = "",
                metrics = lastMetrics,
                message = "Refusée",
            )
            return
        }

        val directory = File(context.getExternalFilesDir(null), "captures/" + sessionId)
        directory.mkdirs()
        val name = finger.label.replace(' ', '-')
        val pngFile = File(directory, name + ".png")
        pngFile.writeBytes(outcome.png!!)
        File(directory, name + ".json").writeText(outcome.sidecar!!)
        current.accept(finger, outcome.sha256!!, outcome.skeletonLengthPx)
        _state.value = _state.value.copy(
            busy = false,
            reasons = emptyList(),
            guidance = "",
            metrics = lastMetrics,
            message = "Acceptée",
            lastSaved = pngFile.absolutePath,
            finger = current.current,
            accepted = current.accepted.size,
        )
    }

    /**
     * Diagnostic only: keep the decoded still as a PGM so the bench can replay the exact frame the
     * phone judged. Without it every measurement on the still costs another capture by hand.
     */
    private fun keepStill(still: GrayImage, finger: Finger) {
        if (!KEEP_STILL) return
        try {
            val directory = File(context.getExternalFilesDir(null), "debug").apply { mkdirs() }
            val name = "still-" + sessionId + "-" + finger.label.replace(' ', '-') + ".pgm"
            File(directory, name).writeBytes(Pgm.write(still))
        } catch (failure: Exception) {
            Log.w("FingerprintScan", "could not keep the still: " + failure.message)
        }
    }

    /**
     * Decode the JPEG, turn it upright from its EXIF tag, and keep one grey byte per pixel.
     *
     * Row by row: a 4000 x 3000 frame is 48 MB as an ARGB bitmap, so the grey plane is filled
     * from rows and the bitmap is recycled before anything else is allocated.
     */
    private fun decode(image: ImageProxy): GrayImage {
        val buffer = image.planes[0].buffer
        val bytes = ByteArray(buffer.remaining())
        buffer.get(bytes)
        val bitmap = BitmapFactory.decodeByteArray(bytes, 0, bytes.size)
            ?: throw IllegalStateException("JPEG illisible")
        val width = bitmap.width
        val height = bitmap.height
        val grey = ByteArray(width * height)
        val row = IntArray(width)
        for (y in 0 until height) {
            bitmap.getPixels(row, 0, width, 0, y, width, 1)
            val base = y * width
            for (x in 0 until width) {
                val pixel = row[x]
                val r = (pixel shr 16) and 0xFF
                val g = (pixel shr 8) and 0xFF
                val b = pixel and 0xFF
                grey[base + x] = ((r * 77 + g * 150 + b * 29) shr 8).toByte()
            }
        }
        bitmap.recycle()
        return GrayImage(width, height, grey).rotated(exifTurn(bytes))
    }

    private fun exifTurn(bytes: ByteArray): Int = try {
        val exif = ExifInterface(ByteArrayInputStream(bytes))
        when (exif.getAttributeInt(ExifInterface.TAG_ORIENTATION, ExifInterface.ORIENTATION_NORMAL)) {
            ExifInterface.ORIENTATION_ROTATE_90 -> 90
            ExifInterface.ORIENTATION_ROTATE_180 -> 180
            ExifInterface.ORIENTATION_ROTATE_270 -> 270
            else -> 0
        }
    } catch (missing: Exception) {
        0
    }

    /** The nine values of [matrix], row-major, as the screen cannot hold an Android object. */
    private fun Matrix.values(): List<Float> {
        val flat = FloatArray(9)
        getValues(flat)
        return flat.toList()
    }

    /** A grey plane as an ARGB bitmap of [width] x [height], which is what the landmarker reads. */
    private fun GrayImage.toArgbBitmap(width: Int, height: Int): Bitmap {
        val pixels = IntArray(width * height)
        for (y in 0 until height) {
            val sy = (y.toDouble() * this.height / height).toInt().coerceIn(0, this.height - 1)
            for (x in 0 until width) {
                val sx = (x.toDouble() * this.width / width).toInt().coerceIn(0, this.width - 1)
                val v = grey(sx, sy)
                pixels[y * width + x] = 0xFF000000.toInt() or (v shl 16) or (v shl 8) or v
            }
        }
        return Bitmap.createBitmap(pixels, width, height, Bitmap.Config.ARGB_8888)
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
}