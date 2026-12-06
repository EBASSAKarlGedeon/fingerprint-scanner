package com.fingerprintscan.core

import kotlin.math.abs
import kotlin.math.max
import kotlin.math.min
import kotlin.math.roundToInt

/** A window of a still frame: where to crop, and how much of it to keep. */
data class RoiBox(val left: Int, val top: Int, val width: Int, val height: Int) {

    init {
        require(width > 0 && height > 0) { "a box must be at least 1 x 1, got ${width} x ${height}" }
    }

    fun clampTo(imageWidth: Int, imageHeight: Int): RoiBox {
        val w = width.coerceIn(1, imageWidth)
        val h = height.coerceIn(1, imageHeight)
        return RoiBox(left.coerceIn(0, imageWidth - w), top.coerceIn(0, imageHeight - h), w, h)
    }
}

/** What the coarse search found: how ridge-like the best window is, and where it sits. */
data class RoiSearch(val coherence: Double, val centreX: Int, val centreY: Int)

/**
 * Finds the pad in a still frame.
 *
 * Sharpness alone is the wrong question: a sharp photograph of a table edge is sharp and has no
 * ridges at all. The median coherence of the structure tensor answers the question the ROI exists
 * to answer — where is the pad — so the search maximises that (ported from `proto/cli.py`).
 *
 * The crop width is then not guessed but derived: a window of [OUT_WIDTH] px must show one ridge
 * every [TARGET_PERIOD] px, which is the scale the gate and the Gabor bank are calibrated on. The
 * period is measured inside the crop and the box is refined until the resampled period stops
 * moving.
 */
object AutoRoi {

    const val OUT_WIDTH = 384
    const val OUT_HEIGHT = 512
    const val TARGET_PERIOD = 11.0

    /** Search cost control: every [STRIDE]th sample of coherence is enough for a median. */
    private const val STRIDE = 2

    /**
     * Below this median coherence the frame holds no pad, and deriving a crop width from a pitch
     * measured on grain would shrink the window around noise. The gate's own threshold is 0.30;
     * the search asks for a little more before it believes it has found a finger.
     */
    const val MIN_PAD_COHERENCE = 0.35

    fun search(image: GrayImage, tile: Int = 256, maxSide: Int = 3000): RoiSearch {
        require(image.width >= 16 && image.height >= 16) { "an image this small has no pad in it" }
        val scale = min(1.0, maxSide.toDouble() / max(image.width, image.height))
        val small = if (scale < 1.0) {
            Resample.resize(
                image,
                (image.width * scale).roundToInt().coerceAtLeast(16),
                (image.height * scale).roundToInt().coerceAtLeast(16),
            )
        } else {
            image
        }
        val size = min(tile, min(small.width, small.height))
        val step = max(size / 2, 1)

        fun score(x: Int, y: Int): Double {
            val window = Clahe.apply(Resample.crop(small, x, y, size, size))
            val plane = FloatPlane.of(window.width, window.height) { i, j -> window.grey(i, j) / 255f }
            return median(RidgeField.structureTensor(plane).coherence.values)
        }

        var best = -1.0
        var bestX = 0
        var bestY = 0
        var y = 0
        while (y + size <= small.height) {
            var x = 0
            while (x + size <= small.width) {
                val value = score(x, y)
                if (value > best) {
                    best = value
                    bestX = x
                    bestY = y
                }
                x += step
            }
            y += step
        }
        // The coarse grid can be half a tile out; the crop is centred on this point, so walk in.
        var reach = step
        while (reach >= 16) {
            for (dy in -1..1) {
                for (dx in -1..1) {
                    val x = bestX + dx * reach
                    val y = bestY + dy * reach
                    if (x < 0 || y < 0 || x + size > small.width || y + size > small.height) continue
                    val value = score(x, y)
                    if (value > best) {
                        best = value
                        bestX = x
                        bestY = y
                    }
                }
            }
            reach /= 2
        }
        val centreX = ((bestX + size / 2.0) / scale).roundToInt().coerceIn(0, image.width - 1)
        val centreY = ((bestY + size / 2.0) / scale).roundToInt().coerceIn(0, image.height - 1)
        return RoiSearch(best, centreX, centreY)
    }

    /**
     * The 3:4 crop to keep, in the coordinates of the image handed in.
     *
     * The window is centred on the most coherent tile and sized so that one ridge lands near
     * [TARGET_PERIOD] px once the crop is resampled to 384 x 512. A pitch that cannot be measured
     * leaves the window at its default width rather than pretending to a scale it does not have.
     */
    fun find(image: GrayImage): RoiBox {
        val hit = search(image)
        if (hit.coherence < MIN_PAD_COHERENCE) {
            return RoiBox(0, 0, min(OUT_WIDTH, image.width), min(OUT_HEIGHT, image.height))
        }
        val probe = min(256, min(image.width, image.height))
        val px = (hit.centreX - probe / 2).coerceIn(0, max(0, image.width - probe))
        val py = (hit.centreY - probe / 2).coerceIn(0, max(0, image.height - probe))
        var period = periodAt(image, px, py, probe)
        if (period <= 0.0) period = TARGET_PERIOD

        var box = RoiBox(0, 0, min(OUT_WIDTH, image.width), min(OUT_HEIGHT, image.height))
        repeat(4) {
            val tallest = (image.height * OUT_WIDTH.toDouble() / OUT_HEIGHT).roundToInt()
            val cropWidth = (OUT_WIDTH * period / TARGET_PERIOD)
                .roundToInt()
                .coerceIn(96, min(image.width, tallest))
            val cropHeight = (cropWidth * OUT_HEIGHT.toDouble() / OUT_WIDTH).roundToInt()
                .coerceAtMost(image.height)
            val left = (hit.centreX - cropWidth / 2).coerceIn(0, max(0, image.width - cropWidth))
            val top = (hit.centreY - cropHeight / 2).coerceIn(0, max(0, image.height - cropHeight))
            box = RoiBox(left, top, cropWidth, cropHeight)
            val inside = periodAt(image, left, top, cropWidth, cropHeight)
            if (inside <= 0.0) return@repeat
            val landed = inside * OUT_WIDTH / cropWidth
            if (abs(landed - TARGET_PERIOD) <= 0.6) return box
            period = inside
        }
        return box
    }

    private fun periodAt(image: GrayImage, left: Int, top: Int, width: Int, height: Int = width): Double {
        val h = min(height, image.height - top)
        val w = min(width, image.width - left)
        if (w < 32 || h < 32) return 0.0
        val crop = Clahe.apply(Resample.crop(image, left, top, w, h))
        val plane = FloatPlane.of(crop.width, crop.height) { x, y -> crop.grey(x, y) / 255f }
        return RidgePitch.measure(plane).periodPx
    }

    private fun median(values: FloatArray): Double {
        var count = 0
        for (i in values.indices step STRIDE) count++
        val sample = DoubleArray(count)
        var index = 0
        for (i in values.indices step STRIDE) sample[index++] = values[i].toDouble()
        sample.sort()
        return sample[sample.size / 2]
    }
}