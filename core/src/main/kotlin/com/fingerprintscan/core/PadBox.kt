package com.fingerprintscan.core

import kotlin.math.hypot

/**
 * A square box around the pad, in the pixels of the frame that produced it (D-035).
 *
 * The centre is the anchor the time smoothing works on; [left] and [top] are placed only when the
 * centre and [side] are known, and are the clamped top-left corner of a square of [side] px, the
 * frame being [frameWidth] x [frameHeight].
 *
 * A box is sized from the finger, never from what the ridges look like: at 720 x 540 one ridge is
 * about 1.6 px (P-27), so the preview says *where* the pad is and nothing about its geometry.
 */
data class PadBox(
    val centreX: Double,
    val centreY: Double,
    val side: Double,
    val frameWidth: Int,
    val frameHeight: Int,
) {

    val left: Double get() = (centreX - side / 2.0).coerceIn(0.0, maxOf(0.0, frameWidth - side))

    val top: Double get() = (centreY - side / 2.0).coerceIn(0.0, maxOf(0.0, frameHeight - side))

    val centre: Point get() = Point(centreX, centreY)
}

/**
 * Turns the two landmarks of the chosen finger into the box the preview draws.
 *
 * This is guidance and only guidance: it answers "where is the pad", never "is the shot sharp".
 * The verdict stays with the quality gate on the full-resolution still.
 */
object PadBoxes {

    /**
     * Side of the box as a fraction of the distal phalanx (fingertip to the joint behind it).
     *
     * This is what makes the box follow the finger when the hand moves closer or further: the
     * landmark scale carries it. It is a bearing size, not a measurement of the pad.
     */
    const val SIDE_PER_PHALANX = 1.4

    /** The box never shrinks below this, so a small thumb in frame does not collapse the target. */
    private const val MIN_PHALANX = 24.0

    /** How much of a new observation the smoothed centre keeps, per frame (P-08). */
    const val SMOOTHING = 0.3

    /**
     * Builds the box around the pad centre, from the two landmarks of the chosen finger.
     *
     * @param tip the fingertip landmark, in frame pixels
     * @param base the joint behind the tip; its distance to [tip] is the phalanx the side scales with
     * @param fraction how far the pad centre sits from the tip toward [base], in 0..1 (D-030: this is
     *   calibrated on our own captures, never guessed, so it has no default here)
     * @param frameWidth width of the frame the landmarks were measured on
     * @param frameHeight height of the same frame
     * @return the box, or null when the two landmarks coincide and no scale exists
     */
    fun fromLandmarks(
        tip: Point,
        base: Point,
        fraction: Double,
        frameWidth: Int,
        frameHeight: Int,
    ): PadBox? {
        requireNonEmpty(frameWidth, frameHeight)
        val phalanx = hypot(base.x - tip.x, base.y - tip.y)
        if (phalanx <= 0.0) return null
        val centre = HandSeed.padCentre(
            HandSeed.Point(tip.x, tip.y),
            HandSeed.Point(base.x, base.y),
            fraction,
            frameWidth,
            frameHeight,
        )
        return PadBox(centre.x, centre.y, sideFor(phalanx), frameWidth, frameHeight)
    }

    /** The side a phalanx of [phalanx] px asks for, in frame px. */
    fun sideFor(phalanx: Double): Double = (phalanx * SIDE_PER_PHALANX).coerceAtLeast(MIN_PHALANX)

    /**
     * The previous box moved [weight] of the way towards [seen]; the side is smoothed the same way.
     *
     * Landmarks jitter by a few pixels per frame (P-08), and a box that jumps with them is read as
     * the app being unsure. A frame without a hand is not smoothed: it publishes null, per D-035.
     */
    fun smoothed(previous: PadBox, seen: PadBox, weight: Double = SMOOTHING): PadBox {
        require(weight in 0.0..1.0) { "weight must lie in 0..1, was $weight" }
        fun mix(a: Double, b: Double) = a + (b - a) * weight
        return PadBox(
            centreX = mix(previous.centreX, seen.centreX),
            centreY = mix(previous.centreY, seen.centreY),
            side = mix(previous.side, seen.side),
            frameWidth = seen.frameWidth,
            frameHeight = seen.frameHeight,
        )
    }

    private fun requireNonEmpty(width: Int, height: Int) {
        require(width > 0 && height > 0) { "a frame must be at least 1 x 1, got $width x $height" }
    }
}
