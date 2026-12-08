package androidx.fragment.app;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
class q implements LayoutInflater.Factory2 {
    final x d;

    class a implements View.OnAttachStateChangeListener {
        final /* synthetic */ D d;

        a(D d) {
            this.d = d;
        }

        @Override // android.view.View.OnAttachStateChangeListener
        public void onViewAttachedToWindow(View view) {
            Fragment fragmentK = this.d.k();
            this.d.m();
            M.n((ViewGroup) fragmentK.L.getParent(), q.this.d).j();
        }

        @Override // android.view.View.OnAttachStateChangeListener
        public void onViewDetachedFromWindow(View view) {
        }
    }

    q(x xVar) {
        this.d = xVar;
    }

    @Override // android.view.LayoutInflater.Factory
    public View onCreateView(String str, Context context, AttributeSet attributeSet) {
        return onCreateView(null, str, context, attributeSet);
    }

    @Override // android.view.LayoutInflater.Factory2
    public View onCreateView(View view, String str, Context context, AttributeSet attributeSet) {
        D dV;
        if (m.class.getName().equals(str)) {
            return new m(context, attributeSet, this.d);
        }
        if (!"fragment".equals(str)) {
            return null;
        }
        String attributeValue = attributeSet.getAttributeValue(null, "class");
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, S.c.a);
        if (attributeValue == null) {
            attributeValue = typedArrayObtainStyledAttributes.getString(S.c.b);
        }
        int resourceId = typedArrayObtainStyledAttributes.getResourceId(S.c.c, -1);
        String string = typedArrayObtainStyledAttributes.getString(S.c.d);
        typedArrayObtainStyledAttributes.recycle();
        if (attributeValue == null || !o.b(context.getClassLoader(), attributeValue)) {
            return null;
        }
        int id = view != null ? view.getId() : 0;
        if (id == -1 && resourceId == -1 && string == null) {
            throw new IllegalArgumentException(attributeSet.getPositionDescription() + ": Must specify unique android:id, android:tag, or have a parent with an id for " + attributeValue);
        }
        Fragment fragmentG0 = resourceId != -1 ? this.d.g0(resourceId) : null;
        if (fragmentG0 == null && string != null) {
            fragmentG0 = this.d.h0(string);
        }
        if (fragmentG0 == null && id != -1) {
            fragmentG0 = this.d.g0(id);
        }
        if (fragmentG0 == null) {
            fragmentG0 = this.d.s0().a(context.getClassLoader(), attributeValue);
            fragmentG0.r = true;
            fragmentG0.A = resourceId != 0 ? resourceId : id;
            fragmentG0.B = id;
            fragmentG0.C = string;
            fragmentG0.s = true;
            x xVar = this.d;
            fragmentG0.w = xVar;
            fragmentG0.x = xVar.u0();
            fragmentG0.z0(this.d.u0().u(), attributeSet, fragmentG0.e);
            dV = this.d.j(fragmentG0);
            if (x.H0(2)) {
                Log.v("FragmentManager", "Fragment " + fragmentG0 + " has been inflated via the <fragment> tag: id=0x" + Integer.toHexString(resourceId));
            }
        } else {
            if (fragmentG0.s) {
                throw new IllegalArgumentException(attributeSet.getPositionDescription() + ": Duplicate id 0x" + Integer.toHexString(resourceId) + ", tag " + string + ", or parent id 0x" + Integer.toHexString(id) + " with another fragment for " + attributeValue);
            }
            fragmentG0.s = true;
            x xVar2 = this.d;
            fragmentG0.w = xVar2;
            fragmentG0.x = xVar2.u0();
            fragmentG0.z0(this.d.u0().u(), attributeSet, fragmentG0.e);
            dV = this.d.v(fragmentG0);
            if (x.H0(2)) {
                Log.v("FragmentManager", "Retained Fragment " + fragmentG0 + " has been re-attached via the <fragment> tag: id=0x" + Integer.toHexString(resourceId));
            }
        }
        ViewGroup viewGroup = (ViewGroup) view;
        T.c.g(fragmentG0, viewGroup);
        fragmentG0.K = viewGroup;
        dV.m();
        dV.j();
        View view2 = fragmentG0.L;
        if (view2 == null) {
            throw new IllegalStateException("Fragment " + attributeValue + " did not create a view.");
        }
        if (resourceId != 0) {
            view2.setId(resourceId);
        }
        if (fragmentG0.L.getTag() == null) {
            fragmentG0.L.setTag(string);
        }
        fragmentG0.L.addOnAttachStateChangeListener(new a(dV));
        return fragmentG0.L;
    }
}
