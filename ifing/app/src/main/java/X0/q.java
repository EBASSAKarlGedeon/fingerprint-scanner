package X0;

import android.os.AsyncTask;
import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class q extends AsyncTask {
    final /* synthetic */ s a;

    /* synthetic */ q(s sVar, byte[] bArr) {
        Objects.requireNonNull(sVar);
        this.a = sVar;
    }

    @Override // android.os.AsyncTask
    protected final /* bridge */ /* synthetic */ Object doInBackground(Object[] objArr) {
        return this.a.P5();
    }

    @Override // android.os.AsyncTask
    protected final /* bridge */ /* synthetic */ void onPostExecute(Object obj) {
        s sVar = this.a;
        String str = (String) obj;
        if (sVar.S5() == null || str == null) {
            return;
        }
        sVar.S5().loadUrl(str);
    }
}
