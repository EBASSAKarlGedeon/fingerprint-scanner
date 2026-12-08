package e2;

import android.graphics.Color;
import android.graphics.Point;
import android.os.Bundle;
import android.view.Display;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.webkit.WebView;
import android.widget.RelativeLayout;
import androidx.fragment.app.Fragment;
import java.util.Locale;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class P extends Fragment {

    class a implements View.OnTouchListener {
        a() {
        }

        @Override // android.view.View.OnTouchListener
        public boolean onTouch(View view, MotionEvent motionEvent) {
            return motionEvent.getAction() == 2;
        }
    }

    @Override // androidx.fragment.app.Fragment
    public View r0(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        String str;
        String str2;
        int i = q().getInt("position");
        boolean z = q().getBoolean("isDifferentArea");
        int i2 = q().getInt("system_color");
        String str3 = "";
        if (i2 != 0) {
            float[] fArr = {0.0f, 0.0f, 0.0f};
            Color.colorToHSV(i2, fArr);
            str = "style=\"filter: hue-rotate(" + ((((int) fArr[0]) - 220) % 360) + "deg) saturate(" + String.format(Locale.ENGLISH, "%1.1f", Float.valueOf(fArr[1])) + ");\"";
        } else {
            str = "";
        }
        int i3 = q().getInt("mode");
        int i4 = q().getInt("index");
        boolean z2 = i3 != 3 ? !(i4 < 6 || i4 > 10) : i4 == 789;
        RelativeLayout relativeLayout = (RelativeLayout) layoutInflater.inflate(x.g, viewGroup, false);
        WebView webView = (WebView) relativeLayout.findViewById(w.H1);
        webView.setVerticalScrollBarEnabled(false);
        webView.setHorizontalScrollBarEnabled(false);
        Display defaultDisplay = l().getWindowManager().getDefaultDisplay();
        Point point = new Point();
        defaultDisplay.getRealSize(point);
        int i5 = (int) (((point.y / point.x) * 70.0f) / 1.7777778f);
        if (z) {
            str2 = "\"" + i5 + "%\"";
        } else {
            str2 = "\"90%\"";
        }
        if (z) {
            if (i == 0) {
                str3 = "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"center\"><img " + str + " src=\"img_tuto-3-1.gif\" width=" + str2 + " height=\"auto\"></td></tr></table></body></html>";
            } else if (1 == i) {
                str3 = "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"center\"><img " + str + " src=\"img_tuto-3-2.gif\" width=" + str2 + " height=\"auto\"></td></tr></table></body></html>";
            } else if (2 == i) {
                str3 = "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"center\"><img  " + str + " src=\"img_tuto-3-3.gif\" width=" + str2 + " height=\"auto\"></td></tr></table></body></html>";
            }
        } else if (X.z(s()).c()) {
            if (i == 0) {
                if (3 == i3) {
                    str3 = "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"center\"><img " + str + " src=\"img_tuto-3-6_new.gif\" width=" + str2 + " height=\"auto\"></td></tr></table></body></html>";
                } else if (1 == i3) {
                    str3 = "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"center\"><img " + str + " src=\"img_tuto-3-4_new.gif\" width=" + str2 + " height=\"auto\"></td></tr></table></body></html>";
                } else {
                    str3 = "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"center\"><img " + str + " src=\"img_tuto-3-5_new.gif\" width=" + str2 + " height=\"auto\"></td></tr></table></body></html>";
                }
            } else if (1 == i) {
                if (3 == i3) {
                    str3 = "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"center\"><img " + str + " src=\"img_tuto-2-3_new.gif\" width=" + str2 + " height=\"auto\"></td></tr></table></body></html>";
                } else if (1 == i3) {
                    str3 = "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"center\"><img " + str + " src=\"img_tuto-2-1_new.gif\" width=" + str2 + " height=\"auto\"></td></tr></table></body></html>";
                } else {
                    str3 = "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"center\"><img " + str + " src=\"img_tuto-2-2_new.gif\" width=" + str2 + " height=\"auto\"></td></tr></table></body></html>";
                }
            }
        } else if (i == 0) {
            str3 = "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"center\"><img " + str + " src=\"img_tuto-1-2.gif\" width=" + str2 + " height=\"auto\"></td></tr></table></body></html>";
        } else if (1 == i) {
            if (3 == i3) {
                str3 = "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"center\"><img " + str + " src=\"img_tuto-3-6.gif\" width=" + str2 + " height=\"auto\"></td></tr></table></body></html>";
            } else if (1 == i3) {
                str3 = "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"center\"><img " + str + " src=\"img_tuto-3-4.gif\" width=" + str2 + " height=\"auto\"></td></tr></table></body></html>";
            } else {
                str3 = "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"center\"><img " + str + " src=\"img_tuto-3-5.gif\" width=" + str2 + " height=\"auto\"></td></tr></table></body></html>";
            }
        } else if (2 == i) {
            if (3 == i3) {
                str3 = "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"center\"><img " + str + " src=\"img_tuto-2-3.gif\" width=" + str2 + " height=\"auto\"></td></tr></table></body></html>";
            } else if (1 == i3) {
                str3 = "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"center\"><img " + str + " src=\"img_tuto-2-1.gif\" width=" + str2 + " height=\"auto\"></td></tr></table></body></html>";
            } else {
                str3 = "<html><body><table width=\"100%\" height=\"100%\"><tr><td align=\"center\" valign=\"center\"><img " + str + " src=\"img_tuto-2-2.gif\" width=" + str2 + " height=\"auto\"></td></tr></table></body></html>";
            }
        }
        String str4 = str3;
        webView.setInitialScale(100);
        webView.getSettings().setCacheMode(2);
        webView.setLayerType(2, null);
        webView.loadDataWithBaseURL("file:///android_asset/", str4, "text/html", "utf-8", "");
        webView.setOnTouchListener(new a());
        if (z2 && (X.z(s()).c() || 1 <= i)) {
            webView.setScaleX(-1.0f);
        }
        return relativeLayout;
    }
}
