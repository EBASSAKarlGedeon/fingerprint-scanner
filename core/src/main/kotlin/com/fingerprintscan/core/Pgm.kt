package com.fingerprintscan.core

/**
 * A PGM (P5) writer and reader, for one purpose: getting a frame off the phone so it can be
 * measured by the Python bench, and bringing it back so the same frame can go through the Kotlin
 * gate. PGM needs no encoder, no metadata and no dependency — five lines of header and the bytes.
 * It is a diagnostic artefact, never part of the output contract.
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

    /**
     * Reads a binary PGM of at most 255 grey levels, which is what [write] produces and what the
     * bench writes. Comments (`#` to end of line) are skipped, because other writers add them.
     */
    fun read(bytes: ByteArray): GrayImage {
        var index = 0
        fun token(): String {
            while (index < bytes.size) {
                val c = bytes[index].toInt() and 0xFF
                if (c == '#'.code) {
                    while (index < bytes.size && bytes[index] != '\n'.code.toByte()) index++
                } else if (c <= ' '.code) {
                    index++
                } else {
                    break
                }
            }
            val start = index
            while (index < bytes.size && (bytes[index].toInt() and 0xFF) > ' '.code) index++
            return String(bytes, start, index - start, Charsets.US_ASCII)
        }

        require(token() == "P5") { "not a binary PGM" }
        val width = token().toInt()
        val height = token().toInt()
        val maximum = token().toInt()
        require(width > 0 && height > 0) { "a PGM of ${width}x${height} has no pixels" }
        require(maximum > 0 && maximum <= 255) { "a PGM of maximum $maximum is not 8 bit" }
        index++ // the single whitespace byte before the body
        require(bytes.size - index >= width * height) {
            "the body of ${width}x${height} is ${bytes.size - index} bytes short"
        }
        val body = bytes
        val offset = index
        return GrayImage.of(width, height) { x, y -> (body[offset + y * width + x].toInt() and 0xFF) }
    }
}
