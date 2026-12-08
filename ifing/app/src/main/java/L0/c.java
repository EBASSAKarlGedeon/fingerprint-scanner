package L0;

import java.util.Set;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class c extends f.b {
    private final long a;
    private final long b;
    private final Set c;

    static final class b extends f.b.a {
        private Long a;
        private Long b;
        private Set c;

        b() {
        }

        @Override // L0.f.b.a
        public f.b a() {
            String str = "";
            if (this.a == null) {
                str = " delta";
            }
            if (this.b == null) {
                str = str + " maxAllowedDelay";
            }
            if (this.c == null) {
                str = str + " flags";
            }
            if (str.isEmpty()) {
                return new c(this.a.longValue(), this.b.longValue(), this.c);
            }
            throw new IllegalStateException("Missing required properties:" + str);
        }

        @Override // L0.f.b.a
        public f.b.a b(long j) {
            this.a = Long.valueOf(j);
            return this;
        }

        @Override // L0.f.b.a
        public f.b.a c(Set set) {
            if (set == null) {
                throw new NullPointerException("Null flags");
            }
            this.c = set;
            return this;
        }

        @Override // L0.f.b.a
        public f.b.a d(long j) {
            this.b = Long.valueOf(j);
            return this;
        }
    }

    @Override // L0.f.b
    long b() {
        return this.a;
    }

    @Override // L0.f.b
    Set c() {
        return this.c;
    }

    @Override // L0.f.b
    long d() {
        return this.b;
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof f.b) {
            f.b bVar = (f.b) obj;
            if (this.a == bVar.b() && this.b == bVar.d() && this.c.equals(bVar.c())) {
                return true;
            }
        }
        return false;
    }

    public int hashCode() {
        long j = this.a;
        int i = (((int) (j ^ (j >>> 32))) ^ 1000003) * 1000003;
        long j2 = this.b;
        return ((i ^ ((int) (j2 ^ (j2 >>> 32)))) * 1000003) ^ this.c.hashCode();
    }

    public String toString() {
        return "ConfigValue{delta=" + this.a + ", maxAllowedDelay=" + this.b + ", flags=" + this.c + "}";
    }

    private c(long j, long j2, Set set) {
        this.a = j;
        this.b = j2;
        this.c = set;
    }
}
