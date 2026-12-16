package android.widget;

import android.content.Context;
import android.graphics.Typeface;
import android.graphics.drawable.Drawable;
import android.text.Editable;
import android.text.TextWatcher;
import android.view.View;

import java.util.ArrayList;
import java.util.List;

/** Platform stub: text, colour, size, typeface and the text watcher chain the flow hooks. */
public class TextView extends View {

    private CharSequence text = "";
    private int textColor;
    private float textSize;
    private Typeface typeface = Typeface.DEFAULT;
    private final List<TextWatcher> watchers = new ArrayList<>();
    private final Drawable[] compound = new Drawable[4];

    public TextView(Context context) {
        super(context);
    }

    public TextView(Context context, android.util.AttributeSet attrs) {
        super(context, attrs);
    }

    public CharSequence getText() {
        return text;
    }

    /** Setting the text runs the watchers synchronously, as the platform does. */
    public void setText(CharSequence value) {
        CharSequence next = value == null ? "" : value;
        CharSequence previous = text;
        text = next;
        if (watchers.isEmpty()) {
            return;
        }
        for (TextWatcher watcher : new ArrayList<>(watchers)) {
            watcher.beforeTextChanged(previous, 0, previous.length(), next.length());
            watcher.onTextChanged(new Editable(next), 0, previous.length(), next.length());
        }
        for (TextWatcher watcher : new ArrayList<>(watchers)) {
            watcher.afterTextChanged(new Editable(text));
        }
    }

    public int getTextColorForTest() {
        return textColor;
    }

    public void setTextColor(int color) {
        textColor = color;
    }

    public void setTextSize(float size) {
        textSize = size;
    }

    public void setTextSize(int unit, float size) {
        textSize = android.util.TypedValue.applyDimension(unit, size, null);
    }

    public float getTextSizeForTest() {
        return textSize;
    }

    public void setTypeface(Typeface value) {
        typeface = value;
    }

    public void setTypeface(Typeface value, int style) {
        typeface = Typeface.create(value, style);
    }

    public Typeface getTypeface() {
        return typeface;
    }

    public void setPadding(int left, int top, int right, int bottom) {
        super.setPadding(left, top, right, bottom);
    }

    public void addTextChangedListener(TextWatcher watcher) {
        watchers.add(watcher);
    }

    public int watcherCountForTest() {
        return watchers.size();
    }

    public void setCompoundDrawablesWithIntrinsicBounds(Drawable left, Drawable top,
                                                        Drawable right, Drawable bottom) {
        compound[0] = left;
        compound[1] = top;
        compound[2] = right;
        compound[3] = bottom;
    }

    public Drawable getCompoundDrawableForTest(int index) {
        return compound[index];
    }

    public void setGravity(int gravity) {
    }

    public void setLetterSpacing(float value) {
    }

    public void setAllCaps(boolean value) {
    }
}
