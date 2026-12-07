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
 *
 * ## Why this is a cascade and not a sweep
 *
 * The first version scored every 256 px tile of a 12 MP still, with a 50 % overlap, and recomputed
 * the tensor for each one. On the phone that was 155 seconds for a single capture (2026-12-07):
 * overlapping tiles square the smoothing work, and the smoothing is the cost.
 *
 * So the frame is now searched the way a person looks at it — glance, then look closer. A quarter
 * sized copy answers "which part of the frame", a half sized crop of that answer refines it, and a
 * single full resolution tile gives the honest number the caller reports. Each stage computes its
 * coherence field once for the whole stage and takes medians of it, so no pixel is smoothed twice.
 */
object AutoRoi {

    const val OUT_WIDTH = 384
    const val OUT_HEIGHT = 512
    const val TARGET_PERIOD = 11.0

    /**
     * Below this median coherence the frame holds no pad, and deriving a crop width from a pitch
     * measured on grain would shrink the window around noise. The gate's own threshold is 0.30;
     * the search asks for a little more before it believes it has found a finger.
     */
    const val MIN_PAD_COHERENCE = 0.35

    /** Below this the crop shows no pad at all, and the window keeps its default size. */
    private const val MIN_CROP_WIDTH = 96

    /** About 1.5 x the design width of 430 px: past this, the pitch was measured on skin, not ridges. */
    private const val MAX_CROP_WIDTH = 650

    /** A median needs a sample, not the whole window: this caps the sort at about 4 000 values. */
    private const val MEDIAN_POINTS = 4096

    fun search(image: GrayImage, tile: Int = 256, maxSide: Int = 4096): RoiSearch {
        require(image.width >= 16 && image.height >= 16) { "an image this small has no pad in it" }
        val work = reduceTo(image, maxSide)
        val probe = min(tile, min(work.width, work.height))

        // Stage one: a quarter sized glance at the whole frame.
        val coarseFactor = if (min(work.width, work.height) >= 4 * probe) 4 else 2
        val coarse = decimate(work, coarseFactor)
        val coarseProbe = max(16, probe / coarseFactor).coerceAtMost(min(coarse.width, coarse.height))
        val coarseStep = max(4, coarseProbe / 2)
        val coarseHit = bestWindow(
            field = RidgeField.coherencePlane(planeOf(coarse)),
            size = coarseProbe,
            step = coarseStep,
        )
        val centreX = (coarseHit.column + coarseProbe / 2.0) * coarseFactor
        val centreY = (coarseHit.row + coarseProbe / 2.0) * coarseFactor
        return refine(image, work, probe, centreX, centreY)
    }

    /**
     * The same answer, started from a seed instead of a glance at the whole frame.
     *
     * The seed is the pad centre a hand landmark proposes (D-030). Stage one is skipped, because a
     * seed exists so the frame does not have to be searched; the refinement then looks only at the
     * neighbourhood of the seed, so a more coherent knuckle further away cannot win (P-36). The seed
     * is a claim about where the pad is, not a verdict: a seed on bare skin still returns its
     * coherence, and [findNear] refuses it like any other frame.
     */
    fun searchNear(image: GrayImage, seedX: Int, seedY: Int, tile: Int = 256, maxSide: Int = 4096): RoiSearch {
        require(image.width >= 16 && image.height >= 16) { "an image this small has no pad in it" }
        val work = reduceTo(image, maxSide)
        val probe = min(tile, min(work.width, work.height))
        val scaleX = work.width.toDouble() / image.width
        val scaleY = work.height.toDouble() / image.height
        val x = seedX.coerceIn(0, image.width - 1)
        val y = seedY.coerceIn(0, image.height - 1)
        return refine(image, work, probe, x * scaleX, y * scaleY)
    }

