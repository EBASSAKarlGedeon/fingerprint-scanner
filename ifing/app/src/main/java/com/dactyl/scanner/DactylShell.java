package com.dactyl.scanner;

import android.app.Activity;
import android.content.Intent;
import android.graphics.*;
import android.graphics.drawable.GradientDrawable;
import android.os.Build;
import android.util.TypedValue;
import android.view.*;
import android.widget.*;

/** Activity-scoped navigation around the reconstructed screen host. Never reparent camera views. */
public final class DactylShell {
    private static final String TAG = "dactyl.destinations";
    final Activity a;
    final LinearLayout main, nav;
    View body, bar;
    final int accent, ink, muted;
    View screen, panel;
    boolean gallery, opened, verifyNext;
    int tab;

    static void attach(Activity a) {
        LinearLayout main = a.findViewById(id(a,"linearLayout_main"));
        if (main == null || main.findViewWithTag(TAG) != null) return;
        DactylShell shell = new DactylShell(a, main);
        main.getViewTreeObserver().addOnGlobalLayoutListener(shell::sync);
        main.post(shell::sync);
    }

    public static boolean back(Activity a) {
        View nav = a.getWindow().getDecorView().findViewWithTag(TAG);
        if (nav == null || !nav.isShown()) return false;
        DactylShell shell = (DactylShell) nav.getTag(id(a,"linearLayout_main"));
        if (shell.panel != null) {
            shell.select(shell.gallery ? 1 : 0);
            return true;
        }
        return false;
    }

    DactylShell(Activity activity, LinearLayout root) {
        a = activity;
        main = root;
        accent = color(android.R.attr.colorAccent);
        ink = color(android.R.attr.textColorPrimary);
        muted = color(android.R.attr.textColorSecondary);
        main.setBackgroundColor(color(android.R.attr.colorBackground));
        nav = new LinearLayout(a);
        nav.setBackgroundColor(DactylUi.surfaceColor(a));
        nav.setMinimumHeight(dp(64));
        nav.setTag(TAG);
        nav.setTag(id(a,"linearLayout_main"),this);
        nav.setVisibility(View.GONE);
        main.addView(nav,new LinearLayout.LayoutParams(-1,dp(64)));
    }

    static int id(Activity a,String name) {
        return a.getResources().getIdentifier(name,"id",a.getPackageName());
    }
    View find(String name) { return main.findViewById(id(a,name)); }
    String t(String en,String fr) { return ThemeManager.isFrench(a) ? fr : en; }
    int dp(int value) { return Math.round(value*a.getResources().getDisplayMetrics().density); }
    int color(int attr) {
        TypedValue v = new TypedValue();
        a.getTheme().resolveAttribute(attr,v,true);
        return v.resourceId == 0 ? v.data : a.getColorStateList(v.resourceId).getDefaultColor();
    }

    void sync() {
        if (!main.isShown()) return;
        View home = find("button_topMenu_task_browser");
        if (!opened && home != null && home.isShown() && home.hasOnClickListeners()) {
            opened = true;
            home.post(() -> { if (home.isShown()) home.performClick(); });
        }
        View back = find("imageView_action_bar_back");
        if (back != null && back.getContentDescription() == null)
            back.setContentDescription(t("Back","Retour"));
        View next = find("listView_tag");
        if (next == null) next = find("toggle_jpg");
        if (nav.getParent() == null) {
            main.addView(nav,new LinearLayout.LayoutParams(-1,dp(64)));
        }
        if (next == null) {
            View delete = find("button_finger_delete");
            if (delete != null && delete.getTag(id(a,"linearLayout_main")) == null) {
                delete.setTag(id(a,"linearLayout_main"),Boolean.TRUE);
                LinearLayout toolbar = (LinearLayout)delete.getParent();
                TextView more = text(t("More","Plus"),16,ink);
                more.setGravity(Gravity.CENTER);
                touch(more,() -> {
                    PopupMenu menu = new PopupMenu(a,more);
                    menu.getMenu().add(t("Delete print","Supprimer l’empreinte"))
                            .setOnMenuItemClickListener(item -> delete.performClick());
                    menu.show();
                });
                toolbar.addView(more,toolbar.indexOfChild(delete),new LinearLayout.LayoutParams(0,-2,1));
                delete.setVisibility(View.GONE);
            }
            View save = find("button_confirm");
            if (save instanceof TextView && save.getTag(id(a,"linearLayout_main")) == null) {
                String action = find("imageView_fingerprint") != null ? t("Save","Enregistrer")
                        : find("editText_tag") != null ? t("Continue","Continuer") : null;
                if (action != null) {
                    save.setTag(id(a,"linearLayout_main"),Boolean.TRUE);
                    ((TextView)save).setText(action);
                }
            }
        }
        if (next == screen) return;
        screen = next;
        gallery = next != null && next == find("toggle_jpg");
        select(gallery ? 1 : 0);
        if (gallery && find("layout_of_10finger_button") != null) setupGallery();
        if (gallery && verifyNext) {
            verifyNext = false;
            next.post(() -> { if (gallery && screen != null) DactylMatcher.chooseFinger(a,false); });
        } else if (next == null && home != null) verifyNext = false;
        if (next instanceof ListView && next.getTag(id(a,"linearLayout_main")) == null) {
            next.setTag(id(a,"linearLayout_main"),Boolean.TRUE);
            profiles((ListView) next);
        }
    }

