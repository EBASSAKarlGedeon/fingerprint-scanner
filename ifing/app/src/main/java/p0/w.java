package p0;

import android.webkit.WebView;
import org.chromium.support_lib_boundary.ProfileStoreBoundaryInterface;
import org.chromium.support_lib_boundary.StaticsBoundaryInterface;
import org.chromium.support_lib_boundary.WebViewProviderBoundaryInterface;
import org.chromium.support_lib_boundary.WebViewProviderFactoryBoundaryInterface;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class w implements v {
    final WebViewProviderFactoryBoundaryInterface a;

    public w(WebViewProviderFactoryBoundaryInterface webViewProviderFactoryBoundaryInterface) {
        this.a = webViewProviderFactoryBoundaryInterface;
    }

    @Override // p0.v
    public String[] a() {
        return this.a.getSupportedFeatures();
    }

    @Override // p0.v
    public WebViewProviderBoundaryInterface createWebView(WebView webView) {
        return (WebViewProviderBoundaryInterface) b3.a.a(WebViewProviderBoundaryInterface.class, this.a.createWebView(webView));
    }

    @Override // p0.v
    public ProfileStoreBoundaryInterface getProfileStore() {
        return (ProfileStoreBoundaryInterface) b3.a.a(ProfileStoreBoundaryInterface.class, this.a.getProfileStore());
    }

    @Override // p0.v
    public StaticsBoundaryInterface getStatics() {
        return (StaticsBoundaryInterface) b3.a.a(StaticsBoundaryInterface.class, this.a.getStatics());
    }
}
