package com.fingerprintscan.core

import org.junit.jupiter.api.Test
import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Assertions.assertTrue
import java.io.ByteArrayInputStream
import java.util.zip.InflaterInputStream

class OneBitPngTest {

    private fun u32(bytes: ByteArray, offset: Int): Int =
        ((bytes[offset].toInt() and 0xFF) shl 24) or
            ((bytes[offset + 1].toInt() and 0xFF) shl 16) or
            ((bytes[offset + 2].toInt() and 0xFF) shl 8) or
            (bytes[offset + 3].toInt() and 0xFF)

    @Test
    fun `the file starts with the PNG signature and a 1-bit greyscale header`() {
        val width = 384
        val height = 512
        val png = OneBitPng.encode(width, height, BooleanArray(width * height) { it % 3 == 0 })

        val expected = byteArrayOf(0x89.toByte(), 0x50, 0x4E, 0x47, 0x0D, 0x0A, 0x1A, 0x0A)
        assertTrue(png.copyOfRange(0, 8).contentEquals(expected)) { "PNG signature" }

        assertEquals(13, u32(png, 8)) { "IHDR length" }
        assertEquals("IHDR", String(png, 12, 4, Charsets.US_ASCII))
        assertEquals(width, u32(png, 16))
        assertEquals(height, u32(png, 20))
        assertEquals(1, png[24].toInt()) { "bit depth must be 1, not 8" }
        assertEquals(0, png[25].toInt()) { "colour type must be greyscale" }
    }

    @Test
    fun `the image data inflates back to filtered rows of packed bits`() {
        val width = 13 // deliberately not a multiple of 8: the last byte of each row is padded
        val height = 4
        val ink = BooleanArray(width * height) { it % 2 == 0 }
        val png = OneBitPng.encode(width, height, ink)

        // find IDAT: 8 signature + 25 IHDR chunk, then walk chunks
        var offset = 8
        var idat = ByteArray(0)
        while (offset < png.size) {
            val length = u32(png, offset)
            val type = String(png, offset + 4, 4, Charsets.US_ASCII)
            if (type == "IDAT") idat = png.copyOfRange(offset + 8, offset + 8 + length)
            offset += 12 + length
        }
        val raw = InflaterInputStream(ByteArrayInputStream(idat)).readBytes()

        val rowBytes = (width + 7) / 8
        assertEquals((rowBytes + 1) * height, raw.size)

        // Unpack every row back into flags: a round trip proves the bit order and the padding.
        for (y in 0 until height) {
            val rowStart = y * (rowBytes + 1)
            assertEquals(0, raw[rowStart].toInt()) { "row $y must use filter type 0" }
            for (x in 0 until width) {
                val byte = raw[rowStart + 1 + x / 8].toInt() and 0xFF
                val isWhite = byte and (0x80 ushr (x % 8)) != 0
                assertEquals(!ink[y * width + x], isWhite) { "pixel ($x, $y)" }
            }
            // padding bits beyond the last pixel stay clear
            if (width % 8 != 0) {
                val last = raw[rowStart + rowBytes].toInt() and 0xFF
                val paddingMask = (1 shl (8 - width % 8)) - 1
                assertEquals(0, last and paddingMask) { "row $y padding" }
            }
        }
    }

    @Test
    fun `an independent decoder reads the pixels back`() {
        val width = 33
        val height = 7
        val ink = BooleanArray(width * height) { (it / width) % 2 == 0 && it % width > 3 }
        val png = OneBitPng.encode(width, height, ink)

        val image = javax.imageio.ImageIO.read(java.io.ByteArrayInputStream(png))
        assertEquals(width, image.width)
        assertEquals(height, image.height)
        for (y in 0 until height) {
            for (x in 0 until width) {
                val grey = image.getRGB(x, y) and 0xFF
                // ImageIO promotes 1-bit grey to 8-bit: ridge 0, paper 255.
                assertEquals(if (ink[y * width + x]) 0 else 255, grey) { "pixel ($x, $y)" }
            }
        }
    }

    @Test
    fun `a mismatched flag count is refused`() {
        val failure = runCatching { OneBitPng.encode(10, 10, BooleanArray(50)) }.exceptionOrNull()
        assertTrue(failure is IllegalArgumentException)
    }
}
