package com.fingerprintscan.core

import kotlin.math.hypot

/**
 * Turns hand landmarks into a seed for [AutoRoi.findNear] (D-030, D-034).
 *
 * The pad centre sits back along the finger from the fingertip, at a fraction of the distal
 * phalanx (tip to the joint behind it). A fraction needs no metric scale, so it survives any
 * distance from the phone. The fraction is calibrated on hand-annotated frames and must never be
 * guessed here (D-030), so there is deliberately no default.
 */
object HandSeed {

    data class Point(val x: Double, val y: Double)

    /**
     * Returns the pad centre in still-image pixels.
     *
     * @param tip the fingertip landmark, in still-image pixels
     * @param base the joint behind the tip on the same finger, in still-image pixels; its distance
     *   from [tip] is the phalanx length that [fraction] scales
     * @param fraction how far the pad centre sits from the tip toward [base], in 0..1
     * @throws IllegalArgumentException when [tip] and [base] coincide or [fraction] is outside 0..1
     */
    fun padCentre(tip: Point, base: Point, fraction: Double, imageWidth: Int, imageHeight: Int): Point {
        require(fraction in 0.0..1.0) { "fraction must lie in 0..1, was $fraction" }
        val dx = base.x - tip.x
        val dy = base.y - tip.y
        val length = hypot(dx, dy)
        require(length > 0.0) { "tip and base must differ to define the phalanx" }
        val x = tip.x + dx * fraction
        val y = tip.y + dy * fraction
        return Point(
            x.coerceIn(0.0, (imageWidth - 1).toDouble()),
            y.coerceIn(0.0, (imageHeight - 1).toDouble()),
        )
    }
}
