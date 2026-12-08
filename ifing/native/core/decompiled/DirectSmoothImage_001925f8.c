
void DirectSmoothImage(int param_1,int param_2,long param_3,long param_4)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  void *__dest;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  int *piVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  undefined1 uVar19;
  size_t sVar20;
  uint uVar21;
  int iVar22;
  size_t sVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  int *piVar31;
  size_t __n;
  long lVar32;
  uint uVar33;
  ulong uVar34;
  ulong uVar35;
  undefined *puVar36;
  ulong uVar37;
  
  puVar9 = (undefined8 *)Aerox_CoreAPI_Mem_Alloc(param_2 << 3);
  uVar10 = Aerox_CoreAPI_Mem_Alloc(param_1);
  *puVar9 = uVar10;
  uVar10 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar9[1] = uVar10;
  uVar10 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar9[2] = uVar10;
  uVar10 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar9[3] = uVar10;
  uVar10 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar9[4] = uVar10;
  uVar10 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar9[5] = uVar10;
  uVar10 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar9[6] = uVar10;
  uVar10 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar9[7] = uVar10;
  uVar10 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar9[8] = uVar10;
  uVar10 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar9[9] = uVar10;
  uVar10 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar9[10] = uVar10;
  uVar10 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar9[0xb] = uVar10;
  uVar10 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar9[0xc] = uVar10;
  puVar8 = PTR_filter_w0_002269f0;
  if (-6 < param_2) {
    iVar5 = param_1 + 7;
    if (-1 < param_1) {
      iVar5 = param_1;
    }
    iVar5 = iVar5 >> 3;
    __n = (size_t)param_1;
    lVar32 = (long)param_2;
    uVar37 = 0;
    uVar35 = (ulong)(param_1 - 6);
    uVar17 = 0xfffffff3;
    uVar34 = 0xfffffffffffffffa;
    puVar36 = PTR_filter_c_002269f8;
    do {
      if ((long)uVar37 < lVar32) {
        if ((int)uVar17 < 0) {
          __dest = (void *)puVar9[uVar37];
        }
        else {
          __dest = (void *)puVar9[uVar17];
          puVar9[uVar37] = __dest;
        }
        memcpy(__dest,(void *)(param_3 + uVar37 * __n),__n);
        puVar36 = PTR_filter_c_002269f8;
      }
      if (-1 < (long)uVar34) {
        lVar15 = param_3 + uVar34 * __n;
        uVar16 = (uint)(uVar34 >> 3) & 0x1fffffff;
        uVar33 = (uint)uVar34;
        if ((uVar33 < 6) || ((long)(param_2 + -6) <= (long)uVar34)) {
          if (0xc < param_1) {
            uVar12 = 6;
            do {
              lVar11 = puVar9[uVar34];
              uVar28 = (ulong)*(byte *)(param_4 + (ulong)(uVar16 * iVar5) +
                                       (uVar12 >> 3 & 0x1fffffff)) & 0x7f;
              uVar21 = (uint)*(byte *)(lVar11 + uVar12);
              if ((int)uVar28 == 0x7f) {
                lVar18 = uVar12 - 1;
                if (uVar34 == 0) {
                  uVar25 = 1;
                }
                else {
                  lVar30 = puVar9[uVar34 - 1];
                  uVar21 = *(byte *)(lVar30 + lVar18) + uVar21 +
                           (uint)*(byte *)(lVar30 + uVar12) + (uint)*(byte *)(lVar30 + uVar12 + 1);
                  uVar25 = 4;
                }
                uVar21 = uVar21 + (uint)*(byte *)(lVar11 + lVar18) +
                                  (uint)*(byte *)(lVar11 + uVar12 + 1);
                if ((long)(uVar34 + 1) < lVar32) {
                  lVar11 = puVar9[uVar34 + 1];
                  uVar21 = uVar21 + (uint)*(byte *)(lVar11 + lVar18) +
                                    (uint)*(byte *)(lVar11 + uVar12) +
                                    (uint)*(byte *)(lVar11 + uVar12 + 1);
                  uVar25 = uVar25 + 5;
                }
                else {
                  uVar25 = uVar25 | 2;
                }
                uVar19 = 0;
                if (uVar25 != 0) {
                  uVar19 = (undefined1)(uVar21 / uVar25);
                }
              }
              else {
                iVar24 = *(int *)(puVar8 + uVar28 * 4);
                uVar27 = (ulong)*(uint *)(puVar36 + uVar28 * 4);
                iVar22 = iVar24 * uVar21;
                if (0 < (int)*(uint *)(puVar36 + uVar28 * 4)) {
                  lVar11 = uVar28 * 0x48;
                  piVar13 = (int *)(PTR_filter_y_00226a10 + lVar11);
                  piVar14 = (int *)(PTR_filter_x_00226a00 + lVar11);
                  piVar31 = (int *)(PTR_filter_w_00226a08 + lVar11);
                  do {
                    iVar26 = *piVar31;
                    uVar25 = *piVar13 + uVar33;
                    if (((((int)uVar25 < param_2) && (-1 < (int)uVar25)) &&
                        (uVar3 = *piVar14 + (int)uVar12, -1 < (int)uVar3)) && ((int)uVar3 < param_1)
                       ) {
                      iVar24 = iVar26 + iVar24;
                      iVar22 = iVar22 + iVar26 * (uint)*(byte *)(puVar9[uVar25] + (ulong)uVar3);
                    }
                    uVar25 = uVar33 - *piVar13;
                    if ((((int)uVar25 < param_2) && (-1 < (int)uVar25)) &&
                       ((uVar3 = (int)uVar12 - *piVar14, -1 < (int)uVar3 && ((int)uVar3 < param_1)))
                       ) {
                      iVar24 = iVar24 + iVar26;
                      iVar22 = iVar22 + iVar26 * (uint)*(byte *)(puVar9[uVar25] + (ulong)uVar3);
                    }
                    uVar27 = uVar27 - 1;
                    piVar13 = piVar13 + 1;
                    piVar14 = piVar14 + 1;
                    piVar31 = piVar31 + 1;
                  } while (uVar27 != 0);
                }
                iVar26 = 0;
                if (iVar24 != 0) {
                  iVar26 = iVar22 / iVar24;
                }
                iVar24 = iVar26 + uVar21;
                if (iVar24 < 0 != SCARRY4(iVar26,uVar21)) {
                  iVar24 = iVar24 + 1;
                }
                iVar22 = uVar21 - 0x40;
                if ((int)(uVar21 - 0x40) <= iVar24 >> 1) {
                  iVar22 = iVar24 >> 1;
                }
                iVar24 = uVar21 + 0x20;
                if (iVar22 <= (int)(uVar21 + 0x20)) {
                  iVar24 = iVar22;
                }
                uVar19 = (undefined1)iVar24;
              }
              uVar28 = uVar12 + 1;
              *(undefined1 *)(lVar15 + uVar12) = uVar19;
              uVar12 = uVar28;
            } while (uVar28 != uVar35);
          }
        }
        else if (0xc < param_1) {
          plVar4 = puVar9 + uVar34;
          uVar12 = 6;
          do {
            while (uVar28 = (ulong)*(byte *)(param_4 + (ulong)(uVar16 * iVar5) +
                                            (uVar12 >> 3 & 0x1fffffff)) & 0x7f, (int)uVar28 == 0x7f)
            {
              lVar11 = plVar4[-1];
              lVar18 = *plVar4;
              lVar29 = uVar12 - 1;
              uVar28 = uVar12 + 1;
              lVar30 = plVar4[1];
              *(char *)(lVar15 + uVar12) =
                   (char)(((uint)*(byte *)(lVar11 + uVar12) + (uint)*(byte *)(lVar11 + lVar29) +
                           (uint)*(byte *)(lVar11 + uVar28) + (uint)*(byte *)(lVar18 + lVar29) +
                           (uint)*(byte *)(lVar18 + uVar12) + (uint)*(byte *)(lVar18 + uVar28) +
                           (uint)*(byte *)(lVar30 + lVar29) +
                           (uint)*(byte *)(lVar30 + uVar12) + (uint)*(byte *)(lVar30 + uVar28) &
                          0xff) / 9);
              uVar12 = uVar28;
              if (uVar28 == uVar35) goto LAB_00192b18;
            }
            bVar7 = *(byte *)(*plVar4 + uVar12);
            uVar27 = (ulong)*(uint *)(puVar36 + uVar28 * 4);
            iVar24 = *(int *)(puVar8 + uVar28 * 4) * (uint)bVar7;
            if (0 < (int)*(uint *)(puVar36 + uVar28 * 4)) {
              lVar11 = uVar28 * 0x48;
              piVar13 = (int *)(PTR_filter_w_00226a08 + lVar11);
              piVar14 = (int *)(PTR_filter_y_00226a10 + lVar11);
              piVar31 = (int *)(PTR_filter_x_00226a00 + lVar11);
              do {
                uVar27 = uVar27 - 1;
                iVar24 = iVar24 + ((uint)*(byte *)(puVar9[uVar34 - (long)*piVar14] +
                                                  (uVar12 - (long)*piVar31)) +
                                  (uint)*(byte *)(plVar4[*piVar14] + uVar12 + (long)*piVar31)) *
                                  *piVar13;
                piVar13 = piVar13 + 1;
                piVar14 = piVar14 + 1;
                piVar31 = piVar31 + 1;
              } while (uVar27 != 0);
            }
            iVar26 = bVar7 - 0x40;
            uVar21 = (uint)bVar7;
            iVar22 = iVar24 / 0x1b653 + uVar21;
            if (iVar22 < 0 != SCARRY4(iVar24 / 0x1b653,uVar21)) {
              iVar22 = iVar22 + 1;
            }
            if (iVar26 <= iVar22 >> 1) {
              iVar26 = iVar22 >> 1;
            }
            iVar24 = uVar21 + 0x20;
            if (iVar26 <= (int)(uVar21 + 0x20)) {
              iVar24 = iVar26;
            }
            *(char *)(lVar15 + uVar12) = (char)iVar24;
            uVar12 = uVar12 + 1;
          } while (uVar12 != uVar35);
        }
LAB_00192b18:
        lVar18 = 0;
        pbVar1 = (byte *)(param_4 + (int)(uVar16 * iVar5));
        lVar11 = uVar34 + 1;
        sVar20 = __n;
        do {
          lVar30 = puVar9[uVar34];
          uVar12 = (ulong)*pbVar1 & 0x7f;
          uVar16 = (uint)*(byte *)(lVar30 + lVar18);
          if ((int)uVar12 == 0x7f) {
            lVar29 = lVar18 + -1;
            uVar21 = 1;
            if (((lVar18 <= (long)__n) && (uVar34 != 0)) && (lVar18 != 0)) {
              uVar16 = *(byte *)(puVar9[uVar34 - 1] + lVar29) + uVar16;
              uVar21 = 2;
            }
            if ((uVar34 != 0) && (lVar18 < (long)__n)) {
              uVar21 = uVar21 + 1;
              uVar16 = uVar16 + *(byte *)(puVar9[uVar34 - 1] + lVar18);
            }
            lVar2 = lVar18 + 1;
            if ((uVar34 != 0) && (lVar2 < (long)__n)) {
              uVar21 = uVar21 + 1;
              uVar16 = uVar16 + *(byte *)(puVar9[uVar34 - 1] + lVar2);
            }
            if ((lVar18 <= (long)__n) && (lVar18 != 0)) {
              uVar21 = uVar21 + 1;
              uVar16 = uVar16 + *(byte *)(lVar30 + lVar29);
            }
            if (lVar2 < (long)__n) {
              uVar21 = uVar21 + 1;
              uVar16 = uVar16 + *(byte *)(lVar30 + lVar2);
            }
            if (((lVar18 <= (long)__n) && (lVar18 != 0)) && (lVar11 < lVar32)) {
              uVar21 = uVar21 + 1;
              uVar16 = uVar16 + *(byte *)(puVar9[lVar11] + lVar29);
            }
            if ((lVar11 < lVar32) && (lVar18 < (long)__n)) {
              uVar21 = uVar21 + 1;
              uVar16 = uVar16 + *(byte *)(puVar9[lVar11] + lVar18);
            }
            if ((lVar11 < lVar32) && (lVar2 < (long)__n)) {
              uVar21 = uVar21 + 1;
              uVar16 = uVar16 + *(byte *)(puVar9[lVar11] + lVar2);
            }
            uVar19 = 0;
            if (uVar21 != 0) {
              uVar19 = (undefined1)(uVar16 / uVar21);
            }
          }
          else {
            iVar24 = *(int *)(puVar8 + uVar12 * 4);
            uVar28 = (ulong)*(uint *)(puVar36 + uVar12 * 4);
            iVar22 = iVar24 * uVar16;
            if (0 < (int)*(uint *)(puVar36 + uVar12 * 4)) {
              lVar30 = uVar12 * 0x48;
              piVar13 = (int *)(PTR_filter_y_00226a10 + lVar30);
              piVar14 = (int *)(PTR_filter_x_00226a00 + lVar30);
              piVar31 = (int *)(PTR_filter_w_00226a08 + lVar30);
              do {
                iVar26 = *piVar31;
                uVar21 = *piVar13 + uVar33;
                if ((((int)uVar21 < param_2) && (-1 < (int)uVar21)) &&
                   ((uVar25 = *piVar14 + (int)lVar18, -1 < (int)uVar25 && ((int)uVar25 < param_1))))
                {
                  iVar24 = iVar26 + iVar24;
                  iVar22 = iVar22 + iVar26 * (uint)*(byte *)(puVar9[uVar21] + (ulong)uVar25);
                }
                uVar21 = uVar33 - *piVar13;
                if (((((int)uVar21 < param_2) && (-1 < (int)uVar21)) &&
                    (uVar25 = (int)lVar18 - *piVar14, -1 < (int)uVar25)) && ((int)uVar25 < param_1))
                {
                  iVar24 = iVar24 + iVar26;
                  iVar22 = iVar22 + iVar26 * (uint)*(byte *)(puVar9[uVar21] + (ulong)uVar25);
                }
                uVar28 = uVar28 - 1;
                piVar13 = piVar13 + 1;
                piVar14 = piVar14 + 1;
                piVar31 = piVar31 + 1;
              } while (uVar28 != 0);
            }
            iVar26 = 0;
            if (iVar24 != 0) {
              iVar26 = iVar22 / iVar24;
            }
            iVar24 = iVar26 + uVar16;
            if (iVar24 < 0 != SCARRY4(iVar26,uVar16)) {
              iVar24 = iVar24 + 1;
            }
            iVar22 = uVar16 - 0x40;
            if ((int)(uVar16 - 0x40) <= iVar24 >> 1) {
              iVar22 = iVar24 >> 1;
            }
            iVar24 = uVar16 + 0x20;
            if (iVar22 <= (int)(uVar16 + 0x20)) {
              iVar24 = iVar22;
            }
            uVar19 = (undefined1)iVar24;
          }
          sVar23 = sVar20 - 1;
          *(undefined1 *)(lVar15 + lVar18) = uVar19;
          iVar22 = (int)sVar23;
          lVar30 = puVar9[uVar34];
          iVar24 = iVar22 + 7;
          if (-1 < iVar22) {
            iVar24 = iVar22;
          }
          uVar12 = (ulong)pbVar1[iVar24 >> 3] & 0x7f;
          uVar16 = (uint)*(byte *)(lVar30 + sVar23);
          if ((int)uVar12 == 0x7f) {
            lVar29 = sVar20 - 2;
            uVar21 = 1;
            if (((uVar34 != 0) && (1 < (long)sVar20)) && (lVar29 < (long)__n)) {
              uVar16 = *(byte *)(puVar9[uVar34 - 1] + lVar29) + uVar16;
              uVar21 = 2;
            }
            if (((uVar34 != 0) && (0 < (long)sVar20)) && ((long)sVar20 <= (long)__n)) {
              uVar21 = uVar21 + 1;
              uVar16 = uVar16 + *(byte *)(puVar9[uVar34 - 1] + sVar23);
            }
            if (((uVar34 != 0) && (-1 < (long)sVar20)) && ((long)sVar20 < (long)__n)) {
              uVar21 = uVar21 + 1;
              uVar16 = uVar16 + *(byte *)(puVar9[uVar34 - 1] + sVar20);
            }
            if ((1 < (long)sVar20) && (lVar29 < (long)__n)) {
              uVar21 = uVar21 + 1;
              uVar16 = uVar16 + *(byte *)(lVar30 + lVar29);
            }
            if ((-1 < (long)sVar20) && ((long)sVar20 < (long)__n)) {
              uVar21 = uVar21 + 1;
              uVar16 = uVar16 + *(byte *)(lVar30 + sVar20);
            }
            if (((1 < (long)sVar20) && (lVar11 < lVar32)) && (lVar29 < (long)__n)) {
              uVar21 = uVar21 + 1;
              uVar16 = uVar16 + *(byte *)(puVar9[lVar11] + lVar29);
            }
            if (((0 < (long)sVar20) && (lVar11 < lVar32)) && ((long)sVar20 <= (long)__n)) {
              uVar21 = uVar21 + 1;
              uVar16 = uVar16 + *(byte *)(puVar9[lVar11] + sVar23);
            }
            if ((((long)sVar20 < (long)__n) && (-1 < (long)sVar20)) && (lVar11 < lVar32)) {
              uVar21 = uVar21 + 1;
              uVar16 = uVar16 + *(byte *)(puVar9[lVar11] + sVar20);
            }
            uVar19 = 0;
            if (uVar21 != 0) {
              uVar19 = (undefined1)(uVar16 / uVar21);
            }
          }
          else {
            iVar24 = *(int *)(puVar8 + uVar12 * 4);
            uVar28 = (ulong)*(uint *)(puVar36 + uVar12 * 4);
            iVar26 = iVar24 * uVar16;
            if (0 < (int)*(uint *)(puVar36 + uVar12 * 4)) {
              lVar30 = uVar12 * 0x48;
              piVar13 = (int *)(PTR_filter_y_00226a10 + lVar30);
              piVar14 = (int *)(PTR_filter_x_00226a00 + lVar30);
              piVar31 = (int *)(PTR_filter_w_00226a08 + lVar30);
              do {
                iVar6 = *piVar31;
                uVar21 = *piVar13 + uVar33;
                if (((((int)uVar21 < param_2) && (-1 < (int)uVar21)) &&
                    (uVar25 = *piVar14 + iVar22, -1 < (int)uVar25)) && ((int)uVar25 < param_1)) {
                  iVar24 = iVar6 + iVar24;
                  iVar26 = iVar26 + iVar6 * (uint)*(byte *)(puVar9[uVar21] + (ulong)uVar25);
                }
                uVar21 = uVar33 - *piVar13;
                if ((((int)uVar21 < param_2) && (-1 < (int)uVar21)) &&
                   ((uVar25 = iVar22 - *piVar14, -1 < (int)uVar25 && ((int)uVar25 < param_1)))) {
                  iVar24 = iVar24 + iVar6;
                  iVar26 = iVar26 + iVar6 * (uint)*(byte *)(puVar9[uVar21] + (ulong)uVar25);
                }
                uVar28 = uVar28 - 1;
                piVar13 = piVar13 + 1;
                piVar14 = piVar14 + 1;
                piVar31 = piVar31 + 1;
              } while (uVar28 != 0);
            }
            iVar22 = 0;
            if (iVar24 != 0) {
              iVar22 = iVar26 / iVar24;
            }
            iVar24 = iVar22 + uVar16;
            if (iVar24 < 0 != SCARRY4(iVar22,uVar16)) {
              iVar24 = iVar24 + 1;
            }
            iVar22 = uVar16 - 0x40;
            if ((int)(uVar16 - 0x40) <= iVar24 >> 1) {
              iVar22 = iVar24 >> 1;
            }
            iVar24 = uVar16 + 0x20;
            if (iVar22 <= (int)(uVar16 + 0x20)) {
              iVar24 = iVar22;
            }
            uVar19 = (undefined1)iVar24;
          }
          lVar18 = lVar18 + 1;
          *(undefined1 *)(lVar15 + sVar23) = uVar19;
          sVar20 = sVar23;
        } while (lVar18 != 6);
      }
      uVar34 = uVar34 + 1;
      uVar37 = uVar37 + 1;
      uVar17 = uVar17 + 1;
    } while (uVar37 != param_2 + 6);
  }
  lVar32 = (long)(param_2 + -0xd);
  do {
    if (puVar9[lVar32] != 0) {
      Aerox_CoreAPI_Mem_Free();
      puVar9[lVar32] = 0;
    }
    lVar32 = lVar32 + 1;
  } while (lVar32 < param_2);
  Aerox_CoreAPI_Mem_Free(puVar9);
  return;
}


