package com.fingerprintscan.core

import org.junit.jupiter.api.Test
import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Assertions.assertTrue
import kotlin.math.PI
import kotlin.math.cos
import kotlin.math.roundToInt

class QualityMetricsTest {

    private fun flat(width: Int, height: Int, value: Int) =
        GrayImage.of(width, height) { _, _ -> value }

    /** Bright ridges on a dark valley, the same shape the prototype synthesises. */
    private fun ridges(width: Int, height: Int, period: Double, amplitude: Int = 60): GrayImage {
        val mid = 128.0
        return GrayImage.of(width, height) { _, y ->
            (mid + amplitude * cos(2 * PI * y / period)).roundToInt()
        }
    }

    private fun blur(image: GrayImage, window: Int = 5): GrayImage {
        val radius = window / 2
        return GrayImage.of(image.width, image.height) { x, y ->
            var total = 0
            var count = 0
            for (dy in -radius..radius) {
                for (dx in -radius..radius) {
                    if (x + dx in 0 until image.width && y + dy in 0 until image.height) {
                        total += image.grey(x + dx, y + dy)
                        count++
                    }
                }
            }
            total / count
        }
    }

    @Test
    fun `a flat frame has no contrast and no focus signal`() {
        val flat = flat(64, 64, 128)
        assertEquals(0.0, QualityMetrics.laplacianVariance(flat), 1e-9)
        assertEquals(0.0, QualityMetrics.tenengrad(flat), 1e-9)
        assertEquals(0.0, QualityMetrics.localContrast(flat), 1e-9)
        assertEquals(0.0, QualityMetrics.opticalContrast(flat), 1e-9)
    }

    @Test
    fun `optical contrast of a black and white frame is one`() {
        val halves = GrayImage.of(64, 64) { x, _ -> if (x < 32) 0 else 255 }
        assertEquals(1.0, QualityMetrics.opticalContrast(halves), 1e-9)
    }

    @Test
    fun `a ridge pattern carries local contrast`() {
        val image = ridges(128, 128, period = 11.0)
        assertTrue(QualityMetrics.localContrast(image) > 5.0) {
            "a visible ridge pattern must read above the measured cut of 6, got " +
                QualityMetrics.localContrast(image)
        }
    }

    @Test
    fun `blur lowers both focus proxies`() {
        val sharp = ridges(128, 128, period = 11.0)
        val blurred = blur(sharp)
        assertTrue(QualityMetrics.laplacianVariance(blurred) < QualityMetrics.laplacianVariance(sharp))
        assertTrue(QualityMetrics.tenengrad(blurred) < QualityMetrics.tenengrad(sharp))
    }

    @Test
    fun `a bright dot is high frequency energy`() {
        val dotted = GrayImage.of(32, 32) { x, y -> if (x == 16 && y == 16) 255 else 0 }
        assertTrue(QualityMetrics.laplacianVariance(dotted) > 0.0)
    }
    @Test
    fun `the laplacian kernel is the one the thresholds were measured with`() {
        // Reference values from OpenCV on the same synthetic pad: Laplacian(ksize=3).var() and the
        // mean Sobel magnitude. A four-neighbour kernel would read 314.7 and 55.4 instead.
        val width = 384
        val height = 512
        val image = GrayImage.of(width, height) { x, y ->
            val radius = Math.hypot(x - width / 2.0, y - height / 2.0)
            Math.round(128 + 60 * Math.sin(2 * Math.PI * radius / 11.0)).toInt().coerceIn(0, 255)
        }
        assertEquals(2866.215413, QualityMetrics.laplacianVariance(image), 1.0)
        assertEquals(163.197699, QualityMetrics.tenengrad(image), 1.0)
    }
}
