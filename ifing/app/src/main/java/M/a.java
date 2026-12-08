package M;

import android.content.Context;
import java.io.File;
import x2.i;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class a {
    public static final File a(Context context, String str) {
        i.e(context, "<this>");
        i.e(str, "fileName");
        return new File(context.getApplicationContext().getFilesDir(), i.j("datastore/", str));
    }
}
