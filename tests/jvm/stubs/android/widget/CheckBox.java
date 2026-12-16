package android.widget;

import android.content.Context;

/** Platform stub: a checkbox whose state the capture flow flips through {@code allowed}. */
public class CheckBox extends TextView {

    private boolean checked;
    private OnCheckedChangeListener listener;

    public CheckBox(Context context) {
        super(context);
    }

    /** What the user's touch does: flip and notify. */
    public void setChecked(boolean value) {
        if (checked == value) {
            return;
        }
        checked = value;
        if (listener != null) {
            listener.onCheckedChanged(this, value);
        }
    }

    public boolean isChecked() {
        return checked;
    }

    public void setOnCheckedChangeListener(OnCheckedChangeListener value) {
        listener = value;
    }

    public interface OnCheckedChangeListener {
        void onCheckedChanged(CheckBox button, boolean isChecked);
    }
}
