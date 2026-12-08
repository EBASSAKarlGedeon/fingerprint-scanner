package c1;

import android.content.Context;
import com.google.android.gms.dynamite.DynamiteModule;
import com.google.android.gms.dynamite.descriptors.com.google.android.gms.ads.dynamite.ModuleDescriptor;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class t {
    public static Object a(Context context, String str, r rVar) throws s {
        try {
            return rVar.d(c(context).d(str));
        } catch (Exception e) {
            throw new s(e);
        }
    }

    public static Context b(Context context) throws s {
        return c(context).b();
    }

    private static DynamiteModule c(Context context) throws s {
        try {
            return DynamiteModule.e(context, DynamiteModule.b, ModuleDescriptor.MODULE_ID);
        } catch (Exception e) {
            throw new s(e);
        }
    }
}
