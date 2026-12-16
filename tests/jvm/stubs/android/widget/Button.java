package android.widget;

import android.content.Context;
import android.graphics.Typeface;
import android.util.AttributeSet;

/** Platform stub: a text button, as the settings screen's Cancel and Apply are. */
public class Button extends TextView {

    private boolean allCaps;

    public Button(Context context) {
        super(context);
    }

    public Button(Context context, AttributeSet attrs) {
        super(context, attrs);
    }

    public void setAllCaps(boolean value) {
        allCaps = value;
    }

    public boolean isAllCapsForTest() {
        return allCaps;
    }

    @Override
    public void setTypeface(Typeface value, int style) {
        super.setTypeface(value, style);
    }
}
