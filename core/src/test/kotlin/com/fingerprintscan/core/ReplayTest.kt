package com.fingerprintscan.core

import org.junit.jupiter.api.Assumptions.assumeTrue
import org.junit.jupiter.api.Test
import java.io.File

/**
 * Not a test of the code: a way to put a frame the phone actually captured through the same
 * [CaptureProcessor] the app uses and read the verdict, so a refusal can be argued about with
 * numbers instead of with an opinion. Drop PGMs into `local-only/replay/` and read
 * `core/build/replay.txt`; with no files present the run is skipped rather than failed.
 */
class ReplayTest {

    @Test
    fun `every still in local-only replay is measured`() {
        var here: File? = File("core/build").absoluteFile
        var folder: File? = null
        while (here != null && folder == null) {
            val candidate = File(here, "local-only/replay")
            if (candidate.isDirectory) folder = candidate
            here = here.parentFile
        }
        val files = folder?.listFiles { f -> f.name.endsWith(".pgm") }?.sorted() ?: emptyList()
        assumeTrue(files.isNotEmpty()) { "no stills to replay" }

        val report = StringBuilder()
        for (file in files) {
            val image = Pgm.read(file.readBytes())
            val outcome = CaptureProcessor().process(image, Finger.RIGHT_INDEX, "replay")
            report.append(file.name).append(' ').append(image.width).append('x').append(image.height)
            report.append(" passed=").append(outcome.passed)
            report.append(" reasons=").append(outcome.reasons.joinToString("; "))
            report.append(" lapVar=").append(outcome.quality.laplacianVariance)
            report.append(" tenengrad=").append(outcome.quality.tenengrad)
            report.append(" ocl=").append(outcome.quality.opticalContrast)
            report.append(" localContrast=").append(outcome.quality.localContrast)
            report.append(" period=").append(outcome.pitch.periodPx)
            report.append(" spread=").append(outcome.pitch.spread)
            report.append(" coherence=").append(outcome.coherence)
            report.append(" skeleton=").append(outcome.skeletonLengthPx)
            report.append('\n')
            File("build/replay-" + file.nameWithoutExtension + "-clahe.pgm").writeBytes(Pgm.write(Clahe.apply(image)))
        }
        File("build/replay.txt").writeText(report.toString())
    }
}