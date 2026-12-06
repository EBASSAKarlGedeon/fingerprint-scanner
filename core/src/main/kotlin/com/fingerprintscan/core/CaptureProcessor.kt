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
        val plane = toPlane(patch)
        val enhanced = Clahe.apply(patch)
        val coherence = median(RidgeField.structureTensor(toPlane(enhanced)).coherence.values)
        val quality = QualityMetrics.measure(patch)
        val pitch = RidgePitch.measure(plane)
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
