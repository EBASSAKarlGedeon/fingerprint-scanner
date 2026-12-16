package android.util;

import android.util.DisplayMetrics;

/** Platform stub: a typed value, as {@code Theme.resolveAttribute} fills it in. */
public class TypedValue {

    public static final int COMPLEX_UNIT_PX = 0;
    public static final int COMPLEX_UNIT_DIP = 1;
    public static final int COMPLEX_UNIT_SP = 2;

    public static final int TYPE_NULL = 0;
    public static final int TYPE_REFERENCE = 1;
    public static final int TYPE_ATTRIBUTE = 2;
    public static final int TYPE_INT_COLOR_ARGB8 = 0x1c;
    public static final int TYPE_INT_COLOR_RGB8 = 0x1e;

    public static final int TYPE_FIRST_COLOR_INT = TYPE_INT_COLOR_ARGB8;
    public static final int TYPE_LAST_COLOR_INT = 0x1f;

    public int type;
    public int data;
    public int resourceId;

    public TypedValue() {
    }

    public int getComplexUnit() {
        return (data >> 0) & 0xf;
    }

    /** px per dp; tests match the device they emulate. */
    public static float density = 3.0f;

    public static float applyDimension(int unit, float value, DisplayMetrics metrics) {
        if (unit == COMPLEX_UNIT_DIP || unit == COMPLEX_UNIT_SP) {
            float d = metrics != null ? metrics.density : density;
            return value * d;
        }
        return value;
    }
}
