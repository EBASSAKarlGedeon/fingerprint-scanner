package dactyl.test;

import android.app.AlertDialog;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import com.dactyl.scanner.DactylSettings;
import com.dactyl.scanner.SettingsActivity;
import com.dactyl.scanner.ThemeManager;

public class PreferenceScenario extends TestBase {
    private static final class Screen extends SettingsActivity {
        Screen(String language) {
            ThemeManager.setLanguage(this, language);
            onCreate(null);
        }

        void tap(String prefix) {
            View row = find(getContentView(), prefix);
            if (row == null || !row.performClick()) throw new AssertionError(prefix);
        }

        View find(View view, String prefix) {
            if (view instanceof TextView && String.valueOf(((TextView)view).getText()).startsWith(prefix)) {
                return view;
            }
            if (view instanceof ViewGroup) {
                ViewGroup group = (ViewGroup)view;
                for (int i = 0; i < group.getChildCount(); i++) {
                    View match = find(group.getChildAt(i), prefix);
                    if (match != null) return match;
                }
            }
            return null;
        }
    }

    public void testFormatStagedUntilApply() {
        Screen screen = new Screen("en");
        screen.tap("Image format");
        AlertDialog picker = AlertDialog.lastShown;
        Shots.expect("second choice", "WSQ", picker.items[1]);
        picker.choiceListener.onClick(picker, 1);
        Shots.expect("staged only", false, DactylSettings.isDefaultWsq(screen));
        screen.tap("Apply");
        Shots.expect("applied", true, DactylSettings.isDefaultWsq(screen));
    }

    public void testCancelKeepsExistingCameraPreference() {
        Screen screen = new Screen("fr");
        boolean original = DactylSettings.keepCamera(screen);
        screen.tap("Caméra AUTO");
        AlertDialog picker = AlertDialog.lastShown;
        picker.choiceListener.onClick(picker, original ? 0 : 1);
        screen.tap("Annuler");
        Shots.expect("unchanged", original, DactylSettings.keepCamera(screen));
    }
}
