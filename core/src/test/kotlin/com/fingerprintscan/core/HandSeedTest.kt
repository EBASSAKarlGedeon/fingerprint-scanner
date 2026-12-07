package com.fingerprintscan.core

import com.fingerprintscan.core.HandSeed.Point
import org.junit.jupiter.api.Test
import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.assertThrows

class HandSeedTest {

    private fun assertPoint(expectedX: Double, expectedY: Double, actual: Point) {
        assertEquals(expectedX, actual.x, 1e-9, "x")
        assertEquals(expectedY, actual.y, 1e-9, "y")
    }

    @Test
    fun `a vertical finger steps straight back from the tip by the fraction of its phalanx`() {
        // Phalanx 100 px long; 0.4 of it is 40 px below the tip.
        val centre = HandSeed.padCentre(Point(100.0, 50.0), Point(100.0, 150.0), 0.4, 400, 400)
        assertPoint(100.0, 90.0, centre)
    }

    @Test
    fun `a tilted finger keeps the fraction along its axis`() {
        // Axis (3, 4) has length 5; half of it is (1.5, 2.0).
        val centre = HandSeed.padCentre(Point(100.0, 100.0), Point(103.0, 104.0), 0.5, 400, 400)
        assertPoint(101.5, 102.0, centre)
    }

    @Test
    fun `a longer phalanx moves the centre further, in proportion`() {
        val short = HandSeed.padCentre(Point(100.0, 50.0), Point(100.0, 150.0), 0.4, 400, 400)
        val long = HandSeed.padCentre(Point(100.0, 50.0), Point(100.0, 300.0), 0.4, 400, 400)
        assertPoint(100.0, 90.0, short)
        assertPoint(100.0, 150.0, long)
    }

    @Test
    fun `a centre pushed off the frame is clamped to the last pixel`() {
        // Phalanx 105 px long, 0.4 of it steps down to y=437, off a 400 px frame.
        val centre = HandSeed.padCentre(Point(50.0, 395.0), Point(50.0, 500.0), 0.4, 400, 400)
        assertEquals(50.0, centre.x, 1e-9)
        assertEquals(399.0, centre.y, 1e-9)
    }

    @Test
    fun `zero fraction returns the tip itself`() {
        val centre = HandSeed.padCentre(Point(120.0, 80.0), Point(120.0, 200.0), 0.0, 400, 400)
        assertPoint(120.0, 80.0, centre)
    }

    @Test
    fun `fraction one lands on the joint behind the tip`() {
        val centre = HandSeed.padCentre(Point(120.0, 80.0), Point(120.0, 200.0), 1.0, 400, 400)
        assertPoint(120.0, 200.0, centre)
    }

    @Test
    fun `coincident tip and base is refused`() {
        assertThrows<IllegalArgumentException> {
            HandSeed.padCentre(Point(10.0, 10.0), Point(10.0, 10.0), 0.5, 100, 100)
        }
    }

    @Test
    fun `a negative fraction is refused`() {
        assertThrows<IllegalArgumentException> {
            HandSeed.padCentre(Point(10.0, 10.0), Point(10.0, 20.0), -0.1, 100, 100)
        }
    }

    @Test
    fun `a fraction beyond the joint is refused`() {
        assertThrows<IllegalArgumentException> {
            HandSeed.padCentre(Point(10.0, 10.0), Point(10.0, 20.0), 1.5, 100, 100)
        }
    }
}
