// compile-only seam stub, generated from smali
package androidx.appcompat.widget;
public class ActionMenuView extends androidx.appcompat.widget.LinearLayoutCompat implements androidx.appcompat.view.menu.d.b, androidx.appcompat.view.menu.i {
    private int A;
    private int B;
    private int C;
    androidx.appcompat.widget.ActionMenuView.e D;
    private androidx.appcompat.view.menu.d s;
    private android.content.Context t;
    private int u;
    private boolean v;
    private androidx.appcompat.widget.c w;
    private androidx.appcompat.view.menu.h.a x;
    androidx.appcompat.view.menu.d.a y;
    private boolean z;
    public ActionMenuView(android.content.Context p0) { super((android.content.Context) null, (android.util.AttributeSet) null); }
    public ActionMenuView(android.content.Context p0, android.util.AttributeSet p1) { super((android.content.Context) null, (android.util.AttributeSet) null); }
    static int G(android.view.View p0, int p1, int p2, int p3, int p4) { throw new RuntimeException("seam stub"); }
    private void H(int p0, int p1) { throw new RuntimeException("seam stub"); }
    public androidx.appcompat.widget.ActionMenuView.c A(android.util.AttributeSet p0) { throw new RuntimeException("seam stub"); }
    protected androidx.appcompat.widget.ActionMenuView.c B(android.view.ViewGroup.LayoutParams p0) { throw new RuntimeException("seam stub"); }
    public androidx.appcompat.widget.ActionMenuView.c C() { throw new RuntimeException("seam stub"); }
    protected boolean D(int p0) { throw new RuntimeException("seam stub"); }
    public void E(androidx.appcompat.view.menu.d p0) { throw new RuntimeException("seam stub"); }
    public boolean F() { throw new RuntimeException("seam stub"); }
    public androidx.appcompat.view.menu.d I() { throw new RuntimeException("seam stub"); }
    public void J(androidx.appcompat.view.menu.h.a p0, androidx.appcompat.view.menu.d.a p1) { throw new RuntimeException("seam stub"); }
    public boolean K() { throw new RuntimeException("seam stub"); }
    public boolean a(androidx.appcompat.view.menu.e p0) { throw new RuntimeException("seam stub"); }
    protected boolean checkLayoutParams(android.view.ViewGroup.LayoutParams p0) { throw new RuntimeException("seam stub"); }
    public boolean dispatchPopulateAccessibilityEvent(android.view.accessibility.AccessibilityEvent p0) { throw new RuntimeException("seam stub"); }
    protected android.view.ViewGroup.LayoutParams generateDefaultLayoutParams() { throw new RuntimeException("seam stub"); }
    public android.view.ViewGroup.LayoutParams generateLayoutParams(android.util.AttributeSet p0) { throw new RuntimeException("seam stub"); }
    protected android.view.ViewGroup.LayoutParams generateLayoutParams(android.view.ViewGroup.LayoutParams p0) { throw new RuntimeException("seam stub"); }
    public android.view.Menu getMenu() { throw new RuntimeException("seam stub"); }
    public android.graphics.drawable.Drawable getOverflowIcon() { throw new RuntimeException("seam stub"); }
    public int getPopupTheme() { throw new RuntimeException("seam stub"); }
    public int getWindowAnimations() { throw new RuntimeException("seam stub"); }
    protected androidx.appcompat.widget.LinearLayoutCompat.a j() { throw new RuntimeException("seam stub"); }
    public androidx.appcompat.widget.LinearLayoutCompat.a k(android.util.AttributeSet p0) { throw new RuntimeException("seam stub"); }
    protected androidx.appcompat.widget.LinearLayoutCompat.a l(android.view.ViewGroup.LayoutParams p0) { throw new RuntimeException("seam stub"); }
    public void onConfigurationChanged(android.content.res.Configuration p0) { throw new RuntimeException("seam stub"); }
    public void onDetachedFromWindow() { throw new RuntimeException("seam stub"); }
    protected void onLayout(boolean p0, int p1, int p2, int p3, int p4) { throw new RuntimeException("seam stub"); }
    protected void onMeasure(int p0, int p1) { throw new RuntimeException("seam stub"); }
    public void setExpandedActionViewsExclusive(boolean p0) { throw new RuntimeException("seam stub"); }
    public void setOnMenuItemClickListener(androidx.appcompat.widget.ActionMenuView.e p0) { throw new RuntimeException("seam stub"); }
    public void setOverflowIcon(android.graphics.drawable.Drawable p0) { throw new RuntimeException("seam stub"); }
    public void setOverflowReserved(boolean p0) { throw new RuntimeException("seam stub"); }
    public void setPopupTheme(int p0) { throw new RuntimeException("seam stub"); }
    public void setPresenter(androidx.appcompat.widget.c p0) { throw new RuntimeException("seam stub"); }
    public void y() { throw new RuntimeException("seam stub"); }
    protected androidx.appcompat.widget.ActionMenuView.c z() { throw new RuntimeException("seam stub"); }
    public static interface a {
        public boolean a();
        public boolean c();
    }
    static class b implements androidx.appcompat.view.menu.h.a {
        b() { super(); }
        public void a(androidx.appcompat.view.menu.d p0, boolean p1) { throw new RuntimeException("seam stub"); }
        public boolean b(androidx.appcompat.view.menu.d p0) { throw new RuntimeException("seam stub"); }
    }
    public static class c extends androidx.appcompat.widget.LinearLayoutCompat.a {
        public boolean a;
        public int b;
        public int c;
        public boolean d;
        public boolean e;
        boolean f;
        public c(int p0, int p1) { super((android.view.ViewGroup.LayoutParams) null); }
        public c(android.content.Context p0, android.util.AttributeSet p1) { super((android.view.ViewGroup.LayoutParams) null); }
        public c(android.view.ViewGroup.LayoutParams p0) { super((android.view.ViewGroup.LayoutParams) null); }
        public c(androidx.appcompat.widget.ActionMenuView.c p0) { super((android.view.ViewGroup.LayoutParams) null); }
    }
    class d implements androidx.appcompat.view.menu.d.a {
        androidx.appcompat.widget.ActionMenuView a;
        d() { super(); }
        public boolean a(androidx.appcompat.view.menu.d p0, android.view.MenuItem p1) { throw new RuntimeException("seam stub"); }
        public void b(androidx.appcompat.view.menu.d p0) { throw new RuntimeException("seam stub"); }
    }
    public static interface e {
        public boolean onMenuItemClick(android.view.MenuItem p0);
    }
}
