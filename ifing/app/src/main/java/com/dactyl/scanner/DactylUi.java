package com.dactyl.scanner;

import android.content.Context;
import android.content.res.Configuration;
import android.graphics.Bitmap;
import android.graphics.drawable.BitmapDrawable;
import android.util.TypedValue;
import android.view.View;

/**
 * Small helpers that the original adapter classes call through the seam.
 *
 * <p>The tag list is bound inside {@code MainActivity_Scanner$p1}, a class that only exists
 * as bytecode. Its card colour and the tag name it prints are produced there, so the two
 * helpers below are the smallest possible seam for those two defects: they keep the decision
 * in Java, next to the palette, instead of scattering more literals through smali.</p>
 */
public final class DactylUi {

    private DactylUi() {
    }

    /**
     * Prints a stored tag name under the current prefix.
     *
     * <p>Names captured before the rename are stored with the old prefix. Replacing the
     * prefix at display time renames existing records without touching the database and
     * without changing the preference keys, which still use the historical spelling.</p>
     */
    public static String displayTagName(String name) {
        if (name == null) {
            return null;
        }
        if (name.startsWith("iFING")) {
            return "Dactyl" + name.substring("iFING".length());
        }
        return name;
    }

    /**
     * Background for one identity card: the theme surface, tinted by the accent when selected.
     *
     * <p>The shipped adapter hard-codes two light colours (#DDEEFF and #F1F2F3), which is why
     * the cards stayed white in the dark palettes. Resolving the attributes keeps the card on
     * the same palette as the rest of the screen in both modes.</p>
     */
    public static int tagCardColor(View view, boolean selected) {
        int surface = resolve(view, "colorSurface", android.R.attr.colorBackground);
        if (!selected) {
            return surface;
        }
        int accent = resolve(view, "colorPrimary", android.R.attr.colorAccent);
        boolean night = (view.getResources().getConfiguration().uiMode
                & Configuration.UI_MODE_NIGHT_MASK) == Configuration.UI_MODE_NIGHT_YES;
        return blend(surface, accent, night ? 0.26f : 0.14f);
    }

    /**
     * The theme surface as a plain colour, for seam code that can only call a static helper.
     *
     * <p>The SDK inflates several screens from layouts that hard-code
     * {@code @color/color_background}, which is white in every palette. Passing the surface
     * here repaints those containers with whatever the active theme uses.</p>
     */
    public static int surfaceColor(Context context) {
        return resolve(context, "colorSurface", android.R.attr.colorBackground);
    }

    /**
     * Body text colour for the SDK screens that hard-code black.
     *
     * <p>{@code @color/color_text_1} is {@code #000000} in every palette, so the image browser
     * printed the identity name in black on a dark surface. The theme's
     * {@code textColorPrimary} is the same colour the rest of the app uses.</p>
     */
    public static int primaryTextColor(Context context) {
        TypedValue value = new TypedValue();
        if (context.getTheme().resolveAttribute(android.R.attr.textColorPrimary, value, true)) {
            if (value.type >= TypedValue.TYPE_FIRST_COLOR_INT
                    && value.type <= TypedValue.TYPE_LAST_COLOR_INT) {
                return value.data;
            }
            if (value.resourceId != 0) {
                return context.getColor(value.resourceId);
            }
        }
        return 0xffe6f2ec;
    }

    /**
     * Recolours a decoded print so it belongs on a themed surface.
     *
     * <p>Every graphics shortcut fails here: a {@code ColorFilter} on the finished drawable only
     * sees a flattened copy, and both a colour matrix and a {@code PorterDuff} mask applied to
     * the decoded bitmap came out unchanged on device. So the pixels are mapped directly. A
     * print is two-tone (white field, dark ridges), so luminance is blended from the surface
     * colour towards the ink until the two clusters meet, leaving the field as the surface and
     * the ridges in ink. The stored file is never touched.</p>
     */
    public static Bitmap themedPrint(Bitmap source, Context context, int ink) {
        int width = source.getWidth();
        int height = source.getHeight();
        int[] pixels = new int[width * height];
        source.getPixels(pixels, 0, width, 0, 0, width, height);
        float red = ((ink >> 16) & 0xff) / 255.0f;
        float green = ((ink >> 8) & 0xff) / 255.0f;
        float blue = (ink & 0xff) / 255.0f;
        for (int index = 0; index < pixels.length; index++) {
            int pixel = pixels[index];
            float luma = (0.213f * ((pixel >> 16) & 0xff) + 0.715f * ((pixel >> 8) & 0xff) + 0.072f * (pixel & 0xff)) / 255.0f;
            // 1 at the empty field, 0 at a solid ridge.
            float coverage = (FIELD_LUMA - luma) / (FIELD_LUMA - RIDGE_LUMA);
            coverage = coverage < 0f ? 0f : coverage > 1f ? 1f : coverage;
            int alpha = Math.round(coverage * 255);
            int outRed = Math.round(red * 255);
            int outGreen = Math.round(green * 255);
            int outBlue = Math.round(blue * 255);
            pixels[index] = (alpha << 24) | (outRed << 16) | (outGreen << 8) | outBlue;
        }
        Bitmap themed = Bitmap.createBitmap(width, height, Bitmap.Config.ARGB_8888);
        themed.setPixels(pixels, 0, width, 0, 0, width, height);
        return themed;
    }

    /**
     * Replaces a print drawable's bitmap with its themed version.
     *
     * <p>Called where the SDK has just resolved the ink colour, so both the pixels and the
     * colour are known at the same place.</p>
     */
    public static void themeDrawable(BitmapDrawable drawable, Context context, int ink) {
        drawable.setBitmap(themedPrint(drawable.getBitmap(), context, ink));
    }

    /** Luminance at or above which a print pixel counts as empty field. */
    private static final float FIELD_LUMA = 0.92f;

    /** Luminance at or below which a print pixel counts as a solid ridge. */
    private static final float RIDGE_LUMA = 0.12f;

    private static int resolve(View view, String attribute, int fallback) {
        return resolve(view.getContext(), attribute, fallback);
    }

    private static int resolve(Context context, String attribute, int fallback) {
        TypedValue value = new TypedValue();
        int id = context.getResources().getIdentifier(attribute, "attr", context.getPackageName());
        if (id != 0 && context.getTheme().resolveAttribute(id, value, true)) {
            return value.data;
        }
        if (context.getTheme().resolveAttribute(fallback, value, true)) {
            return value.data;
        }
        return 0xffffffff;
    }

    private static int blend(int base, int tint, float amount) {
        float keep = 1.0f - amount;
        int red = Math.round((base >> 16 & 0xff) * keep + (tint >> 16 & 0xff) * amount);
        int green = Math.round((base >> 8 & 0xff) * keep + (tint >> 8 & 0xff) * amount);
        int blue = Math.round((base & 0xff) * keep + (tint & 0xff) * amount);
        return 0xff000000 | red << 16 | green << 8 | blue;
    }
}
