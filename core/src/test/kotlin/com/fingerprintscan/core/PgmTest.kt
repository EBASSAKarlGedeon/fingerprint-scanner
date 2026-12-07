package com.fingerprintscan.core

import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Test

class PgmTest {

    @Test
    fun `a written frame reads back exactly`() {
        val image = GrayImage.of(7, 5) { x, y -> (x * 31 + y * 17) % 256 }
        val back = Pgm.read(Pgm.write(image))
        assertEquals(7, back.width)
        assertEquals(5, back.height)
        for (y in 0 until 5) for (x in 0 until 7) assertEquals(image.grey(x, y), back.grey(x, y))
    }

    @Test
    fun `comments in the header are skipped`() {
        val header = "P5\n# kept by the bench\n3 2\n255\n".toByteArray(Charsets.US_ASCII)
        val image = Pgm.read(header + byteArrayOf(1, 2, 3, 4, 5, 6))
        assertEquals(3, image.width)
        assertEquals(6, image.grey(2, 1))
    }
}
