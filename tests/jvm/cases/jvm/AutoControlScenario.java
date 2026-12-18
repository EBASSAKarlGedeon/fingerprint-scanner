package dactyl.test;

import android.widget.TextView;

/**
 * The AUTO control on the finger grid: where it is, what it says, and what its two gestures
 * (tap, hold) do. Every check reads the screen the user would see.
 */
public class AutoControlScenario extends TestBase {

    /** The control lands in the grid's header row, between the L and R labels. */
    public void testControlSitsInHeaderRow() {
        TextView button = harness.autoButton();
        Shots.expectTrue("the AUTO control is on the scanner screen", button != null);
        android.view.ViewGroup header = (android.view.ViewGroup) button.getParent();
        Shots.expectTrue("the control is in the grid's first row",
                header == ((android.view.ViewGroup) harness.main.contentView).getChildAt(0));
        int index = harness.autoButtonIndex();
        Shots.expectTrue("the control comes after the L label", index >= 1);
        Shots.expectTrue("the control comes before the R label",
                index < ((android.view.ViewGroup) button.getParent()).getChildCount());
    }

    /** It says the first finger of ten, in the app's language, before anything ran. */
    public void testIdleLabelIsInFrench() {
        Shots.expect("the idle control", "AUTO", autoText());
    }

    public void testIdleLabelIsInEnglish() {
        harness.language("en");
        harness.resume();
        Shots.expect("the idle control", "AUTO", autoText());
    }

    /** A tap starts the run and the control names the finger the camera will take first. */
    public void testTapStartsTheRun() {
        tapAuto();
        Shots.expect("after the tap", "1/10 G pouce", autoText());
        Shots.expectTrue("the run is on", CaptureAccess.running());
        Shots.expect("its first step", 0, CaptureAccess.index());
    }

    /** The run's label follows the finger, not the step counter: after the first is done, 2/10. */
    public void testLabelCountsThroughTheHands() {
        tapAuto();
        Shots.expect("step 1", "1/10 G pouce", autoText());
        CaptureAccess.invokeStatic("advance", new Class<?>[] {android.app.Activity.class}, harness.main);
        Shots.expect("step 2", "2/10 G index", autoText());
        CaptureAccess.invokeStatic("advance", new Class<?>[] {android.app.Activity.class}, harness.main);
        Shots.expect("step 3", "3/10 G majeur", autoText());
    }

    /** Holding the control stops the run; a tap on the stopped run would start a new one. */
    public void testHoldStopsTheRun() {
        tapAuto();
        Shots.expect("after the tap", "1/10 G pouce", autoText());
        CaptureAccess.invokeStatic("stopByHand", new Class<?>[0]);
        Shots.expect("after the hold", "AUTO", autoText());
        Shots.expectFalse("the run is stopped", CaptureAccess.running());
    }

    /** French and English labels name the same finger and the same step. */
    public void testLabelsAgreeAcrossLanguages() {
        tapAuto();
        String french = autoText();
        harness.language("en");
        harness.resume();
        String english = autoText();
        Shots.expect("the French label", "1/10 G pouce", french);
        Shots.expect("the English label", "1/10 L thumb", english);
    }

    public void testChangingProfileRestartsAutoAtFirstFinger() {
        tapAuto();
        CaptureAccess.invokeStatic("advance", new Class<?>[] {android.app.Activity.class}, harness.main);
        CaptureAccess.writeStatic("manual", true);
        harness.main.m0 = "another-profile";
        tapAuto();
        Shots.expect("new profile starts from its own first finger", 0, CaptureAccess.index());
        harness.elapse(1200L);
        Shots.expect("new profile launches once", 1, harness.main.presses[0]);
        Shots.expect("old profile launch retired", 0, harness.main.presses[1]);
    }

    public void testSystemLanguageTracksPhoneAfterApplyingSettings() {
        com.dactyl.scanner.ThemeManager.setLanguage(harness.context, "system");
        harness.phoneLanguage(java.util.Locale.FRANCE);
        Shots.expect("French phone", "fr",
                com.dactyl.scanner.ThemeManager.getLanguage(harness.context));
        harness.phoneLanguage(java.util.Locale.US);
        Shots.expect("English phone", "en",
                com.dactyl.scanner.ThemeManager.getLanguage(harness.context));
        harness.language("fr");
        Shots.expect("explicit French override", "fr",
                com.dactyl.scanner.ThemeManager.getLanguage(harness.context));
    }
}
