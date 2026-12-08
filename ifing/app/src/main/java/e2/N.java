package e2;

import android.graphics.Typeface;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class N {
    public static void a(View view, O o) {
        if (view == null || o == null || !o.g()) {
            return;
        }
        c(view, o);
    }

    private static void b(TextView textView, O o) {
        float textSize;
        if (o.e()) {
            Object tag = textView.getTag(w.b);
            if (tag instanceof Float) {
                textSize = ((Float) tag).floatValue();
            } else {
                textSize = textView.getTextSize();
                textView.setTag(w.b, Float.valueOf(textSize));
            }
            textView.setTextSize(0, textSize * o.a());
        }
    }

    private static void c(View view, O o) {
        if (view instanceof TextView) {
            d((TextView) view, o);
        }
        if (view instanceof ViewGroup) {
            ViewGroup viewGroup = (ViewGroup) view;
            for (int i = 0; i < viewGroup.getChildCount(); i++) {
                View childAt = viewGroup.getChildAt(i);
                if (childAt != null) {
                    c(childAt, o);
                }
            }
        }
    }

    private static void d(TextView textView, O o) {
        try {
            e(textView, o);
            b(textView, o);
        } catch (RuntimeException unused) {
        }
    }

    private static void e(TextView textView, O o) {
        Typeface typefaceD = o.d();
        if (typefaceD == null) {
            return;
        }
        Typeface typeface = textView.getTypeface();
        textView.setTypeface(Typeface.create(typefaceD, typeface != null ? typeface.getStyle() : 0));
    }
}
