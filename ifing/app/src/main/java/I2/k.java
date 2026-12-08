package I2;

import E2.n0;
import J2.B;
import w2.p;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class k {

    static final class a extends x2.j implements p {
        final /* synthetic */ i f;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        a(i iVar) {
            super(2);
            this.f = iVar;
        }

        public final Integer b(int i, n2.i.b bVar) {
            n2.i.c key = bVar.getKey();
            n2.i.b bVarF = this.f.i.f(key);
            if (key != n0.b) {
                return Integer.valueOf(bVar != bVarF ? Integer.MIN_VALUE : i + 1);
            }
            n0 n0Var = (n0) bVarF;
            x2.i.c(bVar, "null cannot be cast to non-null type kotlinx.coroutines.Job");
            n0 n0VarB = k.b((n0) bVar, n0Var);
            if (n0VarB == n0Var) {
                if (n0Var != null) {
                    i++;
                }
                return Integer.valueOf(i);
            }
            throw new IllegalStateException(("Flow invariant is violated:\n\t\tEmission from another coroutine is detected.\n\t\tChild of " + n0VarB + ", expected child of " + n0Var + ".\n\t\tFlowCollector is not thread-safe and concurrent emissions are prohibited.\n\t\tTo mitigate this restriction please use 'channelFlow' builder instead of 'flow'").toString());
        }

        @Override // w2.p
        public /* bridge */ /* synthetic */ Object h(Object obj, Object obj2) {
            return b(((Number) obj).intValue(), (n2.i.b) obj2);
        }
    }

    public static final void a(i iVar, n2.i iVar2) {
        if (((Number) iVar2.i0(0, new a(iVar))).intValue() == iVar.j) {
            return;
        }
        throw new IllegalStateException(("Flow invariant is violated:\n\t\tFlow was collected in " + iVar.i + ",\n\t\tbut emission happened in " + iVar2 + ".\n\t\tPlease refer to 'flow' documentation or use 'flowOn' instead").toString());
    }

    public static final n0 b(n0 n0Var, n0 n0Var2) {
        while (n0Var != null) {
            if (n0Var == n0Var2 || !(n0Var instanceof B)) {
                return n0Var;
            }
            n0Var = n0Var.getParent();
        }
        return null;
    }
}
