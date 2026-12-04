package com.fingerprintscan.core

/**
 * A single-channel, 8-bit image. Row-major, one byte per pixel, [0, 255] held in a [Byte].
 *
 * The type exists so that every number the gate trusts is computed on a plane whose size is
 * checked once, at construction, instead of at every index.
 */
class GrayImage(
    val width: Int,
    val height: Int,
    private val pixels: ByteArray,
) {
    init {
        require(width > 0 && height > 0) { "an image must be at least 1 x 1, got $width x $height" }
        require(pixels.size == width * height) {
            "expected ${width * height} bytes for $width x $height, got ${pixels.size}"
        }
    }

    val pixelCount: Int get() = width * height

    /** Greyscale value in [0, 255]. */
    fun grey(x: Int, y: Int): Int = pixels[y * width + x].toInt() and 0xFF

    /** Same value, clamped to the image border, so the filters never need a border rule. */
    fun greyClamped(x: Int, y: Int): Int =
        grey(x.coerceIn(0, width - 1), y.coerceIn(0, height - 1))

    /** The whole plane on the [0, 1] scale, which is what the ridge maths works in. */
    fun toUnit(): FloatArray = FloatArray(pixelCount) { (pixels[it].toInt() and 0xFF) / 255.0f }

    companion object {
        fun of(width: Int, height: Int, init: (x: Int, y: Int) -> Int): GrayImage {
            val pixels = ByteArray(width * height)
            for (y in 0 until height) {
                for (x in 0 until width) {
                    pixels[y * width + x] = init(x, y).coerceIn(0, 255).toByte()
                }
            }
            return GrayImage(width, height, pixels)
        }
    }
}
