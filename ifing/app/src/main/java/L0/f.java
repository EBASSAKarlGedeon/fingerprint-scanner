package L0;

import android.app.job.JobInfo;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class f {

    public static class a {
        private O0.a a;
        private Map b = new HashMap();

        public a a(C0.d dVar, b bVar) {
            this.b.put(dVar, bVar);
            return this;
        }

        public f b() {
            if (this.a == null) {
                throw new NullPointerException("missing required property: clock");
            }
            if (this.b.keySet().size() < C0.d.values().length) {
                throw new IllegalStateException("Not all priorities have been configured");
            }
            Map map = this.b;
            this.b = new HashMap();
            return f.d(this.a, map);
        }

        public a c(O0.a aVar) {
            this.a = aVar;
            return this;
        }
    }

    public static abstract class b {

        public static abstract class a {
            public abstract b a();

            public abstract a b(long j);

            public abstract a c(Set set);

            public abstract a d(long j);
        }

        public static a a() {
            return new L0.c.b().c(Collections.EMPTY_SET);
        }

        abstract long b();

        abstract Set c();

        abstract long d();
    }

    public enum c {
        e,
        f,
        g
    }

    private long a(int i, long j) {
        int i2 = i - 1;
        return (long) (Math.pow(3.0d, i2) * j * Math.max(1.0d, Math.log(10000.0d) / Math.log((j > 1 ? j : 2L) * ((long) i2))));
    }

    public static a b() {
        return new a();
    }

    static f d(O0.a aVar, Map map) {
        return new L0.b(aVar, map);
    }

    public static f f(O0.a aVar) {
        return b().a(C0.d.e, b.a().b(30000L).d(86400000L).a()).a(C0.d.g, b.a().b(1000L).d(86400000L).a()).a(C0.d.f, b.a().b(86400000L).d(86400000L).c(i(c.f)).a()).c(aVar).b();
    }

    private static Set i(Object... objArr) {
        return Collections.unmodifiableSet(new HashSet(Arrays.asList(objArr)));
    }

    private void j(JobInfo.Builder builder, Set set) {
        if (set.contains(c.e)) {
            builder.setRequiredNetworkType(2);
        } else {
            builder.setRequiredNetworkType(1);
        }
        if (set.contains(c.g)) {
            builder.setRequiresCharging(true);
        }
        if (set.contains(c.f)) {
            builder.setRequiresDeviceIdle(true);
        }
    }

    public JobInfo.Builder c(JobInfo.Builder builder, C0.d dVar, long j, int i) {
        builder.setMinimumLatency(g(dVar, j, i));
        j(builder, ((b) h().get(dVar)).c());
        return builder;
    }

    abstract O0.a e();

    public long g(C0.d dVar, long j, int i) {
        long jA = j - e().a();
        b bVar = (b) h().get(dVar);
        return Math.min(Math.max(a(i, bVar.b()), jA), bVar.d());
    }

    abstract Map h();
}
