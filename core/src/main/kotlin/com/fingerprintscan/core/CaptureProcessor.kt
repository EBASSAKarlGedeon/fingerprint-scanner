package com.fingerprintscan.core

/**
 * One frame in, either a refused frame with its reasons or a finished ridge map and its sidecar.
 *
 * This is the whole "no capture without a quality gate" rule in one testable place. The gate runs
 * on the patch that would actually be kept, never on a preview of it, and a refusal produces no
 * artefact at all.
 */
class CaptureProcessor(
    private val thresholds: GateThresholds = GateThresholds.MEASURED,
    private val appVersion: String = "0.4.0",
) {

    /** A refusal carries its reasons and nothing else; an acceptance carries the bytes to write. */
    data class Outcome(
        val passed: Boolean,
        val reasons: List<String>,
        val quality: ImageQuality,
        val pitch: RidgePitch,
        val coherence: Double,
        val png: ByteArray? = null,
        val sidecar: String? = null,
        val sha256: String? = null,
        val skeletonLengthPx: Int = 0,
    )

    fun process(patch: GrayImage, finger: Finger, capturedAt: String): Outcome {
        val enhanced = Clahe.apply(patch)
        val coherence = median(RidgeField.structureTensor(toPlane(enhanced)).coherence.values)

        // Sharpness and ridge visibility are judged on the same locally equalised patch the
        // extractor works on, because an absolute gradient counts contrast as much as focus: a
        // clean, faint ridge pattern (2.4 grey levels of modulation on an office photograph) reads
        // as "blurred" while every ridge in it is recoverable. Light itself is still judged on the
        // raw patch: after equalisation every frame looks well exposed, and D-027 wants a dark
        // frame refused, not enhanced into acceptance.
        val normalised = QualityMetrics.measure(enhanced)
        val raw = QualityMetrics.measure(patch)
        val quality = ImageQuality(
            laplacianVariance = normalised.laplacianVariance,
            tenengrad = normalised.tenengrad,
            opticalContrast = raw.opticalContrast,
            localContrast = normalised.localContrast,
        )
        // The extractor measures its pitch on the equalised patch, so the gate asks the same
        // question of the same image: on a raw, faint frame the periodicity is simply not there
        // to find, and the gate then refuses a frame the extractor reads perfectly well.
        val pitch = RidgePitch.measure(toPlane(enhanced))
        val verdict = QualityGate.evaluate(quality, pitch, thresholds, coherence)
        if (!verdict.passed) {
            return Outcome(false, verdict.reasons, quality, pitch, coherence)
        }
        val stages = RidgeExtractor.extract(patch, periodPx = pitch.periodPx)
        val png = OneBitPng.encode(patch.width, patch.height, stages.skeleton.values)
        val sha = Sidecar.sha256Hex(png)
        val json = Sidecar.json(
            finger = finger.label,
            width = patch.width,
            height = patch.height,
            quality = quality,
            periodPx = stages.period.periodPx,
            orientationDeg = stages.orientationDeg,
            skeletonLengthPx = stages.skeletonLengthPx,
            capturedAt = capturedAt,
            sha256 = sha,
            appVersion = appVersion,
        )
        return Outcome(
            passed = true,
            reasons = emptyList(),
            quality = quality,
            pitch = pitch,
            coherence = coherence,
            png = png,
            sidecar = json,
            sha256 = sha,
            skeletonLengthPx = stages.skeletonLengthPx,
        )
    }

    private fun toPlane(image: GrayImage): FloatPlane =
        FloatPlane.of(image.width, image.height) { x, y -> image.grey(x, y) / 255.0f }

    private fun median(values: FloatArray): Double {
        val sorted = values.clone()
        sorted.sort()
        return sorted[sorted.size / 2].toDouble()
    }
}