    // Keep the original adapter and its position-based click handlers intact.
    private void profiles(ListView list) {
        TextView title = (TextView)find("textView_action_bar_title");
        title.setText(t("Profiles","Profils"));
        View name = find("imageButton_sort_name");
        View date = find("imageButton_sort_time");
        name.setContentDescription(t("Sort by name","Trier par nom"));
        date.setContentDescription(t("Sort by date","Trier par date"));
        LinearLayout tools = (LinearLayout) name.getParent();
        View separator = tools.getChildAt(1);
        if (separator != name && separator != date) separator.setVisibility(View.GONE);
        name.setVisibility(View.GONE);
        date.setVisibility(View.GONE);
        TextView sort = text(t("Sort","Trier"),16,accent);
        sort.setGravity(Gravity.CENTER);
        sort.setPadding(dp(12),0,dp(12),0);
        touch(sort,() -> {
            PopupMenu menu = new PopupMenu(a,sort);
            menu.getMenu().add(t("Name","Nom")).setOnMenuItemClickListener(item -> name.performClick());
            menu.getMenu().add(t("Recent","Récents")).setOnMenuItemClickListener(item -> date.performClick());
            menu.show();
        });
        tools.addView(sort,-2,-2);
        EditText search = new EditText(a);
        search.setHint(t("Find profile","Rechercher"));
        search.setSingleLine();
        search.setTextSize(16);
        search.setMinimumHeight(dp(48));
        tools.addView(search,0,new LinearLayout.LayoutParams(0,-2,10));
        tools.setPadding(dp(16),0,dp(16),0);
        ProfileFilter.install(list,search,t("No profile found","Aucun profil trouvé"));
        ((TextView)find("button_confirm")).setText(t("New profile","Nouveau profil"));
        View settings = find("imageView_action_bar_menu");
        settings.setContentDescription(t("Settings","Paramètres"));
        settings.setVisibility(View.VISIBLE);
        settings.setOnClickListener(v -> DactylSettings.open(a));
    }

    TextView text(String s,int size,int color) {
        TextView v = new TextView(a);
        v.setText(s);
        v.setTextSize(size);
        v.setTextColor(color);
        v.setGravity(Gravity.CENTER_VERTICAL);
        return v;
    }

    void touch(View v, Runnable action) {
        v.setMinimumHeight(dp(48));
        v.setFocusable(true);
        TypedValue attr = new TypedValue();
        a.getTheme().resolveAttribute(android.R.attr.selectableItemBackground,attr,true);
        v.setBackgroundResource(attr.resourceId);
        v.setOnClickListener(b -> action.run());
    }

    LinearLayout column() {
        LinearLayout content = new LinearLayout(a);
        content.setOrientation(LinearLayout.VERTICAL);
        return content;
    }

    void row(LinearLayout parent,int symbol,String title,String detail,Runnable action) {
        LinearLayout row = new LinearLayout(a);
        row.setGravity(Gravity.CENTER_VERTICAL);
        row.setPadding(0,dp(16),0,dp(16));
        row.addView(new Icon(symbol,accent),dp(32),dp(32));
        LinearLayout copy = column();
        copy.setPadding(dp(12),0,dp(8),0);
        copy.addView(text(title,18,ink));
        copy.addView(text(detail,14,muted));
        row.addView(copy,new LinearLayout.LayoutParams(0,-2,1));
        row.addView(text("›",26,muted));
        touch(row,action);
        parent.addView(row,-1,-2);
    }

