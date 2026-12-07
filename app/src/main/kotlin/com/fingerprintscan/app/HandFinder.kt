package com.fingerprintscan.app

import android.content.Context
import android.graphics.Bitmap
import com.google.mediapipe.framework.image.BitmapImageBuilder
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
     * Returns the fingertip and the joint behind it for [finger], in pixels of [bitmap], or null when
     * no hand is found. [bitmap] is read only; the caller keeps ownership.
     */
    fun locate(bitmap: Bitmap, finger: Finger): Pair<HandSeed.Point, HandSeed.Point>? {
        val result = landmarker.detect(BitmapImageBuilder(bitmap).build())
        val hand = result.landmarks().firstOrNull() ?: return null
        val (tipIndex, baseIndex) = LANDMARKS.getValue(finger)
        val tip = hand[tipIndex]
        val base = hand[baseIndex]
        return HandSeed.Point(tip.x().toDouble() * bitmap.width, tip.y().toDouble() * bitmap.height) to
            HandSeed.Point(base.x().toDouble() * bitmap.width, base.y().toDouble() * bitmap.height)
    }

    override fun close() = landmarker.close()

    private companion object {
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
