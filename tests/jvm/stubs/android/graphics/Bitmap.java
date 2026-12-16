package android.graphics;

import android.graphics.drawable.Drawable;

import java.nio.ByteBuffer;
import java.util.Arrays;

/**
 * Platform stub with a real pixel buffer, so the two pixel-mapping routines the seam calls
 * (the grayscale thumbnail builder and the themed print) can be exercised in a plain JVM.
 */
public class Bitmap {

    public enum Config {
        ARGB_8888
    }

    private final int width;
    private final int height;
    private final int[] argb;

    private Bitmap(int width, int height, int[] argb) {
        this.width = width;
        this.height = height;
        this.argb = argb;
    }

    public static Bitmap createBitmap(int width, int height, Config config) {
        return new Bitmap(width, height, new int[Math.max(0, width * height)]);
    }

    public int getWidth() {
        return width;
    }

    public int getHeight() {
        return height;
    }

    public void getPixels(int[] pixels, int offset, int stride, int x, int y, int w, int h) {
        for (int row = 0; row < h; row++) {
            System.arraycopy(argb, (y + row) * width + x, pixels, offset + row * stride, w);
        }
    }

    public void setPixels(int[] pixels, int offset, int stride, int x, int y, int w, int h) {        for (int row = 0; row < h; row++) {
            System.arraycopy(pixels, offset + row * stride, argb, (y + row) * width + x, w);
        }
    }

    /** Same byte layout the platform reads: one ARGB int, little-endian, per pixel. */
    public void copyPixelsFromBuffer(ByteBuffer buffer) {
        for (int i = 0; i < argb.length; i++) {
            argb[i] = buffer.getInt();
        }
    }

    public int getPixelForTest(int x, int y) {
        return argb[y * width + x];
    }

    public void setPixelForTest(int x, int y, int color) {
        argb[y * width + x] = color;
    }

    public int[] pixelsForTest() {
        return Arrays.copyOf(argb, argb.length);
    }

    public void eraseColor(int color) {
        Arrays.fill(argb, color);
    }

    /** Stub-only: unused by the app, ties this class to the stub Drawable for compilation. */
    static Class<?> drawableType() {
        return Drawable.class;
    }
}
