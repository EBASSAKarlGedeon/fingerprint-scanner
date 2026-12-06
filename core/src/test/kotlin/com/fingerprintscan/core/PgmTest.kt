package com.fingerprintscan.core

import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Test

class PgmTest {

    @Test
    fun `a pgm carries its size in the header and one byte per pixel`() {
        val image = GrayImage.of(3, 2) { x, y -> x * 10 + y }
        val bytes = Pgm.write(image)
        val text = String(bytes, 0, 11, Charsets.US_ASCII)
        assertEquals("P5\n3 2\n255\n", text)
        assertEquals(11 + 6, bytes.size)
        assertEquals(11.toByte(), bytes[11 + 4])
    }
}
