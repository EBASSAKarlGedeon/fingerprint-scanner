package com.fingerprintscan.core

import kotlin.math.max
import kotlin.math.min
import kotlin.math.roundToInt

/**
 * Contrast-limited adaptive histogram equalisation, ported from `proto/pipeline.py`.
 *
 * The pad is lit unevenly: the centre of the finger catches the light, the two edges fall into
 * its own shadow. A global stretch either leaves the edges flat or burns the centre, so the
 * dynamic range is opened per tile and the tiles are blended, which is what CLAHE does.
 *
 * The clip is what keeps noise from being amplified: a histogram bar taller than the limit is
 * cut down and its excess is spread back over all bins, so an empty region is not stretched
 * into visible grain.
 */
object Clahe {

    fun apply(image: GrayImage, clip: Double = 2.0, tiles: Int = 8): GrayImage {
        require(clip > 0.0) { "a clip limit of $clip is not a positive contrast limit" }
        require(tiles >= 1) { "a tile grid of $tiles x $tiles makes no sense" }
        val width = image.width
        val height = image.height
        val cols = min(tiles, width)
        val rows = min(tiles, height)
        val tileWidth = (width + cols - 1) / cols
        val tileHeight = (height + rows - 1) / rows

        val luts = Array(rows * cols) { IntArray(256) }
        for (ty in 0 until rows) {
            for (tx in 0 until cols) {
                val xStart = tx * tileWidth
                val yStart = ty * tileHeight
                val xEnd = min(xStart + tileWidth, width)
                val yEnd = min(yStart + tileHeight, height)
                val area = (xEnd - xStart) * (yEnd - yStart)
                val histogram = IntArray(256)
                for (y in yStart until yEnd) {
                    for (x in xStart until xEnd) histogram[image.grey(x, y)]++
                }
                val limit = max(clip * area / 256.0, 1.0)
                var excess = 0
                for (bin in 0 until 256) {
                    val over = histogram[bin] - limit
                    if (over > 0.0) {
                        excess += over.toInt()
                        histogram[bin] = limit.toInt()
                    }
                }
                distribute(histogram, excess, limit)
                val lut = luts[ty * cols + tx]
                var cumulative = 0
                val scale = 255.0 / max(area, 1)
                for (bin in 0 until 256) {
                    cumulative += histogram[bin]
                    lut[bin] = (cumulative * scale).roundToInt().coerceIn(0, 255)
                }
            }
        }

        return GrayImage.of(width, height) { x, y ->
            // Tile centres in pixel coordinates; sampling between four neighbouring LUTs is what
            // removes the seams a per-tile stretch would otherwise leave.
            val fx = ((x + 0.5) / tileWidth - 0.5).coerceIn(0.0, (cols - 1).toDouble())
            val fy = ((y + 0.5) / tileHeight - 0.5).coerceIn(0.0, (rows - 1).toDouble())
            val x0 = fx.toInt().coerceIn(0, cols - 1)
            val y0 = fy.toInt().coerceIn(0, rows - 1)
            val x1 = (x0 + 1).coerceAtMost(cols - 1)
            val y1 = (y0 + 1).coerceAtMost(rows - 1)
            val tx = (fx - x0).toFloat()
            val ty = (fy - y0).toFloat()
            val grey = image.grey(x, y)
            val top = luts[y0 * cols + x0][grey] * (1 - tx) + luts[y0 * cols + x1][grey] * tx
            val bottom = luts[y1 * cols + x0][grey] * (1 - tx) + luts[y1 * cols + x1][grey] * tx
            (top * (1 - ty) + bottom * ty).roundToInt().coerceIn(0, 255)
        }
    }

    /** Spread the clipped excess over the bins still below the limit, as OpenCV does. */
    private fun distribute(histogram: IntArray, excess: Int, limit: Double) {
        var remaining = excess
        if (remaining <= 0) return
        val share = remaining / 256
        if (share > 0) {
            for (bin in 0 until 256) histogram[bin] += share
            remaining -= share * 256
        }
        var guard = 0
        var bin = 0
        while (remaining > 0 && guard < 256 * 4) {
            if (histogram[bin] < limit) {
                histogram[bin]++
                remaining--
            }
            bin = (bin + 1) % 256
            guard++
        }
    }
}
