package com.fingerprintscan.core

import kotlin.math.max
import kotlin.math.min
import kotlin.math.sqrt

/** The four quality numbers the gate decides on, all measured on the capture ROI. */
data class ImageQuality(
    val laplacianVariance: Double,
    val tenengrad: Double,
    val opticalContrast: Double,
    val localContrast: Double,
)

/**
 * The quality metrics, ported from `proto/metrics.py` and kept numerically honest by the tests.
 *
 * Everything here works on the 0-255 grey scale, which is the scale the thresholds were measured
 * on: the prototype converts to u8 first, so porting the formulas without a scale change is what
 * makes the two implementations comparable.
 *
 * Every filter clamps at the border instead of wrapping or reflecting: the edge of a capture is
 * never interesting, and one border rule is easier to reason about than three OpenCV defaults.
 */
object QualityMetrics {

    /**
     * Variance of the 3 x 3 Laplacian: high for a sharp frame, low for a defocused one.
     *
     * The kernel is the one OpenCV's Laplacian with ksize = 3 uses, because the thresholds were
     * measured with it: the four-neighbour kernel this used to carry reads **9.1 times lower** on
     * the same frame, so a calibrated floor of 120 became a floor of about 1 100 in disguise
     * (P-33).
     */
    fun laplacianVariance(image: GrayImage): Double {
        if (image.width < 3 || image.height < 3) return 0.0
        var sum = 0.0
        var sumSquares = 0.0
        for (y in 0 until image.height) {
            for (x in 0 until image.width) {
                val value = 2.0 * (
                    image.greyClamped(x - 1, y - 1) +
                        image.greyClamped(x + 1, y - 1) +
                        image.greyClamped(x - 1, y + 1) +
                        image.greyClamped(x + 1, y + 1)
                    ) - 8.0 * image.greyClamped(x, y)
                sum += value
                sumSquares += value * value
            }
        }
        val count = image.pixelCount.toDouble()
        val mean = sum / count
        return sumSquares / count - mean * mean
    }

    /** Mean gradient magnitude on the 0-255 scale, Sobel 3 x 3. */
    fun tenengrad(image: GrayImage): Double {
        var total = 0.0
        for (y in 0 until image.height) {
            for (x in 0 until image.width) {
                val right = image.greyClamped(x + 1, y - 1) +
                    2 * image.greyClamped(x + 1, y) +
                    image.greyClamped(x + 1, y + 1)
                val left = image.greyClamped(x - 1, y - 1) +
                    2 * image.greyClamped(x - 1, y) +
                    image.greyClamped(x - 1, y + 1)
                val bottom = image.greyClamped(x - 1, y + 1) +
                    2 * image.greyClamped(x, y + 1) +
                    image.greyClamped(x + 1, y + 1)
                val top = image.greyClamped(x - 1, y - 1) +
                    2 * image.greyClamped(x, y - 1) +
                    image.greyClamped(x + 1, y - 1)
                val gx = (right - left).toDouble()
                val gy = (bottom - top).toDouble()
                total += sqrt(gx * gx + gy * gy)
            }
        }
        return total / image.pixelCount
    }

    /**
     * Median local standard deviation, on the 0-255 scale.
     *
     * This is the number that tells a real fingertip from a flat frame: a phone photo of a ridge
     * pad modulates by only a few grey levels, so the useful band is around 5, not around 20.
     */
    fun localContrast(image: GrayImage, window: Int = 15): Double {
        val radius = max(window / 2, 1)
        val width = image.width
        val height = image.height
        val stride = width + 1

        // Summed-area tables: one subtraction per corner, no border bookkeeping at all.
        val sums = DoubleArray(stride * (height + 1))
        val squares = DoubleArray(stride * (height + 1))
        for (y in 0 until height) {
            var rowSum = 0.0
            var rowSquares = 0.0
            for (x in 0 until width) {
                val value = image.grey(x, y).toDouble()
                rowSum += value
                rowSquares += value * value
                sums[(y + 1) * stride + x + 1] = sums[y * stride + x + 1] + rowSum
                squares[(y + 1) * stride + x + 1] = squares[y * stride + x + 1] + rowSquares
            }
        }

        val deviations = DoubleArray(width * height)
        for (y in 0 until height) {
            val y0 = max(0, y - radius)
            val y1 = min(height - 1, y + radius)
            for (x in 0 until width) {
                val x0 = max(0, x - radius)
                val x1 = min(width - 1, x + radius)
                val area = ((x1 - x0 + 1) * (y1 - y0 + 1)).toDouble()
                val total = box(sums, stride, x0, y0, x1, y1)
                val totalSquares = box(squares, stride, x0, y0, x1, y1)
                val mean = total / area
                val meanSquare = totalSquares / area
                deviations[y * width + x] = sqrt(max(meanSquare - mean * mean, 0.0))
            }
        }
        deviations.sort()
        return deviations[deviations.size / 2]
    }

    private fun box(
        table: DoubleArray,
        stride: Int,
        x0: Int,
        y0: Int,
        x1: Int,
        y1: Int,
    ): Double = table[(y1 + 1) * stride + x1 + 1] -
        table[y0 * stride + x1 + 1] -
        table[(y1 + 1) * stride + x0] +
        table[y0 * stride + x0]

    /** Miller style optical contrast: (p95 - p5) / (p95 + p5). */
    fun opticalContrast(image: GrayImage): Double {
        val values = DoubleArray(image.pixelCount) {
            image.grey(it % image.width, it / image.width).toDouble()
        }
        values.sort()
        val p5 = percentile(values, 5.0)
        val p95 = percentile(values, 95.0)
        if (p95 + p5 <= 1e-6) return 0.0
        return (p95 - p5) / (p95 + p5)
    }

    private fun percentile(sorted: DoubleArray, percent: Double): Double {
        if (sorted.isEmpty()) return 0.0
        val position = percent / 100.0 * (sorted.size - 1)
        val low = position.toInt().coerceIn(0, sorted.size - 1)
        val high = (low + 1).coerceAtMost(sorted.size - 1)
        val fraction = position - low
        return sorted[low] + (sorted[high] - sorted[low]) * fraction
    }

    fun measure(image: GrayImage): ImageQuality = ImageQuality(
        laplacianVariance = laplacianVariance(image),
        tenengrad = tenengrad(image),
        opticalContrast = opticalContrast(image),
        localContrast = localContrast(image),
    )
}