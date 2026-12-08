package e2;

import android.graphics.Typeface;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class O {
    private final Typeface a;
    private final float b;

    private O(Typeface typeface, float f) {
        this.a = typeface;
        this.b = b(f);
    }

    private static float b(float f) {
        if (Float.isNaN(f) || Float.isInfinite(f)) {
            return 1.0f;
        }
        if (f < 0.8f) {
            return 0.8f;
        }
        if (f > 1.2f) {
            return 1.2f;
        }
        return f;
    }

    public static O c(Typeface typeface, float f) {
        return new O(typeface, f);
    }

    public static O h() {
        return new O(null, 1.0f);
    }

    public float a() {
        return this.b;
    }

    public Typeface d() {
        return this.a;
    }

    public boolean e() {
        return Math.abs(this.b - 1.0f) > 1.0E-4f;
    }

    public boolean f() {
        return this.a != null;
    }

    public boolean g() {
        return f() || e();
    }
}
