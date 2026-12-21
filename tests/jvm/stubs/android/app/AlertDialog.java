package android.app;

import android.content.Context;
import android.content.DialogInterface;

/** Builder-style stub: the test reads the dialog back from {@link #lastShown}. */
public class AlertDialog implements DialogInterface {

    /** The most recently created dialog, attached by {@link Builder#create()}. */
    public static AlertDialog lastShown;

    public DialogInterface.OnClickListener choiceListener;
    public int checked;
    public CharSequence[] items;
    public String title;
    public String message;
    public String positiveText;
    public String negativeText;
    public DialogInterface.OnClickListener positiveListener;
    public DialogInterface.OnClickListener negativeListener;
    public DialogInterface.OnDismissListener dismissListener;
    public boolean showing;
    public int showCount;

    AlertDialog() {
    }

    public void show() {
        showing = true;
        showCount++;
        lastShown = this;
    }

    public void dismiss() {
        showing = false;
        if (dismissListener != null) {
            dismissListener.onDismiss(this);
        }
    }

    public void cancel() {
        dismiss();
    }

    public boolean isShowing() {
        return showing;
    }

    /** Press the positive button, as the user tapping it would. */
    public void clickPositive() {
        showing = false;
        if (positiveListener != null) {
            positiveListener.onClick(this, -1);
        }
    }

    /** Press the negative button (which in the app only dismisses). */
    public void clickNegative() {
        showing = false;
        if (negativeListener != null) {
            negativeListener.onClick(this, -2);
        } else {
            dismiss();
        }
    }

    public void setOnDismissListener(DialogInterface.OnDismissListener listener) {
        this.dismissListener = listener;
    }

    public static class Builder {

        private final AlertDialog dialog = new AlertDialog();

        public Builder(Context context) {
        }

        public Builder setTitle(CharSequence title) {
            dialog.title = title == null ? null : title.toString();
            return this;
        }

        public Builder setMessage(CharSequence message) {
            dialog.message = message == null ? null : message.toString();
            return this;
        }

        public Builder setPositiveButton(CharSequence text, DialogInterface.OnClickListener listener) {
            dialog.positiveText = text == null ? null : text.toString();
            dialog.positiveListener = listener;
            return this;
        }

        public Builder setNegativeButton(CharSequence text, DialogInterface.OnClickListener listener) {
            dialog.negativeText = text == null ? null : text.toString();
            dialog.negativeListener = listener;
            return this;
        }

        public Builder setSingleChoiceItems(CharSequence[] labels, int checked, DialogInterface.OnClickListener listener) {
            dialog.items = labels;
            dialog.checked = checked;
            dialog.choiceListener = listener;
            return this;
        }

        public Builder setPositiveButton(int id, DialogInterface.OnClickListener listener) {
            return setPositiveButton(Integer.toString(id), listener);
        }

        public Builder setNegativeButton(int id, DialogInterface.OnClickListener listener) {
            return setNegativeButton(Integer.toString(id), listener);
        }

        public AlertDialog show() {
            create().show();
            return dialog;
        }

        public AlertDialog create() {
            AlertDialog.lastShown = dialog;
            return dialog;
        }
    }
}
