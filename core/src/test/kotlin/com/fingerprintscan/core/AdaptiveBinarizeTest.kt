package com.fingerprintscan.core

import kotlin.math.PI
import kotlin.math.cos
import org.junit.jupiter.api.Assertions.assertTrue
import org.junit.jupiter.api.Test

class AdaptiveBinarizeTest {

    /** Ridges at a 10 px pitch, four times fainter on the right half than on the left. */
    private fun halfLitResponse(width: Int = 256, height: Int = 192): FloatPlane =
        FloatPlane.of(width, height) { x, _ ->
            val amplitude = if (x < width / 2) 1.0f else 0.25f
            val wave = 0.5f + 0.5f * cos(2.0 * PI * x / 10.0).toFloat()
            amplitude * wave
        }

    private fun rightCount(plane: BoolPlane): Int {
        var count = 0
        for (y in 0 until plane.height) {
            for (x in plane.width / 2 until plane.width) if (plane[x, y]) count++
        }
        return count
    }

    @Test
    fun `a block cut keeps a faint half that one global cut drops`() {
        val response = halfLitResponse()
        val global = rightCount(Binarize.hysteresis(response))
        val adaptive = rightCount(Binarize.adaptive(response))
        assertTrue(adaptive > global * 1.5) { "adaptive kept $adaptive px, global kept $global px" }
        assertTrue(adaptive > 500) { "adaptive kept only $adaptive px on the faint half" }
    }

    @Test
    fun `the strong half is untouched by the block cut`() {
        val response = halfLitResponse()
        val global = Binarize.hysteresis(response)
        val adaptive = Binarize.adaptive(response)
        var both = 0
        var globalOnly = 0
        for (y in 0 until response.height) {
            for (x in 0 until response.width / 2) {
                if (global[x, y] && adaptive[x, y]) both++
                if (global[x, y] && !adaptive[x, y]) globalOnly++
            }
        }
        assertTrue(both > 1000) { "the strong half emptied out: $both px kept by both" }
        assertTrue(globalOnly.toDouble() / both < 0.15) { "adaptive dropped $globalOnly of $both strong px" }
    }
}