    private void setupGallery() {
        LinearLayout tabs = main.findViewWithTag("gallery-tabs");
        LinearLayout actions = main.findViewWithTag("gallery-actions");
        if (tabs == null || actions == null || tabs.getChildCount() > 0) return;
        LinearLayout tiles = (LinearLayout)find("linearLayout_contentView");
        View fingers = tiles.getChildAt(0);
        View palms = tiles.getChildAt(1);
        String user = DactylMatcher.profile(a);
        int count = 0;
        for (int slot=1;slot<=10;slot++) {
            boolean saved = DactylMatcher.saved(a,user,slot);
            if (saved) count++;
            String key = (slot<=5 ? "right_" : "left_")
                    + new String[]{"thumb","index","middle","ring","little"}[(slot-1)%5];
            View tile = find("button_"+key+"_finger");
            if (tile != null) tile.setContentDescription(DactylMatcher.fingerName(a,slot)
                    +(saved ? t(" · Saved"," · Enregistré") : t(" · Empty"," · Vide")));
        }
        TextView prints = text(t("Fingers","Doigts")+"   "+count+"/10",16,accent);
        TextView hands = text(t("Palms","Paumes"),16,muted);
        for (TextView v : new TextView[]{prints,hands}) {
            v.setGravity(Gravity.CENTER);
            tabs.addView(v,new LinearLayout.LayoutParams(0,-2,1));
            touch(v,() -> {
                if (DactylSequence.isRunning() && v == hands) return;
                fingers.setVisibility(v == prints ? View.VISIBLE : View.GONE);
                palms.setVisibility(v == hands ? View.VISIBLE : View.GONE);
                prints.setSelected(v == prints);
                hands.setSelected(v == hands);
                prints.setTextColor(v == prints ? accent : muted);
                hands.setTextColor(v == hands ? accent : muted);
                ((ScrollView)find("scrollView_imageBrowser")).scrollTo(0,0);
            });
        }
        prints.performClick();
        DactylAutoButton.attach(a);
        DactylAutoButton.showProgress(a,count);
        LinearLayout split = actions.findViewWithTag("capture-split");
        if (Build.VERSION.SDK_INT >= 24) {
            TextView verify = text(t("Verify","Vérifier"),16,accent);
            verify.setGravity(Gravity.CENTER);
            touch(verify,() -> DactylMatcher.chooseFinger(a,false));
            verify.setTypeface(Typeface.DEFAULT_BOLD);
            verify.setTextColor(ink);
            split.addView(verify,new LinearLayout.LayoutParams(0,-2,1));
        }
        TextView more = text("⋮",24,ink);
        more.setGravity(Gravity.CENTER);
        more.setContentDescription(t("More actions","Autres actions"));
        touch(more,() -> {
            PopupMenu menu = new PopupMenu(a,more);
            menu.getMenu().add(t("Export","Exporter")).setOnMenuItemClickListener(item ->
                    find("button_confirm").performClick());
            menu.show();
        });
        actions.addView(more,dp(48),dp(48));
    }

