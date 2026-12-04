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
