package com.fingerprintscan.core

/**
 * Turning a ridge response into ridges, ported from `proto/thin.py`.
 *
 * A single global cut either loses the low-contrast half of a finger or floods the smooth parts
 * with noise, so the cut is a hysteresis pair: a faint pixel survives only when it is connected
 * to a strong one.
 */
object Binarize {

    /**
     * Two-level threshold on a Gabor response.
     *
     * The upper cut is a percentile of the *positive* response only: a response map holds as much
     * valley as ridge, and a percentile over the whole frame would slide with how much skin is in
     * view (PITFALLS P-20). A faint pixel is kept when its 8-connected component contains a
     * strong pixel.
     */
    fun hysteresis(
        response: FloatPlane,
        highPercentile: Double = 88.0,
        lowRatio: Double = 0.45,
    ): BoolPlane {
        val positive = response.values.filter { it > 0.0f }.sorted()
        if (positive.isEmpty()) return BoolPlane(response.width, response.height)
        val high = percentile(positive, highPercentile)
        if (high <= 0.0f) return BoolPlane(response.width, response.height)
        val low = high * lowRatio.toFloat()

        val weak = BooleanArray(response.size) { response.values[it] >= low }
        val strong = BooleanArray(response.size) { response.values[it] >= high }
        return BoolPlane(response.width, response.height, keepComponentsTouching(weak, strong, response.width, response.height))
    }

    /**
     * Hysteresis whose upper cut follows the frame locally.
     *
     * One cut for the whole patch assumes the same ridge contrast everywhere. A real capture
     * never does: the centre of the pad is strong and both edges are faint, so a single cut keeps
     * a strip down the middle and drops the rest (D-019). Each [block] gets its own cut, the cut
     * map is blurred so the block seams vanish, and the connectivity rule is unchanged.
     */
    fun adaptive(
        response: FloatPlane,
        block: Int = 32,
        highPercentile: Double = 88.0,
        lowRatio: Double = 0.35,
    ): BoolPlane {
        val width = response.width
        val height = response.height
        val positive = response.values.filter { it > 0.0f }.sorted()
        if (positive.isEmpty()) return BoolPlane(width, height)
        val globalHigh = percentile(positive, highPercentile)
        if (globalHigh <= 0.0f) return BoolPlane(width, height)

        // One cut per block, then a bilinear upsample of that small grid. Blurring the full-size
        // cut map instead would smear a strong region's cut into a faint one hundreds of pixels
        // away, which is exactly the half-frame case this exists for (PITFALLS P-24).
        val cols = (width + block - 1) / block
        val rows = (height + block - 1) / block
        val grid = FloatArray(cols * rows) { globalHigh }
        val blockArea = block * block
        for (gy in 0 until rows) {
            for (gx in 0 until cols) {
                val xStart = gx * block
                val yStart = gy * block
                val xEnd = minOf(xStart + block, width)
                val yEnd = minOf(yStart + block, height)
                val tile = ArrayList<Float>()
                for (y in yStart until yEnd) {
                    for (x in xStart until xEnd) {
                        val value = response.values[y * width + x]
                        if (value > 0.0f) tile.add(value)
                    }
                }
                if (tile.size >= blockArea / 4) {
                    grid[gy * cols + gx] = percentile(tile.sorted(), highPercentile)
                }
            }
        }

        val floor = globalHigh * 0.10f
        val weak = BooleanArray(response.size)
        val strong = BooleanArray(response.size)
        for (index in 0 until response.size) {
            val y = index / width
            val x = index % width
            val high = maxOf(sampleGrid(grid, cols, rows, x.toDouble() / block, y.toDouble() / block), floor)
            val low = high * lowRatio.toFloat()
            val value = response.values[index]
            weak[index] = value >= low
            strong[index] = value >= high
        }
        return BoolPlane(width, height, keepComponentsTouching(weak, strong, width, height))
    }

    /** Bilinear read of a block grid; block coordinates are in units of one block. */
    private fun sampleGrid(grid: FloatArray, cols: Int, rows: Int, fx: Double, fy: Double): Float {
        val cx = (fx - 0.5).coerceIn(0.0, (cols - 1).toDouble())
        val cy = (fy - 0.5).coerceIn(0.0, (rows - 1).toDouble())
        val x0 = cx.toInt().coerceIn(0, cols - 1)
        val y0 = cy.toInt().coerceIn(0, rows - 1)
        val x1 = (x0 + 1).coerceAtMost(cols - 1)
        val y1 = (y0 + 1).coerceAtMost(rows - 1)
        val tx = (cx - x0).toFloat()
        val ty = (cy - y0).toFloat()
        val top = grid[y0 * cols + x0] * (1 - tx) + grid[y0 * cols + x1] * tx
        val bottom = grid[y1 * cols + x0] * (1 - tx) + grid[y1 * cols + x1] * tx
        return top * (1 - ty) + bottom * ty
    }

    private fun percentile(sorted: List<Float>, percent: Double): Float {
        val position = percent / 100.0 * (sorted.size - 1)
        val low = position.toInt().coerceIn(0, sorted.size - 1)
        val high = (low + 1).coerceAtMost(sorted.size - 1)
        val fraction = (position - low).toFloat()
        return sorted[low] + (sorted[high] - sorted[low]) * fraction
    }

    /** Flood fill every 8-connected component of [weak], keep the ones holding a [strong] pixel. */
    private fun keepComponentsTouching(
        weak: BooleanArray,
        strong: BooleanArray,
        width: Int,
        height: Int,
    ): BooleanArray {
        val keep = BooleanArray(weak.size)
        val visited = BooleanArray(weak.size)
        val queue = IntArray(weak.size)
        for (start in 0 until weak.size) {
            if (!weak[start] || visited[start]) continue
            var head = 0
            var tail = 0
            queue[tail++] = start
            visited[start] = true
            var touchesStrong = false
            while (head < tail) {
                val index = queue[head++]
                if (strong[index]) touchesStrong = true
                val x = index % width
                val y = index / width
                for (dy in -1..1) {
                    for (dx in -1..1) {
                        if (dx == 0 && dy == 0) continue
                        val nx = x + dx
                        val ny = y + dy
                        if (nx < 0 || ny < 0 || nx >= width || ny >= height) continue
                        val neighbour = ny * width + nx
                        if (!weak[neighbour] || visited[neighbour]) continue
                        visited[neighbour] = true
                        queue[tail++] = neighbour
                    }
                }
            }
            if (touchesStrong) {
                for (i in 0 until tail) keep[queue[i]] = true
            }
        }
        return keep
    }
}
