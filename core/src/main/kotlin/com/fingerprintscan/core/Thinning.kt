package com.fingerprintscan.core

/**
 * Thinning and spur pruning, ported from `proto/thin.py`.
 *
 * Zhang-Suen is the classical parallel thinning: it deletes a border pixel when removing it
 * neither breaks the local line nor eats an endpoint, which is what turns a three-pixel-wide
 * binarised ridge into a one-pixel skeleton that can be walked and measured.
 */
object Thinning {

    // Neighbour weights, clockwise from the north-west corner: the code indexes the two lookup
    // tables below, so each pixel costs a table read instead of eight comparisons.
    private val NEIGHBOUR_WEIGHTS = intArrayOf(1, 2, 4, 128, 0, 8, 64, 32, 16)
    private val NEIGHBOUR_COUNT = IntArray(256)
    private val TRANSITIONS = IntArray(256)

    init {
        for (code in 0 until 256) {
            val bits = IntArray(8) { (code shr it) and 1 }
            NEIGHBOUR_COUNT[code] = bits.sum()
            var transitions = 0
            for (i in 0 until 8) {
                if (bits[i] == 0 && bits[(i + 1) % 8] == 1) transitions++
            }
            TRANSITIONS[code] = transitions
        }
    }

    private fun code(plane: BoolPlane, x: Int, y: Int): Int {
        var code = 0
        for (dy in -1..1) {
            for (dx in -1..1) {
                if (dx == 0 && dy == 0) continue
                val weight = NEIGHBOUR_WEIGHTS[(dy + 1) * 3 + dx + 1]
                if (plane.at(x + dx, y + dy)) code += weight
            }
        }
        return code
    }

    /** One-pixel-wide skeleton; isolated pixels and short stubs are left for [pruneSpurs]. */
    fun zhangSuen(plane: BoolPlane): BoolPlane {
        if (plane.count() == 0) return plane.copy()
        val work = plane.copy()
        var changed = true
        while (changed) {
            changed = false
            for (step in 0..1) {
                val doomed = mutableListOf<Int>()
                for (y in 0 until work.height) {
                    for (x in 0 until work.width) {
                        if (!work[x, y]) continue
                        val code = code(work, x, y)
                        val neighbours = NEIGHBOUR_COUNT[code]
                        if (neighbours < 2 || neighbours > 6) continue
                        if (TRANSITIONS[code] != 1) continue
                        val p2 = work.at(x, y - 1)
                        val p4 = work.at(x + 1, y)
                        val p6 = work.at(x, y + 1)
                        val p8 = work.at(x - 1, y)
                        val keepZero = if (step == 0) {
                            (!p2 || !p4 || !p6) && (!p4 || !p6 || !p8)
                        } else {
                            (!p2 || !p4 || !p8) && (!p2 || !p6 || !p8)
                        }
                        if (!keepZero) continue
                        doomed += y * work.width + x
                    }
                }
                if (doomed.isNotEmpty()) {
                    for (index in doomed) work.values[index] = false
                    changed = true
                }
            }
        }
        return work
    }

    /**
     * Delete dead-end branches shorter than [maxLength] that end at a junction.
     *
     * Thinning leaves a stub wherever noise makes a bump; a stub looks like a ridge end to every
     * downstream measurement, which is why it goes before anything is counted.
     */
    fun pruneSpurs(skeleton: BoolPlane, maxLength: Int = 12): BoolPlane {
        if (maxLength <= 0 || skeleton.count() == 0) return skeleton.copy()
        var work = skeleton.copy()
        repeat(2) {
            val degree = IntArray(work.size)
            for (y in 0 until work.height) {
                for (x in 0 until work.width) {
                    if (!work[x, y]) continue
                    var count = 0
                    for (dy in -1..1) {
                        for (dx in -1..1) {
                            if (dx == 0 && dy == 0) continue
                            if (work.at(x + dx, y + dy)) count++
                        }
                    }
                    degree[y * work.width + x] = count
                }
            }

            val doomed = BooleanArray(work.size)
            var found = false
            for (y in 0 until work.height) {
                for (x in 0 until work.width) {
                    if (!work[x, y] || degree[y * work.width + x] != 1) continue
                    val path = mutableListOf(y * work.width + x)
                    var previous = -1
                    var current = y * work.width + x
                    var hitJunction = false
                    for (step in 0 until maxLength) {
                        val cx = current % work.width
                        val cy = current / work.width
                        var moved = false
                        for (dy in -1..1) {
                            for (dx in -1..1) {
                                if (dx == 0 && dy == 0) continue
                                val nx = cx + dx
                                val ny = cy + dy
                                if (!work.at(nx, ny)) continue
                                val next = ny * work.width + nx
                                if (next == previous) continue
                                path += next
                                previous = current
                                current = next
                                moved = true
                                break
                            }
                            if (moved) break
                        }
                        if (!moved) break
                        if (degree[current] >= 3) {
                            hitJunction = true
                            break
                        }
                    }
                    if (hitJunction && path.size <= maxLength) {
                        for (index in path.dropLast(1)) {
                            doomed[index] = true
                            found = true
                        }
                    }
                }
            }
            if (!found) return work
            for (i in doomed.indices) if (doomed[i]) work.values[i] = false
        }
        return work
    }

    fun length(skeleton: BoolPlane): Int = skeleton.count()
}
