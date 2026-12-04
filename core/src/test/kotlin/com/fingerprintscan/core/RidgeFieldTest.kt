package com.fingerprintscan.core

import org.junit.jupiter.api.Test
import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Assertions.assertNotNull
import org.junit.jupiter.api.Assertions.assertNull
import org.junit.jupiter.api.Assertions.assertTrue
import kotlin.math.abs

class RidgeFieldTest {

    private fun angleError(actual: Double, expected: Double): Double {
        val difference = abs(actual - expected) % 180.0
        return minOf(difference, 180.0 - difference)
    }

    @Test
    fun `the flow follows the ridges, not the gradient`() {
        // Ridges running at 30 degrees: the gradient is perpendicular, the flow is not.
        val plane = Filters.ridges(160, 160, period = 11.0, angleDeg = 30.0)
        val tensor = RidgeField.structureTensor(plane)
        val orientation = RidgeField.dominantOrientation(tensor.flowDeg, tensor.coherence)
        assertNotNull(orientation)
        assertTrue(angleError(orientation!!, 30.0) < 3.0) { "expected 30 degrees, got $orientation" }
    }

    @Test
    fun `a near vertical ridge field is not reported as horizontal`() {
        val plane = Filters.ridges(160, 160, period = 11.0, angleDeg = 111.0)
        val orientation = RidgeField.dominantOrientation(plane)
        assertNotNull(orientation)
        assertTrue(angleError(orientation!!, 111.0) < 3.0) { "expected 111 degrees, got $orientation" }
    }

    @Test
    fun `orientation wraps at 180 degrees`() {
        val plane = Filters.ridges(160, 160, period = 12.0, angleDeg = 172.0)
        val orientation = RidgeField.dominantOrientation(plane)
        assertNotNull(orientation)
        assertTrue(angleError(orientation!!, 172.0) < 3.0) { "expected 172 degrees, got $orientation" }
    }

    @Test
    fun `a flat frame has no orientation at all`() {
        val flat = FloatPlane.filled(64, 64, 0.5f)
        assertNull(RidgeField.dominantOrientation(flat))
    }

    @Test
    fun `coherence is high on ridges and low on noise`() {
        val ridges = Filters.ridges(128, 128, period = 11.0, angleDeg = 0.0)
        val ridgeCoherence = mean(RidgeField.structureTensor(ridges).coherence)
        val random = kotlin.random.Random(7)
        val noise = FloatPlane.of(128, 128) { _, _ -> random.nextFloat() }
        val noiseCoherence = mean(RidgeField.structureTensor(noise).coherence)
        assertTrue(ridgeCoherence > 0.6) { "ridges should be coherent, got $ridgeCoherence" }
        assertTrue(noiseCoherence < 0.35) { "noise should not be coherent, got $noiseCoherence" }
    }

    private fun mean(plane: FloatPlane): Double = plane.values.sumOf { it.toDouble() } / plane.size
}
