package com.fingerprintscan.core

import kotlin.math.PI
import kotlin.math.cos
import kotlin.math.sin
import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Assertions.assertTrue
import org.junit.jupiter.api.Test

class RidgeExtractorTest {

    /** A pad-like patch: concentric-ish ridges at an 11 px pitch plus a slow light ramp. */
    private fun syntheticFinger(): GrayImage {
        val width = 384
        val height = 512
        return GrayImage.of(width, height) { x, y ->
            val dx = (x - width / 2.0) / width
            val dy = (y - height / 2.0) / height
            val radius = Math.sqrt(dx * dx + dy * dy)
            val wave = 0.5 + 0.5 * cos(2.0 * PI * radius * 34.0)
            val shade = 1.0 - 0.25 * radius
            val value = (150 + 70 * wave * shade).toInt()
            value.coerceIn(0, 255)
        }
    }

    @Test
    fun `a pad-like patch produces a skeleton at the right pitch`() {
        val stages = RidgeExtractor.extract(syntheticFinger(), orientations = 8)
        assertTrue(stages.skeletonLengthPx > 1000) { "skeleton only ${stages.skeletonLengthPx} px" }
        assertTrue(stages.period.periodPx in 8.0..14.0) { "pitch ${stages.period.periodPx} px" }
        assertTrue(stages.skeleton.count() <= stages.binary.count()) { "thinning added ink" }
    }

    @Test
    fun `a known pitch is used when the caller supplies it`() {
        val stages = RidgeExtractor.extract(syntheticFinger(), periodPx = 12.5)
        assertEquals(12.5, stages.wavelength, 1e-9)
        assertEquals(12.5, stages.period.periodPx, 1e-9)
    }

    @Test
    fun `the sidecar repeats every documented field`() {
        val stages = RidgeExtractor.extract(syntheticFinger(), periodPx = 11.0)
        val quality = QualityMetrics.measure(syntheticFinger())
        val json = Sidecar.json(
            finger = "right_thumb",
            width = 384,
            height = 512,
            quality = quality,
            periodPx = stages.period.periodPx,
            orientationDeg = stages.orientationDeg,
            skeletonLengthPx = stages.skeletonLengthPx,
            capturedAt = "2026-12-06T10:14:25Z",
            sha256 = Sidecar.sha256Hex(byteArrayOf(1, 2, 3)),
            appVersion = "0.3.0",
        )
        for (key in listOf(
            "\"schema\": 1",
            "\"finger\": \"right_thumb\"",
            "\"size\": {\"width\": 384, \"height\": 512}",
            "\"lapVar\":",
            "\"motionPx\": null",
            "\"periodPx\": 11",
            "\"orientationDeg\":",
            "\"skeletonLengthPx\":",
            "\"sha256\":",
            "\"appVersion\": \"0.3.0\"",
        )) {
            assertTrue(json.contains(key)) { "sidecar is missing $key:\n$json" }
        }
        assertEquals(64, Sidecar.sha256Hex(byteArrayOf(1, 2, 3)).length)
    }
}
