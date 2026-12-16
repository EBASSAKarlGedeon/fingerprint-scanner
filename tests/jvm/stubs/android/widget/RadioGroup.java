package android.widget;

import android.content.Context;

import java.util.ArrayList;
import java.util.List;

/** Platform stub: a radio group that tracks the checked child, as the settings screen reads it. */
public class RadioGroup extends LinearLayout {

    private final List<TextView> buttons = new ArrayList<>();
    private int checkedId = -1;

    public RadioGroup(Context context) {
        super(context);
    }

    /** Adding a child through any overload keeps the checkable list in step. */
    @Override
    public void addView(android.view.View child) {
        remember(child);
        super.addView(child);
    }

    @Override
    public void addView(android.view.View child, android.view.ViewGroup.LayoutParams params) {
        remember(child);
        super.addView(child, params);
    }

    @Override
    public void addView(android.view.View child, int index) {
        remember(child);
        super.addView(child, index);
    }

    @Override
    public void addView(android.view.View child, int index, android.view.ViewGroup.LayoutParams params) {
        remember(child);
        super.addView(child, index, params);
    }

    private void remember(android.view.View child) {
        if (child instanceof TextView && !buttons.contains(child)) {
            buttons.add((TextView) child);
        }
    }

    public void addView(TextView button) {
        remember(button);
        super.addView(button);
    }

    public void check(int id) {
        for (TextView button : buttons) {
            if (button.getId() == id) {
                checkedId = id;
                return;
            }
        }
    }

    public int getCheckedRadioButtonId() {
        return checkedId;
    }

    public List<TextView> buttonsForTest() {
        return new ArrayList<>(buttons);
    }
}

