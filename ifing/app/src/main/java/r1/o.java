package r1;

import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.Signature;
import android.content.pm.SigningInfo;
import android.os.Build;
import android.util.Log;
import java.util.Arrays;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class o {
    private static o b;
    private final Context a;

    public o(Context context) {
        this.a = context.getApplicationContext();
    }

    public static o a(Context context) {
        u1.n.i(context);
        synchronized (o.class) {
            try {
                if (b == null) {
                    E.a(context);
                    b = new o(context);
                }
            } catch (Throwable th) {
                throw th;
            }
        }
        return b;
    }

    /* JADX WARN: Multi-variable type inference failed */
    static final boolean b(PackageInfo packageInfo, boolean z) {
        E1.i iVarL;
        if (packageInfo == null) {
            return false;
        }
        if (z && ("com.android.vending".equals(packageInfo.packageName) || "com.google.android.gms".equals(packageInfo.packageName))) {
            ApplicationInfo applicationInfo = packageInfo.applicationInfo;
            z = (applicationInfo == null || (applicationInfo.flags & 129) == 0) ? false : true;
        }
        try {
            E1.i iVar = z ? D.c : D.b;
            int i = com.google.android.gms.common.util.a.b;
            int i2 = Build.VERSION.SDK_INT;
            if (i2 < 28) {
                Signature[] signatureArr = packageInfo.signatures;
                byte[] byteArray = null;
                if (signatureArr != null && signatureArr.length == 1) {
                    byteArray = signatureArr[0].toByteArray();
                }
                iVarL = byteArray != null ? E1.i.m(byteArray) : E1.i.l();
            } else {
                E1.s.a(i2 >= 28);
                SigningInfo signingInfo = packageInfo.signingInfo;
                if (signingInfo == null || signingInfo.hasMultipleSigners() || signingInfo.getSigningCertificateHistory() == null) {
                    iVarL = E1.i.l();
                } else {
                    int i3 = E1.i.g;
                    E1.e eVar = new E1.e();
                    for (Signature signature : signingInfo.getSigningCertificateHistory()) {
                        eVar.b(signature.toByteArray());
                    }
                    iVarL = eVar.c();
                }
            }
            if (iVarL.isEmpty()) {
                throw new IllegalArgumentException("Unable to obtain package certificate history.");
            }
            E1.i iVarJ = iVarL.j();
            int size = iVarJ.size();
            int i4 = 0;
            while (i4 < size) {
                byte[] bArr = (byte[]) iVarJ.get(i4);
                E1.m mVarQ = iVar.listIterator(0);
                do {
                    int i5 = i4 + 1;
                    if (!mVarQ.hasNext()) {
                        i4 = i5;
                    }
                } while (!Arrays.equals(bArr, (byte[]) mVarQ.next()));
                return true;
            }
            return false;
        } catch (IllegalArgumentException unused) {
            Log.i("GoogleSignatureVerifier", "package info is not set correctly");
            return (z ? c(packageInfo, D.a) : c(packageInfo, D.a[0])) != null;
        }
    }

    private static A c(PackageInfo packageInfo, A... aArr) {
        Signature[] signatureArr = packageInfo.signatures;
        if (signatureArr != null) {
            if (signatureArr.length != 1) {
                Log.w("GoogleSignatureVerifier", "Package has more than one signature.");
                return null;
            }
            B b2 = new B(packageInfo.signatures[0].toByteArray());
            for (int i = 0; i < aArr.length; i++) {
                if (aArr[i].equals(b2)) {
                    return aArr[i];
                }
            }
        }
        return null;
    }
}
