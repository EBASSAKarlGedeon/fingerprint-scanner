package com.fingerprintscan.core

import java.io.ByteArrayOutputStream
import java.util.zip.CRC32
import java.util.zip.Deflater

/**
 * A minimal PNG writer for the one format the product promises: 1-bit greyscale, black ridges
 * on white.
 *
 * `javax.imageio` cannot write a 1-bit PNG from Java (it silently promotes to 8-bit), and the
 * output contract of Architecture 7 says the file is 1-bit. The PNG container is small enough to
 * write by hand, and doing so keeps the dependency list at zero.
 */
object OneBitPng {

    private val SIGNATURE = byteArrayOf(
        0x89.toByte(), 0x50, 0x4E, 0x47, 0x0D, 0x0A, 0x1A, 0x0A,
    )

    /**
     * Encode a ridge map. [ink] holds one flag per pixel, row-major; true means a ridge and is
     * written as black, false as white, which is the polarity the prototype uses.
     */
    fun encode(width: Int, height: Int, ink: BooleanArray): ByteArray {
        require(width > 0 && height > 0) { "a PNG must be at least 1 x 1, got $width x $height" }
        require(ink.size == width * height) {
            "expected ${width * height} flags for $width x $height, got ${ink.size}"
        }

        val rowBytes = (width + 7) / 8
        val raw = ByteArray((rowBytes + 1) * height)
        var cursor = 0
        for (y in 0 until height) {
            raw[cursor++] = 0 // filter type 0: none, the only one this writer emits
            val rowStart = cursor
            for (x in 0 until width) {
                if (!ink[y * width + x]) {
                    val index = rowStart + x / 8
                    raw[index] = (raw[index].toInt() or (0x80 ushr (x % 8))).toByte()
                }
            }
            cursor += rowBytes
        }

        val out = ByteArrayOutputStream(1024)
        out.write(SIGNATURE)
        writeChunk(out, "IHDR", header(width, height))
        writeChunk(out, "IDAT", deflate(raw))
        writeChunk(out, "IEND", ByteArray(0))
        return out.toByteArray()
    }

    /** True where the map is a ridge, so callers never have to know the polarity convention. */
    fun inkFrom(map: GrayImage, isRidge: (Int) -> Boolean): BooleanArray =
        BooleanArray(map.pixelCount) { isRidge(it) }

    private fun header(width: Int, height: Int): ByteArray = ByteArray(13).also { bytes ->
        putInt(bytes, 0, width)
        putInt(bytes, 4, height)
        bytes[8] = 1 // bit depth: one bit per pixel
        bytes[9] = 0 // colour type: greyscale
        bytes[10] = 0 // compression: deflate, the only one PNG defines
        bytes[11] = 0 // filter method: adaptive, the only one PNG defines
        bytes[12] = 0 // interlace: none
    }

    private fun putInt(bytes: ByteArray, offset: Int, value: Int) {
        bytes[offset] = (value ushr 24).toByte()
        bytes[offset + 1] = (value ushr 16).toByte()
        bytes[offset + 2] = (value ushr 8).toByte()
        bytes[offset + 3] = value.toByte()
    }

    private fun deflate(raw: ByteArray): ByteArray {
        // nowrap = false: PNG's IDAT is a zlib stream, not a raw deflate stream.
        val deflater = Deflater(Deflater.DEFAULT_COMPRESSION, false)
        try {
            deflater.setInput(raw)
            deflater.finish()
            val out = ByteArrayOutputStream(raw.size / 4 + 64)
            val buffer = ByteArray(16 * 1024)
            while (!deflater.finished()) {
                val written = deflater.deflate(buffer)
                out.write(buffer, 0, written)
            }
            return out.toByteArray()
        } finally {
            deflater.end()
        }
    }

    private fun writeChunk(out: ByteArrayOutputStream, type: String, data: ByteArray) {
        val length = ByteArray(4)
        putInt(length, 0, data.size)
        out.write(length)
        val typeBytes = type.toByteArray(Charsets.US_ASCII)
        out.write(typeBytes)
        out.write(data)
        val crc = CRC32()
        crc.update(typeBytes)
        crc.update(data)
        val crcBytes = ByteArray(4)
        putInt(crcBytes, 0, crc.value.toInt())
        out.write(crcBytes)
    }
}
