package e2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class p {
    private static double a(double d) {
        if (d > 0.0d) {
            return d;
        }
        return 0.0d;
    }

    private static int b(int i, int i2, int i3) {
        if (i < i2) {
            return i2;
        }
        return i > i3 ? i3 : i;
    }

    private static void c(int i, int i2, byte[] bArr, byte[] bArr2) {
        int i3 = i >> 1;
        int i4 = i2 >> 1;
        int i5 = i * 3;
        for (int i6 = 0; i6 < i4; i6++) {
            int i7 = (i6 << 1) * i5;
            int i8 = i7 + i5;
            int i9 = ((i4 - 1) - i6) * i3;
            int i10 = 0;
            while (i10 < i3) {
                bArr2[i9] = (byte) ((((((((((((((bArr[i7] & 255) + (bArr[i7 + 1] & 255)) + (bArr[i7 + 2] & 255)) + (bArr[i7 + 3] & 255)) + (bArr[i7 + 4] & 255)) + (bArr[i7 + 5] & 255)) + (bArr[i8] & 255)) + (bArr[i8 + 1] & 255)) + (bArr[i8 + 2] & 255)) + (bArr[i8 + 3] & 255)) + (bArr[i8 + 4] & 255)) + (bArr[i8 + 5] & 255)) + 6) / 12);
                i7 += 6;
                i8 += 6;
                i10++;
                i9++;
            }
        }
    }

    /* JADX WARN: Code duplicated, block: B:34:0x0255  */
    public static void d(int i, int i2, byte[] bArr, byte[] bArr2, float f) {
        double d;
        double d2;
        double d3;
        int i3 = i;
        int i4 = i2;
        float fMax = Math.max(0.2f, Math.min(0.8f, f));
        boolean z = true;
        int iMax = Math.max(1, Math.round(i3 * fMax));
        int iMax2 = Math.max(1, Math.round(i4 * fMax));
        int i5 = (i3 - iMax) >> 1;
        int i6 = (i4 - iMax2) >> 1;
        int i7 = iMax + i5;
        int i8 = iMax2 + i6;
        int i9 = i3 * 3;
        long j = 0;
        int i10 = 0;
        long j2 = 0;
        long j3 = 0;
        long j4 = 0;
        long j5 = 0;
        long j6 = 0;
        long j7 = 0;
        long j8 = 0;
        long j9 = 0;
        long j10 = 0;
        long j11 = 0;
        long j12 = 0;
        long j13 = 0;
        long j14 = 0;
        long j15 = 0;
        long j16 = 0;
        long j17 = 0;
        long j18 = 0;
        long j19 = 0;
        long j20 = 0;
        while (i10 < i4) {
            boolean z2 = (i10 < i6 || i10 >= i8) ? false : z;
            int i11 = i10 * i9;
            int i12 = 0;
            while (i12 < i3) {
                int i13 = bArr[i11] & 255;
                int i14 = bArr[i11 + 1] & 255;
                int i15 = bArr[i11 + 2] & 255;
                if (!z2 || i12 < i5 || i12 >= i7) {
                    long j21 = i13;
                    j6 += j21;
                    long j22 = i14;
                    j5 += j22;
                    long j23 = i15;
                    j4 += j23;
                    j10 += j21 * j21;
                    j20 += j22 * j22;
                    j19 += j23 * j23;
                    j18 += j21 * j22;
                    j17 += j21 * j23;
                    j16 += j22 * j23;
                    j3++;
                } else {
                    long j24 = i13;
                    j9 += j24;
                    long j25 = i14;
                    j8 += j25;
                    long j26 = i15;
                    j7 += j26;
                    j += j24 * j24;
                    j15 += j25 * j25;
                    j14 += j26 * j26;
                    j13 += j24 * j25;
                    j12 += j24 * j26;
                    j11 += j25 * j26;
                    j2++;
                }
                i12 += 4;
                i11 += 12;
                i3 = i;
                i7 = i7;
                i8 = i8;
            }
            i10 += 4;
            i3 = i;
            i4 = i2;
            z = true;
        }
        if (j2 == 0 || j3 == 0) {
            c(i, i2, bArr, bArr2);
            return;
        }
        double d4 = 1.0d / j2;
        double d5 = 1.0d / j3;
        double d6 = j9 * d4;
        double d7 = j8 * d4;
        double d8 = j7 * d4;
        double d9 = j6 * d5;
        double d10 = j5 * d5;
        double d11 = j4 * d5;
        double dA = a((j * d4) - (d6 * d6));
        double dA2 = a((j15 * d4) - (d7 * d7));
        double dA3 = a((j14 * d4) - (d8 * d8));
        double d12 = (j13 * d4) - (d6 * d7);
        double d13 = (j12 * d4) - (d6 * d8);
        double d14 = (j11 * d4) - (d7 * d8);
        double dA4 = a((j10 * d5) - (d9 * d9));
        double dA5 = a((j20 * d5) - (d10 * d10));
        double dA6 = a((j19 * d5) - (d11 * d11));
        double d15 = (j18 * d5) - (d9 * d10);
        double d16 = (j17 * d5) - (d9 * d11);
        double d17 = (j16 * d5) - (d10 * d11);
        double d18 = dA + dA4;
        double d19 = dA2 + dA5;
        double d20 = dA3 + dA6;
        double d21 = d12 + d15;
        double d22 = d13 + d16;
        double d23 = d14 + d17;
        double d24 = ((d18 + d19 + d20) * 1.0E-5d) + 1.0E-6d;
        double d25 = d18 + d24;
        double d26 = d19 + d24;
        double d27 = d20 + d24;
        double d28 = d6 - d9;
        double d29 = d7 - d10;
        double d30 = d8 - d11;
        double d31 = (d26 * d27) - (d23 * d23);
        double d32 = (d22 * d23) - (d21 * d27);
        double d33 = (d21 * d23) - (d22 * d26);
        double d34 = (d27 * d25) - (d22 * d22);
        double d35 = (d21 * d22) - (d23 * d25);
        double d36 = (d26 * d25) - (d21 * d21);
        double d37 = (d25 * d31) + (d21 * d32) + (d22 * d33);
        if (!o.a(d37) || Math.abs(d37) < 1.0E-12d) {
            d = 0.3333333333333333d;
            d2 = 0.3333333333333333d;
            d3 = 0.3333333333333333d;
        } else {
            double d38 = 1.0d / d37;
            double d39 = ((d31 * d28) + (d32 * d29) + (d33 * d30)) * d38;
            double d40 = ((d32 * d28) + (d34 * d29) + (d35 * d30)) * d38;
            double d41 = ((d33 * d28) + (d35 * d29) + (d36 * d30)) * d38;
            double dAbs = Math.abs(d39) + Math.abs(d40) + Math.abs(d41);
            if (!o.a(dAbs) || dAbs < 1.0E-12d) {
                d = 0.3333333333333333d;
                d2 = 0.3333333333333333d;
                d3 = 0.3333333333333333d;
            } else {
                double d42 = 1.0d / dAbs;
                d = d39 * d42;
                d3 = d40 * d42;
                d2 = d41 * d42;
            }
        }
        if ((d28 * d) + (d29 * d3) + (d30 * d2) < 0.0d) {
            d = -d;
            d3 = -d3;
            d2 = -d2;
        }
        int iRound = (int) Math.round(d * 4096.0d);
        int iRound2 = (int) Math.round(d3 * 4096.0d);
        int iRound3 = (int) Math.round(d2 * 4096.0d);
        double d43 = d < 0.0d ? (d * 255.0d) + 0.0d : 0.0d;
        if (d3 < 0.0d) {
            d43 += d3 * 255.0d;
        }
        if (d2 < 0.0d) {
            d43 += d2 * 255.0d;
        }
        e(i, i2, bArr, bArr2, iRound, iRound2, iRound3, (int) Math.round((-d43) * 4096.0d), 12);
    }

    private static void e(int i, int i2, byte[] bArr, byte[] bArr2, int i3, int i4, int i5, int i6, int i7) {
        int i8 = i >> 1;
        int i9 = i2 >> 1;
        int i10 = i * 3;
        int i11 = i7 + 2;
        long j = 1 << (i7 + 1);
        long j2 = ((long) i6) << 2;
        for (int i12 = 0; i12 < i9; i12++) {
            int i13 = (i12 << 1) * i10;
            int i14 = i13 + i10;
            int i15 = ((i9 - 1) - i12) * i8;
            int i16 = 0;
            while (i16 < i8) {
                int i17 = (bArr[i13] & 255) + (bArr[i13 + 3] & 255) + (bArr[i14] & 255) + (bArr[i14 + 3] & 255);
                int i18 = i8;
                int i19 = i9;
                int i20 = i10;
                int i21 = (int) ((((((((long) i17) * ((long) i3)) + (((((bArr[i13 + 1] & 255) + (bArr[i13 + 4] & 255)) + (bArr[i14 + 1] & 255)) + (bArr[i14 + 4] & 255)) * ((long) i4))) + (((long) i5) * ((long) ((((bArr[i13 + 2] & 255) + (bArr[i13 + 5] & 255)) + (bArr[i14 + 2] & 255)) + (bArr[i14 + 5] & 255))))) + j2) + j) >> i11);
                if (i21 < 0) {
                    i21 = 0;
                } else if (i21 > 255) {
                    i21 = 255;
                }
                bArr2[i15] = (byte) i21;
                i13 += 6;
                i14 += 6;
                i16++;
                i15++;
                i9 = i19;
                i8 = i18;
                i10 = i20;
            }
        }
    }

    public static void f(byte[] bArr, int i, int i2) {
        int[] iArr = new int[256];
        int i3 = i * i2;
        for (int i4 = 0; i4 < i3; i4++) {
            int i5 = 255 & bArr[i4];
            iArr[i5] = iArr[i5] + 1;
        }
        int i6 = (int) (i3 * 0.12f);
        int i7 = 0;
        int i8 = 0;
        while (true) {
            if (i7 >= 256) {
                i7 = 0;
                break;
            }
            i8 += iArr[i7];
            if (i8 > i6) {
                break;
            } else {
                i7++;
            }
        }
        int i9 = 0;
        int i10 = 255;
        while (true) {
            if (i10 < 0) {
                i10 = 255;
                break;
            }
            i9 += iArr[i10];
            if (i9 > i6) {
                break;
            } else {
                i10--;
            }
        }
        int i11 = i10 - i7;
        if (i11 < 20) {
            return;
        }
        for (int i12 = 0; i12 < i3; i12++) {
            int i13 = bArr[i12] & 255;
            int i14 = (((i13 - i7) * 96) / i11) + 80;
            int i15 = i14 >= 80 ? i14 : 80;
            if (i15 > 176) {
                i15 = 176;
            }
            bArr[i12] = (byte) ((i13 * 0.6f) + (i15 * 0.39999998f * 0.5f));
        }
    }

    public static void g(byte[] bArr, int i, int i2) {
        h(bArr, i, i2);
        i(bArr, i, i2);
        j(bArr, i, i2);
        f(bArr, i, i2);
    }

    public static void h(byte[] bArr, int i, int i2) {
        int i3 = i * i2;
        long j = 0;
        for (int i4 = 0; i4 < i3; i4++) {
            j += (long) (255 & bArr[i4]);
        }
        int i5 = (int) (j / ((long) i3));
        for (int i6 = 0; i6 < i3; i6++) {
            bArr[i6] = (byte) b(((bArr[i6] & 255) - i5) + 128, 0, 255);
        }
    }

    public static void i(byte[] bArr, int i, int i2) {
        byte[] bArr2 = (byte[]) bArr.clone();
        for (int i3 = 2; i3 < i2 - 2; i3++) {
            int i4 = i3 * i;
            for (int i5 = 2; i5 < i - 2; i5++) {
                int i6 = i4 + i5;
                int i7 = bArr2[i6] & 255;
                int i8 = i7 * 2;
                int i9 = (-((((bArr2[i6 - 2] & 255) - i8) + (bArr2[i6 + 2] & 255)) + (((bArr2[((i3 - 2) * i) + i5] & 255) - i8) + (bArr2[((i3 + 2) * i) + i5] & 255)))) / 4;
                if (i9 > 16) {
                    i9 = 16;
                }
                if (i9 < -16) {
                    i9 = -16;
                }
                bArr[i6] = (byte) b(i7 + i9, 0, 255);
            }
        }
    }

    public static void j(byte[] bArr, int i, int i2) {
        byte[] bArr2 = (byte[]) bArr.clone();
        for (int i3 = 1; i3 < i2 - 1; i3++) {
            int i4 = i3 * i;
            for (int i5 = 1; i5 < i - 1; i5++) {
                int i6 = i4 + i5;
                int i7 = bArr2[i6] & 255;
                int i8 = i7 + ((((((i7 * 4) - (bArr2[(i4 - i) + i5] & 255)) - (bArr2[(i4 + i) + i5] & 255)) - (bArr2[i6 - 1] & 255)) - (bArr2[i6 + 1] & 255)) / 4);
                if (i8 < 80) {
                    i8 = 80;
                }
                if (i8 > 176) {
                    i8 = 176;
                }
                bArr[i6] = (byte) i8;
            }
        }
    }
}
