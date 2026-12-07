package com.fingerprintscan.core

import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Assertions.assertTrue
import org.junit.jupiter.api.Test

class GateThresholdsTest {

    @Test
    fun `the sharpness floor sits between the sharp and the defocused populations`() {
        // Measured on 19 real captures and on each of them defocused at sigma 4 and 6 (D-032).
        val worstSharp = 193.3
        val bestDefocused = 63.6
        val floor = GateThresholds.MEASURED.laplacianVariance
        assertTrue(floor > bestDefocused) { "floor $floor would accept a defocused frame" }
        assertTrue(floor < worstSharp) { "floor $floor would refuse every real capture" }
    }

    @Test
    fun `every floor moved with the scale, so no raw number survives in the gate`() {
        val raw = GateThresholds.RAW_CALIBRATION
        val measured = GateThresholds.MEASURED
        assertTrue(measured.laplacianVariance < raw.laplacianVariance)
        assertTrue(measured.tenengrad < raw.tenengrad)
        assertTrue(measured.localContrast < raw.localContrast)
        // Light is still measured on the raw patch, so that one must not move.
        assertEquals(raw.opticalContrast, measured.opticalContrast)
    }
}