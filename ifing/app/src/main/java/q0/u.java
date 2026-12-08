package q0;

import android.os.Build;
import java.util.HashSet;
import java.util.Set;
import java.util.UUID;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class u {
    private UUID a;
    private y0.p b;
    private Set c;

    public static abstract class a {
        y0.p c;
        Class e;
        boolean a = false;
        Set d = new HashSet();
        UUID b = UUID.randomUUID();

        a(Class cls) {
            this.e = cls;
            this.c = new y0.p(this.b.toString(), cls.getName());
            a(cls.getName());
        }

        public final a a(String str) {
            this.d.add(str);
            return d();
        }

        public final u b() {
            u uVarC = c();
            b bVar = this.c.j;
            boolean z = (Build.VERSION.SDK_INT >= 24 && bVar.e()) || bVar.f() || bVar.g() || bVar.h();
            if (this.c.q && z) {
                throw new IllegalArgumentException("Expedited jobs only support network and storage constraints");
            }
            this.b = UUID.randomUUID();
            y0.p pVar = new y0.p(this.c);
            this.c = pVar;
            pVar.a = this.b.toString();
            return uVarC;
        }

        abstract u c();

        abstract a d();

        public final a e(b bVar) {
            this.c.j = bVar;
            return d();
        }

        public final a f(androidx.work.b bVar) {
            this.c.e = bVar;
            return d();
        }
    }

    protected u(UUID uuid, y0.p pVar, Set set) {
        this.a = uuid;
        this.b = pVar;
        this.c = set;
    }

    public String a() {
        return this.a.toString();
    }

    public Set b() {
        return this.c;
    }

    public y0.p c() {
        return this.b;
    }
}
