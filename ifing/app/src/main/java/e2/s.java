package e2;

import android.content.Context;
import android.os.Build;
import android.provider.Settings;
import java.util.ArrayList;
import java.util.StringTokenizer;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class s {
    private String a;

    public s(Context context) {
        this.a = "Quality=0;PAD=0;FingerID=0;TemplateType=1;SecurityLevel=1;EncryptionType=6;AndroidID=" + Settings.Secure.getString(context.getContentResolver(), "android_id") + ";Model=" + Build.MODEL + ";Manufacturer=" + Build.MANUFACTURER + ";";
    }

    public String a() {
        return this.a;
    }

    public void b(String str, String str2) {
        if (!this.a.contains(str)) {
            throw new RuntimeException(str + " does not contain.");
        }
        ArrayList arrayList = new ArrayList();
        StringTokenizer stringTokenizer = new StringTokenizer(this.a, ";");
        int i = 0;
        while (stringTokenizer.hasMoreTokens()) {
            arrayList.add(stringTokenizer.nextToken());
            String str3 = ((String) arrayList.get(i)) + ";";
            if (str3.contains(str)) {
                str3 = str + "=" + str2 + ";";
            }
            arrayList.remove(i);
            arrayList.add(i, str3);
            i++;
        }
        this.a = "";
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            this.a += ((String) arrayList.get(i2));
        }
    }
}
