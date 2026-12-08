package t1;

import android.app.Activity;
import android.content.Intent;
import android.os.Bundle;
import androidx.fragment.app.Fragment;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.lang.ref.WeakReference;
import java.util.WeakHashMap;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class e0 extends Fragment implements h {
    private static final WeakHashMap g0 = new WeakHashMap();
    private final d0 f0 = new d0();

    public static e0 F1(androidx.fragment.app.j jVar) {
        e0 e0Var;
        androidx.fragment.app.x xVarO = jVar.O();
        WeakHashMap weakHashMap = g0;
        WeakReference weakReference = (WeakReference) weakHashMap.get(jVar);
        if (weakReference != null && (e0Var = (e0) weakReference.get()) != null) {
            return e0Var;
        }
        try {
            e0 e0Var2 = (e0) xVarO.h0("SLifecycleFragmentImpl");
            if (e0Var2 == null || e0Var2.e0()) {
                e0Var2 = new e0();
                xVarO.o().e(e0Var2, "SLifecycleFragmentImpl").h();
            }
            weakHashMap.put(jVar, new WeakReference(e0Var2));
            return e0Var2;
        } catch (ClassCastException e) {
            throw new IllegalStateException("Fragment with tag SLifecycleFragmentImpl is not a SupportLifecycleFragmentImpl", e);
        }
    }

    @Override // androidx.fragment.app.Fragment
    public final void I0() {
        super.I0();
        this.f0.e();
    }

    @Override // androidx.fragment.app.Fragment
    public final void J0(Bundle bundle) {
        super.J0(bundle);
        this.f0.g(bundle);
    }

    @Override // androidx.fragment.app.Fragment
    public final void K0() {
        super.K0();
        this.f0.d();
    }

    @Override // androidx.fragment.app.Fragment
    public final void L0() {
        super.L0();
        this.f0.h();
    }

    @Override // t1.h
    public final void a(String str, g gVar) {
        this.f0.b(str, gVar);
    }

    @Override // t1.h
    public final g b(String str, Class cls) {
        return this.f0.a(str, cls);
    }

    @Override // t1.h
    public final Activity e() {
        return l();
    }

    @Override // androidx.fragment.app.Fragment
    public final void h(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        super.h(str, fileDescriptor, printWriter, strArr);
        this.f0.j(str, fileDescriptor, printWriter, strArr);
    }

    @Override // androidx.fragment.app.Fragment
    public final void i0(int i, int i2, Intent intent) {
        super.i0(i, i2, intent);
        this.f0.f(i, i2, intent);
    }

    @Override // androidx.fragment.app.Fragment
    public final void n0(Bundle bundle) {
        super.n0(bundle);
        this.f0.c(bundle);
    }

    @Override // androidx.fragment.app.Fragment
    public final void s0() {
        super.s0();
        this.f0.i();
    }
}