    /** Stages two and three. The centre is given in the coordinates of [work], the reduced image. */
    private fun refine(image: GrayImage, work: GrayImage, probe: Int, seedX: Double, seedY: Double): RoiSearch {
        val scaleX = work.width.toDouble() / image.width
        val scaleY = work.height.toDouble() / image.height

        // Stage two: the neighbourhood of that answer, at half size.
        val regionSize = min(3 * probe, min(work.width, work.height))
        val left = (seedX - regionSize / 2.0).roundToInt().coerceIn(0, work.width - regionSize)
        val top = (seedY - regionSize / 2.0).roundToInt().coerceIn(0, work.height - regionSize)
        var centreX = seedX
        var centreY = seedY
        val half = decimate(Resample.crop(work, left, top, regionSize, regionSize), 2)
        val halfProbe = max(16, probe / 2).coerceAtMost(min(half.width, half.height))
        val halfHit = bestWindow(
            field = RidgeField.coherencePlane(planeOf(half)),
            size = halfProbe,
            step = max(4, halfProbe / 4),
        )
        centreX = left + (halfHit.column + halfProbe / 2.0) * 2
        centreY = top + (halfHit.row + halfProbe / 2.0) * 2

        // Stage three: one full resolution tile, so the reported number is the real one.
        val fx = (centreX - probe / 2.0).roundToInt().coerceIn(0, work.width - probe)
        val fy = (centreY - probe / 2.0).roundToInt().coerceIn(0, work.height - probe)
        val full = RidgeField.coherencePlane(planeOf(Resample.crop(work, fx, fy, probe, probe)))
        val offsets = sampleOffsets(probe, full.width)
        val score = medianOf(full, 0, 0, offsets)

        val resultX = ((fx + probe / 2.0) / scaleX).roundToInt().coerceIn(0, image.width - 1)
        val resultY = ((fy + probe / 2.0) / scaleY).roundToInt().coerceIn(0, image.height - 1)
        return RoiSearch(score, resultX, resultY)
    }

    /**
     * The 3:4 crop to keep, in the coordinates of the image handed in.
     *
     * The window is centred on the most coherent tile and sized so that one ridge lands near
     * [TARGET_PERIOD] px once the crop is resampled to 384 x 512. A pitch that cannot be measured
     * leaves the window at its default width rather than pretending to a scale it does not have.
     */
    fun find(image: GrayImage): RoiBox = boxFrom(image, search(image))

    /** The window around a seed: the same width rules as [find], with a search that starts from the seed. */
    fun findNear(image: GrayImage, seedX: Int, seedY: Int): RoiBox =
        boxFrom(image, searchNear(image, seedX, seedY))

    private fun boxFrom(image: GrayImage, hit: RoiSearch): RoiBox {
        if (hit.coherence < MIN_PAD_COHERENCE) return defaultBox(image)
        val probe = min(256, min(image.width, image.height))
        val px = (hit.centreX - probe / 2).coerceIn(0, max(0, image.width - probe))
        val py = (hit.centreY - probe / 2).coerceIn(0, max(0, image.height - probe))
        val measured = periodAt(image, px, py, probe)
        val sourcePitch = if (measured > 0.0) measured else TARGET_PERIOD
        var box = boxAround(image, hit.centreX, hit.centreY, widthFor(image, sourcePitch))

        // One correction: the pitch measured *inside* the crop is the one that decides whether the
        // window is right, and a pitch measured on a crease outside it is what made a 943 px window
        // out of a pad that needed 430.
        val inside = periodAt(image, box.left, box.top, box.width, box.height)
        if (inside > 0.0 && abs(inside * OUT_WIDTH / box.width - TARGET_PERIOD) > 0.6) {
            box = boxAround(image, hit.centreX, hit.centreY, widthFor(image, inside))
        }
        return box
    }

    /** The width that would put one ridge at [TARGET_PERIOD] px, inside the limits. */
    private fun widthFor(image: GrayImage, sourcePitch: Double): Int {
        val tallest = (image.height * OUT_WIDTH.toDouble() / OUT_HEIGHT).roundToInt()
        return (OUT_WIDTH * sourcePitch / TARGET_PERIOD)
            .roundToInt()
            .coerceIn(MIN_CROP_WIDTH, MAX_CROP_WIDTH)
            .coerceAtMost(min(image.width, tallest))
    }

    private fun boxAround(image: GrayImage, centreX: Int, centreY: Int, width: Int): RoiBox {
        val w = width.coerceIn(1, image.width)
        val h = (w * OUT_HEIGHT.toDouble() / OUT_WIDTH).roundToInt().coerceIn(1, image.height)
        val left = (centreX - w / 2).coerceIn(0, max(0, image.width - w))
        val top = (centreY - h / 2).coerceIn(0, max(0, image.height - h))
        return RoiBox(left, top, w, h)
    }

