package com.example.aerox_contactless;

import android.content.Context;

import java.util.HashMap;
import java.util.Map;

/**
 * Platform stub for the native finger SDK: a live handle decodes to the pixels the test put in
 * {@link #IMAGES}; an expired or unknown handle returns the native error code without touching
 * the destination array, exactly like the real decoder.
 */
public class AEROX_BSP_FINGER_NDK {

    /** Decoded grayscale pixels by handle, set by tests. */
    public static final Map<Long, byte[]> IMAGES = new HashMap<>();

    public static int calls;
    public static int lastWidth = -1;
    public static int lastHeight = -1;
    public static long lastHandle = -1L;
    public static int lastReturn;

    private static AEROX_BSP_FINGER_NDK instance;

    public static AEROX_BSP_FINGER_NDK e() {
        if (instance == null) {
            instance = new AEROX_BSP_FINGER_NDK();
        }
        return instance;
    }

    public static void resetForTest() {
        IMAGES.clear();
        calls = 0;
        lastWidth = -1;
        lastHeight = -1;
        lastHandle = -1L;
        lastReturn = 0;
    }

    public int GetImageFromHandle(Context context, int width, int height, long handle,
                                  byte[] out) {
        calls++;
        lastWidth = width;
        lastHeight = height;
        lastHandle = handle;
        byte[] image = IMAGES.get(handle);
        if (image == null) {
            lastReturn = -113;
            return -113;
        }
        int count = Math.min(image.length, out.length);
        System.arraycopy(image, 0, out, 0, count);
        lastReturn = 0;
        return 0;
    }
}
