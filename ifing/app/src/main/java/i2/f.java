package i2;

import android.os.Bundle;
import androidx.fragment.app.E;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.x;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class f extends E {
    public f(x xVar, int i) {
        super(xVar, i);
    }

    @Override // androidx.viewpager.widget.a
    public int c() {
        return 6;
    }

    @Override // androidx.fragment.app.E
    public Fragment p(int i) {
        Bundle bundle = new Bundle();
        bundle.putInt("position", i);
        e eVar = new e();
        eVar.u1(bundle);
        return eVar;
    }
}
