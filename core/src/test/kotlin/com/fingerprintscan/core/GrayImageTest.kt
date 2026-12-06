package com.fingerprintscan.core

import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Test

class GrayImageTest {

    private fun sample(): GrayImage = GrayImage.of(2, 3) { x, y -> y * 2 + x + 1 }

    @Test
    fun `a quarter turn clockwise moves the top-left corner to the top-right`() {
        val turned = sample().rotated(90)
        assertEquals(3, turned.width)
        assertEquals(2, turned.height)
        assertEquals(5, turned.grey(0, 0))
        assertEquals(1, turned.grey(2, 0))
        assertEquals(6, turned.grey(0, 1))
    }

    @Test
    fun `four quarter turns come back to the start`() {
        val turned = sample().rotated(90).rotated(90).rotated(90).rotated(90)
        assertEquals(2, turned.width)
        assertEquals(3, turned.height)
        assertEquals(1, turned.grey(0, 0))
        assertEquals(6, turned.grey(1, 2))
    }

    @Test
    fun `a full turn is the identity and a bad angle is refused`() {
        val same = sample().rotated(0)
        assertEquals(1, same.grey(0, 0))
        assertEquals(6, same.grey(1, 2))
        org.junit.jupiter.api.assertThrows<IllegalArgumentException> { sample().rotated(45) }
    }
}
