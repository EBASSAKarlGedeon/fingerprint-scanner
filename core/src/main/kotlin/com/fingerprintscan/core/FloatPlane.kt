package com.fingerprintscan.core

import kotlin.math.ceil
import kotlin.math.cos
import kotlin.math.exp
import kotlin.math.sin
import kotlin.math.sqrt

/** A single-channel float plane: the working type for every ridge computation. */
class FloatPlane(
    val width: Int,
    val height: Int,
    val values: FloatArray,
) {
    init {
        require(width > 0 && height > 0) { "a plane must be at least 1 x 1, got $width x $height" }
        require(values.size == width * height) {
            "expected ${width * height} samples for $width x $height, got ${values.size}"
        }
    }

    val size: Int get() = values.size

    operator fun get(x: Int, y: Int): Float = values[y * width + x]

    operator fun set(x: Int, y: Int, value: Float) {
        values[y * width + x] = value
    }

    /** Border-clamped read: the filters below never treat an edge as a special case. */
    fun clamped(x: Int, y: Int): Float =
        values[y.coerceIn(0, height - 1) * width + x.coerceIn(0, width - 1)]

    fun blurred(sigma: Double): FloatPlane = Filters.gaussianBlur(this, sigma)

    companion object {
        fun of(width: Int, height: Int, init: (x: Int, y: Int) -> Float): FloatPlane {
            val values = FloatArray(width * height)
            for (y in 0 until height) {
                for (x in 0 until width) {
                    values[y * width + x] = init(x, y)
                }
            }
            return FloatPlane(width, height, values)
        }

        fun filled(width: Int, height: Int, value: Float): FloatPlane =
            FloatPlane(width, height, FloatArray(width * height) { value })
    }
}

/** Separable filters used by the ridge maths. */
object Filters {

    /** Separable Gaussian with radius ceil(3 sigma), border clamped. */
    fun gaussianBlur(plane: FloatPlane, sigma: Double): FloatPlane {
        if (sigma <= 0.0) return plane
        val radius = ceil(3.0 * sigma).toInt().coerceAtLeast(1)
        val kernel = FloatArray(2 * radius + 1)
        var total = 0.0
        for (i in -radius..radius) {
            val weight = exp(-(i * i) / (2.0 * sigma * sigma))
            kernel[i + radius] = weight.toFloat()
            total += weight
        }
        for (i in kernel.indices) kernel[i] = (kernel[i] / total).toFloat()

        // The interior is nine tenths of the pixels and needs no border check at all; clamping
        // every tap through `clamped` made the blur the most expensive step of the tensor.
        val width = plane.width
        val height = plane.height
        val horizontal = FloatArray(plane.size)
        for (y in 0 until height) {
            val row = y * width
            for (x in 0 until width) {
                var sum = 0.0f
                if (x >= radius && x < width - radius) {
                    for (i in -radius..radius) sum += kernel[i + radius] * plane.values[row + x + i]
                } else {
                    for (i in -radius..radius) sum += kernel[i + radius] * plane.clamped(x + i, y)
                }
                horizontal[row + x] = sum
            }
        }
        val out = FloatArray(plane.size)
        for (y in 0 until height) {
            for (x in 0 until width) {
                var sum = 0.0f
                if (y >= radius && y < height - radius) {
                    var index = (y - radius) * width + x
                    for (i in -radius..radius) {
                        sum += kernel[i + radius] * horizontal[index]
                        index += width
                    }
                } else {
                    for (i in -radius..radius) {
                        val yy = (y + i).coerceIn(0, height - 1)
                        sum += kernel[i + radius] * horizontal[yy * width + x]
                    }
                }
                out[y * width + x] = sum
            }
        }
        return FloatPlane(width, height, out)
    }

    /** Sobel 3 x 3 gradients, positive x to the right and positive y downwards. */
    fun sobel(plane: FloatPlane): Pair<FloatPlane, FloatPlane> {
        val gx = FloatArray(plane.size)
        val gy = FloatArray(plane.size)
        for (y in 0 until plane.height) {
            for (x in 0 until plane.width) {
                val left = plane.clamped(x - 1, y - 1) + 2 * plane.clamped(x - 1, y) + plane.clamped(x - 1, y + 1)
                val right = plane.clamped(x + 1, y - 1) + 2 * plane.clamped(x + 1, y) + plane.clamped(x + 1, y + 1)
                val top = plane.clamped(x - 1, y - 1) + 2 * plane.clamped(x, y - 1) + plane.clamped(x + 1, y - 1)
                val bottom = plane.clamped(x - 1, y + 1) + 2 * plane.clamped(x, y + 1) + plane.clamped(x + 1, y + 1)
                gx[y * plane.width + x] = right - left
                gy[y * plane.width + x] = bottom - top
            }
        }
        return FloatPlane(plane.width, plane.height, gx) to FloatPlane(plane.width, plane.height, gy)
    }

    /** Cosine over one period, clipped to [0, 1]: the synthetic ridge pattern the tests use. */
    fun ridges(width: Int, height: Int, period: Double, angleDeg: Double, mid: Float = 0.5f, amplitude: Float = 0.35f): FloatPlane {
        val theta = Math.toRadians(angleDeg)
        val cos = cos(theta).toFloat()
        val sin = sin(theta).toFloat()
        return FloatPlane.of(width, height) { x, y ->
            val across = -sin * x + cos * y
            (mid + amplitude * cos(2.0 * Math.PI * across / period).toFloat())
        }
    }

    fun magnitude(gx: Float, gy: Float): Float = sqrt(gx * gx + gy * gy)
}