package a1;

import android.R;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.view.View;
import android.widget.FrameLayout;
import android.widget.ImageButton;
import android.widget.ImageView;
import b1.o0;
import com.google.android.gms.internal.ads.lj;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class G extends FrameLayout implements View.OnClickListener {
    private final ImageButton d;
    private final i e;

    public G(Context context, F f, i iVar) {
        super(context);
        this.e = iVar;
        setOnClickListener(this);
        ImageButton imageButton = new ImageButton(context);
        this.d = imageButton;
        c();
        imageButton.setBackgroundColor(0);
        imageButton.setOnClickListener(this);
        Y0.x.a();
        int iE = c1.g.e(context, f.a);
        Y0.x.a();
        int iE2 = c1.g.e(context, 0);
        Y0.x.a();
        int iE3 = c1.g.e(context, f.b);
        Y0.x.a();
        imageButton.setPadding(iE, iE2, iE3, c1.g.e(context, f.c));
        imageButton.setContentDescription("Interstitial close button");
        Y0.x.a();
        int iE4 = c1.g.e(context, f.d + f.a + f.b);
        Y0.x.a();
        addView(imageButton, new FrameLayout.LayoutParams(iE4, c1.g.e(context, f.d + f.c), 17));
        long jLongValue = ((Long) Y0.A.c().d(lj.O1)).longValue();
        if (jLongValue <= 0) {
            return;
        }
        E e = ((Boolean) Y0.A.c().d(lj.P1)).booleanValue() ? new E(this) : null;
        imageButton.setAlpha(0.0f);
        imageButton.animate().alpha(1.0f).setDuration(jLongValue).setListener(e);
    }

    private final void c() {
        String str = (String) Y0.A.c().d(lj.N1);
        if (TextUtils.isEmpty(str) || "default".equals(str)) {
            this.d.setImageResource(R.drawable.btn_dialog);
            return;
        }
        Resources resourcesI = X0.t.l().i();
        if (resourcesI == null) {
            this.d.setImageResource(R.drawable.btn_dialog);
            return;
        }
        Drawable drawable = null;
        try {
            if ("white".equals(str)) {
                drawable = resourcesI.getDrawable(V0.a.b);
            } else if ("black".equals(str)) {
                drawable = resourcesI.getDrawable(V0.a.a);
            }
        } catch (Resources.NotFoundException unused) {
            int i = o0.b;
            c1.p.a("Close button resource not found, falling back to default.");
        }
        if (drawable == null) {
            this.d.setImageResource(R.drawable.btn_dialog);
            return;
        }
        ImageButton imageButton = this.d;
        imageButton.setImageDrawable(drawable);
        imageButton.setScaleType(ImageView.ScaleType.CENTER);
    }

    public final void a(boolean z) {
        if (!z) {
            this.d.setVisibility(0);
            return;
        }
        ImageButton imageButton = this.d;
        imageButton.setVisibility(8);
        if (((Long) Y0.A.c().d(lj.O1)).longValue() > 0) {
            imageButton.animate().cancel();
            imageButton.clearAnimation();
        }
    }

    final /* synthetic */ ImageButton b() {
        return this.d;
    }

    @Override // android.view.View.OnClickListener
    public final void onClick(View view) {
        i iVar = this.e;
        if (iVar != null) {
            iVar.j();
        }
    }
}
