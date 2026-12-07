package com.fingerprintscan.core

import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Assertions.assertFalse
import org.junit.jupiter.api.Assertions.assertNotNull
import org.junit.jupiter.api.Assertions.assertNull
import org.junit.jupiter.api.Assertions.assertTrue
import org.junit.jupiter.api.Test

class CaptureProcessorTest {

    /** Concentric ridges of a 11 px period: what a pad looks like once it is the right size. */
    private fun pad(periodPx: Double = 11.0, amplitude: Double = 60.0): GrayImage {
        val width = 384
        val height = 512
        val cx = width / 2.0
        val cy = height / 2.0
        return GrayImage.of(width, height) { x, y ->
            val radius = Math.hypot(x - cx, y - cy)
            val wave = Math.sin(2 * Math.PI * radius / periodPx)
            Math.round(128 + amplitude * wave).toInt().coerceIn(0, 255)
        }
    }

    /** A 3 x 3 box blur, repeated: what a frame looks like when the hand is out of focus. */
    private fun blurred(image: GrayImage, rounds: Int = 4): GrayImage {
        var current = image
        repeat(rounds) {
            val source = current
            current = GrayImage.of(source.width, source.height) { x, y ->
                var sum = 0
                for (dy in -1..1) for (dx in -1..1) sum += source.grey((x + dx).coerceIn(0, source.width - 1), (y + dy).coerceIn(0, source.height - 1))
                sum / 9
            }
        }
        return current
    }

    @Test
    fun `a usable pad produces a png and its sidecar`() {
        val outcome = CaptureProcessor().process(pad(), Finger.RIGHT_THUMB, "2026-12-06T10:00:00Z")
        assertTrue(outcome.passed) { outcome.reasons.joinToString() }
        assertNotNull(outcome.png)
        val png = outcome.png!!
        assertTrue(png.size < 20_000) { "png is ${png.size} bytes" }
        val sidecar = outcome.sidecar!!
        assertTrue(sidecar.contains("\"finger\": \"right thumb\""))
        assertTrue(sidecar.contains("\"sha256\": \"" + outcome.sha256 + "\""))
        assertTrue(outcome.skeletonLengthPx > 1000)
    }

    @Test
    fun `a blank frame is refused and writes nothing`() {
        val blank = GrayImage.of(384, 512) { _, _ -> 128 }
        val outcome = CaptureProcessor().process(blank, Finger.LEFT_INDEX, "2026-12-06T10:00:00Z")
        assertFalse(outcome.passed)
        assertTrue(outcome.reasons.isNotEmpty())
        assertNull(outcome.png)
        assertNull(outcome.sidecar)
        assertNull(outcome.sha256)
    }

    @Test
    fun `a sharp but structureless frame is refused on coherence`() {
        // A checkerboard is maximally sharp and has no ridge flow at all.
        val checker = GrayImage.of(384, 512) { x, y ->
            if (((x / 4) + (y / 4)) % 2 == 0) 235 else 20
        }
        val outcome = CaptureProcessor().process(checker, Finger.LEFT_INDEX, "2026-12-06T10:00:00Z")
        assertFalse(outcome.passed)
        assertTrue(outcome.reasons.any { it.startsWith("structure:") }) { outcome.reasons.joinToString() }
    }
    @Test
    fun `sharpness and ridge visibility are judged on the equalised patch, light on the raw one`() {
        val faint = pad(amplitude = 18.0)
        val outcome = CaptureProcessor().process(faint, Finger.LEFT_INDEX, "2026-12-07T10:00:00Z")
        val normalised = QualityMetrics.measure(Clahe.apply(faint))
        val raw = QualityMetrics.measure(faint)
        assertEquals(normalised.tenengrad, outcome.quality.tenengrad, 0.0)
        assertEquals(normalised.laplacianVariance, outcome.quality.laplacianVariance, 0.0)
        assertEquals(normalised.localContrast, outcome.quality.localContrast, 0.0)
        assertEquals(raw.opticalContrast, outcome.quality.opticalContrast, 0.0)
        assertTrue(normalised.tenengrad > raw.tenengrad) {
            "equalising should raise the gradient count, got ${normalised.tenengrad} vs ${raw.tenengrad}"
        }
    }

    @Test
    fun `a defocused pad is still refused, so equalising is not a way in`() {
        // 30 rounds of a 3 x 3 box is about sigma 4.5 px: a hand out of focus at this distance.
        val outcome = CaptureProcessor().process(blurred(pad(), 30), Finger.LEFT_INDEX, "2026-12-07T10:00:00Z")
        assertFalse(outcome.passed) {
            "tenengrad ${outcome.quality.tenengrad} lapVar ${outcome.quality.laplacianVariance} " +
                "pitch ${outcome.pitch.periodPx} coherence ${outcome.coherence}"
        }
    }
}