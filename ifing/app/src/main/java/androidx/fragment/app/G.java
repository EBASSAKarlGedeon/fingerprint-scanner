package androidx.fragment.app;

import android.view.ViewGroup;
import java.lang.reflect.Modifier;
import java.util.ArrayList;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class G {
    private final o a;
    private final ClassLoader b;
    int d;
    int e;
    int f;
    int g;
    int h;
    boolean i;
    String k;
    int l;
    CharSequence m;
    int n;
    CharSequence o;
    ArrayList p;
    ArrayList q;
    ArrayList s;
    ArrayList c = new ArrayList();
    boolean j = true;
    boolean r = false;

    static final class a {
        int a;
        Fragment b;
        boolean c;
        int d;
        int e;
        int f;
        int g;
        androidx.lifecycle.g.b h;
        androidx.lifecycle.g.b i;

        a() {
        }

        a(int i, Fragment fragment) {
            this.a = i;
            this.b = fragment;
            this.c = false;
            androidx.lifecycle.g.b bVar = androidx.lifecycle.g.b.i;
            this.h = bVar;
            this.i = bVar;
        }

        a(int i, Fragment fragment, boolean z) {
            this.a = i;
            this.b = fragment;
            this.c = z;
            androidx.lifecycle.g.b bVar = androidx.lifecycle.g.b.i;
            this.h = bVar;
            this.i = bVar;
        }

        a(int i, Fragment fragment, androidx.lifecycle.g.b bVar) {
            this.a = i;
            this.b = fragment;
            this.c = false;
            this.h = fragment.U;
            this.i = bVar;
        }
    }

    G(o oVar, ClassLoader classLoader) {
        this.a = oVar;
        this.b = classLoader;
    }

    public G b(int i, Fragment fragment) {
        l(i, fragment, null, 1);
        return this;
    }

    public G c(int i, Fragment fragment, String str) {
        l(i, fragment, str, 1);
        return this;
    }

    G d(ViewGroup viewGroup, Fragment fragment, String str) {
        fragment.K = viewGroup;
        return c(viewGroup.getId(), fragment, str);
    }

    public G e(Fragment fragment, String str) {
        l(0, fragment, str, 1);
        return this;
    }

    void f(a aVar) {
        this.c.add(aVar);
        aVar.d = this.d;
        aVar.e = this.e;
        aVar.f = this.f;
        aVar.g = this.g;
    }

    public abstract int g();

    public abstract int h();

    public abstract void i();

    public abstract void j();

    public G k() {
        if (this.i) {
            throw new IllegalStateException("This transaction is already being added to the back stack");
        }
        this.j = false;
        return this;
    }

    void l(int i, Fragment fragment, String str, int i2) {
        String str2 = fragment.T;
        if (str2 != null) {
            T.c.f(fragment, str2);
        }
        Class<?> cls = fragment.getClass();
        int modifiers = cls.getModifiers();
        if (cls.isAnonymousClass() || !Modifier.isPublic(modifiers) || (cls.isMemberClass() && !Modifier.isStatic(modifiers))) {
            throw new IllegalStateException("Fragment " + cls.getCanonicalName() + " must be a public static class to be  properly recreated from instance state.");
        }
        if (str != null) {
            String str3 = fragment.C;
            if (str3 != null && !str.equals(str3)) {
                throw new IllegalStateException("Can't change tag of fragment " + fragment + ": was " + fragment.C + " now " + str);
            }
            fragment.C = str;
        }
        if (i != 0) {
            if (i == -1) {
                throw new IllegalArgumentException("Can't add fragment " + fragment + " with tag " + str + " to container view with no id");
            }
            int i3 = fragment.A;
            if (i3 != 0 && i3 != i) {
                throw new IllegalStateException("Can't change container ID of fragment " + fragment + ": was " + fragment.A + " now " + i);
            }
            fragment.A = i;
            fragment.B = i;
        }
        f(new a(i2, fragment));
    }

    public abstract boolean m();

    public G n(Fragment fragment) {
        f(new a(3, fragment));
        return this;
    }

    public G o(int i, Fragment fragment) {
        return p(i, fragment, null);
    }

    public G p(int i, Fragment fragment, String str) {
        if (i == 0) {
            throw new IllegalArgumentException("Must use non-zero containerViewId");
        }
        l(i, fragment, str, 2);
        return this;
    }

    public G q(Fragment fragment, androidx.lifecycle.g.b bVar) {
        f(new a(10, fragment, bVar));
        return this;
    }

    public G r(boolean z) {
        this.r = z;
        return this;
    }
}
