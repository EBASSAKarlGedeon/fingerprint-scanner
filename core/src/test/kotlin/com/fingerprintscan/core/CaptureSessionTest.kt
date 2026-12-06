package com.fingerprintscan.core

import org.junit.jupiter.api.Assertions.assertEquals
import org.junit.jupiter.api.Assertions.assertFalse
import org.junit.jupiter.api.Assertions.assertNull
import org.junit.jupiter.api.Assertions.assertTrue
import org.junit.jupiter.api.Test
import org.junit.jupiter.api.assertThrows

class CaptureSessionTest {

    @Test
    fun `a session starts on the first requested finger`() {
        val session = CaptureSession(Finger.ofHand(left = false))
        assertEquals(Finger.RIGHT_THUMB, session.current)
        assertEquals(5, session.remaining.size)
    }

    @Test
    fun `accepting advances finger by finger and completes only after the last one`() {
        val session = CaptureSession(Finger.ofHand(left = false))
        val order = Finger.ofHand(left = false)
        order.dropLast(1).forEachIndexed { index, finger ->
            session.accept(finger, "hash-$index", 1000)
            assertFalse(session.isComplete) { "the session completed after ${index + 1} of 5 fingers" }
            assertEquals(order[index + 1], session.current)
        }
        session.accept(Finger.RIGHT_LITTLE, "hash-last", 900)
        assertTrue(session.isComplete)
        assertNull(session.current)
        assertEquals(5, session.accepted.size)
    }

    @Test
    fun `a rejection does not advance the finger and records nothing`() {
        val session = CaptureSession(Finger.ofHand(left = true))
        session.reject("blur: tenengrad below 15.0")
        assertEquals(Finger.LEFT_THUMB, session.current)
        assertTrue(session.accepted.isEmpty())
        assertEquals(1, session.rejectionCount)
        assertEquals("blur: tenengrad below 15.0", session.lastRejectionReason)
    }

    @Test
    fun `a capture for another finger is refused`() {
        val session = CaptureSession(Finger.ofHand(left = false))
        val failure = assertThrows<IllegalStateException> {
            session.accept(Finger.RIGHT_INDEX, "hash", 1000)
        }
        assertTrue(failure.message!!.contains("right thumb"))
        assertTrue(session.accepted.isEmpty())
    }

    @Test
    fun `a completed session refuses any further capture`() {
        val session = CaptureSession(listOf(Finger.LEFT_THUMB))
        session.accept(Finger.LEFT_THUMB, "hash", 1000)
        assertThrows<IllegalStateException> { session.accept(Finger.LEFT_THUMB, "hash", 1000) }
    }

    @Test
    fun `a left-hand session only ever asks for left fingers`() {
        val session = CaptureSession(Finger.ofHand(left = true))
        assertEquals(Finger.LEFT_THUMB, session.current)
        assertTrue(session.remaining.all { it.label.startsWith("left") })
        assertEquals(5, session.remaining.size)
    }

    @Test
    fun `one finger does not wait for the others`() {
        val session = CaptureSession(listOf(Finger.LEFT_INDEX))
        session.accept(Finger.LEFT_INDEX, "hash", 1000)
        assertTrue(session.isComplete)
        assertEquals(1, session.accepted.size)
    }
}
