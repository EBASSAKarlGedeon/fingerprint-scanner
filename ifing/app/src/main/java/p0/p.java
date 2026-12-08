package p0;

import java.lang.reflect.InvocationHandler;
import org.chromium.support_lib_boundary.WebMessageBoundaryInterface;
import org.chromium.support_lib_boundary.WebMessagePayloadBoundaryInterface;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class p implements WebMessageBoundaryInterface {
    private static final String[] a = {"WEB_MESSAGE_ARRAY_BUFFER"};

    private static o0.f[] a(InvocationHandler[] invocationHandlerArr) {
        o0.f[] fVarArr = new o0.f[invocationHandlerArr.length];
        for (int i = 0; i < invocationHandlerArr.length; i++) {
            fVarArr[i] = new r(invocationHandlerArr[i]);
        }
        return fVarArr;
    }

    public static o0.e b(WebMessageBoundaryInterface webMessageBoundaryInterface) {
        o0.f[] fVarArrA = a(webMessageBoundaryInterface.getPorts());
        if (!s.C.d()) {
            return new o0.e(webMessageBoundaryInterface.getData(), fVarArrA);
        }
        WebMessagePayloadBoundaryInterface webMessagePayloadBoundaryInterface = (WebMessagePayloadBoundaryInterface) b3.a.a(WebMessagePayloadBoundaryInterface.class, webMessageBoundaryInterface.getMessagePayload());
        int type = webMessagePayloadBoundaryInterface.getType();
        if (type == 0) {
            return new o0.e(webMessagePayloadBoundaryInterface.getAsString(), fVarArrA);
        }
        if (type != 1) {
            return null;
        }
        return new o0.e(webMessagePayloadBoundaryInterface.getAsArrayBuffer(), fVarArrA);
    }
}
