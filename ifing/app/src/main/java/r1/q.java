package r1;

import android.app.AlertDialog;
import android.app.Dialog;
import android.content.Context;
import android.content.DialogInterface;
import android.os.Bundle;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class q extends androidx.fragment.app.e {
    private Dialog v0;
    private DialogInterface.OnCancelListener w0;
    private Dialog x0;

    public static q T1(Dialog dialog, DialogInterface.OnCancelListener onCancelListener) {
        q qVar = new q();
        Dialog dialog2 = (Dialog) u1.n.j(dialog, "Cannot display null dialog");
        dialog2.setOnCancelListener(null);
        dialog2.setOnDismissListener(null);
        qVar.v0 = dialog2;
        if (onCancelListener != null) {
            qVar.w0 = onCancelListener;
        }
        return qVar;
    }

    @Override // androidx.fragment.app.e
    public Dialog L1(Bundle bundle) {
        Dialog dialog = this.v0;
        if (dialog != null) {
            return dialog;
        }
        Q1(false);
        if (this.x0 == null) {
            this.x0 = new AlertDialog.Builder((Context) u1.n.i(s())).create();
        }
        return this.x0;
    }

    @Override // androidx.fragment.app.e
    public void S1(androidx.fragment.app.x xVar, String str) {
        super.S1(xVar, str);
    }

    @Override // androidx.fragment.app.e, android.content.DialogInterface.OnCancelListener
    public void onCancel(DialogInterface dialogInterface) {
        DialogInterface.OnCancelListener onCancelListener = this.w0;
        if (onCancelListener != null) {
            onCancelListener.onCancel(dialogInterface);
        }
    }
}
