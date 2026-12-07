package com.fingerprintscan.app

import android.app.Activity
import android.graphics.Bitmap
import android.graphics.Color
import android.os.Bundle
import android.util.Log
import com.fingerprintscan.core.Finger
import java.io.File
import java.io.DataInputStream

// TEMPORARY probe: runs HandFinder on a stored still and logs the landmarks. Not for commit.
class ProbeActivity : Activity() {
    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)
        val name = intent.getStringExtra("file") ?: "still-20261207-105008-right-thumb.pgm"
        val file = File(getExternalFilesDir(null), "debug/$name")
        try {
            val full = readPgm(file)
            val scale = intent.getFloatExtra("scale", 1f)
            val bitmap = if (scale == 1f) full else Bitmap.createScaledBitmap(full, (full.width * scale).toInt(), (full.height * scale).toInt(), true)
            Log.i(TAG, "loaded ${bitmap.width}x${bitmap.height} from ${file.name}")
            HandFinder(this).use { finder ->
                val result = finder.locate(bitmap, Finger.RIGHT_THUMB)
                if (result == null) {
                    Log.i(TAG, "NO HAND")
                } else {
                    val (tip, base) = result
                    Log.i(TAG, "TIP x=${tip.x} y=${tip.y}")
                    Log.i(TAG, "BASE x=${base.x} y=${base.y}")
                    Log.i(TAG, "LEN ${Math.hypot(base.x - tip.x, base.y - tip.y)}")
                }
            }
        } catch (e: Throwable) {
            Log.e(TAG, "FAILED", e)
        }
        finish()
    }

    private fun readPgm(file: File): Bitmap {
        DataInputStream(file.inputStream().buffered()).use { input ->
            fun token(): String {
                val sb = StringBuilder()
                while (true) {
                    val c = input.read()
                    if (c < 0) break
                    if (c == '#'.code) { while (input.read() != '\n'.code) {} ; continue }
                    if (c.toChar().isWhitespace()) { if (sb.isNotEmpty()) break else continue }
                    sb.append(c.toChar())
                }
                return sb.toString()
            }
            require(token() == "P5") { "not P5" }
            val w = token().toInt()
            val h = token().toInt()
            token()
            val pixels = IntArray(w * h)
            val row = ByteArray(w)
            for (y in 0 until h) {
                input.readFully(row)
                for (x in 0 until w) {
                    val v = row[x].toInt() and 0xFF
                    pixels[y * w + x] = Color.rgb(v, v, v)
                }
            }
            return Bitmap.createBitmap(pixels, w, h, Bitmap.Config.ARGB_8888)
        }
    }

    private companion object {
        const val TAG = "PROBE"
    }
}
