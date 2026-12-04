package com.fingerprintscan.core

import kotlin.math.ceil
import kotlin.math.cos
import kotlin.math.exp
import kotlin.math.sin

/**
 * One even-symmetric Gabor kernel tuned to a ridge pitch and a flow direction.
 *
 * [Gabor.kernel] takes the *flow* direction, the direction a ridge runs in, because that is what
 * [RidgeField.dominantOrientation] reports and what the rest of the pipeline compares against.
 * The prototype's docstring claimed the same thing while its maths used the gradient angle; the
 * two agreed only because the ridge map depends on the response alone (PITFALLS P-21).
 */
class GaborKernel(val size: Int, val values: FloatArray) {
    init {
        require(size > 0 && size % 2 == 1) { "a Gabor kernel must have an odd size, got $size" }
        require(values.size == size * size) { "expected ${size * size} taps, got ${values.size}" }
    }

    val radius: Int get() = size / 2
}

/**
 * Ridge enhancement by a bank of Gabor filters, ported from `proto/gabor.py`.
 *
 * The bank exists because a ridge is a wave: a filter tuned to the local pitch and direction
 * answers strongly on ridge, weakly on shading, creases and JPEG blocks.
 */
object Gabor {

    fun kernel(wavelength: Double, angleDeg: Double, size: Int? = null): GaborKernel {
        require(wavelength > 1.0) { "a wavelength of $wavelength px cannot describe a ridge" }
        val taps = size ?: (ceil(4.0 * wavelength).toInt() or 1)
        val half = taps / 2
        // The wave varies across the ridges, so the kernel's own axis is the flow minus a quarter
        // turn; being explicit here is what keeps the reported angle a flow direction.
        val theta = Math.toRadians(angleDeg - 90.0)
        val cosTheta = cos(theta)
        val sinTheta = sin(theta)
        val sigmaAcross = 0.55 * wavelength
        val sigmaAlong = 0.90 * wavelength

        val values = FloatArray(taps * taps)
        var mean = 0.0
        for (j in 0 until taps) {
            for (i in 0 until taps) {
                val x = (i - half).toDouble()
                val y = (j - half).toDouble()
                val across = x * cosTheta + y * sinTheta
                val along = -x * sinTheta + y * cosTheta
                val envelope = exp(
                    -(across * across) / (2.0 * sigmaAcross * sigmaAcross) -
                        (along * along) / (2.0 * sigmaAlong * sigmaAlong),
                )
                val wave = cos(2.0 * Math.PI * across / wavelength)
                values[j * taps + i] = (envelope * wave).toFloat()
                mean += envelope * wave
            }
        }
        // A zero-mean kernel ignores the average brightness and answers only to structure.
        mean /= (taps * taps).toDouble()
        for (i in values.indices) values[i] = (values[i] - mean).toFloat()
        return GaborKernel(taps, values)
    }

    /** One kernel applied to the whole plane, border clamped. */
    fun filter(plane: FloatPlane, kernel: GaborKernel): FloatPlane {
        val out = FloatArray(plane.size)
        val radius = kernel.radius
        val width = plane.width
        for (y in 0 until plane.height) {
            for (x in 0 until width) {
                var sum = 0.0f
                var k = 0
                for (dy in -radius..radius) {
                    val yy = (y + dy).coerceIn(0, plane.height - 1)
                    val rowBase = yy * width
                    for (dx in -radius..radius) {
                        val xx = (x + dx).coerceIn(0, width - 1)
                        sum += kernel.values[k++] * plane.values[rowBase + xx]
                    }
                }
                out[y * width + x] = sum
            }
        }
        return FloatPlane(plane.width, plane.height, out)
    }

    /** Strongest ridge response per pixel, and the direction that produced it. */
    class BankResponse(val response: FloatPlane, val angleDeg: FloatPlane)

    fun applyBank(plane: FloatPlane, wavelength: Double, orientations: Int = 8): BankResponse {
        require(orientations > 0) { "the bank needs at least one orientation" }
        val mean = plane.values.sumOf { it.toDouble() } / plane.size
        val centred = FloatPlane.of(plane.width, plane.height) { x, y -> plane[x, y] - mean.toFloat() }

        var best: FloatArray? = null
        var angleMap: FloatArray? = null
        val step = 180.0 / orientations
        for (index in 0 until orientations) {
            val angle = index * step
            val response = filter(centred, kernel(wavelength, angle))
            val currentBest = best
            if (currentBest == null) {
                best = response.values.copyOf()
                angleMap = FloatArray(plane.size) { angle.toFloat() }
                continue
            }
            for (i in 0 until plane.size) {
                if (Math.abs(response.values[i]) > Math.abs(currentBest[i])) {
                    currentBest[i] = response.values[i]
                    angleMap!![i] = angle.toFloat()
                }
            }
        }
        return BankResponse(
            FloatPlane(plane.width, plane.height, best ?: FloatArray(plane.size)),
            FloatPlane(plane.width, plane.height, angleMap ?: FloatArray(plane.size)),
        )
    }
}
