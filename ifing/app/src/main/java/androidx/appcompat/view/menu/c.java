package androidx.appcompat.view.menu;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.BaseAdapter;
import java.util.ArrayList;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class c extends BaseAdapter {
    d a;
    private int b = -1;
    private boolean c;
    private final boolean d;
    private final LayoutInflater e;
    private final int f;

    public c(d dVar, LayoutInflater layoutInflater, boolean z, int i) {
        this.d = z;
        this.e = layoutInflater;
        this.a = dVar;
        this.f = i;
        a();
    }

    void a() {
        e eVarT = this.a.t();
        if (eVarT != null) {
            ArrayList arrayListV = this.a.v();
            int size = arrayListV.size();
            for (int i = 0; i < size; i++) {
                if (((e) arrayListV.get(i)) == eVarT) {
                    this.b = i;
                    return;
                }
            }
        }
        this.b = -1;
    }

    public d b() {
        return this.a;
    }

    @Override // android.widget.Adapter
    /* JADX INFO: renamed from: c, reason: merged with bridge method [inline-methods] */
    public e getItem(int i) {
        ArrayList arrayListV = this.d ? this.a.v() : this.a.A();
        int i2 = this.b;
        if (i2 >= 0 && i >= i2) {
            i++;
        }
        return (e) arrayListV.get(i);
    }

    public void d(boolean z) {
        this.c = z;
    }

    @Override // android.widget.Adapter
    public int getCount() {
        ArrayList arrayListV = this.d ? this.a.v() : this.a.A();
        return this.b < 0 ? arrayListV.size() : arrayListV.size() - 1;
    }

    @Override // android.widget.Adapter
    public long getItemId(int i) {
        return i;
    }

    @Override // android.widget.Adapter
    public View getView(int i, View view, ViewGroup viewGroup) {
        if (view == null) {
            view = this.e.inflate(this.f, viewGroup, false);
        }
        int groupId = getItem(i).getGroupId();
        int i2 = i - 1;
        ListMenuItemView listMenuItemView = (ListMenuItemView) view;
        listMenuItemView.setGroupDividerEnabled(this.a.C() && groupId != (i2 >= 0 ? getItem(i2).getGroupId() : groupId));
        i.a aVar = (i.a) view;
        if (this.c) {
            listMenuItemView.setForceShowIcon(true);
        }
        aVar.d(getItem(i), 0);
        return view;
    }

    @Override // android.widget.BaseAdapter
    public void notifyDataSetChanged() {
        a();
        super.notifyDataSetChanged();
    }
}
