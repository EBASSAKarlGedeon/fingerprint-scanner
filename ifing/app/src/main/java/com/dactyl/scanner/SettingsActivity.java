package com.dactyl.scanner;

import android.app.Activity;
import android.content.Context;
import android.os.Bundle;
import android.util.TypedValue;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.LinearLayout;
import android.widget.RadioButton;
import android.widget.RadioGroup;
import android.widget.ScrollView;
import android.widget.TextView;

/**
 * General settings: appearance (palette and light/dark), the default capture image format
 * for new tags, and the UI language.
 *
 * <p>The screen is built in code rather than XML so it can use the palette theme applied at
 * runtime without adding resource IDs that the original bytecode knows nothing about.
 * Its own texts follow the selected language directly; the rest of the app follows through
 * the locale applied in {@link ThemeManager#wrap(Context)}.</p>
 */
public class SettingsActivity extends Activity {

    private static final int THEME_BASE = 0x4A000000;
    private static final int MODE_BASE = 0x4A000100;
    private static final int FORMAT_BASE = 0x4A000200;
    private static final int LANGUAGE_BASE = 0x4A000300;

    private static final int AUTO_BASE = 0x4A000400;

    private RadioGroup autoGroup;
    private RadioGroup themeGroup;
    private RadioGroup modeGroup;
    private RadioGroup formatGroup;
    private RadioGroup languageGroup;

    @Override
    protected void attachBaseContext(Context base) {
        super.attachBaseContext(ThemeManager.wrap(base));
    }

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        ThemeManager.apply(this);

        int background = attrColor(android.R.attr.colorBackground, 0xFFF4F7FB);
        int primary = attrColor(android.R.attr.textColorPrimary, 0xFF10243F);
        int secondary = attrColor(android.R.attr.textColorSecondary, 0xFF53657D);
        int accent = attrColor(android.R.attr.colorAccent, 0xFF2D6CDF);

        ScrollView scroll = new ScrollView(this);
        scroll.setBackgroundColor(background);

