package J;

import android.content.ClipDescription;
import android.net.Uri;
import android.os.Build;
import android.view.inputmethod.InputContentInfo;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class f {
    private final c a;

    private interface c {
        Object a();

        Uri b();

        void c();

        Uri d();

        ClipDescription getDescription();
    }

    public f(Uri uri, ClipDescription clipDescription, Uri uri2) {
        if (Build.VERSION.SDK_INT >= 25) {
            this.a = new a(uri, clipDescription, uri2);
        } else {
            this.a = new b(uri, clipDescription, uri2);
        }
    }

    public static f f(Object obj) {
        if (obj != null && Build.VERSION.SDK_INT >= 25) {
            return new f(new a(obj));
        }
        return null;
    }

    public Uri a() {
        return this.a.b();
    }

    public ClipDescription b() {
        return this.a.getDescription();
    }

    public Uri c() {
        return this.a.d();
    }

    public void d() {
        this.a.c();
    }

    public Object e() {
        return this.a.a();
    }

    private static final class a implements c {
        final InputContentInfo a;

        a(Object obj) {
            this.a = (InputContentInfo) obj;
        }

        @Override // J.f.c
        public Object a() {
            return this.a;
        }

        @Override // J.f.c
        public Uri b() {
            return this.a.getContentUri();
        }

        @Override // J.f.c
        public void c() {
            this.a.requestPermission();
        }

        @Override // J.f.c
        public Uri d() {
            return this.a.getLinkUri();
        }

        @Override // J.f.c
        public ClipDescription getDescription() {
            return this.a.getDescription();
        }

        a(Uri uri, ClipDescription clipDescription, Uri uri2) {
            this.a = new InputContentInfo(uri, clipDescription, uri2);
        }
    }

    private f(c cVar) {
        this.a = cVar;
    }

    private static final class b implements c {
        private final Uri a;
        private final ClipDescription b;
        private final Uri c;

        b(Uri uri, ClipDescription clipDescription, Uri uri2) {
            this.a = uri;
            this.b = clipDescription;
            this.c = uri2;
        }

        @Override // J.f.c
        public Object a() {
            return null;
        }

        @Override // J.f.c
        public Uri b() {
            return this.a;
        }

        @Override // J.f.c
        public Uri d() {
            return this.c;
        }

        @Override // J.f.c
        public ClipDescription getDescription() {
            return this.b;
        }

        @Override // J.f.c
        public void c() {
        }
    }
}
