package com.dactyl.scanner;

import android.content.Context;
import android.text.method.PasswordTransformationMethod;
import android.util.AttributeSet;
import android.view.View;
import android.widget.CheckBox;
import android.widget.EditText;

public final class PasswordVisibility extends CheckBox {
    public PasswordVisibility(Context context, AttributeSet attrs) {
        super(context,attrs);
        setText(ThemeManager.isFrench(context) ? "Afficher le mot de passe" : "Show password");
        setOnCheckedChangeListener((button,show) -> {
            View form = (View)getParent();
            for (String key : new String[]{"editText_password1","editText_password2"}) {
                EditText field = form.findViewById(getResources().getIdentifier(key,"id",context.getPackageName()));
                if (field == null) continue;
                int cursor = field.getSelectionEnd();
                field.setTransformationMethod(show ? null : PasswordTransformationMethod.getInstance());
                if (cursor >= 0) field.setSelection(cursor);
            }
        });
    }

    @Override protected void onDetachedFromWindow() {
        setChecked(false);
        super.onDetachedFromWindow();
    }
}
