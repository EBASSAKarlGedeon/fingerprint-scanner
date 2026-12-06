package com.fingerprintscan.core

import java.security.MessageDigest

/**
 * The JSON sidecar of Architecture 7: exactly the documented keys, no more.
 *
 * Written by hand rather than by a JSON library because the document is a fixed schema: adding a
 * dependency to print eight fields would be a liability (CLAUDE.md rule 9).
 */
object Sidecar {

    fun sha256Hex(bytes: ByteArray): String {
        val digest = MessageDigest.getInstance("SHA-256").digest(bytes)
        return digest.joinToString("") { "%02x".format(it) }
    }

    fun json(
        finger: String,
        width: Int,
        height: Int,
        quality: ImageQuality,
        periodPx: Double,
        orientationDeg: Double?,
        skeletonLengthPx: Int,
        capturedAt: String,
        sha256: String,
        appVersion: String,
        motionPx: Double? = null,
    ): String {
        val motion = motionPx?.let { rounded(it, 2) } ?: "null"
        return buildString {
            appendLine("{")
            appendLine("  \"schema\": 1,")
            appendLine("  \"finger\": \"" + escape(finger) + "\",")
            appendLine("  \"capturedAt\": \"" + escape(capturedAt) + "\",")
            appendLine("  \"size\": {\"width\": " + width + ", \"height\": " + height + "},")
            appendLine("  \"quality\": {")
            appendLine("    \"lapVar\": " + rounded(quality.laplacianVariance, 2) + ",")
            appendLine("    \"tenengrad\": " + rounded(quality.tenengrad, 2) + ",")
            appendLine("    \"ocl\": " + rounded(quality.opticalContrast, 3) + ",")
            appendLine("    \"contrast\": " + rounded(quality.localContrast, 2) + ",")
            appendLine("    \"motionPx\": " + motion)
            appendLine("  },")
            appendLine("  \"ridge\": {")
            appendLine("    \"periodPx\": " + rounded(periodPx, 2) + ",")
            appendLine("    \"orientationDeg\": " + (orientationDeg?.let { rounded(it, 1) } ?: "null") + ",")
            appendLine("    \"skeletonLengthPx\": " + skeletonLengthPx)
            appendLine("  },")
            appendLine("  \"sha256\": \"" + escape(sha256) + "\",")
            appendLine("  \"appVersion\": \"" + escape(appVersion) + "\"")
            append("}")
        }
    }

    private fun rounded(value: Double, decimals: Int): String {
        val factor = Math.pow(10.0, decimals.toDouble())
        val scaled = Math.round(value * factor) / factor
        return if (decimals <= 0) scaled.toLong().toString() else scaled.toString()
    }

    private fun escape(text: String): String =
        text.replace("\\", "\\\\").replace("\"", "\\\"")
}
