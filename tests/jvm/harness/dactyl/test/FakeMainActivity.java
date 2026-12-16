package dactyl.test;

import android.app.Activity;
import android.content.Intent;
import android.view.View;

/**
 * The scanner screen the capture flow runs on: the finger grid, the tile presses, and the
 * fields the seam activity exposes to the flow (session ordinal, save path, result plumbing).
 */
public class FakeMainActivity extends Activity {

    /** Field name the seam activity uses for the session capture ordinal. */
    public static final String ORDINAL_FIELD = "y1";
    /** Field name the seam activity uses for its stored-records index object. */
    public static final String RECORDS_FIELD = "O";
    /** Field name the seam activity uses for the current user. */
    public static final String USER_FIELD = "m0";
    /** Field name the seam activity uses for the "has a print" bit store. */
    public static final String BITS_FIELD = "q0";

    private int y1;
    public Object O = new FakeSave.Records();
    public String m0 = "tester";
    public Object q0 = new FakeSave.Bits();

    /** How many tile presses this activity received, per slot index. */
    public final int[] presses = new int[CaptureAccess.slots().length];

    public FakeMainActivity() {
        super();
    }

    /** The seam activity's result handler calls this; the test asserts on the action. */
    public Intent resultIntent() {
        return (Intent) resultData;
    }

    /** Seam method: builds the record name for one finger of one hand. */
    String N2(String user, int slot1, boolean z) {
        return user + "-" + slot1;
    }

    /** Seam method: builds the second record name for the same finger. */
    String M2(String user, int slot1, boolean z) {
        return user + "+" + slot1;
    }

    /** Seam method: the camera trims its busy preview and clears the touch flag here. */
    void o0() {
        previewResets++;
    }

    public int previewResets;

    /** Seam method: release every camera resource; the leave path runs it. */
    public void Z0() {
        teardowns++;
        finish();
    }

    public int teardowns;

    /** A press on one finger tile: what the grid does with it in the shipped layout. */
    public void pressTile(int slot) {
        presses[slot]++;
        View tile = tile(slot);
        if (tile == null) {
            return;
        }
        if (tile.performClick()) {
            return;
        }
        if (tile.getParent() instanceof View) {
            ((View) tile.getParent()).performClick();
        }
    }

    public View tile(int slot) {
        int id = getResources().getIdentifier(CaptureAccess.slots()[slot], "id", getPackageName());
        return id == 0 ? null : findViewById(id);
    }
}

