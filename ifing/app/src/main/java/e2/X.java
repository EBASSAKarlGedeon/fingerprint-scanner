package e2;

import android.content.Context;
import android.util.Log;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class X {
    private static X d;
    private static Context e;
    private r a;
    private boolean b;
    private O c;

    private X(Context context) {
        this.a = r.c(context);
        e = context;
    }

    public static X z(Context context) {
        if (d == null) {
            d = new X(context);
        }
        return d;
    }

    public void A(int i, int i2, float f) {
        float[] fArr = i == 0 ? n.e : n.f;
        int i3 = ((i2 - 1) % 5) + 1;
        if (i3 == 1) {
            float f2 = fArr[0];
            this.a.f("finger_thickness_thumb", Math.min(1.6f * f2, Math.max(f2 * 0.4f, f)));
            return;
        }
        if (i3 == 2) {
            float f3 = fArr[1];
            this.a.f("finger_thickness_index", Math.min(1.6f * f3, Math.max(f3 * 0.4f, f)));
            return;
        }
        if (i3 == 3) {
            float f4 = fArr[2];
            this.a.f("finger_thickness_middle", Math.min(1.6f * f4, Math.max(f4 * 0.4f, f)));
        } else if (i3 == 4) {
            float f5 = fArr[3];
            this.a.f("finger_thickness_ring", Math.min(1.6f * f5, Math.max(f5 * 0.4f, f)));
        } else {
            if (i3 != 5) {
                return;
            }
            float f6 = fArr[4];
            this.a.f("finger_thickness_little", Math.min(1.6f * f6, Math.max(f6 * 0.4f, f)));
        }
    }

    public void B(O o) {
        this.c = o;
    }

    public boolean C() {
        return this.a.e("is_local", false);
    }

    public int D(int i) {
        return 3 == i ? this.a.b("verify_index_palm", 234) : this.a.b("verify_index_finger", 2);
    }

    public void E(int i, int i2) {
        if (3 == i) {
            if (234 == i2 || 789 == i2) {
                this.a.g("iso_palm_data_index", i2);
                return;
            } else {
                Log.i("DACTYL_BSP_SDK", "장문 인증 인덱스 값은 234, 789 의 값이여야합니다.");
                return;
            }
        }
        if (2 != i) {
            if (i2 < 1 || i2 > 10) {
                Log.i("DACTYL_BSP_SDK", "지문 인증 인덱스 값은 1 ~ 10 의 값이여야합니다.");
                return;
            } else {
                this.a.g("iso_finger_data_index", i2);
                return;
            }
        }
        if (2 == i2 || 3 == i2 || 7 == i2 || 8 == i2) {
            this.a.g("iso_finger_data_index", i2);
        } else {
            Log.i("DACTYL_BSP_SDK", "지문 인증 인덱스 값은 2, 3, 7, 8 의 값이여야합니다.");
        }
    }

    public boolean F() {
        return this.a.e("is_scanner", false);
    }

    public O G() {
        return this.c;
    }

    public void H(int i) {
        if (i < 0 || i > 6) {
            Log.i("DACTYL_BSP_SDK", "연령대 값은 0 ~ 6 사이의 값이여야합니다.");
            return;
        }
        this.a.g("age", i);
        if (b() == 3) {
            this.a.g("age_palm", i);
        } else {
            this.a.g("age_finger", i);
        }
    }

    public void I(int i, int i2) {
        if (3 == i) {
            if (234 == i2 || 789 == i2) {
                this.a.g("verify_index_palm", i2);
                return;
            } else {
                Log.i("DACTYL_BSP_SDK", "장문 인증 인덱스 값은 234, 789 의 값이여야합니다.");
                return;
            }
        }
        if (2 != i) {
            if (i2 < 1 || i2 > 10) {
                Log.i("DACTYL_BSP_SDK", "지문 인증 인덱스 값은 1 ~ 10 의 값이여야합니다.");
                return;
            } else {
                this.a.g("verify_index_finger", i2);
                return;
            }
        }
        if (2 == i2 || 3 == i2 || 7 == i2 || 8 == i2) {
            this.a.g("verify_index_finger", i2);
        } else {
            Log.i("DACTYL_BSP_SDK", "지문 인증 인덱스 값은 2, 3, 7, 8 의 값이여야합니다.");
        }
    }

    public boolean J() {
        return this.a.e("security_free", false);
    }

    public int K() {
        int iB = b() == 3 ? this.a.b("age_palm", -2) : this.a.b("age_finger", -2);
        return iB != -2 ? iB : this.a.b("age", 6);
    }

    public void L(String str) {
        this.a.h("version", str);
    }

    public boolean M() {
        return this.a.e("security_high", false);
    }

    public boolean N() {
        return this.a.e("ai_training_mode", false);
    }

    public boolean O() {
        return this.a.e("is_server_on", false);
    }

    public void P(boolean z) {
        if (!z) {
            B(null);
        }
        if (c()) {
            this.a.i("custom_font", z);
        }
    }

    public boolean Q() {
        return this.a.e("auto_start", false);
    }

    public boolean R() {
        return this.a.e("is_sign", false);
    }

    public boolean S() {
        return this.a.e("backward_button_exit", false);
    }

    public boolean T() {
        return this.a.e("is_sign_loc", false);
    }

    public int U() {
        return this.a.b("capture_timeout", 25);
    }

    public void V(boolean z) {
        this.b = z;
    }

    public boolean W() {
        return this.a.e("is_ticket_on", false);
    }

    public boolean X() {
        return this.a.e("custom_font", false);
    }

    public int Y() {
        return this.a.b("encryption_type", n.k);
    }

    public void Z(int i) {
        if (i < 0 || i > 1) {
            Log.i("DACTYL_BSP_SDK", "성별 값은 0 ~ 1 사이의 값이여야합니다.");
            return;
        }
        this.a.g("gender", i);
        if (b() == 3) {
            this.a.g("gender_palm", i);
        } else {
            this.a.g("gender_finger", i);
        }
    }

    public String a() {
        return this.a.d("localization", "auto");
    }

    public int a0() {
        return this.a.b("enroll_count", 3);
    }

    public int b() {
        return this.a.b("mode", 3);
    }

    public void b0(int i) {
        this.a.g("aerox_license_mode", i);
    }

    public boolean c() {
        return this.a.e("new_ux_mode", false);
    }

    public void c0(boolean z) {
        this.a.i("finger_thickness_mode", z);
    }

    public int d() {
        return this.a.b("pad_level", 45);
    }

    public int d0() {
        return this.a.b("enroll_min_count", 2);
    }

    public void e(boolean z) {
        this.a.i("skip_tutorial", z);
    }

    public void e0(int i) {
        if (1 == i || 2 == i || 3 == i) {
            this.a.g("mode", i);
        } else {
            Log.i("DACTYL_BSP_SDK", "모드 값은 1 (1Finger), 2 (2Finger), 3 (장문)의 값이여야합니다.");
        }
    }

    public int f() {
        return this.a.b("security_level", n.j);
    }

    public void f0(boolean z) {
        this.a.i("is_iso_mode", z);
    }

    public void g(boolean z) {
        if (z) {
            this.a.i("stored_in_sdk_mode", true);
        } else {
            this.a.i("stored_in_sdk_mode", false);
        }
    }

    public int g0() {
        return this.a.b("enroll_quality_threshold", 55);
    }

    public boolean h() {
        return this.a.e("separate_face_capture", false);
    }

    public void h0(int i) {
        if (i < 0 || i > 50) {
            Log.i("DACTYL_BSP_SDK", "위조 지문 판단 값은 0 ~ 50 사이의 값이여야합니다.");
        } else {
            this.a.g("pad_level", i);
        }
    }

    public boolean i() {
        return this.a.e("simple_guide_animation", false);
    }

    public int i0() {
        return this.a.b("enroll_try_count", 3);
    }

    public boolean j() {
        return this.a.e("single_match", true);
    }

    public boolean j0() {
        return this.a.e("face_export", false);
    }

    public boolean k() {
        return this.a.e("single_view_template", false);
    }

    public boolean k0() {
        return this.a.e("fast_tutorial", false);
    }

    public boolean l() {
        return this.a.e("skip_tutorial", false);
    }

    public int l0() {
        return this.a.b("finger_detection_count", 2);
    }

    public boolean m() {
        return this.a.e("stored_in_sdk_mode", true);
    }

    public void m0(boolean z) {
        if (!z) {
            P(false);
        }
        this.a.i("new_ux_mode", z);
    }

    public boolean n() {
        return this.a.e("template_export", false);
    }

    public boolean n0() {
        return this.a.e("finger_thickness_mode", false);
    }

    public int o() {
        return this.a.b("template_type", n.i);
    }

    public float o0() {
        return this.a.a("font_scale", 1.0f);
    }

    public int p() {
        return this.a.b("verify_quality_threshold", 45);
    }

    public int p0() {
        int iB = b() == 3 ? this.a.b("gender_palm", -2) : this.a.b("gender_finger", -2);
        if (iB != -2) {
            return iB;
        }
        return -1;
    }

    public int q() {
        return this.a.b("verify_try_count", 3);
    }

    public void q0(boolean z) {
        this.a.i("is_scanner", z);
    }

    public String r() {
        return this.a.d("version", "");
    }

    public int r0() {
        if (F()) {
            return 360;
        }
        return J() ? 300 : 320;
    }

    public boolean s() {
        return this.a.e("wsq_image_export", false);
    }

    public boolean s0() {
        return this.a.e("iso_scanner", false);
    }

    public boolean t() {
        return this.a.e("wsq_scanner", false);
    }

    public boolean t0() {
        return this.a.e("implicit_face", false);
    }

    public boolean u() {
        return this.b;
    }

    public boolean u0() {
        return this.a.e("JPG_image_export", false);
    }

    public boolean v() {
        return this.a.e("is_iso_mode", false);
    }

    public boolean w() {
        return this.a.e("is_interoperable", true);
    }

    public float x(int i, int i2) {
        float[] fArr = i == 0 ? n.e : n.f;
        int i3 = ((i2 - 1) % 5) + 1;
        if (i3 == 1) {
            return this.a.a("finger_thickness_thumb", fArr[0]);
        }
        if (i3 == 2) {
            return this.a.a("finger_thickness_index", fArr[1]);
        }
        if (i3 == 3) {
            return this.a.a("finger_thickness_middle", fArr[2]);
        }
        if (i3 != 4) {
            return i3 != 5 ? fArr[1] : this.a.a("finger_thickness_little", fArr[4]);
        }
        return this.a.a("finger_thickness_ring", fArr[3]);
    }

    public int y(int i) {
        return 3 == i ? this.a.b("iso_palm_data_index", 234) : this.a.b("iso_finger_data_index", 2);
    }
}
