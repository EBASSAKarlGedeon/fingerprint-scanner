package l0;

import android.graphics.Rect;
import android.view.View;
import android.view.ViewGroup;
import java.util.ArrayList;
import java.util.List;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class e extends androidx.fragment.app.J {

    class a extends l.e {
        final /* synthetic */ Rect a;

        a(Rect rect) {
            this.a = rect;
        }
    }

    class c extends m {
        final /* synthetic */ Object a;
        final /* synthetic */ ArrayList b;
        final /* synthetic */ Object c;
        final /* synthetic */ ArrayList d;
        final /* synthetic */ Object e;
        final /* synthetic */ ArrayList f;

        c(Object obj, ArrayList arrayList, Object obj2, ArrayList arrayList2, Object obj3, ArrayList arrayList3) {
            this.a = obj;
            this.b = arrayList;
            this.c = obj2;
            this.d = arrayList2;
            this.e = obj3;
            this.f = arrayList3;
        }

        @Override // l0.m, l0.l.f
        public void c(l lVar) {
            Object obj = this.a;
            if (obj != null) {
                e.this.w(obj, this.b, null);
            }
            Object obj2 = this.c;
            if (obj2 != null) {
                e.this.w(obj2, this.d, null);
            }
            Object obj3 = this.e;
            if (obj3 != null) {
                e.this.w(obj3, this.f, null);
            }
        }

        @Override // l0.l.f
        public void e(l lVar) {
            lVar.R(this);
        }
    }

    class d extends l.e {
        final /* synthetic */ Rect a;

        d(Rect rect) {
            this.a = rect;
        }
    }

    private static boolean v(l lVar) {
        return (androidx.fragment.app.J.i(lVar.B()) && androidx.fragment.app.J.i(lVar.C()) && androidx.fragment.app.J.i(lVar.D())) ? false : true;
    }

    @Override // androidx.fragment.app.J
    public void a(Object obj, View view) {
        if (obj != null) {
            ((l) obj).b(view);
        }
    }

    @Override // androidx.fragment.app.J
    public void b(Object obj, ArrayList arrayList) {
        l lVar = (l) obj;
        if (lVar == null) {
            return;
        }
        int i = 0;
        if (lVar instanceof p) {
            p pVar = (p) lVar;
            int iJ0 = pVar.j0();
            while (i < iJ0) {
                b(pVar.i0(i), arrayList);
                i++;
            }
            return;
        }
        if (v(lVar) || !androidx.fragment.app.J.i(lVar.E())) {
            return;
        }
        int size = arrayList.size();
        while (i < size) {
            lVar.b((View) arrayList.get(i));
            i++;
        }
    }

    @Override // androidx.fragment.app.J
    public void c(ViewGroup viewGroup, Object obj) {
        n.a(viewGroup, (l) obj);
    }

    @Override // androidx.fragment.app.J
    public boolean e(Object obj) {
        return obj instanceof l;
    }

    @Override // androidx.fragment.app.J
    public Object f(Object obj) {
        if (obj != null) {
            return ((l) obj).clone();
        }
        return null;
    }

    @Override // androidx.fragment.app.J
    public Object j(Object obj, Object obj2, Object obj3) {
        l lVarO0 = (l) obj;
        l lVar = (l) obj2;
        l lVar2 = (l) obj3;
        if (lVarO0 != null && lVar != null) {
            lVarO0 = new p().g0(lVarO0).g0(lVar).o0(1);
        } else if (lVarO0 == null) {
            lVarO0 = lVar != null ? lVar : null;
        }
        if (lVar2 == null) {
            return lVarO0;
        }
        p pVar = new p();
        if (lVarO0 != null) {
            pVar.g0(lVarO0);
        }
        pVar.g0(lVar2);
        return pVar;
    }

    @Override // androidx.fragment.app.J
    public Object k(Object obj, Object obj2, Object obj3) {
        p pVar = new p();
        if (obj != null) {
            pVar.g0((l) obj);
        }
        if (obj2 != null) {
            pVar.g0((l) obj2);
        }
        if (obj3 != null) {
            pVar.g0((l) obj3);
        }
        return pVar;
    }

    @Override // androidx.fragment.app.J
    public void m(Object obj, View view, ArrayList arrayList) {
        ((l) obj).a(new b(view, arrayList));
    }

    @Override // androidx.fragment.app.J
    public void n(Object obj, Object obj2, ArrayList arrayList, Object obj3, ArrayList arrayList2, Object obj4, ArrayList arrayList3) {
        ((l) obj).a(new c(obj2, arrayList, obj3, arrayList2, obj4, arrayList3));
    }

    @Override // androidx.fragment.app.J
    public void o(Object obj, Rect rect) {
        if (obj != null) {
            ((l) obj).X(new d(rect));
        }
    }

    @Override // androidx.fragment.app.J
    public void p(Object obj, View view) {
        if (view != null) {
            Rect rect = new Rect();
            h(view, rect);
            ((l) obj).X(new a(rect));
        }
    }

    @Override // androidx.fragment.app.J
    public void s(Object obj, View view, ArrayList arrayList) {
        p pVar = (p) obj;
        List listE = pVar.E();
        listE.clear();
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            androidx.fragment.app.J.d(listE, (View) arrayList.get(i));
        }
        listE.add(view);
        arrayList.add(view);
        b(pVar, arrayList);
    }

    @Override // androidx.fragment.app.J
    public void t(Object obj, ArrayList arrayList, ArrayList arrayList2) {
        p pVar = (p) obj;
        if (pVar != null) {
            pVar.E().clear();
            pVar.E().addAll(arrayList2);
            w(pVar, arrayList, arrayList2);
        }
    }

    @Override // androidx.fragment.app.J
    public Object u(Object obj) {
        if (obj == null) {
            return null;
        }
        p pVar = new p();
        pVar.g0((l) obj);
        return pVar;
    }

    public void w(Object obj, ArrayList arrayList, ArrayList arrayList2) {
        l lVar = (l) obj;
        int i = 0;
        if (lVar instanceof p) {
            p pVar = (p) lVar;
            int iJ0 = pVar.j0();
            while (i < iJ0) {
                w(pVar.i0(i), arrayList, arrayList2);
                i++;
            }
            return;
        }
        if (v(lVar)) {
            return;
        }
        List listE = lVar.E();
        if (listE.size() == arrayList.size() && listE.containsAll(arrayList)) {
            int size = arrayList2 == null ? 0 : arrayList2.size();
            while (i < size) {
                lVar.b((View) arrayList2.get(i));
                i++;
            }
            for (int size2 = arrayList.size() - 1; size2 >= 0; size2--) {
                lVar.S((View) arrayList.get(size2));
            }
        }
    }

    class b implements l.f {
        final /* synthetic */ View a;
        final /* synthetic */ ArrayList b;

        b(View view, ArrayList arrayList) {
            this.a = view;
            this.b = arrayList;
        }

        @Override // l0.l.f
        public void e(l lVar) {
            lVar.R(this);
            this.a.setVisibility(8);
            int size = this.b.size();
            for (int i = 0; i < size; i++) {
                ((View) this.b.get(i)).setVisibility(0);
            }
        }

        @Override // l0.l.f
        public void a(l lVar) {
        }

        @Override // l0.l.f
        public void b(l lVar) {
        }

        @Override // l0.l.f
        public void c(l lVar) {
        }

        @Override // l0.l.f
        public void d(l lVar) {
        }
    }
}