    private fun defaultBox(image: GrayImage): RoiBox =
        RoiBox(0, 0, min(OUT_WIDTH, image.width), min(OUT_HEIGHT, image.height))

    private class Hit(val column: Int, val row: Int, val score: Double)

    private fun bestWindow(field: FloatPlane, size: Int, step: Int): Hit {
        val side = size.coerceAtMost(min(field.width, field.height))
        val offsets = sampleOffsets(side, field.width)
        var best = -1.0
        var bestX = 0
        var bestY = 0
        var y = 0
        while (y + side <= field.height) {
            var x = 0
            while (x + side <= field.width) {
                val value = medianOf(field, x, y, offsets)
                if (value > best) {
                    best = value
                    bestX = x
                    bestY = y
                }
                x += step
            }
            y += step
        }
        return Hit(bestX, bestY, best)
    }

    /** Offsets of an evenly spread grid over a square window: a median needs a sample, not a sort of everything. */
    private fun sampleOffsets(size: Int, stride: Int): IntArray {
        val step = max(1, size * size / MEDIAN_POINTS).let { Math.sqrt(it.toDouble()).toInt().coerceAtLeast(1) }
        val offsets = ArrayList<Int>(MEDIAN_POINTS)
        var dy = 0
        while (dy < size) {
            var dx = 0
            while (dx < size) {
                offsets.add(dy * stride + dx)
                dx += step
            }
            dy += step
        }
        return offsets.toIntArray()
    }

    private fun medianOf(field: FloatPlane, x: Int, y: Int, offsets: IntArray): Double {
        val base = y * field.width + x
        val sample = FloatArray(offsets.size)
        for (i in offsets.indices) sample[i] = field.values[base + offsets[i]]
        sample.sort()
        return sample[sample.size / 2].toDouble()
    }

    /**
     * A frame larger than [maxSide] is analysed smaller.
     *
     * Reducing by a whole factor is a box average and costs a fraction of the bilinear resample;
     * a 12 MP still is 4000 px tall, which is under the cap, so the common case does no resampling
     * at all — that resample alone was half the search's running time (2026-12-07).
     */
    private fun reduceTo(image: GrayImage, maxSide: Int): GrayImage {
        val largest = max(image.width, image.height)
        if (largest <= maxSide) return image
        val factor = (largest + maxSide - 1) / maxSide
        if (factor >= 2) return decimate(image, factor)
        return Resample.resize(
            image,
            max(16, (image.width * maxSide.toDouble() / largest).roundToInt()),
            max(16, (image.height * maxSide.toDouble() / largest).roundToInt()),
        )
    }

    /** Box average: the search needs to know where the pad is, not what its ridges look like. */
    private fun decimate(image: GrayImage, factor: Int): GrayImage {
        if (factor <= 1) return image
        val width = image.width / factor
        val height = image.height / factor
        require(width >= 2 && height >= 2) { "a ${image.width} x ${image.height} frame cannot be reduced by $factor" }
        return GrayImage.of(width, height) { x, y ->
            var sum = 0
            var dy = 0
            while (dy < factor) {
                var dx = 0
                while (dx < factor) {
                    sum += image.grey(x * factor + dx, y * factor + dy)
                    dx++
                }
                dy++
            }
            sum / (factor * factor)
        }
    }

    private fun planeOf(image: GrayImage): FloatPlane =
        FloatPlane.of(image.width, image.height) { x, y -> image.grey(x, y) / 255f }

    private fun periodAt(image: GrayImage, left: Int, top: Int, width: Int, height: Int = width): Double {
        val h = min(height, image.height - top)
        val w = min(width, image.width - left)
        if (w < 32 || h < 32) return 0.0
        val crop = Clahe.apply(Resample.crop(image, left, top, w, h))
        val plane = FloatPlane.of(crop.width, crop.height) { x, y -> crop.grey(x, y) / 255f }
        return RidgePitch.measure(plane).periodPx
    }
}