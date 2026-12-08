package androidx.lifecycle;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class n extends Service implements l {
    private final A d = new A(this);

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        x2.i.e(intent, "intent");
        this.d.b();
        return null;
    }

    @Override // android.app.Service
    public void onCreate() {
        this.d.c();
        super.onCreate();
    }

    @Override // android.app.Service
    public void onDestroy() {
        this.d.d();
        super.onDestroy();
    }

    @Override // android.app.Service
    public void onStart(Intent intent, int i) {
        this.d.e();
        super.onStart(intent, i);
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        return super.onStartCommand(intent, i, i2);
    }

    @Override // androidx.lifecycle.l
    public g t() {
        return this.d.a();
    }
}
