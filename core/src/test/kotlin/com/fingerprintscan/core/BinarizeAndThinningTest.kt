package com.fingerprintscan.core

import org.junit.jupiter.api.Test
import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Assertions.assertFalse
import org.junit.jupiter.api.Assertions.assertTrue

class BinarizeAndThinningTest {

    private fun rowsUsed(plane: BoolPlane): Int =
        (0 until plane.height).count { y -> (0 until plane.width).any { x -> plane[x, y] } }

    @Test
    fun `a one pixel gap is closed`() {
        // PITFALLS P-19: an elliptical 3 x 3 closing cannot span this, a square one must.
        val plane = BoolPlane(40, 9)
        for (x in 5..17) plane[x, 4] = true
        for (x in 19..31) plane[x, 4] = true
        val closed = Morphology.close(plane, 3)
        assertTrue(closed[18, 4]) { "the gap at x = 18 must be bridged" }
        assertEquals(1, rowsUsed(closed)) { "closing a single ridge must not create a second one" }
    }

    @Test
    fun `closing leaves a straight line one pixel thick`() {
        val plane = BoolPlane(40, 9)
        for (x in 5..31) plane[x, 4] = true
        assertEquals(1, rowsUsed(Morphology.close(plane, 3)))
    }

    @Test
    fun `hysteresis keeps a faint ridge only when it touches a strong one`() {
        val response = FloatPlane.filled(64, 64, 0.0f)
        for (x in 10..30) response[x, 20] = 1.0f // strong
        for (x in 31..50) response[x, 20] = 0.55f // faint, immediately continuing the strong one
        for (x in 10..50) response[x, 30] = 0.55f // faint, but connected to nothing strong
        response[55, 55] = 0.3f // an isolated weak speck

        val ridges = Binarize.hysteresis(response)
        assertTrue(ridges[20, 20]) { "the strong ridge must survive" }
        assertTrue(ridges[40, 20]) { "the faint continuation must survive: it touches a strong pixel" }
        assertFalse(ridges[30, 30]) { "a faint ridge with no strong neighbour must not survive" }
        assertFalse(ridges[55, 55]) { "the isolated speck must not survive" }
    }

    @Test
    fun `thinning turns a three pixel bar into a one pixel line`() {
        val bar = BoolPlane(40, 20)
        for (y in 9..11) for (x in 5..34) bar[x, y] = true
        val skeleton = Thinning.zhangSuen(bar)
        assertEquals(1, rowsUsed(skeleton)) { "the bar must collapse to a single row" }
        for (x in 0 until 40) {
            val thickness = (0 until 20).count { y -> skeleton[x, y] }
            assertTrue(thickness <= 1) { "column $x is $thickness pixels thick" }
        }
        // Thinning eats the two flat ends of a bar; the body must stay whole.
        assertTrue(Thinning.length(skeleton) >= 25) { "skeleton shrank to ${Thinning.length(skeleton)} px" }
    }

    @Test
    fun `a short spur is pruned and the main line is kept`() {
        val skeleton = BoolPlane(60, 20)
        for (x in 5..54) skeleton[x, 10] = true
        for (y in 6..9) skeleton[30, y] = true // four pixels hanging off the line at (30, 10)
        assertTrue(skeleton[30, 6] && skeleton[30, 9])

        val pruned = Thinning.pruneSpurs(skeleton, maxLength = 12)
        assertFalse(pruned[30, 6]) { "the spur must be gone" }
        assertFalse(pruned[30, 7]) { "the spur must be gone" }
        assertFalse(pruned[30, 8]) { "the spur must be gone" }
        // A junction pixel sees its diagonal line neighbours too, so the walk stops one pixel
        // early and that pixel survives (PITFALLS P-22). It is one pixel, not a branch.
        assertTrue(pruned[30, 9]) { "the pixel touching the junction is kept by design" }
        assertTrue(pruned[30, 10]) { "the junction itself must stay" }
        assertEquals(50, (0 until 60).count { pruned[it, 10] }) { "the main line must be intact" }
    }
}
