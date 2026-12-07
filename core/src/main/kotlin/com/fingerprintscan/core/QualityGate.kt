package com.fingerprintscan.core

/**
 * The thresholds the gate decides on.
 *
 * Every value here traces to a measurement, never to a guess (D-014): [MEASURED] comes from the
 * thirteen real samples of phase 2, [ARCHITECTURE] is kept only so a reader can see what it
 * replaced and why the old numbers were wrong.
 */
data class GateThresholds(
    val laplacianVariance: Double = 120.0,
    val tenengrad: Double = 25.0,
    val opticalContrast: Double = 0.35,
    val localContrast: Double = 18.0,
    val minPeriodPx: Double = 8.0,
    val maxPeriodPx: Double = 14.0,
    val maxPeriodSpread: Double = 0.30,
    val minCoherence: Double = 0.0,
) {
    companion object {
        /** Architecture 5, phase 1: guessed, and it rejected every readable frame. */
        val ARCHITECTURE = GateThresholds()

        /**
         * Phase 2, measured on raw patches: kept for the record, and for the four numbers the
         * paper trail quotes. It is what [MEASURED] was before D-032 moved the gate onto the
         * equalised scale.
         */
        val RAW_CALIBRATION = GateThresholds(
            tenengrad = 15.0,
            opticalContrast = 0.15,
            localContrast = 6.0,
            minCoherence = 0.30,
        )

        /**
         * The floors the app decides with (D-032), on the equalised patch D-031 measures on.
         *
         * Measured on 19 real captures and on each of them defocused at sigma 4 and sigma 6: the
         * Laplacian variance separates the two populations cleanly (63.6 against 193) and carries
         * the sharpness verdict; Tenengrad sits just under the weakest readable frame; local
         * contrast no longer tells defocus apart on this scale and only refuses a flat patch. The
         * optical contrast stays on the raw patch, where light is.
         */
        val MEASURED = GateThresholds(
            laplacianVariance = 110.0,
            tenengrad = 13.0,
            opticalContrast = 0.15,
            localContrast = 2.5,
            minCoherence = 0.30,
        )
    }
}

/** The gate's answer. [reasons] is empty exactly when [passed] is true. */
data class GateVerdict(
    val passed: Boolean,
    val reasons: List<String>,
    val quality: ImageQuality,
)

/**
 * The gate: one written reason per failed check, in the same order and with the same wording as
 * `proto/gate.py`, so the prototype and the app can be compared reason by reason.
 */
object QualityGate {

    /**
     * [coherence] is the median coherence of the ridge field (D-018). It is optional because a
     * caller that has not computed a ridge field yet must not be told the frame has none.
     */
    fun evaluate(
        quality: ImageQuality,
        pitch: RidgePitch?,
        thresholds: GateThresholds = GateThresholds.MEASURED,
        coherence: Double? = null,
    ): GateVerdict {
        val reasons = mutableListOf<String>()

        if (quality.laplacianVariance < thresholds.laplacianVariance) {
            reasons += "blur: laplacian variance below " + thresholds.laplacianVariance
        }
        if (quality.tenengrad < thresholds.tenengrad) {
            reasons += "blur: tenengrad below " + thresholds.tenengrad
        }
        if (quality.opticalContrast < thresholds.opticalContrast) {
            reasons += "exposure: optical contrast below " + thresholds.opticalContrast
        }
        if (quality.localContrast < thresholds.localContrast) {
            reasons += "exposure: local contrast below " + thresholds.localContrast
        }

        val period = pitch?.periodPx ?: 0.0
        if (period <= 0.0) {
            reasons += "ridges: no periodic structure found"
        } else if (period < thresholds.minPeriodPx || period > thresholds.maxPeriodPx) {
            reasons += "scale: ridge pitch " + period + " px outside " +
                thresholds.minPeriodPx + ".." + thresholds.maxPeriodPx + " px"
        }
        val spread = pitch?.spread ?: 1.0
        if (spread > thresholds.maxPeriodSpread) {
            reasons += "regularity: ridge pitch varies too much across the frame"
        }
        if (thresholds.minCoherence > 0.0 && coherence != null && coherence < thresholds.minCoherence) {
            reasons += "structure: ridge coherence below " + thresholds.minCoherence
        }

        return GateVerdict(passed = reasons.isEmpty(), reasons = reasons, quality = quality)
    }
}