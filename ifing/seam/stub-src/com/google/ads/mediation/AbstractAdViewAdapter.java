// compile-only seam stub, generated from smali
package com.google.ads.mediation;
public abstract class AbstractAdViewAdapter implements com.google.android.gms.ads.mediation.MediationBannerAdapter, com.google.android.gms.ads.mediation.MediationInterstitialAdapter, com.google.android.gms.ads.mediation.MediationNativeAdapter, e1.q, e1.s {
    public static final java.lang.String AD_UNIT_ID_PARAMETER = "pubid";
    private Q0.f adLoader;
    protected Q0.i mAdView;
    protected d1.a mInterstitialAd;
    public AbstractAdViewAdapter() { super(); }
    Q0.g buildAdRequest(android.content.Context p0, e1.e p1, android.os.Bundle p2, android.os.Bundle p3) { throw new RuntimeException("seam stub"); }
    protected abstract android.os.Bundle buildExtrasBundle(android.os.Bundle p0, android.os.Bundle p1);
    public java.lang.String getAdUnitId(android.os.Bundle p0) { throw new RuntimeException("seam stub"); }
    public android.view.View getBannerView() { throw new RuntimeException("seam stub"); }
    d1.a getInterstitialAd() { throw new RuntimeException("seam stub"); }
    public Y0.b1 getVideoController() { throw new RuntimeException("seam stub"); }
    Q0.f.a newAdLoader(android.content.Context p0, java.lang.String p1) { throw new RuntimeException("seam stub"); }
    public void onDestroy() { throw new RuntimeException("seam stub"); }
    public void onImmersiveModeUpdated(boolean p0) { throw new RuntimeException("seam stub"); }
    public void onPause() { throw new RuntimeException("seam stub"); }
    public void onResume() { throw new RuntimeException("seam stub"); }
    public void requestBannerAd(android.content.Context p0, e1.i p1, android.os.Bundle p2, Q0.h p3, e1.e p4, android.os.Bundle p5) { throw new RuntimeException("seam stub"); }
    public void requestInterstitialAd(android.content.Context p0, e1.l p1, android.os.Bundle p2, e1.e p3, android.os.Bundle p4) { throw new RuntimeException("seam stub"); }
    public void requestNativeAd(android.content.Context p0, e1.n p1, android.os.Bundle p2, e1.p p3, android.os.Bundle p4) { throw new RuntimeException("seam stub"); }
    public void showInterstitial() { throw new RuntimeException("seam stub"); }
}
