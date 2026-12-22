package com.dactyl.scanner;

import android.database.DataSetObserver;
import android.text.Editable;
import android.text.TextWatcher;
import android.view.View;
import android.view.ViewGroup;
import android.widget.*;
import java.util.ArrayList;
import java.util.Locale;

/** Keep the original adapter positions for profile opening and overflow actions. */
final class ProfileFilter extends BaseAdapter {
    private final ListView original;
    private final ArrayList<Integer> matches = new ArrayList<>();

    private ProfileFilter(ListView original) {
        this.original = original;
    }

    static void install(ListView list, EditText search, String empty) {
        ListView results = new ListView(list.getContext());
        ViewGroup host = (ViewGroup)list.getParent();
        host.addView(results, -1, -1);
        results.setVisibility(View.GONE);
        ProfileFilter filter = new ProfileFilter(list);
        results.setAdapter(filter);
        results.setOnItemClickListener((parent,row,index,id) ->
                list.performItemClick(row,filter.matches.get(index),id));
        Runnable refresh = () -> {
            String query = search.getText().toString().trim().toLowerCase(Locale.ROOT);
            filter.matches.clear();
            if (!query.isEmpty()) {
                for (int i=0;i<list.getCount();i++) {
                    Object item = list.getItemAtPosition(i);
                    if (item == null) continue;
                    try {
                        java.lang.reflect.Field field = item.getClass().getDeclaredField("d");
                        field.setAccessible(true);
                        String name = DactylUi.displayTagName((String)field.get(item));
                        if (name != null && name.toLowerCase(Locale.ROOT).contains(query)) filter.matches.add(i);
                    } catch (ReflectiveOperationException ignored) {
                        break;
                    }
                }
            }
            list.setVisibility(query.isEmpty() ? View.VISIBLE : View.GONE);
            results.setVisibility(query.isEmpty() ? View.GONE : View.VISIBLE);
            filter.notifyDataSetChanged();
            search.setError(!query.isEmpty() && filter.matches.isEmpty() ? empty : null);
        };
        search.addTextChangedListener(new TextWatcher() {
            public void beforeTextChanged(CharSequence s,int start,int count,int after) {}
            public void onTextChanged(CharSequence s,int start,int before,int count) {}
            public void afterTextChanged(Editable value) { refresh.run(); }
        });
        if (list.getAdapter() != null) list.getAdapter().registerDataSetObserver(new DataSetObserver() {
            @Override public void onChanged() { refresh.run(); }
            @Override public void onInvalidated() { search.setText(""); }
        });
    }

    public int getCount() { return matches.size(); }
    public Object getItem(int index) { return original.getItemAtPosition(matches.get(index)); }
    public long getItemId(int index) { return original.getItemIdAtPosition(matches.get(index)); }
    public View getView(int index,View recycled,ViewGroup parent) {
        return original.getAdapter().getView(matches.get(index),recycled,original);
    }
}
