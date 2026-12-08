package r1;

import android.app.PendingIntent;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.internal.ads.Ji;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class b extends v1.a {
    final int e;
    private final int f;
    private final PendingIntent g;
    private final String h;
    private final Integer i;
    public static final b j = new b(0);
    public static final Parcelable.Creator<b> CREATOR = new s();

    b(int i, int i2, PendingIntent pendingIntent, String str, Integer num) {
        this.e = i;
        this.f = i2;
        this.g = pendingIntent;
        this.h = str;
        this.i = num;
    }

    static String i(int i) {
        if (i == 99) {
            return "UNFINISHED";
        }
        if (i == 1500) {
            return "DRIVE_EXTERNAL_STORAGE_REQUIRED";
        }
        switch (i) {
            case -1:
                return "UNKNOWN";
            case 0:
                return "SUCCESS";
            case 1:
                return "SERVICE_MISSING";
            case 2:
                return "SERVICE_VERSION_UPDATE_REQUIRED";
            case 3:
                return "SERVICE_DISABLED";
            case 4:
                return "SIGN_IN_REQUIRED";
            case 5:
                return "INVALID_ACCOUNT";
            case 6:
                return "RESOLUTION_REQUIRED";
            case 7:
                return "NETWORK_ERROR";
            case 8:
                return "INTERNAL_ERROR";
            case 9:
                return "SERVICE_INVALID";
            case 10:
                return "DEVELOPER_ERROR";
            case 11:
                return "LICENSE_CHECK_FAILED";
            default:
                switch (i) {
                    case 13:
                        return "CANCELED";
                    case 14:
                        return "TIMEOUT";
                    case 15:
                        return "INTERRUPTED";
                    case 16:
                        return "API_UNAVAILABLE";
                    case 17:
                        return "SIGN_IN_FAILED";
                    case 18:
                        return "SERVICE_UPDATING";
                    case 19:
                        return "SERVICE_MISSING_PERMISSION";
                    case 20:
                        return "RESTRICTED_PROFILE";
                    case Ji.zzm /* 21 */:
                        return "API_VERSION_UPDATE_REQUIRED";
                    case 22:
                        return "RESOLUTION_ACTIVITY_NOT_FOUND";
                    case 23:
                        return "API_DISABLED";
                    case 24:
                        return "API_DISABLED_FOR_CONNECTION";
                    case 25:
                        return "API_INSTALL_REQUIRED";
                    default:
                        StringBuilder sb = new StringBuilder(String.valueOf(i).length() + 20);
                        sb.append("UNKNOWN_ERROR_CODE(");
                        sb.append(i);
                        sb.append(")");
                        return sb.toString();
                }
        }
    }

    public Integer a() {
        return this.i;
    }

    public int b() {
        return this.f;
    }

    public String e() {
        return this.h;
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof b)) {
            return false;
        }
        b bVar = (b) obj;
        return this.f == bVar.f && u1.m.a(this.g, bVar.g) && u1.m.a(this.h, bVar.h) && u1.m.a(this.i, bVar.i);
    }

    public PendingIntent f() {
        return this.g;
    }

    public boolean g() {
        return (this.f == 0 || this.g == null) ? false : true;
    }

    public boolean h() {
        return this.f == 0;
    }

    public int hashCode() {
        return u1.m.b(Integer.valueOf(this.f), this.g, this.h, this.i);
    }

    public String toString() {
        u1.m.a aVarC = u1.m.c(this);
        aVarC.a("statusCode", i(this.f));
        aVarC.a("resolution", this.g);
        aVarC.a("message", this.h);
        aVarC.a("clientMethodKey", this.i);
        return aVarC.toString();
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        int i2 = this.e;
        int iA = v1.c.a(parcel);
        v1.c.h(parcel, 1, i2);
        v1.c.h(parcel, 2, b());
        v1.c.m(parcel, 3, f(), i, false);
        v1.c.n(parcel, 4, e(), false);
        v1.c.k(parcel, 5, a(), false);
        v1.c.b(parcel, iA);
    }

    public b(int i) {
        this(i, null, null);
    }

    public b(int i, PendingIntent pendingIntent) {
        this(i, pendingIntent, null);
    }

    public b(int i, PendingIntent pendingIntent, String str) {
        this(1, i, pendingIntent, str, null);
    }
}
