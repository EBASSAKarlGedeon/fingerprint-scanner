package com.fingerprintscan.core

/** The two morphological steps the pipeline needs, nothing more. */
object Morphology {

    /**
     * Closing with a square kernel: bridges one- or two-pixel breaks so that thinning does not
     * end every ridge at a hole.
     *
     * Square, not elliptical: an elliptical 3 x 3 element cannot span a one-pixel gap, because
     * its erosion step removes the very pixel the dilation just added (PITFALLS P-19).
     */
    fun close(plane: BoolPlane, size: Int = 3): BoolPlane {
        require(size >= 1) { "a closing kernel must be at least 1 x 1" }
        if (size == 1) return plane.copy()
        return erode(dilate(plane, size), size)
    }

    fun dilate(plane: BoolPlane, size: Int): BoolPlane {
        val radius = size / 2
        val out = BoolPlane(plane.width, plane.height)
        for (y in 0 until plane.height) {
            for (x in 0 until plane.width) {
                var set = false
                for (dy in -radius..radius) {
                    for (dx in -radius..radius) {
                        if (plane.at(x + dx, y + dy)) {
                            set = true
                            break
                        }
                    }
                    if (set) break
                }
                out.values[y * plane.width + x] = set
            }
        }
        return out
    }

    /** Erosion treats the outside as background, so a border pixel is swallowed only if a
     * neighbour inside the plane is empty. */
    fun erode(plane: BoolPlane, size: Int): BoolPlane {
        val radius = size / 2
        val out = BoolPlane(plane.width, plane.height)
        for (y in 0 until plane.height) {
            for (x in 0 until plane.width) {
                var keep = true
                for (dy in -radius..radius) {
                    for (dx in -radius..radius) {
                        if (!plane.at(x + dx, y + dy)) {
                            keep = false
                            break
                        }
                    }
                    if (!keep) break
                }
                out.values[y * plane.width + x] = keep
            }
        }
        return out
    }
}
