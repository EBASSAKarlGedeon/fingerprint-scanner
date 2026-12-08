package com.android.billingclient.api;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class d {
    private int a;
    private int b;
    private String c;

    public static class a {
        private int a;
        private int b = 0;
        private String c = "";

        /* synthetic */ a(B0.w wVar) {
        }

        public d a() {
            d dVar = new d();
            dVar.a = this.a;
            dVar.b = this.b;
            dVar.c = this.c;
            return dVar;
        }

        public a b(String str) {
            this.c = str;
            return this;
        }

        public a c(int i) {
            this.b = i;
            return this;
        }

        public a d(int i) {
            this.a = i;
            return this;
        }
    }

    public static a d() {
        return new a(null);
    }

    public String a() {
        return this.c;
    }

    public int b() {
        return this.b;
    }

    public int c() {
        return this.a;
    }

    public String toString() {
        return "Response Code: " + com.google.android.gms.internal.play_billing.M.j(this.a) + ", Debug Message: " + this.c;
    }
}
