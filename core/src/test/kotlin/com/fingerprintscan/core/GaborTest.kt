package com.fingerprintscan.core

import org.junit.jupiter.api.Test
import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Assertions.assertTrue
import kotlin.math.abs

class GaborTest {

    @Test
    fun `a kernel has an odd size and sums to zero`() {
        val kernel = Gabor.kernel(wavelength = 11.0, angleDeg = 0.0)
        assertEquals(45, kernel.size)
        val sum = kernel.values.sumOf { it.toDouble() }
        assertTrue(abs(sum) < 1e-3) { "a zero-mean kernel must ignore average brightness, sum $sum" }
    }

    @Test
    fun `a flat frame produces no ridge response`() {
        val flat = FloatPlane.filled(64, 64, 0.5f)
        val bank = Gabor.applyBank(flat, wavelength = 11.0)
        val peak = bank.response.values.maxOf { abs(it.toDouble()) }
        assertTrue(peak < 1e-3) { "flat frame peak response $peak" }
    }

    @Test
    fun `the bank picks the direction the ridges run in`() {
        val angle = 45.0
        val plane = Filters.ridges(96, 96, period = 11.0, angleDeg = angle)
        val bank = Gabor.applyBank(plane, wavelength = 11.0)
        val centre = (48 * 96) + 48
        val chosen = bank.angleDeg.values[centre].toDouble()
        val error = minOf(abs(chosen - angle) % 180.0, 180.0 - abs(chosen - angle) % 180.0)
        assertTrue(error <= 22.5) { "bank chose $chosen degrees for ridges at $angle" }
        assertTrue(abs(bank.response.values[centre]) > 0.05f) { "response at the centre is too weak" }
    }
}
