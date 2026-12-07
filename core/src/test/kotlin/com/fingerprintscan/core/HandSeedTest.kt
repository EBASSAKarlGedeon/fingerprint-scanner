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
    fun `a vertical finger steps straight back from the tip`() {
        // Tip at the top, knuckle below it: the pad lies below the tip by the offset.
        val centre = HandSeed.padCentre(Point(100.0, 50.0), Point(100.0, 150.0), 40.0, 400, 400)
        assertPoint(100.0, 90.0, centre)
    }

    @Test
    fun `a tilted finger keeps the offset length along its axis`() {
        // Axis (3, 4) has length 5: a 50 px offset moves exactly (30, 40).
        val centre = HandSeed.padCentre(Point(100.0, 100.0), Point(103.0, 104.0), 50.0, 400, 400)
        assertPoint(130.0, 140.0, centre)
    }

    @Test
    fun `the base landmark only gives a direction, not a distance`() {
        val near = HandSeed.padCentre(Point(100.0, 50.0), Point(100.0, 60.0), 40.0, 400, 400)
        val far = HandSeed.padCentre(Point(100.0, 50.0), Point(100.0, 300.0), 40.0, 400, 400)
        assertPoint(near.x, near.y, far)
    }

    @Test
    fun `a centre pushed off the frame is clamped to the last pixel`() {
        // Tip near the bottom edge, base above it: the centre steps toward the base, inside the frame.
        // Put the base below the tip so the centre steps down, off the frame.
        val centre = HandSeed.padCentre(Point(50.0, 395.0), Point(50.0, 500.0), 40.0, 400, 400)
        assertEquals(50.0, centre.x, 1e-9)
        assertEquals(399.0, centre.y, 1e-9)
    }

    @Test
    fun `zero offset returns the tip itself`() {
        val centre = HandSeed.padCentre(Point(120.0, 80.0), Point(120.0, 200.0), 0.0, 400, 400)
        assertPoint(120.0, 80.0, centre)
    }

    @Test
    fun `coincident tip and base is refused`() {
        assertThrows<IllegalArgumentException> {
            HandSeed.padCentre(Point(10.0, 10.0), Point(10.0, 10.0), 5.0, 100, 100)
        }
    }

    @Test
    fun `a negative offset is refused`() {
        assertThrows<IllegalArgumentException> {
            HandSeed.padCentre(Point(10.0, 10.0), Point(10.0, 20.0), -1.0, 100, 100)
        }
    }
}
