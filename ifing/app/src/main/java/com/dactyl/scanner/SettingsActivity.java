package com.dactyl.scanner;

import android.app.Activity;
import android.content.Context;
import android.os.Bundle;
import android.util.TypedValue;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.LinearLayout;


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
        root.setPadding(dp(16), dp(16), dp(16), dp(28));
        scroll.addView(root, new ScrollView.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT));

        TextView title = new TextView(this);
        title.setText(t("Settings", "Paramètres"));
        title.setTextSize(TypedValue.COMPLEX_UNIT_SP, 28);
        title.setTextColor(primary);
        title.setTypeface(title.getTypeface(), android.graphics.Typeface.BOLD);
        root.addView(title, matchWrap());

        sectionLabel(root,t("Appearance","Apparence"),accent);
        String[] languages = java.util.Arrays.copyOf(ThemeManager.LANGUAGE_LABELS,ThemeManager.LANGUAGES.length+1);
        languages[languages.length-1] = t("Follow phone","Langue du téléphone");
        int[] choices = {
            ThemeManager.indexOf(ThemeManager.THEMES,ThemeManager.getTheme(this),0),
            ThemeManager.indexOf(ThemeManager.MODES,ThemeManager.getMode(this),0),
            ThemeManager.indexOf(ThemeManager.LANGUAGES,ThemeManager.getLanguageOverride(this),languages.length-1),
            DactylSettings.isDefaultWsq(this) ? 1 : 0,
            DactylSettings.keepCamera(this) ? 1 : 0
        };
        preference(root,t("Theme","Thème"),ThemeManager.THEME_LABELS,choices,0);
        preference(root,t("Display mode","Affichage"),ThemeManager.isFrench(this)
                ? ThemeManager.MODE_LABELS_FR : ThemeManager.MODE_LABELS,choices,1);
        preference(root,t("Language","Langue"),languages,choices,2);
        sectionLabel(root,"Capture",accent);
        preference(root,t("Image format","Format d’image"),new String[]{"JPG","WSQ"},choices,3);
        preference(root,t("AUTO camera","Caméra AUTO"),new String[]{
                t("Restart for each finger","Redémarrer pour chaque doigt"),
                t("Keep open (experimental)","Garder ouverte (expérimental)")},choices,4);
        sectionLabel(root,t("About","À propos"),accent);
        Button guide = new Button(this);
        guide.setAllCaps(false);
        guide.setText(t("Capture guide","Guide de capture"));
        guide.setOnClickListener(v -> new android.app.AlertDialog.Builder(this)
                .setTitle(guide.getText()).setMessage(t(
                "Use even light. Center the finger pad in the outline. Adjust distance slowly and hold still until the tracking circles appear. AUTO skips saved prints. Use Skip to return to a finger later.",
                "Utilisez un éclairage uniforme. Centrez la pulpe du doigt dans le contour. Ajustez lentement la distance et restez immobile jusqu’à l’apparition des cercles de suivi. AUTO ignore les empreintes enregistrées. Utilisez Passer pour revenir à un doigt plus tard."))
                .setPositiveButton(android.R.string.ok,null).show());
        root.addView(guide,matchWrap());
        sectionLabel(root,"Dactyl  " + getString(getResources().getIdentifier("dactyl_menu_version","string",getPackageName())),secondary);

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
                ThemeManager.setSelection(SettingsActivity.this,
                        ThemeManager.THEMES[choices[0]], ThemeManager.MODES[choices[1]]);
                DactylSettings.setKeepCamera(SettingsActivity.this,choices[4] == 1);
                DactylSettings.setDefaultWsq(SettingsActivity.this,choices[3] == 1);
                ThemeManager.setLanguage(SettingsActivity.this,choices[2] == languages.length-1
                        ? "system" : ThemeManager.LANGUAGES[choices[2]]);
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

    private void preference(LinearLayout root,String title,String[] labels,int[] choices,int key) {
        TextView row = new TextView(this);
        row.setTextSize(17);
        row.setPadding(0,dp(12),0,dp(12));
        row.setMinimumHeight(dp(56));
        row.setFocusable(true);
        Runnable render = () -> row.setText(title + "   ›\n" + labels[choices[key]]);
        render.run();
        row.setOnClickListener(v -> new android.app.AlertDialog.Builder(this)
                .setTitle(title).setSingleChoiceItems(labels,choices[key],(dialog,index) -> {
                    choices[key] = index;
                    render.run();
                    dialog.dismiss();
                }).setNegativeButton(android.R.string.cancel,null).show());
        root.addView(row,matchWrap());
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
