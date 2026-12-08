package p0;

import androidx.webkit.ProfileStore;
import java.lang.reflect.InvocationHandler;
import java.util.List;
import org.chromium.support_lib_boundary.ProfileBoundaryInterface;
import org.chromium.support_lib_boundary.ProfileStoreBoundaryInterface;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class m implements ProfileStore {
    private static ProfileStore b;
    private final ProfileStoreBoundaryInterface a;

    private m(ProfileStoreBoundaryInterface profileStoreBoundaryInterface) {
        this.a = profileStoreBoundaryInterface;
    }

    public static ProfileStore a() {
        if (b == null) {
            b = new m(t.c().getProfileStore());
        }
        return b;
    }

    @Override // androidx.webkit.ProfileStore
    public boolean deleteProfile(String str) {
        if (s.c0.d()) {
            return this.a.deleteProfile(str);
        }
        throw s.a();
    }

    @Override // androidx.webkit.ProfileStore
    public List getAllProfileNames() {
        if (s.c0.d()) {
            return this.a.getAllProfileNames();
        }
        throw s.a();
    }

    @Override // androidx.webkit.ProfileStore
    public o0.b getOrCreateProfile(String str) {
        if (s.c0.d()) {
            return new l((ProfileBoundaryInterface) b3.a.a(ProfileBoundaryInterface.class, this.a.getOrCreateProfile(str)));
        }
        throw s.a();
    }

    @Override // androidx.webkit.ProfileStore
    public o0.b getProfile(String str) {
        if (!s.c0.d()) {
            throw s.a();
        }
        InvocationHandler profile = this.a.getProfile(str);
        if (profile != null) {
            return new l((ProfileBoundaryInterface) b3.a.a(ProfileBoundaryInterface.class, profile));
        }
        return null;
    }
}
