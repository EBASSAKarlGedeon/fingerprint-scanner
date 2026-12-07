package com.fingerprintscan.core

import kotlin.math.abs
import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Assertions.assertNull
import org.junit.jupiter.api.Assertions.assertTrue
import org.junit.jupiter.api.Test
import org.junit.jupiter.api.assertThrows

class PadBoxTest {

    private val tip = Point(400.0, 300.0)

    /** A finger pointing down the frame: the joint behind the tip is 100 px below it. */
    private val base = Point(400.0, 400.0)

    @Test
    fun `the box is centred on the pad a fraction of the phalanx back from the tip`() {
        val box = PadBoxes.fromLandmarks(tip, base, fraction = 0.25, frameWidth = 720, frameHeight = 540)!!

        assertEquals(400.0, box.centreX, 1e-9)
        assertEquals(325.0, box.centreY, 1e-9)
        assertEquals(100.0 * PadBoxes.SIDE_PER_PHALANX, box.side, 1e-9)
    }

    @Test
    fun `the box grows with the finger, so it follows a hand that comes closer`() {
        val near = PadBoxes.fromLandmarks(tip, Point(400.0, 400.0), 0.25, 720, 540)!!
        val far = PadBoxes.fromLandmarks(tip, Point(400.0, 350.0), 0.25, 720, 540)!!

        assertEquals(2.0, near.side / far.side, 1e-9)
        assertEquals(near.left + near.side / 2.0, far.left + far.side / 2.0, 1e-9)
    }

    @Test
    fun `the corner is the plain top left of the square`() {
        val box = PadBoxes.fromLandmarks(tip, base, 0.0, 720, 540)!!

        assertEquals(400.0 - box.side / 2.0, box.left, 1e-9)
        assertEquals(300.0 - box.side / 2.0, box.top, 1e-9)
    }

    @Test
    fun `a pad near the edge keeps its square inside the frame`() {
        val box = PadBoxes.fromLandmarks(Point(10.0, 530.0), Point(10.0, 430.0), 0.0, 720, 540)!!

        assertEquals(0.0, box.left, 1e-9)
        assertTrue(box.top + box.side <= 540.0 + 1e-9)
        assertTrue(box.left + box.side <= 720.0 + 1e-9)
    }

    @Test
    fun `landmarks that coincide define no box`() {
        assertNull(PadBoxes.fromLandmarks(tip, tip, 0.25, 720, 540))
    }

    @Test
    fun `a small thumb in frame keeps a usable side`() {
        val box = PadBoxes.fromLandmarks(tip, Point(400.0, 305.0), 0.2, 720, 540)!!

        assertEquals(PadBoxes.sideFor(5.0), box.side, 1e-9)
        assertTrue(box.side >= 24.0)
    }

    @Test
    fun `smoothing takes part of the way and damps the landmark jitter`() {
        val previous = PadBoxes.fromLandmarks(tip, base, 0.25, 720, 540)!!
        // A 10 px jitter on a perpendicular finger axis: the order of magnitude landmarks show
        // frame to frame (P-08). Across the axis, unlike along it, the phalanx length does not move.
        val seen = PadBoxes.fromLandmarks(Point(410.0, 300.0), Point(410.0, 400.0), 0.25, 720, 540)!!

        val once = PadBoxes.smoothed(previous, seen)
        val tenth = PadBoxes.smoothed(previous, seen, weight = 0.1)

        assertTrue(once.centreX > previous.centreX)
        assertTrue(once.centreX < seen.centreX)
        assertTrue(abs(tenth.centreX - previous.centreX) < abs(once.centreX - previous.centreX))
        assertEquals(previous.side, once.side, 1e-9)
    }

    @Test
    fun `smoothing all the way lands on the observation`() {
        val previous = PadBoxes.fromLandmarks(tip, base, 0.25, 720, 540)!!
        val seen = PadBoxes.fromLandmarks(Point(500.0, 200.0), base, 0.25, 720, 540)!!

        val snapped = PadBoxes.smoothed(previous, seen, weight = 1.0)

        assertEquals(seen.centreX, snapped.centreX, 1e-9)
        assertEquals(seen.centreY, snapped.centreY, 1e-9)
    }

    @Test
    fun `a weight outside zero and one is refused`() {
        val box = PadBoxes.fromLandmarks(tip, base, 0.25, 720, 540)!!
        assertThrows<IllegalArgumentException> { PadBoxes.smoothed(box, box, weight = 1.5) }
    }
}
