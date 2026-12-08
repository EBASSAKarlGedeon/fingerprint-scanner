package u1;

import android.content.Intent;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class z extends A {
    final /* synthetic */ Intent a;
    final /* synthetic */ t1.h b;

    z(Intent intent, t1.h hVar, int i) {
        this.a = intent;
        this.b = hVar;
    }

    @Override // u1.A
    public final void a() {
        Intent intent = this.a;
        if (intent != null) {
            this.b.startActivityForResult(intent, 2);
        }
    }
}
