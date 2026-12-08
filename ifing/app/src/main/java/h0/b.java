package h0;

import android.database.Cursor;
import android.os.CancellationSignal;
import java.io.Closeable;
import java.util.List;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public interface b extends Closeable {
    String G();

    boolean H();

    Cursor I(e eVar);

    void T();

    void U(String str, Object[] objArr);

    Cursor h0(String str);

    void i();

    void j();

    boolean p();

    List q();

    void r(String str);

    f w(String str);

    Cursor z(e eVar, CancellationSignal cancellationSignal);
}
