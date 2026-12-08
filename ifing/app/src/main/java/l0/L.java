package l0;

import android.graphics.Matrix;
import android.view.View;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
class L extends K {
    L() {
    }

    @Override // l0.D, l0.M
    public float b(View view) {
        return view.getTransitionAlpha();
    }

    @Override // l0.I, l0.M
    public void d(View view, int i, int i2, int i3, int i4) {
        view.setLeftTopRightBottom(i, i2, i3, i4);
    }

    @Override // l0.D, l0.M
    public void e(View view, float f) {
        view.setTransitionAlpha(f);
    }

    @Override // l0.K, l0.M
    public void f(View view, int i) {
        view.setTransitionVisibility(i);
    }

    @Override // l0.G, l0.M
    public void g(View view, Matrix matrix) {
        view.transformMatrixToGlobal(matrix);
    }

    @Override // l0.G, l0.M
    public void h(View view, Matrix matrix) {
        view.transformMatrixToLocal(matrix);
    }
}
