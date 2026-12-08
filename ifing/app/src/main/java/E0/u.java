package E0;

import android.content.Context;
import java.io.Closeable;
import java.io.IOException;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
abstract class u implements Closeable {

    interface a {
        u a();

        a b(Context context);
    }

    u() {
    }

    abstract M0.d a();

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        a().close();
    }

    abstract t f();
}
