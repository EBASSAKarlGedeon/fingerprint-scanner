package I2;

import java.util.concurrent.CancellationException;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class a extends CancellationException {
    public final transient Object e;

    public a(Object obj) {
        super("Flow was aborted, no more elements needed");
        this.e = obj;
    }

    @Override // java.lang.Throwable
    public Throwable fillInStackTrace() {
        setStackTrace(new StackTraceElement[0]);
        return this;
    }
}
