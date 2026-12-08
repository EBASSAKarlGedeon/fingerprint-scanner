package androidx.work;

import android.annotation.SuppressLint;
import android.content.Context;
import androidx.annotation.Keep;
import androidx.work.impl.utils.futures.c;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class Worker extends ListenableWorker {
    androidx.work.impl.utils.futures.c i;

    class a implements Runnable {
        a() {
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                Worker.this.i.q(Worker.this.doWork());
            } catch (Throwable th) {
                Worker.this.i.r(th);
            }
        }
    }

    @Keep
    @SuppressLint({"BanKeepAnnotation"})
    public Worker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters);
    }

    public abstract ListenableWorker.a doWork();

    @Override // androidx.work.ListenableWorker
    public final Z1.a startWork() {
        this.i = androidx.work.impl.utils.futures.c.u();
        getBackgroundExecutor().execute(new a());
        return this.i;
    }
}
