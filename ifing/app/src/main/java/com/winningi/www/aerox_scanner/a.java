package com.winningi.www.aerox_scanner;

import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import java.nio.ByteBuffer;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class a {
    private final int a = 127;

    protected Bitmap a(byte[] bArr, byte[] bArr2, int i, int i2, int i3) {
        int i4;
        int i5 = i * i2;
        if (i5 < 1) {
            return null;
        }
        byte[] bArr3 = new byte[i5 * 4];
        if (bArr != null) {
            i4 = 0;
            for (int i6 = i2 - 1; i6 >= 0; i6--) {
                int i7 = i6 * i * 3;
                for (int i8 = 0; i8 < i; i8++) {
                    int i9 = (i8 * 3) + i7;
                    bArr3[i4] = bArr[i9];
                    bArr3[i4 + 1] = bArr[i9 + 1];
                    bArr3[i4 + 2] = bArr[i9 + 2];
                    bArr3[i4 + 3] = -1;
                    i4 += 4;
                }
            }
        } else {
            i4 = 0;
        }
        if (bArr2 != null) {
            for (int i10 = i2 - 1; i10 >= 0; i10--) {
                int i11 = i10 * i;
                for (int i12 = 0; i12 < i; i12++) {
                    byte b = bArr2[i11 + i12];
                    bArr3[i4] = b;
                    bArr3[i4 + 1] = b;
                    bArr3[i4 + 2] = b;
                    if (i3 < 0) {
                        bArr3[i4 + 3] = -1;
                    } else if (b == i3) {
                        bArr3[i4 + 3] = 0;
                    } else {
                        bArr3[i4 + 3] = 50;
                    }
                    i4 += 4;
                }
            }
        }
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(i, i2, Bitmap.Config.ARGB_8888);
        bitmapCreateBitmap.copyPixelsFromBuffer(ByteBuffer.wrap(bArr3));
        return bitmapCreateBitmap;
    }

    protected void b(Bitmap bitmap, byte[] bArr, byte[] bArr2, int i, int i2, int i3, boolean z, boolean z2) {
        int width = bitmap.getWidth();
        int height = bitmap.getHeight();
        if (width < 1 || height < 1) {
            return;
        }
        int[] iArr = new int[width * height];
        bitmap.getPixels(iArr, 0, width, 0, 0, width, height);
        int i4 = 65280;
        int i5 = 16711680;
        int i6 = 255;
        if (!z) {
            if (z2) {
                if (bArr == null) {
                    int i7 = 0;
                    for (int i8 = 0; i8 < height; i8++) {
                        int i9 = width * i8;
                        int i10 = 0;
                        while (i10 < width) {
                            int i11 = iArr[i9 + i10];
                            bArr2[i7] = (byte) (((((i11 & 16711680) >> 16) + ((i11 & 65280) >> 8)) + (i11 & 255)) / 3);
                            i10++;
                            i7++;
                        }
                    }
                    return;
                }
                int i12 = 0;
                int i13 = 0;
                for (int i14 = 0; i14 < height; i14++) {
                    int i15 = width * i14;
                    for (int i16 = 0; i16 < width; i16++) {
                        int i17 = iArr[i15 + i16];
                        int i18 = (i17 & 16711680) >> 16;
                        int i19 = (i17 & 65280) >> 8;
                        int i20 = i17 & 255;
                        bArr[i12] = (byte) i18;
                        int i21 = i12 + 2;
                        bArr[i12 + 1] = (byte) i19;
                        i12 += 3;
                        bArr[i21] = (byte) i20;
                        if (bArr2 != null) {
                            bArr2[i13] = (byte) (((i18 + i19) + i20) / 3);
                            i13++;
                        }
                    }
                }
                return;
            }
            if (bArr == null) {
                int i22 = 0;
                for (int i23 = height - 1; i23 >= 0; i23--) {
                    int i24 = width * i23;
                    int i25 = 0;
                    while (i25 < width) {
                        int i26 = iArr[i24 + i25];
                        bArr2[i22] = (byte) (((((i26 & 16711680) >> 16) + ((i26 & 65280) >> 8)) + (i26 & 255)) / 3);
                        i25++;
                        i22++;
                    }
                }
                return;
            }
            int i27 = 0;
            int i28 = 0;
            for (int i29 = height - 1; i29 >= 0; i29--) {
                int i30 = width * i29;
                for (int i31 = 0; i31 < width; i31++) {
                    int i32 = iArr[i30 + i31];
                    int i33 = (i32 & 16711680) >> 16;
                    int i34 = (i32 & 65280) >> 8;
                    int i35 = i32 & 255;
                    bArr[i27] = (byte) i33;
                    int i36 = i27 + 2;
                    bArr[i27 + 1] = (byte) i34;
                    i27 += 3;
                    bArr[i36] = (byte) i35;
                    if (bArr2 != null) {
                        bArr2[i28] = (byte) (((i33 + i34) + i35) / 3);
                        i28++;
                    }
                }
            }
            return;
        }
        if (!z2) {
            if (bArr == null) {
                int i37 = 0;
                for (int i38 = height - 1; i38 >= 0; i38--) {
                    int i39 = width * i38;
                    int i40 = 0;
                    while (i40 < width) {
                        int i41 = iArr[i39 + i40];
                        int i42 = (i41 & 16711680) >> 16;
                        int i43 = (i41 & 65280) >> 8;
                        int i44 = i41 & 255;
                        int i45 = i42 + (140 - i);
                        if (i45 < 0) {
                            i45 = 0;
                        }
                        if (i45 > 255) {
                            i45 = 255;
                        }
                        int i46 = i43 + (140 - i2);
                        if (i46 < 0) {
                            i46 = 0;
                        }
                        if (i46 > 255) {
                            i46 = 255;
                        }
                        int i47 = i44 + (140 - i3);
                        if (i47 < 0) {
                            i47 = 0;
                        }
                        if (i47 > 255) {
                            i47 = 255;
                        }
                        bArr2[i37] = (byte) (((i45 + i46) + i47) / 3);
                        i40++;
                        i37++;
                    }
                }
                return;
            }
            int i48 = 0;
            int i49 = 0;
            for (int i50 = height - 1; i50 >= 0; i50--) {
                int i51 = width * i50;
                for (int i52 = 0; i52 < width; i52++) {
                    int i53 = iArr[i51 + i52];
                    int i54 = (i53 & 16711680) >> 16;
                    int i55 = (i53 & 65280) >> 8;
                    int i56 = i53 & 255;
                    int i57 = i54 + (140 - i);
                    if (i57 < 0) {
                        i57 = 0;
                    }
                    if (i57 > 255) {
                        i57 = 255;
                    }
                    int i58 = i55 + (140 - i2);
                    if (i58 < 0) {
                        i58 = 0;
                    }
                    if (i58 > 255) {
                        i58 = 255;
                    }
                    int i59 = i56 + (140 - i3);
                    if (i59 < 0) {
                        i59 = 0;
                    }
                    if (i59 > 255) {
                        i59 = 255;
                    }
                    bArr[i48] = (byte) i57;
                    int i60 = i48 + 2;
                    bArr[i48 + 1] = (byte) i58;
                    i48 += 3;
                    bArr[i60] = (byte) i59;
                    if (bArr2 != null) {
                        bArr2[i49] = (byte) (((i57 + i58) + i59) / 3);
                        i49++;
                    }
                }
            }
            return;
        }
        if (bArr == null) {
            int i61 = 0;
            for (int i62 = 0; i62 < height; i62++) {
                int i63 = width * i62;
                int i64 = 0;
                while (i64 < width) {
                    int i65 = iArr[i63 + i64];
                    int i66 = (i65 & 16711680) >> 16;
                    int i67 = (i65 & 65280) >> 8;
                    int i68 = i65 & 255;
                    int i69 = i66 + (140 - i);
                    if (i69 < 0) {
                        i69 = 0;
                    }
                    if (i69 > 255) {
                        i69 = 255;
                    }
                    int i70 = i67 + (140 - i2);
                    if (i70 < 0) {
                        i70 = 0;
                    }
                    if (i70 > 255) {
                        i70 = 255;
                    }
                    int i71 = i68 + (140 - i3);
                    if (i71 < 0) {
                        i71 = 0;
                    }
                    if (i71 > 255) {
                        i71 = 255;
                    }
                    bArr2[i61] = (byte) (((i69 + i70) + i71) / 3);
                    i64++;
                    i61++;
                }
            }
            return;
        }
        int i72 = 0;
        int i73 = 0;
        int i74 = 0;
        while (i72 < height) {
            int i75 = width * i72;
            int i76 = 0;
            while (i76 < width) {
                int i77 = iArr[i75 + i76];
                int i78 = (i77 & i5) >> 16;
                int i79 = (i77 & i4) >> 8;
                int i80 = i77 & i6;
                int i81 = i4;
                int i82 = i78 + (140 - i);
                int i83 = i82 < 0 ? 0 : i82;
                if (i83 > i6) {
                    i83 = i6;
                }
                int i84 = i5;
                int i85 = i79 + (140 - i2);
                int i86 = i85 < 0 ? 0 : i85;
                if (i86 > i6) {
                    i86 = i6;
                }
                int i87 = i80 + (140 - i3);
                if (i87 < 0) {
                    i87 = 0;
                }
                if (i87 > i6) {
                    i87 = i6;
                }
                bArr[i73] = (byte) i83;
                int i88 = i73 + 2;
                int i89 = i83;
                bArr[i73 + 1] = (byte) i86;
                i73 += 3;
                bArr[i88] = (byte) i87;
                if (bArr2 != null) {
                    bArr2[i74] = (byte) (((i89 + i86) + i87) / 3);
                    i74++;
                }
                i76++;
                i4 = i81;
                i5 = i84;
                i6 = 255;
            }
            i72++;
            i6 = 255;
        }
    }

    protected Bitmap c(Bitmap bitmap, float f) {
        int i;
        int width = bitmap.getWidth();
        int height = bitmap.getHeight();
        int i2 = width * height;
        byte[] bArr = new byte[i2];
        byte[] bArr2 = new byte[i2];
        b(bitmap, null, bArr, 128, 128, 128, false, false);
        int i3 = 0;
        System.arraycopy(bArr, 0, bArr2, 0, i2);
        int[][] iArr = {new int[]{1, 2, 1}, new int[]{2, 2, 2}, new int[]{1, 2, 1}};
        int i4 = -1;
        int[][] iArr2 = {new int[]{0, 0, 0, 0, 0}, new int[]{0, 0, -1, 0, 0}, new int[]{0, -1, 5, -1, 0}, new int[]{0, 0, -1, 0, 0}, new int[]{0, 0, 0, 0, 0}};
        int[][] iArr3 = {new int[]{0, 0, 0, 0, 0}, new int[]{0, -1, -1, -1, 0}, new int[]{0, -1, 9, -1, 0}, new int[]{0, -1, -1, -1, 0}, new int[]{0, 0, 0, 0, 0}};
        int[][] iArr4 = {new int[]{0, 0, -1, 0, 0}, new int[]{0, -1, -1, -1, 0}, new int[]{-1, -1, 13, -1, -1}, new int[]{0, -1, -1, -1, 0}, new int[]{0, 0, -1, 0, 0}};
        int i5 = 2;
        int[][] iArr5 = {new int[]{0, -1, -1, -1, 0}, new int[]{-1, -1, -1, -1, -1}, new int[]{-1, -1, 21, -1, -1}, new int[]{-1, -1, -1, -1, -1}, new int[]{0, -1, -1, -1, 0}};
        int i6 = 1;
        int[][] iArr6 = {new int[]{-1, -1, -1, -1, -1}, new int[]{-1, -1, -2, -1, -1}, new int[]{-1, -2, 29, -2, -1}, new int[]{-1, -1, -2, -1, -1}, new int[]{-1, -1, -1, -1, -1}};
        if (f < 0.0f) {
            i3 = (int) ((-f) * 5.0f);
            int[] iArr7 = iArr[1];
            iArr7[1] = iArr7[1] + (5 - i3);
            i = 19 - i3;
            iArr2 = null;
        } else {
            if (f >= 0.2f) {
                if (f < 0.4f) {
                    iArr2 = iArr3;
                } else if (f < 0.6f) {
                    iArr2 = iArr4;
                } else if (f < 0.8f) {
                    iArr2 = iArr5;
                } else {
                    iArr2 = iArr6;
                    i = 14;
                    i3 = 0;
                }
            }
            i = 14;
        }
        if (f < 0.0f) {
            int i7 = 0;
            while (i7 < i3) {
                System.arraycopy(bArr2, i3, bArr, i3, i2);
                int i8 = i6;
                while (i8 < height - 1) {
                    int i9 = i8 * width;
                    int i10 = i6;
                    while (i10 < width - 1) {
                        int i11 = i3;
                        int i12 = i4;
                        int i13 = i6;
                        while (i12 <= i13) {
                            int i14 = i12 * width;
                            while (i4 <= i13) {
                                int i15 = i13;
                                int i16 = bArr[i9 + i14 + i10 + i4] & 255;
                                i4++;
                                i11 += i16 * iArr[i4][i12 + 1];
                                i13 = i15;
                            }
                            i12++;
                            i4 = -1;
                        }
                        bArr2[i9 + i10] = (byte) (i11 / i);
                        i10++;
                        i6 = i13;
                        i3 = 0;
                        i4 = -1;
                    }
                    i8++;
                    i3 = 0;
                    i4 = -1;
                }
                i7++;
                i3 = 0;
                i4 = -1;
            }
        } else if (f > 0.0f) {
            for (int i17 = 2; i17 < height - 2; i17++) {
                int i18 = i17 * width;
                int i19 = i5;
                while (i19 < width - 2) {
                    int i20 = i5;
                    int i21 = 0;
                    for (int i22 = -2; i22 <= i20; i22++) {
                        int i23 = i22 * width;
                        for (int i24 = -2; i24 <= i20; i24++) {
                            i21 += (bArr[i18 + i23 + i19 + i24] & 255) * iArr2[i24 + 2][i22 + 2];
                        }
                    }
                    if (i21 > 255) {
                        i21 = 255;
                    } else if (i21 < 0) {
                        i21 = 0;
                    }
                    bArr2[i18 + i19] = (byte) i21;
                    i19++;
                    i5 = i20;
                }
            }
        }
        return a(null, bArr2, width, height, -1);
    }

    protected Bitmap d(Bitmap bitmap, float f) {
        int i;
        int i2;
        if (bitmap == null) {
            return null;
        }
        int width = bitmap.getWidth();
        int height = bitmap.getHeight();
        if (width < 3 || height < 3 || Math.abs(f) < 0.05f) {
            return bitmap;
        }
        int i3 = width * height;
        byte[] bArr = new byte[i3];
        byte[] bArr2 = new byte[i3];
        b(bitmap, null, bArr, 128, 128, 128, false, false);
        int iMin = Math.min((int) (Math.abs(f) * 10.0f), 3);
        if (f <= 0.0f) {
            while (true) {
                int i4 = iMin - 1;
                if (iMin <= 0) {
                    break;
                }
                for (int i5 = 0; i5 < width; i5++) {
                    bArr2[i5] = bArr[i5];
                    int i6 = ((height - 1) * width) + i5;
                    bArr2[i6] = bArr[i6];
                }
                int i7 = 1;
                while (true) {
                    i = height - 1;
                    if (i7 >= i) {
                        break;
                    }
                    int i8 = i7 * width;
                    bArr2[i8] = bArr[i8];
                    int i9 = i8 + (width - 1);
                    bArr2[i9] = bArr[i9];
                    i7++;
                }
                for (int i10 = 1; i10 < i; i10++) {
                    int i11 = i10 * width;
                    for (int i12 = 1; i12 < width - 1; i12++) {
                        int i13 = i11 + i12;
                        int i14 = bArr[i13] & 255;
                        if (i14 >= 127) {
                            bArr2[i13] = (byte) i14;
                        } else {
                            int i15 = bArr[i13 - width] & 255;
                            int i16 = bArr[i13 + width] & 255;
                            int i17 = bArr[i13 - 1] & 255;
                            int i18 = bArr[i13 + 1] & 255;
                            boolean z = i15 < 127;
                            boolean z2 = i16 < 127;
                            boolean z3 = i17 < 127;
                            boolean z4 = i18 < 127;
                            if ((z && z2) || (z3 && z4)) {
                                bArr2[i13] = (byte) i14;
                            } else {
                                if (i15 > i14) {
                                    i14 = i15;
                                }
                                if (i16 <= i14) {
                                    i16 = i14;
                                }
                                if (i17 <= i16) {
                                    i17 = i16;
                                }
                                if (i18 <= i17) {
                                    i18 = i17;
                                }
                                if (i18 > 127) {
                                    i18 = (i18 + 255) >> 1;
                                }
                                bArr2[i13] = (byte) i18;
                            }
                        }
                    }
                }
                byte[] bArr3 = bArr;
                bArr = bArr2;
                bArr2 = bArr3;
                iMin = i4;
            }
        } else {
            while (true) {
                int i19 = iMin - 1;
                if (iMin <= 0) {
                    break;
                }
                for (int i20 = 0; i20 < width; i20++) {
                    bArr2[i20] = bArr[i20];
                    int i21 = ((height - 1) * width) + i20;
                    bArr2[i21] = bArr[i21];
                }
                int i22 = 1;
                while (true) {
                    i2 = height - 1;
                    if (i22 >= i2) {
                        break;
                    }
                    int i23 = i22 * width;
                    bArr2[i23] = bArr[i23];
                    int i24 = i23 + (width - 1);
                    bArr2[i24] = bArr[i24];
                    i22++;
                }
                for (int i25 = 1; i25 < i2; i25++) {
                    int i26 = i25 * width;
                    for (int i27 = 1; i27 < width - 1; i27++) {
                        int i28 = i26 + i27;
                        int i29 = bArr[i28] & 255;
                        int i30 = bArr[i28 - width] & 255;
                        int i31 = bArr[i28 + width] & 255;
                        int i32 = bArr[i28 - 1] & 255;
                        int i33 = bArr[i28 + 1] & 255;
                        if (i30 < i29) {
                            i29 = i30;
                        }
                        if (i31 >= i29) {
                            i31 = i29;
                        }
                        if (i32 >= i31) {
                            i32 = i31;
                        }
                        if (i33 >= i32) {
                            i33 = i32;
                        }
                        bArr2[i28] = (byte) i33;
                    }
                }
                byte[] bArr4 = bArr;
                bArr = bArr2;
                bArr2 = bArr4;
                iMin = i19;
            }
        }
        return a(null, bArr, width, height, -1);
    }

    protected Bitmap e(Bitmap bitmap, int i, int i2, float f, float f2, float f3, float f4, float f5, float f6, float f7) {
        float f8 = f * 180.0f;
        float f9 = f6 + 1.0f;
        float f10 = f7 + 1.0f;
        float width = bitmap.getWidth();
        float f11 = f4 * width;
        float height = bitmap.getHeight();
        float f12 = f5 * height;
        float f13 = f2 * width;
        float f14 = f3 * height;
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(i, i2, Bitmap.Config.ARGB_8888);
        bitmapCreateBitmap.eraseColor(-1);
        Canvas canvas = new Canvas(bitmapCreateBitmap);
        if (f11 != 0.0f || f12 != 0.0f) {
            canvas.translate(f11, f12);
        }
        if (f8 != 0.0f) {
            canvas.rotate(f8, f13, f14);
        }
        if (f9 != 1.0f || f10 != 1.0f) {
            canvas.scale(f9, f10, f13, f14);
        }
        Paint paint = new Paint();
        paint.setAntiAlias(true);
        paint.setFilterBitmap(true);
        canvas.drawBitmap(bitmap, 0.0f, 0.0f, paint);
        return bitmapCreateBitmap;
    }
}
