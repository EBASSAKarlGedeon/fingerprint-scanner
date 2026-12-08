package g2;

import android.content.Context;
import java.sql.Timestamp;
import java.util.ArrayList;
import java.util.Locale;
import org.json.JSONException;
import org.json.JSONObject;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class a {
    private static a O0;
    public ArrayList A0;
    public int C0;
    public int E0;
    public long G;
    public long K;
    public long L;
    public long N;
    public long O;
    public long Q;
    public long R;
    public long T;
    public long U;
    public long W;
    public long X;
    public int Z;
    public int a0;
    public int d0;
    public int f0;
    public int h0;
    public int j0;
    public int k0;
    public int n0;
    public int o0;
    public int r0;
    public int t0;
    public int v0;
    public ArrayList x0;
    public ArrayList y0;
    public ArrayList z0;
    protected String a = "";
    protected String b = "";
    protected String c = "";
    protected String d = "";
    protected String e = "";
    protected String f = "";
    protected String g = "";
    protected String h = "";
    protected String i = "";
    protected String j = "";
    protected String k = "";
    protected String l = "";
    protected String m = "";
    protected String n = "";
    protected String o = "";
    protected String p = "";
    protected String q = "";
    protected String r = "";
    protected String s = "";
    protected String t = "";
    protected String u = "";
    protected String v = "";
    protected String w = "";
    protected String x = "";
    protected String y = "";
    protected String z = "";
    protected String A = "";
    protected String B = "";
    protected String C = "";
    protected String D = "";
    protected String E = "";
    protected String F = "";
    protected String H = "";
    protected String I = "";
    protected String J = "";
    protected String M = "";
    protected String P = "";
    protected String S = "";
    protected String V = "";
    protected String Y = "";
    protected String b0 = "";
    protected String c0 = "";
    protected String e0 = "";
    protected String g0 = "";
    protected String i0 = "";
    protected String l0 = "";
    protected String m0 = "";
    protected String p0 = "";
    protected String q0 = "";
    protected String s0 = "";
    protected String u0 = "";
    protected String w0 = "";
    protected String B0 = "";
    protected String D0 = "";
    protected String F0 = "";
    protected String G0 = "";
    protected String H0 = "";
    protected String I0 = "";
    protected String J0 = "";
    protected String K0 = "";
    protected String L0 = "";
    protected String M0 = "";
    protected String N0 = "";

    private a() {
    }

    public static synchronized a b() {
        try {
            if (O0 == null) {
                a aVar = new a();
                O0 = aVar;
                aVar.c();
            }
        } catch (Throwable th) {
            throw th;
        }
        return O0;
    }

    public void a(Context context) {
        float f;
        float f2;
        float f3;
        this.M = String.valueOf(this.L);
        this.P = String.valueOf(this.O);
        this.S = String.valueOf(this.R);
        this.V = String.valueOf(this.U);
        this.Y = String.valueOf(this.X);
        this.b0 = String.valueOf(this.Z);
        Locale locale = Locale.ENGLISH;
        int i = this.a0;
        float fFloatValue = 0.0f;
        this.c0 = String.format(locale, "%.2f", Float.valueOf(i > 0 ? (this.Z * 100.0f) / i : 0.0f));
        this.e0 = String.valueOf(this.d0);
        this.g0 = String.valueOf(Math.max(0, this.f0));
        this.i0 = String.valueOf(Math.max(0, this.h0));
        this.k0 += 10;
        this.l0 = String.valueOf(this.j0);
        int i2 = this.k0;
        this.m0 = String.format(locale, "%.2f", Float.valueOf(i2 > 0 ? (this.j0 * 100.0f) / i2 : 0.0f));
        this.p0 = String.valueOf(this.n0);
        int i3 = this.o0;
        this.q0 = String.format(locale, "%.2f", Float.valueOf(i3 > 0 ? (this.n0 * 100.0f) / i3 : 0.0f));
        this.s0 = String.valueOf(this.r0);
        this.u0 = String.valueOf(this.t0);
        this.w0 = String.valueOf(this.v0);
        int size = this.x0.size();
        if (size > 0) {
            float fFloatValue2 = 0.0f;
            float fFloatValue3 = 0.0f;
            float fFloatValue4 = 0.0f;
            for (int i4 = 0; i4 < size; i4++) {
                fFloatValue4 += ((Float) this.x0.get(i4)).floatValue();
                fFloatValue3 += ((Float) this.y0.get(i4)).floatValue();
                fFloatValue2 += ((Float) this.z0.get(i4)).floatValue();
                fFloatValue += ((Float) this.A0.get(i4)).floatValue();
            }
            float f4 = size;
            f3 = fFloatValue4 / f4;
            f2 = fFloatValue3 / f4;
            f = fFloatValue2 / f4;
            fFloatValue /= f4;
        } else {
            f = 0.0f;
            f2 = 0.0f;
            f3 = 0.0f;
        }
        JSONObject jSONObject = new JSONObject();
        try {
            Locale locale2 = Locale.ENGLISH;
            jSONObject.accumulate("ave_x", String.format(locale2, "%.3f", Float.valueOf(f3)));
            jSONObject.accumulate("ave_y", String.format(locale2, "%.3f", Float.valueOf(f2)));
            jSONObject.accumulate("ave_z", String.format(locale2, "%.3f", Float.valueOf(f)));
            jSONObject.accumulate("var_x", String.format(locale2, "%.3f", Float.valueOf(fFloatValue)));
            jSONObject.accumulate("var_y", String.format(locale2, "%.3f", Float.valueOf(fFloatValue)));
            jSONObject.accumulate("var_z", String.format(locale2, "%.3f", Float.valueOf(fFloatValue)));
        } catch (JSONException e) {
            e.printStackTrace();
        }
        this.B0 = jSONObject.toString();
        this.D0 = String.valueOf(this.C0);
        this.F0 = String.valueOf(this.E0);
        this.I0 = new Timestamp(System.currentTimeMillis()).toString();
    }

    public void c() {
        this.b = "";
        this.c = "";
        this.d = "";
        this.e = "";
        this.f = "";
        this.g = "";
        this.h = "";
        this.i = "";
        this.j = "";
        this.k = "";
        this.l = "";
        this.m = "";
        this.n = "";
        this.o = "";
        this.p = "";
        this.q = "";
        this.r = "";
        this.s = "";
        this.t = "";
        this.u = "";
        this.v = "";
        this.w = "";
        this.x = "";
        this.y = "";
        this.z = "";
        this.A = "";
        this.B = "";
        this.K0 = "";
        this.C = "";
        this.D = "";
        this.E = "";
        this.F = "";
        this.M0 = "";
        this.N0 = "";
        this.M = "";
        this.P = "";
        this.S = "";
        this.V = "";
        this.Y = "";
        this.b0 = "";
        this.c0 = "";
        this.e0 = "";
        this.g0 = "";
        this.i0 = "";
        this.l0 = "";
        this.m0 = "";
        this.p0 = "";
        this.q0 = "";
        this.s0 = "";
        this.u0 = "";
        this.w0 = "";
        this.B0 = "";
        this.D0 = "";
        this.F0 = "";
        this.G0 = "";
        this.H0 = "";
        this.G = System.currentTimeMillis();
        this.K = 0L;
        this.L = 0L;
        this.N = 0L;
        this.O = 0L;
        this.Q = 0L;
        this.R = 0L;
        this.T = 0L;
        this.U = 0L;
        this.W = 0L;
        this.X = 0L;
        this.Z = 0;
        this.a0 = 0;
        this.d0 = 0;
        this.f0 = 0;
        this.h0 = 0;
        this.j0 = 0;
        this.k0 = 0;
        this.n0 = 0;
        this.o0 = 0;
        this.r0 = 0;
        this.t0 = 0;
        this.v0 = 0;
        this.x0 = new ArrayList();
        this.y0 = new ArrayList();
        this.z0 = new ArrayList();
        this.A0 = new ArrayList();
        this.C0 = 0;
        this.E0 = 0;
        this.H = "";
        this.I = "";
        this.J = "";
        this.I0 = new Timestamp(System.currentTimeMillis()).toString();
    }

    public void d(String str) {
        this.H0 = str;
    }
}
