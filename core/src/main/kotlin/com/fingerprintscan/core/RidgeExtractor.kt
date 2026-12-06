package com.fingerprintscan.core

/**
 * The ridge-extraction pipeline, stage by stage, mirroring `proto/pipeline.py` so the python
 * bench and the app can be compared stage by stage.
 *
 * Every stage is returned in [RidgeStages]: a caller that only needs the 1-bit map still gets the
 * enhanced patch, the orientation field, the response and the binary stage, which is what makes a
 * wrong output explainable instead of mysterious.
 */
class RidgeStages(
    val enhanced: FloatPlane,
    val flowDeg: FloatPlane,
    val coherence: FloatPlane,
    val period: RidgePitch,
    val wavelength: Double,
    val response: FloatPlane,
    val angleDeg: FloatPlane,
    val binary: BoolPlane,
    val skeleton: BoolPlane,
    val orientationDeg: Double?,
    val skeletonLengthPx: Int,
)

object RidgeExtractor {

    /**
     * Enhance, orient, filter, binarise, thin, prune.
     *
     * [periodPx] lets the caller pass the pitch the gate already measured on the raw frame: the
     * ridge map and its sidecar then cannot disagree about the scale.
     */
    fun extract(
        image: GrayImage,
        clip: Double = 2.0,
        orientations: Int = 8,
        periodPx: Double? = null,
        binarize: Boolean = true,
    ): RidgeStages {
        val enhancedImage = Clahe.apply(image, clip = clip)
        val enhanced = FloatPlane.of(image.width, image.height) { x, y ->
            enhancedImage.grey(x, y) / 255.0f
        }
        val tensor = RidgeField.structureTensor(enhanced)
        val period = if (periodPx != null && periodPx > 0.0) {
            RidgePitch(periodPx, 0.0)
        } else {
            RidgePitch.measure(enhanced)
        }
        val wavelength = if (period.periodPx > 0.0) period.periodPx else 11.0
        val bank = Gabor.applyBank(enhanced, wavelength, orientations)
        val cut = if (binarize) Binarize.adaptive(bank.response) else BoolPlane(image.width, image.height)
        val binary = Morphology.close(cut, size = 3)
        val skeleton = Thinning.pruneSpurs(Thinning.zhangSuen(binary), maxLength = 12)
        return RidgeStages(
            enhanced = enhanced,
            flowDeg = tensor.flowDeg,
            coherence = tensor.coherence,
            period = period,
            wavelength = wavelength,
            response = bank.response,
            angleDeg = bank.angleDeg,
            binary = binary,
            skeleton = skeleton,
            orientationDeg = RidgeField.dominantOrientation(tensor.flowDeg, tensor.coherence),
            skeletonLengthPx = Thinning.length(skeleton),
        )
    }
}
