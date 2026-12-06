package com.fingerprintscan.core

/**
 * A PGM (P5) writer, for one purpose: getting a frame off the phone so it can be measured by the
 * Python bench. PGM needs no encoder, no metadata and no dependency — five lines of header and the
 * bytes. It is a diagnostic artefact, never part of the output contract.
 */
object Pgm {

    fun write(image: GrayImage): ByteArray {
        val header = "P5\n${image.width} ${image.height}\n255\n".toByteArray(Charsets.US_ASCII)
        val body = ByteArray(image.width * image.height)
        var index = 0
        for (y in 0 until image.height) {
            for (x in 0 until image.width) {
                body[index++] = image.grey(x, y).toByte()
            }
        }
        return header + body
    }
}
