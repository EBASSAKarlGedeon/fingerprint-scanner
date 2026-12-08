package androidx.appcompat.view.menu;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import java.util.ArrayList;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class a implements h {
    protected Context d;
    protected Context e;
    protected d f;
    protected LayoutInflater g;
    protected LayoutInflater h;
    private h.a i;
    private int j;
    private int k;
    protected i l;

    public a(Context context, int i, int i2) {
        this.d = context;
        this.g = LayoutInflater.from(context);
        this.j = i;
        this.k = i2;
    }

    @Override // androidx.appcompat.view.menu.h
    public void a(d dVar, boolean z) {
        h.a aVar = this.i;
        if (aVar != null) {
            aVar.a(dVar, z);
        }
    }

    protected void b(View view, int i) {
        ViewGroup viewGroup = (ViewGroup) view.getParent();
        if (viewGroup != null) {
            viewGroup.removeView(view);
        }
        ((ViewGroup) this.l).addView(view, i);
    }

    @Override // androidx.appcompat.view.menu.h
    public void c(Context context, d dVar) {
        this.e = context;
        this.h = LayoutInflater.from(context);
        this.f = dVar;
    }

    public abstract void d(e eVar, i.a aVar);

    /* JADX WARN: Type inference fix 'apply assigned field type' failed
    java.lang.UnsupportedOperationException: ArgType.getObject(), call class: class jadx.core.dex.instructions.args.ArgType$UnknownArg
    	at jadx.core.dex.instructions.args.ArgType.getObject(ArgType.java:596)
    	at jadx.core.dex.attributes.nodes.ClassTypeVarsAttr.getTypeVarsMapFor(ClassTypeVarsAttr.java:35)
    	at jadx.core.dex.nodes.utils.TypeUtils.replaceClassGenerics(TypeUtils.java:177)
    	at jadx.core.dex.visitors.typeinference.FixTypesVisitor.insertExplicitUseCast(FixTypesVisitor.java:397)
    	at jadx.core.dex.visitors.typeinference.FixTypesVisitor.tryFieldTypeWithNewCasts(FixTypesVisitor.java:359)
    	at jadx.core.dex.visitors.typeinference.FixTypesVisitor.applyFieldType(FixTypesVisitor.java:309)
    	at jadx.core.dex.visitors.typeinference.FixTypesVisitor.visit(FixTypesVisitor.java:94)
     */
    @Override // androidx.appcompat.view.menu.h
    public boolean e(k kVar) {
        h.a aVar = this.i;
        d dVar = kVar;
        if (aVar == null) {
            return false;
        }
        if (kVar == null) {
            dVar = this.f;
        }
        return aVar.b(dVar);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // androidx.appcompat.view.menu.h
    public void f(boolean z) {
        ViewGroup viewGroup = (ViewGroup) this.l;
        if (viewGroup == null) {
            return;
        }
        d dVar = this.f;
        int i = 0;
        if (dVar != null) {
            dVar.q();
            ArrayList arrayListA = this.f.A();
            int size = arrayListA.size();
            int i2 = 0;
            for (int i3 = 0; i3 < size; i3++) {
                e eVar = (e) arrayListA.get(i3);
                if (o(i2, eVar)) {
                    View childAt = viewGroup.getChildAt(i2);
                    e itemData = childAt instanceof i.a ? ((i.a) childAt).getItemData() : null;
                    View viewN = n(eVar, childAt, viewGroup);
                    if (eVar != itemData) {
                        viewN.setPressed(false);
                        viewN.jumpDrawablesToCurrentState();
                    }
                    if (viewN != childAt) {
                        b(viewN, i2);
                    }
                    i2++;
                }
            }
            i = i2;
        }
        while (i < viewGroup.getChildCount()) {
            if (!l(viewGroup, i)) {
                i++;
            }
        }
    }

    @Override // androidx.appcompat.view.menu.h
    public boolean h(d dVar, e eVar) {
        return false;
    }

    public i.a i(ViewGroup viewGroup) {
        return (i.a) this.g.inflate(this.k, viewGroup, false);
    }

    @Override // androidx.appcompat.view.menu.h
    public boolean j(d dVar, e eVar) {
        return false;
    }

    @Override // androidx.appcompat.view.menu.h
    public void k(h.a aVar) {
        this.i = aVar;
    }

    protected boolean l(ViewGroup viewGroup, int i) {
        viewGroup.removeViewAt(i);
        return true;
    }

    public h.a m() {
        return this.i;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public View n(e eVar, View view, ViewGroup viewGroup) {
        i.a aVarI = view instanceof i.a ? (i.a) view : i(viewGroup);
        d(eVar, aVarI);
        return (View) aVarI;
    }

    public abstract boolean o(int i, e eVar);
}
