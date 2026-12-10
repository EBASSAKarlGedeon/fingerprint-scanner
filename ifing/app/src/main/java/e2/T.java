package e2;

import android.content.Context;
import android.os.Build;
import android.util.Log;
import com.example.aerox_contactless.AEROX_BSP_FINGER_NDK;
import com.dactyl.scanner.aeroxsdk.view.DactylEnrollActivity;
import java.io.File;
import java.nio.charset.StandardCharsets;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class T {
    private static T f;
    private static AEROX_BSP_FINGER_NDK g;
    private static Context h;
    private static String i;
    private String a;
    private int[] b;
    private X c;
    private int d;
    private boolean e;

    private T() {
    }

    private boolean e(Context context, String str) {
        int i2 = Build.VERSION.SDK_INT;
        String str2 = i2 < 26 ? Build.SERIAL : "unknown";
        if (i2 <= 30) {
            byte[] bArrB = f2.d.b(str + "OSSerialBackup");
            if (bArrB != null && bArrB.length > 0) {
                str2 = new String(bArrB, StandardCharsets.UTF_8);
            } else if (i2 <= 28) {
                f2.d.e(str + "OSSerialBackup", str2.getBytes());
            }
        }
        g.SetOSSerialNumber(str2.toUpperCase());
        return true;
    }

    public static T g() {
        if (f == null) {
            f = new T();
        }
        return f;
    }

    public synchronized boolean b() {
        try {
            this.e = true;
            if (this.d > 0) {
                return true;
            }
            AEROX_BSP_FINGER_NDK aerox_bsp_finger_ndk = g;
            if (aerox_bsp_finger_ndk != null) {
                if (aerox_bsp_finger_ndk.b() != 0) {
                    return false;
                }
                g = null;
            }
            this.e = false;
            return true;
        } catch (Throwable th) {
            throw th;
        }
    }

    public synchronized boolean c(Context context, String str) {
        if (!this.e && this.d <= 0) {
            if (context == null) {
                System.err.println("init() Input parameter error: 'Context context' is null");
                return false;
            }
            if (str == null) {
                System.err.println("init() Input parameter error: 'serialNumber' is null");
                return false;
            }
            if (g != null) {
                System.err.println("Duplicate initialize!!!!!!\n(You can not init() without free())");
                com.dactyl.scanner.aeroxsdk.view.a.W0();
                DactylEnrollActivity.D0();
                if (b()) {
                    return c(context, str);
                }
                return false;
            }
            StringBuilder sb = new StringBuilder();
            sb.append(context.getFilesDir().getPath());
            String str2 = File.separator;
            sb.append(str2);
            sb.append("AeroxSDK_2.x");
            sb.append(str2);
            this.a = sb.toString();
            File file = new File(this.a);
            if (!file.exists()) {
                file.mkdirs();
            }
            h = context;
            g = AEROX_BSP_FINGER_NDK.e();
            this.b = new int[1];
            X xZ = X.z(context);
            this.c = xZ;
            int i2 = (!xZ.v() || this.c.W()) ? Integer.MIN_VALUE : 0;
            if (this.c.W() || this.c.R()) {
                i2 |= 8;
            }
            if (this.c.F()) {
                i2 |= 8388608;
            }
            int i3 = i2;
            if (!e(context, this.a)) {
                g = null;
                return false;
            }
            int iC = g.c(context, Build.MODEL, str, this.b, this.a, i3);
            if (iC <= 0) {
                g = null;
                return false;
            }
            this.c.b0(iC);
            i = str;
            this.c.V(false);
            Log.i("DACTYL_BSP_SDK", "Expire date : " + h());
            return true;
        }
        return false;
    }

    public AEROX_BSP_FINGER_NDK d() {
        if (g == null) {
            c(h, i);
        }
        return g;
    }

    public j2.a f() {
        return null;
    }

    public String h() {
        if (this.b == null) {
            return "";
        }
        return this.b[0] + "";
    }

    public String i() {
        if (i == null) {
            System.err.println("DACTYL SDK License Serial Number is null !!!");
            return null;
        }
        StringBuilder sb = new StringBuilder();
        sb.append("v3.2.3");
        sb.append(i.charAt(35) == '0' ? ".a" : ".b");
        return sb.toString();
    }

    public synchronized void j() {
        int i2 = this.d;
        if (i2 <= 0) {
            throw new IllegalStateException("Unbalanced capture job");
        }
        int i3 = i2 - 1;
        this.d = i3;
        if (i3 == 0 && this.e) {
            b();
        }
    }

    public synchronized boolean k() {
        if (!this.e && g != null) {
            this.d++;
            return true;
        }
        return false;
    }

    public void a(j2.a aVar) {
    }
}
