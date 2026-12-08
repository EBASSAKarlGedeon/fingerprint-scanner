package com.google.android.gms.common.util;

import android.os.Looper;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class w {
    public static boolean a() {
        return Looper.getMainLooper() == Looper.myLooper();
    }
}
