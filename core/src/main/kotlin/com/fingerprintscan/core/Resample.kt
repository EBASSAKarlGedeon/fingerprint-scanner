package com.fingerprintscan.core

/**
 * Bilinear resampling, the only geometric step the pipeline needs.
 *
 * The canonical patch is 384 x 512 (Architecture 7): a capture is cropped around the pad and
 * resampled to that size, so the ridge pitch lands in the 8-14 px band the gate is calibrated on.
 */
object Resample {

    /** Bilinear resize of one grey plane, border clamped. */
    fun resize(plane: FloatPlane, width: Int, height: Int): FloatPlane {
        require(width > 0 && height > 0) { "a target of $width x $height is not a size" }
        if (plane.width == width && plane.height == height) return plane
        val scaleX = plane.width.toDouble() / width
        val scaleY = plane.height.toDouble() / height
        return FloatPlane.of(width, height) { x, y ->
            val sourceX = (x + 0.5) * scaleX - 0.5
            val sourceY = (y + 0.5) * scaleY - 0.5
            val x0 = Math.floor(sourceX).toInt()
            val y0 = Math.floor(sourceY).toInt()
            val tx = (sourceX - x0).toFloat()
            val ty = (sourceY - y0).toFloat()
            val top = plane.clamped(x0, y0) * (1 - tx) + plane.clamped(x0 + 1, y0) * tx
            val bottom = plane.clamped(x0, y0 + 1) * (1 - tx) + plane.clamped(x0 + 1, y0 + 1) * tx
            top * (1 - ty) + bottom * ty
        }
    }

    fun resize(image: GrayImage, width: Int, height: Int): GrayImage {
        if (image.width == width && image.height == height) return image
        val plane = FloatPlane.of(image.width, image.height) { x, y -> image.grey(x, y).toFloat() }
        val scaled = resize(plane, width, height)
        return GrayImage.of(width, height) { x, y ->
            Math.round(scaled[x, y]).toInt().coerceIn(0, 255)
        }
    }

    /** Crop a rectangle out of a grey image, clamped to its bounds. */
    fun crop(image: GrayImage, left: Int, top: Int, width: Int, height: Int): GrayImage {
        require(width > 0 && height > 0) { "a crop of $width x $height is not a crop" }
        return GrayImage.of(width, height) { x, y ->
            image.greyClamped(left + x, top + y)
        }
    }
}
