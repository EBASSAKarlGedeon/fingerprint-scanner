package com.fingerprintscan.core

import kotlin.math.PI
import kotlin.math.cos
import kotlin.math.sin
import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Assertions.assertTrue
import org.junit.jupiter.api.Test

class ClaheAndPitchTest {

    private fun halfDark(): GrayImage {
        val width = 192
        val height = 128
        return GrayImage.of(width, height) { x, y ->
            val base = if (x < width / 2) 190 else 60
            val wave = (12 * sin(2.0 * PI * x / 11.0)).toInt()
            base + wave + (y % 3)
        }
    }

    @Test
    fun `the dark half gains contrast without the bright half clipping`() {
        val image = halfDark()
        val out = Clahe.apply(image, clip = 2.0, tiles = 8)
        fun spread(of: GrayImage, from: Int, to: Int): Double {
            var min = 255
            var max = 0
            for (y in 0 until of.height) {
                for (x in from until to) {
                    val value = of.grey(x, y)
                    if (value < min) min = value
                    if (value > max) max = value
                }
            }
            return (max - min).toDouble()
        }
        val before = spread(image, 96, 192)
        val after = spread(out, 96, 192)
        assertTrue(after > before * 1.5) { "dark half spread went from $before to $after" }
        val bright = spread(out, 0, 96)
        assertTrue(bright > 20) { "bright half lost its ridges: spread $bright" }
    }

    @Test
    fun `a flat frame stays flat`() {
        val flat = GrayImage.of(64, 64) { _, _ -> 128 }
        val out = Clahe.apply(flat)
        var min = 255
        var max = 0
        for (y in 0 until out.height) {
            for (x in 0 until out.width) {
                val value = out.grey(x, y)
                if (value < min) min = value
                if (value > max) max = value
            }
        }
        assertTrue(max - min <= 2) { "a flat frame came out with a spread of ${max - min}" }
    }

    /** Ridges of a known pitch, tilted by [tiltDeg] degrees. */
    private fun stripes(pitchPx: Double, tiltDeg: Double): FloatPlane {
        val width = 256
        val height = 256
        val theta = Math.toRadians(tiltDeg)
        return FloatPlane.of(width, height) { x, y ->
            val across = x * cos(theta) + y * sin(theta)
            (0.5 + 0.5 * cos(2.0 * PI * across / pitchPx)).toFloat()
        }
    }

    @Test
    fun `pitch is measured on axis aligned ridges`() {
        val pitch = RidgePitch.measure(stripes(11.0, 0.0))
        assertEquals(11.0, pitch.periodPx, 1.0)
        assertTrue(pitch.spread < 0.15) { "pitch spread ${pitch.spread} on a perfectly regular wave" }
    }

    @Test
    fun `pitch is measured on tilted ridges`() {
        val pitch = RidgePitch.measure(stripes(11.0, 30.0))
        assertEquals(11.0, pitch.periodPx, 1.5)
    }

    @Test
    fun `a flat plane has no pitch`() {
        val flat = FloatPlane.of(128, 128) { _, _ -> 0.5f }
        assertEquals(0.0, RidgePitch.measure(flat).periodPx, 0.0)
    }
}
