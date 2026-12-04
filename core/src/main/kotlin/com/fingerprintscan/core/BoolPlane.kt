package com.fingerprintscan.core

/** A single-channel boolean plane: what is a ridge and what is not. */
class BoolPlane(
    val width: Int,
    val height: Int,
    val values: BooleanArray = BooleanArray(width * height),
) {
    val size: Int get() = width * height

    operator fun get(x: Int, y: Int): Boolean = values[y * width + x]

    operator fun set(x: Int, y: Int, value: Boolean) {
        values[y * width + x] = value
    }

    /** Reads outside the plane are empty: a ridge never continues past the capture border. */
    fun at(x: Int, y: Int): Boolean =
        x in 0 until width && y in 0 until height && values[y * width + x]

    fun count(): Int = values.count { it }

    fun copy(): BoolPlane = BoolPlane(width, height, values.copyOf())
}