    void select(int target) {
        if (panel != null) {
            main.removeView(panel);
            panel = null;
            if (body != null) body.setVisibility(View.VISIBLE);
            if (bar != null) bar.setVisibility(View.VISIBLE);
        }
        nav.removeAllViews();
        nav.setVisibility(screen == null ? View.GONE : View.VISIBLE);
        if (screen == null) return;
        tab = target;
        if (target != 0) verifyNext = false;
        String[] labels = {t("Profiles","Profils"),"Capture","Matcher"};
        for (int i=0;i<(Build.VERSION.SDK_INT >= 24 ? 3 : 2);i++) {
            final int index = i;
            LinearLayout item = column();
            item.setGravity(Gravity.CENTER);
            item.setPadding(0,dp(8),0,dp(8));
            int tint = target == i ? accent : muted;
            item.addView(new Icon(i,tint),dp(26),dp(26));
            item.addView(text(labels[i],13,tint),-2,-2);
            item.setSelected(target == i);
            touch(item,() -> {
                if (DactylSequence.isRunning()) return;
                if (gallery && index == 0) {
                    select(1);
                    find("button_task_browser").performClick();
                } else select(index);
            });
            nav.addView(item,new LinearLayout.LayoutParams(0,-2,1));
        }
        if (target == 0 || (target == 1 && gallery)) return;
        body = find("frameLayout_body");
        bar = find("view_actionBar");
        if (body != null) body.setVisibility(View.GONE);
        if (bar != null) bar.setVisibility(View.GONE);
        ScrollView scroll = new ScrollView(a);
        panel = scroll;
        LinearLayout content = column();
        content.setPadding(dp(16),dp(16),dp(16),dp(24));
        scroll.addView(content);
        LinearLayout heading = new LinearLayout(a);
        TextView title = text(labels[target],28,ink);
        title.setTypeface(Typeface.DEFAULT_BOLD);
        heading.addView(title,new LinearLayout.LayoutParams(0,-1,1));
        Icon settings = new Icon(5,ink);
        settings.setContentDescription(t("Settings","Paramètres"));
        touch(settings,() -> a.startActivity(new Intent(a,SettingsActivity.class)));
        heading.addView(settings,dp(48),dp(48));
        content.addView(heading);
        if (target == 1) {
            row(content,1,t("New profile","Nouveau profil"),t("Start enrollment","Commencer la saisie"),() -> {
                select(0);
                find("button_confirm").performClick();
            });
            row(content,0,t("Continue enrollment","Reprendre la saisie"),
                    t("Choose an existing profile","Choisir un profil existant"),() -> select(0));
        } else {
            row(content,2,t("Verify a fingerprint","Vérifier une empreinte"),
                    gallery ? DactylUi.displayTagName(DactylMatcher.profile(a))
                        : t("Choose a saved profile","Choisir un profil enregistré"),() -> {
                        if (gallery) DactylMatcher.chooseFinger(a,false);
                        else {
                            select(0);
                            verifyNext = true;
                            Toast.makeText(a,t("Choose a profile to verify","Choisissez un profil à vérifier"),Toast.LENGTH_LONG).show();
                        }
                    });
            row(content,3,t("Search profiles","Rechercher dans les profils"),
                    t("Compare one finger across all profiles","Comparer un doigt à tous les profils"),
                    () -> DactylMatcher.chooseFinger(a,true));
            DactylMatcher.recent(this,content);
        }
        main.addView(scroll,main.indexOfChild(nav),new LinearLayout.LayoutParams(-1,0,1));
    }

    final class Icon extends View {
        final int kind;
        final Paint pen = new Paint(Paint.ANTI_ALIAS_FLAG);
        Icon(int kind,int color) {
            super(a);
            this.kind = kind;
            pen.setColor(color);
            pen.setStrokeWidth(1.8f);
            pen.setStyle(Paint.Style.STROKE);
            pen.setStrokeCap(Paint.Cap.ROUND);
        }
        @Override protected void onDraw(Canvas c) {
            c.translate(getWidth()/2f,getHeight()/2f);
            float scale = Math.min(dp(26),getWidth())/24f;
            c.scale(scale,scale);
            switch (kind) {
                case 0:
                    c.drawCircle(0,-4,4,pen);
                    c.drawArc(-8,3,8,15,180,180,false,pen);
                    break;
                case 1:
                    for (int i=0;i<4;i++) {
                        c.drawLine(-9,-9,-4,-9,pen);
                        c.drawLine(-9,-9,-9,-4,pen);
                        c.rotate(90);
                    }
                    c.drawLine(-6,0,6,0,pen);
                    break;
                case 2:
                    for (int radius=3;radius<=9;radius+=3)
                        c.drawArc(-radius,-radius,radius,radius,148,223,false,pen);
                    c.drawLine(0,6,3,9,pen);
                    c.drawLine(3,9,9,3,pen);
                    break;
                case 3:
                    c.drawCircle(-2,-2,7,pen);
                    c.drawLine(3,3,9,9,pen);
                    break;
                case 4:
                    c.drawCircle(0,0,9,pen);
                    c.drawLine(0,-5,0,0,pen);
                    c.drawLine(0,0,4,2,pen);
                    break;
                default:
                    c.drawCircle(0,0,3,pen);
                    c.drawCircle(0,0,7,pen);
                    for (int i=0;i<8;i++) {
                        c.drawLine(0,-7,0,-10,pen);
                        c.rotate(45);
                    }
            }
        }
    }
}
