package e2;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import android.widget.Toast;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class b extends Toast {
    public b(Context context, String str) {
        super(context);
        View viewInflate = LayoutInflater.from(context).inflate(x.f, (ViewGroup) null);
        ((TextView) viewInflate.findViewById(w.q0)).setText(str);
        setView(viewInflate);
    }
}
