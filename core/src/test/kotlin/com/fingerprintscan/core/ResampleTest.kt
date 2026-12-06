package com.fingerprintscan.core

import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Assertions.assertTrue
import org.junit.jupiter.api.Test

class ResampleTest {

    @Test
    fun `a constant plane stays constant`() {
        val plane = FloatPlane.of(64, 64) { _, _ -> 0.4f }
        val scaled = Resample.resize(plane, 384, 512)
        assertEquals(384, scaled.width)
        assertEquals(512, scaled.height)
        assertEquals(0.4f, scaled[100, 200], 1e-6f)
    }

    @Test
    fun `an upscaled stripe pattern keeps its pitch in the new scale`() {
        val stripes = FloatPlane.of(192, 256) { x, _ ->
            if ((x / 5) % 2 == 0) 1.0f else 0.0f
        }
        val scaled = Resample.resize(stripes, 384, 512)
        var crossings = 0
        for (x in 1 until 384) {
            if ((scaled[x, 128] > 0.5f) != (scaled[x - 1, 128] > 0.5f)) crossings++
        }
        // 192 px of 5 px bars doubled: 384 px of 10 px bars is 38 transitions, count edges loosely.
        assertTrue(Math.abs(crossings - 38) <= 3) { "bar transitions: $crossings" }
    }

    @Test
    fun `a crop reads the requested rectangle`() {
        val image = GrayImage.of(10, 10) { x, y -> x * 10 + y }
        val crop = Resample.crop(image, 2, 3, 4, 4)
        assertEquals(23, crop.grey(0, 0))
        assertEquals(56, crop.grey(3, 3))
        assertEquals(4, crop.width)
    }

    @Test
    fun `resampling an image rounds instead of truncating`() {
        val image = GrayImage.of(2, 2) { _, _ -> 200 }
        val scaled = Resample.resize(image, 4, 4)
        assertTrue(scaled.grey(1, 1) in 199..201)
    }
}
