package B0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class e {
    private String a;

    public static final class a {
        private String a;

        /* synthetic */ a(x xVar) {
        }

        public e a() {
            String str = this.a;
            if (str == null) {
                throw new IllegalArgumentException("Purchase token must be set");
            }
            e eVar = new e(null);
            eVar.a = str;
            return eVar;
        }

        public a b(String str) {
            this.a = str;
            return this;
        }
    }

    /* synthetic */ e(x xVar) {
    }

    public static a b() {
        return new a(null);
    }

    public String a() {
        return this.a;
    }
}
