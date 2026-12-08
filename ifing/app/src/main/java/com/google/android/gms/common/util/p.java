package com.google.android.gms.common.util;

import android.os.Process;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class p {
    private static Boolean a;

    public static boolean a() {
        Boolean boolValueOf = a;
        if (boolValueOf == null) {
            if (m.d()) {
                boolValueOf = Boolean.valueOf(Process.isIsolated());
            } else {
                try {
                    Object objA = E1.r.a(Process.class, "isIsolated", new E1.q[0]);
                    Object[] objArr = new Object[0];
                    if (objA == null) {
                        throw new E1.u(E1.t.a("expected a non-null reference", objArr));
                    }
                    boolValueOf = (Boolean) objA;
                } catch (ReflectiveOperationException unused) {
                    boolValueOf = Boolean.FALSE;
                }
            }
            a = boolValueOf;
        }
        return boolValueOf.booleanValue();
    }
}
