package com.fingerprintscan.core

import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Assertions.assertTrue
import org.junit.jupiter.api.Test
import kotlin.math.abs
import kotlin.math.sin

class AutoRoiTest {

    private fun ridges(width: Int, height: Int, period: Double, colour: Int = 255): GrayImage =
        GrayImage.of(width, height) { x, _ ->
            val wave = sin(2.0 * Math.PI * x / period)
            (128 + colour / 2.0 * wave).toInt().coerceIn(0, 255)
        }

    /** A pad is never a perfect sinusoid: real grain keeps the medians from saturating. */
    private fun noisyRidges(width: Int, height: Int, period: Double): GrayImage {
        val rnd = java.util.Random(11)
        return GrayImage.of(width, height) { x, _ ->
            val wave = sin(2.0 * Math.PI * x / period)
            (128 + 50 * wave + rnd.nextInt(23) - 11).toInt().coerceIn(0, 255)
        }
    }

    /** A wall in a photograph: a slow ramp plus grain, and a small bright switch. Sharp, no ridges. */
    private fun room(width: Int, height: Int): GrayImage {
        val rnd = java.util.Random(7)
        return GrayImage.of(width, height) { x, y ->
            val ramp = 70 + (x * 30) / width + (y * 20) / height
            if (x in width - 120 until width - 60 && y in 60..140) 235
            else (ramp + rnd.nextInt(21) - 10).coerceIn(0, 255)
        }
    }

    @Test
    fun `the search follows coherence, not sharpness`() {
        val base = room(800, 1000)
        val pad = noisyRidges(300, 300, 14.0)
        val image = GrayImage.of(800, 1000) { x, y ->
            if (x in 40 until 340 && y in 60 until 360) pad.grey(x - 40, y - 60) else base.grey(x, y)
        }
        val hit = AutoRoi.search(image)
        assertTrue(abs(hit.centreX - 190) < 70) { "centred at ${hit.centreX}, expected near 190" }
        assertTrue(abs(hit.centreY - 210) < 70) { "centred at ${hit.centreY}, expected near 210" }
        assertTrue(hit.coherence > 0.5) { "coherence ${hit.coherence} should say this is a pad" }
    }

    @Test
    fun `the crop is sized so one ridge lands at the canonical pitch`() {
        val image = ridges(1600, 1200, 12.0)
        val box = AutoRoi.find(image)
        // 384 * 12 / 11 = 419 px, and the box has to stay inside the frame.
        assertTrue(abs(box.width - 419) < 60) { "crop width ${box.width}, expected about 419" }
        assertTrue(box.left >= 0 && box.top >= 0 && box.left + box.width <= 1600)
        assertTrue(box.top + box.height <= 1200)

        val patch = Resample.resize(Resample.crop(image, box.left, box.top, box.width, box.height), 384, 512)
        val plane = FloatPlane.of(384, 512) { x, y -> patch.grey(x, y) / 255f }
        val pitch = RidgePitch.measure(plane).periodPx
        assertTrue(pitch in 9.5..12.5) { "resampled pitch ${pitch} should be near the 11 px target" }
    }

    @Test
    fun `a frame with no ridge keeps a default window instead of inventing a scale`() {
        val image = room(900, 1200)
        val box = AutoRoi.find(image)
        assertEquals(384, box.width)
        assertEquals(512, box.height)
    }

    @Test
    fun `a box that would leave the frame is pulled back inside`() {
        val box = RoiBox(-20, -30, 500, 600).clampTo(400, 500)
        assertEquals(0, box.left)
        assertEquals(0, box.top)
        assertEquals(400, box.width)
        assertEquals(500, box.height)
    }

    @Test
    fun `a full size still is searched by the cascade, not by a sweep of every tile`() {
        val rnd = java.util.Random(5)
        val image = GrayImage.of(1500, 2000) { x, y ->
            val onPad = x in 500 until 1100 && y in 700 until 1500
            if (onPad) {
                val wave = sin(2.0 * Math.PI * x / 12.0)
                (120 + 45 * wave + rnd.nextInt(15) - 7).toInt().coerceIn(0, 255)
            } else {
                (80 + rnd.nextInt(11) - 5).coerceIn(0, 255)
            }
        }
        val hit = AutoRoi.search(image)
        assertTrue(hit.centreX in 600..1000) { "centred at ${hit.centreX}, expected inside the pad" }
        assertTrue(hit.centreY in 800..1400) { "centred at ${hit.centreY}, expected inside the pad" }
        assertTrue(hit.coherence > 0.5) { "coherence ${hit.coherence} should say this is a pad" }
    }
    @Test
    fun `a pitch that would need an absurd window is capped, not believed`() {
        // 40 px between ridges means the phone is centimetres from the pad: the derived window
        // would be 1 396 px wide. The cap keeps the design window instead, and the gate then
        // refuses the frame with a scale reason the operator can act on.
        val image = ridges(1600, 1200, 40.0)
        val box = AutoRoi.find(image)
        assertTrue(box.width <= 650) { "crop width ${box.width}, expected the 650 px cap at most" }
        assertTrue(box.height <= 1200)
        assertTrue(box.left >= 0 && box.top >= 0)
    }
}
