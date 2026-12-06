package com.fingerprintscan.core

import kotlin.math.abs
import kotlin.math.max
import kotlin.math.min

/** Ridge pitch measured on the frame: pixels between two ridges, and how much it varies. */
data class RidgePitch(val periodPx: Double, val spread: Double) {
    companion object {

        /**
         * Pitch by counting ridges along a scan line, ported from `proto/metrics.py`.
         *
         * The image is rotated so the ridges lie along one axis, the ridge rows are averaged into
         * a one-dimensional profile, and the distance between its minima is the pitch. Both axes
         * are tried and the more regular one wins. A spectral estimator was tried first and
         * dropped (PITFALLS P-18): on a real finger the pad shading wins the spectral peak.
         */
        fun measure(
            plane: FloatPlane,
            minPeriod: Double = 5.0,
            maxPeriod: Double = 40.0,
        ): RidgePitch {
            val width = plane.width
            val height = plane.height
            if (min(width, height) < 32) return RidgePitch(0.0, 1.0)
            val tensor = RidgeField.structureTensor(plane)
            val angle = RidgeField.dominantOrientation(tensor.flowDeg, tensor.coherence)
                ?: return RidgePitch(0.0, 1.0)

            val rotated = rotate(plane, angle)
            val pad = (min(width, height) * 0.15).toInt()
            val inner = if (width - 2 * pad >= 24 && height - 2 * pad >= 24) {
                crop(rotated, pad)
            } else {
                rotated
            }
            // The pad shading is a slow ramp, the ridges are fast: removing the low frequencies
            // makes every scan line's profile periodic instead of tilted.
            val highPass = subtract(inner, inner.blurred(maxPeriod * 0.8))

            var bestMedian = 0.0
            var bestSpread = 1.0
            var bestCount = 0
            for (axis in intArrayOf(1, 0)) {
                val gaps = spacingAlong(highPass, axis, minPeriod, maxPeriod)
                if (gaps.size < 5) continue
                val sorted = gaps.sorted()
                val median = sorted[sorted.size / 2]
                if (median <= 0.0) continue
                val deviations = gaps.map { abs(it - median) }.sorted()
                val spread = deviations[deviations.size / 2] / median
                if (bestCount == 0 || spread < bestSpread) {
                    bestMedian = median
                    bestSpread = spread
                    bestCount = gaps.size
                }
            }
            if (bestCount == 0) return RidgePitch(0.0, 1.0)
            return RidgePitch(round2(bestMedian), round3(bestSpread))
        }

        private fun round2(value: Double): Double = Math.round(value * 100.0) / 100.0
        private fun round3(value: Double): Double = Math.round(value * 1000.0) / 1000.0

        private fun crop(plane: FloatPlane, pad: Int): FloatPlane {
            val width = plane.width - 2 * pad
            val height = plane.height - 2 * pad
            return FloatPlane.of(width, height) { x, y -> plane[x + pad, y + pad] }
        }

        private fun subtract(a: FloatPlane, b: FloatPlane): FloatPlane =
            FloatPlane.of(a.width, a.height) { x, y -> a[x, y] - b[x, y] }

        /** Bilinear rotation about the centre, border clamped, same size as the input. */
        private fun rotate(plane: FloatPlane, degrees: Double): FloatPlane {
            val theta = Math.toRadians(degrees)
            val cos = Math.cos(theta)
            val sin = Math.sin(theta)
            val cx = (plane.width - 1) / 2.0
            val cy = (plane.height - 1) / 2.0
            return FloatPlane.of(plane.width, plane.height) { x, y ->
                val dx = x - cx
                val dy = y - cy
                // A flow angle is measured from the x axis, so the *content* must turn by minus
                // that angle for the ridges to lie along an axis. Getting this sign wrong leaves
                // the ridges at 2 * angle and inflates the pitch by 1 / cos(2 * angle) (P-25).
                val sampleX = cx + cos * dx - sin * dy
                val sampleY = cy + sin * dx + cos * dy
                bilinear(plane, sampleX, sampleY)
            }
        }

        private fun bilinear(plane: FloatPlane, x: Double, y: Double): Float {
            val x0 = x.toInt()
            val y0 = y.toInt()
            val tx = (x - x0).toFloat()
            val ty = (y - y0).toFloat()
            val top = plane.clamped(x0, y0) * (1 - tx) + plane.clamped(x0 + 1, y0) * tx
            val bottom = plane.clamped(x0, y0 + 1) * (1 - tx) + plane.clamped(x0 + 1, y0 + 1) * tx
            return top * (1 - ty) + bottom * ty
        }

        /**
         * Peak-to-peak gaps of one axis, in pixels.
         *
         * Averaging along [axis] collapses the rotated ridges into one profile. Ridges are dark,
         * so the pitch is the distance between profile minima, and a minimum only counts when it
         * stands clear of its neighbourhood by a fraction of the profile's own deviation.
         */
        private fun spacingAlong(
            plane: FloatPlane,
            axis: Int,
            minPeriod: Double,
            maxPeriod: Double,
        ): List<Double> {
            val profile = profileOf(plane, axis)
            if (profile.size < 8) return emptyList()
            var mean = 0.0
            for (value in profile) mean += value
            mean /= profile.size
            var variance = 0.0
            for (value in profile) variance += (value - mean) * (value - mean)
            val deviation = Math.sqrt(variance / profile.size)
            if (deviation < 1e-4) return emptyList()
            val minima = minima(profile, max(minPeriod.toInt(), 2), (deviation * 0.4).toFloat())
            if (minima.size < 3) return emptyList()
            val gaps = ArrayList<Double>(minima.size - 1)
            for (index in 1 until minima.size) {
                val gap = (minima[index] - minima[index - 1]).toDouble()
                if (gap >= minPeriod && gap <= maxPeriod) gaps += gap
            }
            return gaps
        }

        private fun profileOf(plane: FloatPlane, axis: Int): DoubleArray {
            if (axis == 1) {
                val profile = DoubleArray(plane.height)
                for (y in 0 until plane.height) {
                    var sum = 0.0
                    for (x in 0 until plane.width) sum += plane[x, y]
                    profile[y] = sum / plane.width
                }
                return profile
            }
            val profile = DoubleArray(plane.width)
            for (x in 0 until plane.width) {
                var sum = 0.0
                for (y in 0 until plane.height) sum += plane[x, y]
                profile[x] = sum / plane.height
            }
            return profile
        }

        /**
         * Prominence as scipy defines it: how far the minimum sits below the lower of the two
         * maxima found before the profile climbs back above the minimum's own value.
         *
         * A window of a few pixels around the minimum is not enough: a real pad produces small
         * wiggles every couple of pixels, and measuring against those accepts noise as a ridge.
         */
        private fun prominenceAt(profile: DoubleArray, index: Int): Double {
            val base = profile[index]
            var leftMax = base
            var cursor = index - 1
            // Walk out of the valley while the ground stays above the minimum; the deeper valley
            // that ends the walk is the key col, and the highest point before it is the flank.
            while (cursor >= 0 && profile[cursor] > base) {
                leftMax = max(leftMax, profile[cursor])
                cursor--
            }
            var rightMax = base
            cursor = index + 1
            while (cursor < profile.size && profile[cursor] > base) {
                rightMax = max(rightMax, profile[cursor])
                cursor++
            }
            return min(leftMax, rightMax) - base
        }

        /** Local minima, thinned to one per [distance] pixels, strongest first. */
        private fun minima(profile: DoubleArray, distance: Int, prominence: Float): List<Int> {
            val candidates = ArrayList<Int>()
            for (index in 1 until profile.size - 1) {
                val value = profile[index]
                if (value < profile[index - 1] && value <= profile[index + 1]) candidates += index
            }
            val strong = candidates.filter { prominenceAt(profile, it) >= prominence }
            val accepted = ArrayList<Int>()
            val taken = HashSet<Int>()
            for (index in strong.sortedBy { profile[it] }) {
                if ((index - distance + 1..index + distance - 1).any { taken.contains(it) }) continue
                taken += index
                accepted += index
            }
            return accepted.sorted()
        }
    }
}
