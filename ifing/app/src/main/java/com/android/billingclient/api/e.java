package com.android.billingclient.api;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class e {
    private final boolean a;
    private final boolean b;

    public static final class a {
        private boolean a;
        private boolean b;

        private a() {
        }

        public e a() {
            if (!this.a) {
                throw new IllegalArgumentException("Pending purchases for one-time products must be supported.");
            }
            return new e(true, this.b);
        }

        public a b() {
            this.a = true;
            return this;
        }
    }

    private e(boolean z, boolean z2) {
        this.a = z;
        this.b = z2;
    }

    public static a c() {
        return new a();
    }

    boolean a() {
        return this.a;
    }

    boolean b() {
        return this.b;
    }
}
