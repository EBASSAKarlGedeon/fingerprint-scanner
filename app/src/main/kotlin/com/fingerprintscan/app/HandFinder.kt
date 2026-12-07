package com.fingerprintscan.app

import android.content.Context
import android.graphics.Bitmap
import com.google.mediapipe.framework.image.BitmapImageBuilder
import com.google.mediapipe.tasks.components.containers.NormalizedLandmark
import com.google.mediapipe.tasks.core.BaseOptions
import com.google.mediapipe.tasks.vision.core.RunningMode
import com.google.mediapipe.tasks.vision.handlandmarker.HandLandmarker
import com.fingerprintscan.core.Finger
import com.fingerprintscan.core.HandSeed

/**
 * Finds the tip of the chosen finger with MediaPipe hand landmarks (D-030).
 *
 * It answers "where is the finger", never "is the shot sharp": the verdict stays with the quality
 * gate on the full-resolution still. Its output is a seed for [com.fingerprintscan.core.AutoRoi.findNear].
 */
class HandFinder(context: Context) : AutoCloseable {

    private val landmarker: HandLandmarker = HandLandmarker.createFromOptions(
        context,
        HandLandmarker.HandLandmarkerOptions.builder()
            .setBaseOptions(BaseOptions.builder().setModelAssetPath(MODEL).build())
            .setRunningMode(RunningMode.IMAGE)
            .setNumHands(1)
            .build(),
    )

    /**
     * Returns the fingertip and the joint behind it for [finger], in pixels of a frame
     * [frameWidth] x [frameHeight], or null when no hand is found. [bitmap] is read only; the caller
     * keeps ownership.
     *
     * The frame is passed separately because the live path detects on a reduced copy (D-035): the
     * landmarks are normalised to 0..1 of the bitmap, so they carry over to every size, and only
     * the scale of the phalanx changes.
     */
    fun locate(
        bitmap: Bitmap,
        finger: Finger,
        frameWidth: Int = bitmap.width,
        frameHeight: Int = bitmap.height,
    ): Pair<HandSeed.Point, HandSeed.Point>? {
        val hand = detect(bitmap) ?: return null
        val (tipIndex, baseIndex) = LANDMARKS.getValue(finger)
        val tip = hand[tipIndex]
        val base = hand[baseIndex]
        return HandSeed.Point(tip.x().toDouble() * frameWidth, tip.y().toDouble() * frameHeight) to
            HandSeed.Point(base.x().toDouble() * frameWidth, base.y().toDouble() * frameHeight)
    }

    /**
     * The 21 landmarks of the first hand found, normalised to 0..1 of [bitmap], or null when no
     * hand is in the frame. [bitmap] must be ARGB: the interpreter does not read 565 bitmaps.
     */
    fun detect(bitmap: Bitmap): List<NormalizedLandmark>? =
        landmarker.detect(BitmapImageBuilder(bitmap).build()).landmarks().firstOrNull()

    override fun close() = landmarker.close()

    companion object {
        const val MODEL = "hand_landmarker.task"

        /** MediaPipe landmark indices: tip and the joint directly behind it, per finger. */
        val LANDMARKS: Map<Finger, Pair<Int, Int>> = mapOf(
            Finger.RIGHT_THUMB to (4 to 3),
            Finger.RIGHT_INDEX to (8 to 7),
            Finger.RIGHT_MIDDLE to (12 to 11),
            Finger.RIGHT_RING to (16 to 15),
            Finger.RIGHT_LITTLE to (20 to 19),
            Finger.LEFT_THUMB to (4 to 3),
            Finger.LEFT_INDEX to (8 to 7),
            Finger.LEFT_MIDDLE to (12 to 11),
            Finger.LEFT_RING to (16 to 15),
            Finger.LEFT_LITTLE to (20 to 19),
        )
    }
}
