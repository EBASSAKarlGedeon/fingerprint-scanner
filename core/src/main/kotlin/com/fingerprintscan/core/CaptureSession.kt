package com.fingerprintscan.core

/**
 * The ten fingers a session can ask for, in the order the app guides them.
 *
 * The order matters: thumb first, then the fingers the hand exposes next, so the user never has to
 * re-orient the hand between two captures.
 */
enum class Finger(val label: String) {
    RIGHT_THUMB("right thumb"),
    RIGHT_INDEX("right index"),
    RIGHT_MIDDLE("right middle"),
    RIGHT_RING("right ring"),
    RIGHT_LITTLE("right little"),
    LEFT_THUMB("left thumb"),
    LEFT_INDEX("left index"),
    LEFT_MIDDLE("left middle"),
    LEFT_RING("left ring"),
    LEFT_LITTLE("left little"),
    ;

    companion object {
        fun ofHand(left: Boolean): List<Finger> =
            if (left) {
                listOf(LEFT_THUMB, LEFT_INDEX, LEFT_MIDDLE, LEFT_RING, LEFT_LITTLE)
            } else {
                listOf(RIGHT_THUMB, RIGHT_INDEX, RIGHT_MIDDLE, RIGHT_RING, RIGHT_LITTLE)
            }
    }
}

/** One finger whose capture passed the gate. A rejection never produces one of these. */
data class AcceptedCapture(val finger: Finger, val sha256: String, val skeletonLengthPx: Int)

/**
 * The finger-by-finger capture session, and the answer to the second defect of the brief.
 *
 * The first version of the app stopped as soon as it had found one print. This object makes that
 * impossible: it holds an ordered list of fingers, exposes exactly one `current` finger, refuses
 * a capture that does not belong to it, and only reports [isComplete] when every requested finger
 * has an accepted capture. A rejection is counted and remembered, never recorded.
 */
class CaptureSession(fingers: List<Finger>) {

    init {
        require(fingers.isNotEmpty()) { "a session needs at least one finger" }
        require(fingers.distinct().size == fingers.size) { "a finger is requested twice in one session" }
    }

    private val order = fingers.toList()
    private val acceptedList = mutableListOf<AcceptedCapture>()

    var rejectionCount: Int = 0
        private set
    var lastRejectionReason: String? = null
        private set

    /** The next finger to capture, or null when the session is complete. */
    val current: Finger? get() = if (acceptedList.size >= order.size) null else order[acceptedList.size]

    val isComplete: Boolean get() = acceptedList.size == order.size

    val accepted: List<AcceptedCapture> get() = acceptedList.toList()

    val remaining: List<Finger> get() = order.drop(acceptedList.size)

    /** Record an accepted capture for the current finger and advance to the next one. */
    fun accept(finger: Finger, sha256: String, skeletonLengthPx: Int): AcceptedCapture {
        val expected = current
            ?: throw IllegalStateException("the session is complete, every finger has a capture")
        check(finger == expected) { "the session is on ${expected.label}, not ${finger.label}" }
        require(sha256.isNotBlank()) { "an accepted capture needs the hash of its ridge map" }
        val capture = AcceptedCapture(finger, sha256, skeletonLengthPx)
        acceptedList += capture
        return capture
    }

    /**
     * Record a refused frame. The finger does not move and nothing enters the record: the user is
     * asked again, which is the very behaviour the first version lacked.
     */
    fun reject(reason: String) {
        rejectionCount++
        lastRejectionReason = reason
    }
}
