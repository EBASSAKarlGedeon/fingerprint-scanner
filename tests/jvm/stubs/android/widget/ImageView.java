package android.widget;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.view.View;

/** Platform stub: holds the image drawable the app's "has a print" check compares. */
public class ImageView extends View {

    private Drawable drawable;

    public ImageView(Context context) {
        super(context);
    }

    public ImageView(Context context, android.util.AttributeSet attrs) {
        super(context, attrs);
    }

    public void setImageDrawable(Drawable value) {
        drawable = value;
    }

    public Drawable getDrawable() {
        return drawable;
    }

    public void setImageResource(int id) {
    }
}
