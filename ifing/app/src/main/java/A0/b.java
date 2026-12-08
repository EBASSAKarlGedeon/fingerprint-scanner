package A0;

import android.os.Handler;
import android.os.Looper;
import java.util.concurrent.Executor;
import z0.k;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class b implements A0.a {
    private final k a;
    private final Handler b = new Handler(Looper.getMainLooper());
    private final Executor c = new a();

    class a implements Executor {
        a() {
        }

        @Override // java.util.concurrent.Executor
        public void execute(Runnable runnable) {
            b.this.d(runnable);
        }
    }

    public b(Executor executor) {
        this.a = new k(executor);
    }

    @Override // A0.a
    public Executor a() {
        return this.c;
    }

    @Override // A0.a
    public void b(Runnable runnable) {
        this.a.execute(runnable);
    }

    @Override // A0.a
    public k c() {
        return this.a;
    }

    public void d(Runnable runnable) {
        this.b.post(runnable);
    }
}