        LinearLayout root = new LinearLayout(this);
        root.setOrientation(LinearLayout.VERTICAL);
        root.setPadding(dp(24), dp(28), dp(24), dp(28));
        scroll.addView(root, new ScrollView.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT));

        TextView title = new TextView(this);
        title.setText(t("Settings", "Paramètres"));
        title.setTextSize(TypedValue.COMPLEX_UNIT_SP, 28);
        title.setTextColor(primary);
        title.setTypeface(title.getTypeface(), android.graphics.Typeface.BOLD);
        root.addView(title, matchWrap());

        TextView intro = new TextView(this);
        intro.setText(t("Choose a palette, a light or dark mode, the default image format for new tags, and the language.",
                "Choisissez une palette, un mode clair ou sombre, le format d’image par défaut des nouvelles étiquettes et la langue."));
        intro.setTextSize(TypedValue.COMPLEX_UNIT_SP, 15);
        intro.setTextColor(secondary);
        intro.setPadding(0, dp(6), 0, dp(24));
        root.addView(intro, matchWrap());

        sectionLabel(root, "Palette", secondary);

        themeGroup = new RadioGroup(this);
        themeGroup.setOrientation(RadioGroup.VERTICAL);
        for (int i = 0; i < ThemeManager.THEMES.length; i++) {
            themeGroup.addView(radio(THEME_BASE + i, ThemeManager.THEME_LABELS[i], primary));
        }
        themeGroup.check(THEME_BASE + ThemeManager.indexOf(
                ThemeManager.THEMES, ThemeManager.getTheme(this), 0));
        root.addView(themeGroup, matchWrap());

        sectionLabel(root, "Mode", secondary);

        modeGroup = new RadioGroup(this);
        modeGroup.setOrientation(RadioGroup.VERTICAL);
        String[] modeLabels = ThemeManager.isFrench(this)
                ? ThemeManager.MODE_LABELS_FR : ThemeManager.MODE_LABELS;
        for (int i = 0; i < ThemeManager.MODES.length; i++) {
            modeGroup.addView(radio(MODE_BASE + i, modeLabels[i], primary));
        }
        modeGroup.check(MODE_BASE + ThemeManager.indexOf(
                ThemeManager.MODES, ThemeManager.getMode(this), 0));
        root.addView(modeGroup, matchWrap());

        sectionLabel(root, t("Image format", "Format d’image"), secondary);

        formatGroup = new RadioGroup(this);
        formatGroup.setOrientation(RadioGroup.VERTICAL);
        formatGroup.addView(radio(FORMAT_BASE, "JPG", primary));
        formatGroup.addView(radio(FORMAT_BASE + 1, "WSQ", primary));
        formatGroup.check(DactylSettings.isDefaultWsq(this) ? FORMAT_BASE + 1 : FORMAT_BASE);
        root.addView(formatGroup, matchWrap());

        sectionLabel(root, t("AUTO camera", "Caméra AUTO"), secondary);
        autoGroup = new RadioGroup(this);
        autoGroup.setOrientation(RadioGroup.VERTICAL);
        autoGroup.addView(radio(AUTO_BASE, t("Restart for each finger",
                "Redémarrer pour chaque doigt"), primary));
        autoGroup.addView(radio(AUTO_BASE + 1, t("Keep open (experimental)",
                "Garder ouverte (expérimental)"), primary));
        autoGroup.check(AUTO_BASE + (DactylSettings.keepCamera(this) ? 1 : 0));
        root.addView(autoGroup, matchWrap());

        sectionLabel(root, t("Language", "Langue"), secondary);

        languageGroup = new RadioGroup(this);
        languageGroup.setOrientation(RadioGroup.VERTICAL);
        int systemLanguageId = LANGUAGE_BASE + ThemeManager.LANGUAGES.length;
        languageGroup.addView(radio(systemLanguageId, t("Follow phone language",
                "Suivre la langue du téléphone"), primary));
        for (int i = 0; i < ThemeManager.LANGUAGES.length; i++) {
            languageGroup.addView(radio(LANGUAGE_BASE + i, ThemeManager.LANGUAGE_LABELS[i], primary));
        }
        languageGroup.check(LANGUAGE_BASE + ThemeManager.indexOf(
                ThemeManager.LANGUAGES, ThemeManager.getLanguageOverride(this),
                ThemeManager.LANGUAGES.length));
        root.addView(languageGroup, matchWrap());

        TextView note = new TextView(this);
        note.setText(t("Camera and capture screens keep a high-contrast light surface for reliable finger and palm capture.",
                "Les écrans de caméra et de capture gardent une surface claire à fort contraste pour une capture fiable des doigts et des paumes."));
        note.setTextSize(TypedValue.COMPLEX_UNIT_SP, 13);
        note.setTextColor(secondary);
        note.setPadding(0, dp(18), 0, dp(20));
        root.addView(note, matchWrap());

        LinearLayout actions = new LinearLayout(this);
        actions.setOrientation(LinearLayout.HORIZONTAL);
        actions.setPadding(0, dp(8), 0, 0);

        Button cancel = new Button(this);
        cancel.setText(t("Cancel", "Annuler"));
        cancel.setAllCaps(false);
        cancel.setOnClickListener(new View.OnClickListener() {
            @Override
            public void onClick(View v) {
                finish();
            }
        });
        actions.addView(cancel, new LinearLayout.LayoutParams(0,
                ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        Button apply = new Button(this);
        apply.setText(t("Apply", "Appliquer"));
        apply.setAllCaps(false);
        apply.setTextColor(accent);
        apply.setOnClickListener(new View.OnClickListener() {
            @Override
            public void onClick(View v) {
                int themeIndex = clamp(themeGroup.getCheckedRadioButtonId() - THEME_BASE,
                        ThemeManager.THEMES.length);
                int modeIndex = clamp(modeGroup.getCheckedRadioButtonId() - MODE_BASE,
                        ThemeManager.MODES.length);
                ThemeManager.setSelection(SettingsActivity.this,
                        ThemeManager.THEMES[themeIndex], ThemeManager.MODES[modeIndex]);
                DactylSettings.setKeepCamera(SettingsActivity.this,
                        autoGroup.getCheckedRadioButtonId() == AUTO_BASE + 1);
                DactylSettings.setDefaultWsq(SettingsActivity.this,
                        formatGroup.getCheckedRadioButtonId() == FORMAT_BASE + 1);
                int selectedLanguage = languageGroup.getCheckedRadioButtonId();
                ThemeManager.setLanguage(SettingsActivity.this,
                        selectedLanguage == systemLanguageId ? "system"
                                : ThemeManager.LANGUAGES[clamp(selectedLanguage - LANGUAGE_BASE,
                                        ThemeManager.LANGUAGES.length)]);
                finish();
            }
        });
        actions.addView(apply, new LinearLayout.LayoutParams(0,
                ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        root.addView(actions, matchWrap());
        setContentView(scroll);
    }

    /** The text in the UI language: English first, French second. */
    private String t(String en, String fr) {
        return ThemeManager.isFrench(this) ? fr : en;
    }

    private static int clamp(int index, int length) {
        if (index < 0) {
            return 0;
        }
        return index >= length ? length - 1 : index;
    }

    private RadioButton radio(int id, String label, int color) {
        RadioButton button = new RadioButton(this);
        button.setId(id);
        button.setText(label);
        button.setTextSize(TypedValue.COMPLEX_UNIT_SP, 18);
        button.setTextColor(color);
        button.setPadding(0, dp(4), 0, dp(4));
        return button;
    }

    private void sectionLabel(LinearLayout parent, String text, int color) {
        TextView label = new TextView(this);
        label.setText(text.toUpperCase());
        label.setTextSize(TypedValue.COMPLEX_UNIT_SP, 12);
        label.setTextColor(color);
        label.setLetterSpacing(0.08f);
        label.setPadding(0, dp(20), 0, dp(6));
        parent.addView(label, matchWrap());
    }

    private LinearLayout.LayoutParams matchWrap() {
        return new LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT);
    }

    private int dp(int value) {
        return Math.round(TypedValue.applyDimension(
                TypedValue.COMPLEX_UNIT_DIP, value, getResources().getDisplayMetrics()));
    }

    private int attrColor(int attr, int fallback) {
        TypedValue value = new TypedValue();
        if (getTheme().resolveAttribute(attr, value, true)) {
            if (value.resourceId != 0) {
                try {
                    return getResources().getColor(value.resourceId, getTheme());
                } catch (RuntimeException ignored) {
                    // fall through to the literal value
                }
            }
            return value.data;
        }
        return fallback;
    }
}
