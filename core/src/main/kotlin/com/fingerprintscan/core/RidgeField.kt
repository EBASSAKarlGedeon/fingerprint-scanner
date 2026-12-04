package com.fingerprintscan.core

/**
 * Ridge orientation from the structure tensor.
 *
 * The gradient is perpendicular to a ridge, so the ridge *flow* direction is the gradient angle
 * rotated by a quarter turn. Coherence says how much a pixel looks like part of a ridge: 0 for
 * isotropic noise, close to 1 for a clean pattern.
 */
class StructureTensor(
    val flowDeg: FloatPlane,
    val coherence: FloatPlane,
    val gradientX: FloatPlane,
    val gradientY: FloatPlane,
)

object RidgeField {

    fun structureTensor(plane: FloatPlane, sigma: Double = 3.0): StructureTensor {
        val (gx, gy) = Filters.sobel(plane)
        val jxx = FloatPlane.of(plane.width, plane.height) { x, y -> gx[x, y] * gx[x, y] }
            .blurred(sigma)
        val jyy = FloatPlane.of(plane.width, plane.height) { x, y -> gy[x, y] * gy[x, y] }
            .blurred(sigma)
        val jxy = FloatPlane.of(plane.width, plane.height) { x, y -> gx[x, y] * gy[x, y] }
            .blurred(sigma)

        val flow = FloatPlane.of(plane.width, plane.height) { x, y ->
            val a = jxx[x, y].toDouble()
            val b = jyy[x, y].toDouble()
            val c = jxy[x, y].toDouble()
            val gradient = 0.5 * Math.atan2(2.0 * c, a - b)
            val angle = gradient + Math.PI / 2.0
            (((Math.toDegrees(angle) + 180.0) % 180.0)).toFloat()
        }
        val coherence = FloatPlane.of(plane.width, plane.height) { x, y ->
            val a = jxx[x, y].toDouble()
            val b = jyy[x, y].toDouble()
            val c = jxy[x, y].toDouble()
            val numerator = Math.sqrt((a - b) * (a - b) + 4.0 * c * c)
            (numerator / (a + b + 1e-9)).toFloat().coerceIn(0.0f, 1.0f)
        }
        return StructureTensor(flow, coherence, gx, gy)
    }

    /**
     * Coherence-weighted circular mean of the flow field, in degrees over [0, 180).
     *
     * Returns null when no pixel reaches [minCoherence]: a frame with no ridges has no direction,
     * and inventing one would let the Gabor bank amplify noise.
     */
    fun dominantOrientation(
        flowDeg: FloatPlane,
        coherence: FloatPlane,
        minCoherence: Double = 0.3,
    ): Double? {
        var sumCos = 0.0
        var sumSin = 0.0
        var weightTotal = 0.0
        for (i in 0 until flowDeg.size) {
            val weight = coherence.values[i].toDouble()
            if (weight < minCoherence) continue
            val angle = Math.toRadians(flowDeg.values[i].toDouble() * 2.0)
            sumCos += weight * Math.cos(angle)
            sumSin += weight * Math.sin(angle)
            weightTotal += weight
        }
        if (weightTotal <= 0.0) return null
        if (Math.abs(sumCos) < 1e-12 && Math.abs(sumSin) < 1e-12) return null
        val mean = Math.toDegrees(Math.atan2(sumSin, sumCos)) / 2.0
        return ((mean % 180.0) + 180.0) % 180.0
    }

    fun dominantOrientation(plane: FloatPlane): Double? {
        val tensor = structureTensor(plane)
        return dominantOrientation(tensor.flowDeg, tensor.coherence)
    }
}
