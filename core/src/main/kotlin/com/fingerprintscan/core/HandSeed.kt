package com.fingerprintscan.core

import kotlin.math.hypot

/**
 * Turns hand landmarks into a seed for [AutoRoi.findNear] (D-030).
 *
 * The pad centre sits back along the finger from the fingertip. The distance is supplied by the
 * caller: it is calibrated on accepted captures and must never be guessed here (D-030), so there is
 * deliberately no default.
 */
object HandSeed {

    data class Point(val x: Double, val y: Double)

    /**
     * Returns the pad centre in still-image pixels.
     *
     * @param tip the fingertip landmark, in still-image pixels
     * @param base a landmark further back on the same finger (e.g. the joint behind the tip), in
     *   still-image pixels; only its direction from [tip] is used
     * @param backOffsetPx distance from the tip to the pad centre, along the finger, in still pixels
     * @throws IllegalArgumentException when [tip] and [base] coincide or the offset is negative
     */
    fun padCentre(tip: Point, base: Point, backOffsetPx: Double, imageWidth: Int, imageHeight: Int): Point {
        require(backOffsetPx >= 0.0) { "backOffsetPx must be non-negative" }
        val dx = base.x - tip.x
        val dy = base.y - tip.y
        val length = hypot(dx, dy)
        require(length > 0.0) { "tip and base must differ to define the finger axis" }
        val x = tip.x + dx / length * backOffsetPx
        val y = tip.y + dy / length * backOffsetPx
        return Point(
            x.coerceIn(0.0, (imageWidth - 1).toDouble()),
            y.coerceIn(0.0, (imageHeight - 1).toDouble()),
        )
    }
}
