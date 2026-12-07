package com.fingerprintscan.core

import org.junit.jupiter.api.Test
import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Assertions.assertFalse
import org.junit.jupiter.api.Assertions.assertTrue

class QualityGateTest {

    private val good = ImageQuality(
        laplacianVariance = 1701.51,
        tenengrad = 54.83,
        opticalContrast = 0.18,
        localContrast = 15.53,
    )

    @Test
    fun `a good frame with a pitch in band passes with no reason`() {
        val verdict = QualityGate.evaluate(good, RidgePitch(12.0, 0.10))
        assertTrue(verdict.passed)
        assertEquals(emptyList<String>(), verdict.reasons)
    }

    @Test
    fun `a flat frame is rejected for every check`() {
        val verdict = QualityGate.evaluate(
            ImageQuality(0.0, 0.0, 0.0, 0.0),
            RidgePitch(0.0, 1.0),
        )
        assertFalse(verdict.passed)
        assertEquals(
            listOf(
                "blur: laplacian variance below " + GateThresholds.MEASURED.laplacianVariance,
                "blur: tenengrad below " + GateThresholds.MEASURED.tenengrad,
                "exposure: optical contrast below " + GateThresholds.MEASURED.opticalContrast,
                "exposure: local contrast below " + GateThresholds.MEASURED.localContrast,
                "ridges: no periodic structure found",
                "regularity: ridge pitch varies too much across the frame",
            ),
            verdict.reasons,
        )
    }

    @Test
    fun `the scale reason names the pitch and the band`() {
        val verdict = QualityGate.evaluate(good, RidgePitch(24.5, 0.10))
        assertFalse(verdict.passed)
        assertEquals(
            listOf("scale: ridge pitch 24.5 px outside 8.0..14.0 px"),
            verdict.reasons,
        )
    }

    @Test
    fun `the raw calibration is kept for the record and is no longer the gate's profile`() {
        val faint = ImageQuality(
            laplacianVariance = 435.3,
            tenengrad = 20.9,
            opticalContrast = 0.25,
            localContrast = 9.8,
        )
        assertFalse(QualityGate.evaluate(faint, RidgePitch(13.0, 0.19), GateThresholds.ARCHITECTURE).passed)
        assertTrue(QualityGate.evaluate(faint, RidgePitch(13.0, 0.19), GateThresholds.MEASURED).passed)
    }

    @Test
    fun `the measured profile keeps a frame the architecture profile would reject`() {
        val faint = ImageQuality(
            laplacianVariance = 435.3,
            tenengrad = 20.9,
            opticalContrast = 0.25,
            localContrast = 9.8,
        )
        assertFalse(QualityGate.evaluate(faint, RidgePitch(13.0, 0.19), GateThresholds.ARCHITECTURE).passed)
        assertTrue(QualityGate.evaluate(faint, RidgePitch(13.0, 0.19), GateThresholds.MEASURED).passed)
    }

    @Test
    fun `a frame with no ridge structure is refused on coherence alone`() {
        val quality = ImageQuality(
            laplacianVariance = 900.0,
            tenengrad = 40.0,
            opticalContrast = 0.5,
            localContrast = 12.0,
        )
        val verdict = QualityGate.evaluate(
            quality,
            pitch = RidgePitch(11.0, 0.1),
            coherence = 0.21,
        )
        assertFalse(verdict.passed)
        assertEquals(listOf("structure: ridge coherence below 0.3"), verdict.reasons)
    }

    @Test
    fun `a coherent frame passes`() {
        val quality = ImageQuality(900.0, 40.0, 0.5, 12.0)
        val verdict = QualityGate.evaluate(quality, RidgePitch(11.0, 0.1), coherence = 0.55)
        assertTrue(verdict.passed) { verdict.reasons.joinToString() }
    }
}