
void DirectSmoothImage2(int param_1,int param_2,long param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  void *__dest;
  long lVar10;
  int *piVar11;
  int *piVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  undefined1 uVar17;
  size_t sVar18;
  uint uVar19;
  int iVar20;
  size_t sVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  int *piVar29;
  long lVar30;
  size_t __n;
  long lVar31;
  uint uVar32;
  ulong uVar33;
  ulong uVar34;
  undefined *puVar35;
  ulong uVar36;
  
  puVar8 = (undefined8 *)Aerox_CoreAPI_Mem_Alloc(param_2 << 3);
  uVar9 = Aerox_CoreAPI_Mem_Alloc(param_1);
  *puVar8 = uVar9;
  uVar9 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar8[1] = uVar9;
  uVar9 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar8[2] = uVar9;
  uVar9 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar8[3] = uVar9;
  uVar9 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar8[4] = uVar9;
  uVar9 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar8[5] = uVar9;
  uVar9 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar8[6] = uVar9;
  uVar9 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar8[7] = uVar9;
  uVar9 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar8[8] = uVar9;
  uVar9 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar8[9] = uVar9;
  uVar9 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar8[10] = uVar9;
  uVar9 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar8[0xb] = uVar9;
  uVar9 = Aerox_CoreAPI_Mem_Alloc(param_1);
  puVar8[0xc] = uVar9;
  puVar7 = PTR_filter_w0_002269f0;
  if (-6 < param_2) {
    iVar4 = param_1 >> 1;
    __n = (size_t)param_1;
    uVar36 = 0;
    lVar31 = (long)param_2;
    uVar34 = (ulong)(param_1 - 6);
    uVar15 = 0xfffffff3;
    uVar33 = 0xfffffffffffffffa;
    puVar35 = PTR_filter_c_002269f8;
    do {
      if ((long)uVar36 < lVar31) {
        if ((int)uVar15 < 0) {
          __dest = (void *)puVar8[uVar36];
        }
        else {
          __dest = (void *)puVar8[uVar15];
          puVar8[uVar36] = __dest;
        }
        memcpy(__dest,(void *)(param_3 + uVar36 * __n),__n);
        puVar35 = PTR_filter_c_002269f8;
      }
      if (-1 < (long)uVar33) {
        lVar13 = param_3 + uVar33 * __n;
        uVar14 = (uint)(uVar33 >> 1) & 0x7fffffff;
        uVar32 = (uint)uVar33;
        if ((uVar32 < 6) || ((long)(param_2 + -6) <= (long)uVar33)) {
          if (0xc < param_1) {
            uVar16 = 6;
            do {
              lVar10 = puVar8[uVar33];
              uVar27 = (ulong)*(byte *)(param_4 + (ulong)(uVar14 * iVar4) +
                                       (uVar16 >> 1 & 0x7fffffff)) & 0x7f;
              uVar19 = (uint)*(byte *)(lVar10 + uVar16);
              if ((int)uVar27 == 0x7f) {
                lVar26 = uVar16 - 1;
                if (uVar33 == 0) {
                  uVar23 = 1;
                }
                else {
                  lVar30 = puVar8[uVar33 - 1];
                  uVar19 = *(byte *)(lVar30 + lVar26) + uVar19 +
                           (uint)*(byte *)(lVar30 + uVar16) + (uint)*(byte *)(lVar30 + uVar16 + 1);
                  uVar23 = 4;
                }
                uVar19 = uVar19 + (uint)*(byte *)(lVar10 + lVar26) +
                                  (uint)*(byte *)(lVar10 + uVar16 + 1);
                if ((long)(uVar33 + 1) < lVar31) {
                  lVar10 = puVar8[uVar33 + 1];
                  uVar19 = uVar19 + (uint)*(byte *)(lVar10 + lVar26) +
                                    (uint)*(byte *)(lVar10 + uVar16) +
                                    (uint)*(byte *)(lVar10 + uVar16 + 1);
                  uVar23 = uVar23 + 5;
                }
                else {
                  uVar23 = uVar23 | 2;
                }
                uVar17 = 0;
                if (uVar23 != 0) {
                  uVar17 = (undefined1)(uVar19 / uVar23);
                }
              }
              else {
                iVar20 = *(int *)(puVar7 + uVar27 * 4);
                uVar25 = (ulong)*(uint *)(puVar35 + uVar27 * 4);
                iVar22 = iVar20 * uVar19;
                if (0 < (int)*(uint *)(puVar35 + uVar27 * 4)) {
                  lVar10 = uVar27 * 0x48;
                  piVar11 = (int *)(PTR_filter_y_00226a10 + lVar10);
                  piVar12 = (int *)(PTR_filter_x_00226a00 + lVar10);
                  piVar29 = (int *)(PTR_filter_w_00226a08 + lVar10);
                  do {
                    iVar24 = *piVar29;
                    uVar23 = *piVar11 + uVar32;
                    if (((((int)uVar23 < param_2) && (-1 < (int)uVar23)) &&
                        (uVar2 = *piVar12 + (int)uVar16, -1 < (int)uVar2)) && ((int)uVar2 < param_1)
                       ) {
                      iVar20 = iVar24 + iVar20;
                      iVar22 = iVar22 + iVar24 * (uint)*(byte *)(puVar8[uVar23] + (ulong)uVar2);
                    }
                    uVar23 = uVar32 - *piVar11;
                    if ((((int)uVar23 < param_2) && (-1 < (int)uVar23)) &&
                       ((uVar2 = (int)uVar16 - *piVar12, -1 < (int)uVar2 && ((int)uVar2 < param_1)))
                       ) {
                      iVar20 = iVar20 + iVar24;
                      iVar22 = iVar22 + iVar24 * (uint)*(byte *)(puVar8[uVar23] + (ulong)uVar2);
                    }
                    uVar25 = uVar25 - 1;
                    piVar11 = piVar11 + 1;
                    piVar12 = piVar12 + 1;
                    piVar29 = piVar29 + 1;
                  } while (uVar25 != 0);
                }
                iVar24 = 0;
                if (iVar20 != 0) {
                  iVar24 = iVar22 / iVar20;
                }
                iVar20 = iVar24 + uVar19;
                if (iVar20 < 0 != SCARRY4(iVar24,uVar19)) {
                  iVar20 = iVar20 + 1;
                }
                iVar22 = uVar19 - 0x40;
                if ((int)(uVar19 - 0x40) <= iVar20 >> 1) {
                  iVar22 = iVar20 >> 1;
                }
                iVar20 = uVar19 + 0x20;
                if (iVar22 <= (int)(uVar19 + 0x20)) {
                  iVar20 = iVar22;
                }
                uVar17 = (undefined1)iVar20;
              }
              uVar27 = uVar16 + 1;
              *(undefined1 *)(lVar13 + uVar16) = uVar17;
              uVar16 = uVar27;
            } while (uVar27 != uVar34);
          }
        }
        else if (0xc < param_1) {
          plVar3 = puVar8 + uVar33;
          uVar16 = 6;
          do {
            while (uVar27 = (ulong)*(byte *)(param_4 + (ulong)(uVar14 * iVar4) +
                                            (uVar16 >> 1 & 0x7fffffff)) & 0x7f, (int)uVar27 == 0x7f)
            {
              lVar10 = plVar3[-1];
              lVar26 = *plVar3;
              lVar28 = uVar16 - 1;
              uVar27 = uVar16 + 1;
              lVar30 = plVar3[1];
              *(char *)(lVar13 + uVar16) =
                   (char)(((uint)*(byte *)(lVar10 + uVar16) + (uint)*(byte *)(lVar10 + lVar28) +
                           (uint)*(byte *)(lVar10 + uVar27) + (uint)*(byte *)(lVar26 + lVar28) +
                           (uint)*(byte *)(lVar26 + uVar16) + (uint)*(byte *)(lVar26 + uVar27) +
                           (uint)*(byte *)(lVar30 + lVar28) +
                           (uint)*(byte *)(lVar30 + uVar16) + (uint)*(byte *)(lVar30 + uVar27) &
                          0xff) / 9);
              uVar16 = uVar27;
              if (uVar27 == uVar34) goto LAB_001934ec;
            }
            bVar6 = *(byte *)(*plVar3 + uVar16);
            uVar25 = (ulong)*(uint *)(puVar35 + uVar27 * 4);
            iVar20 = *(int *)(puVar7 + uVar27 * 4) * (uint)bVar6;
            if (0 < (int)*(uint *)(puVar35 + uVar27 * 4)) {
              lVar10 = uVar27 * 0x48;
              piVar11 = (int *)(PTR_filter_w_00226a08 + lVar10);
              piVar12 = (int *)(PTR_filter_y_00226a10 + lVar10);
              piVar29 = (int *)(PTR_filter_x_00226a00 + lVar10);
              do {
                uVar25 = uVar25 - 1;
                iVar20 = iVar20 + ((uint)*(byte *)(puVar8[uVar33 - (long)*piVar12] +
                                                  (uVar16 - (long)*piVar29)) +
                                  (uint)*(byte *)(plVar3[*piVar12] + uVar16 + (long)*piVar29)) *
                                  *piVar11;
                piVar11 = piVar11 + 1;
                piVar12 = piVar12 + 1;
                piVar29 = piVar29 + 1;
              } while (uVar25 != 0);
            }
            iVar24 = bVar6 - 0x40;
            uVar19 = (uint)bVar6;
            iVar22 = iVar20 / 0x1b653 + uVar19;
            if (iVar22 < 0 != SCARRY4(iVar20 / 0x1b653,uVar19)) {
              iVar22 = iVar22 + 1;
            }
            if (iVar24 <= iVar22 >> 1) {
              iVar24 = iVar22 >> 1;
            }
            iVar20 = uVar19 + 0x20;
            if (iVar24 <= (int)(uVar19 + 0x20)) {
              iVar20 = iVar24;
            }
            *(char *)(lVar13 + uVar16) = (char)iVar20;
            uVar16 = uVar16 + 1;
          } while (uVar16 != uVar34);
        }
LAB_001934ec:
        uVar16 = 0;
        lVar10 = param_4 + (int)(uVar14 * iVar4);
        lVar26 = uVar33 + 1;
        sVar18 = __n;
        do {
          lVar30 = puVar8[uVar33];
          uVar27 = (ulong)*(byte *)(lVar10 + (uVar16 >> 1 & 0x7fffffff)) & 0x7f;
          uVar14 = (uint)*(byte *)(lVar30 + uVar16);
          if ((int)uVar27 == 0x7f) {
            lVar28 = uVar16 - 1;
            uVar19 = 1;
            if ((((long)uVar16 <= (long)__n) && (uVar33 != 0)) && (uVar16 != 0)) {
              uVar14 = *(byte *)(puVar8[uVar33 - 1] + lVar28) + uVar14;
              uVar19 = 2;
            }
            if ((uVar33 != 0) && ((long)uVar16 < (long)__n)) {
              uVar19 = uVar19 + 1;
              uVar14 = uVar14 + *(byte *)(puVar8[uVar33 - 1] + uVar16);
            }
            lVar1 = uVar16 + 1;
            if ((uVar33 != 0) && (lVar1 < (long)__n)) {
              uVar19 = uVar19 + 1;
              uVar14 = uVar14 + *(byte *)(puVar8[uVar33 - 1] + lVar1);
            }
            if (((long)uVar16 <= (long)__n) && (uVar16 != 0)) {
              uVar19 = uVar19 + 1;
              uVar14 = uVar14 + *(byte *)(lVar30 + lVar28);
            }
            if (lVar1 < (long)__n) {
              uVar19 = uVar19 + 1;
              uVar14 = uVar14 + *(byte *)(lVar30 + lVar1);
            }
            if ((((long)uVar16 <= (long)__n) && (uVar16 != 0)) && (lVar26 < lVar31)) {
              uVar19 = uVar19 + 1;
              uVar14 = uVar14 + *(byte *)(puVar8[lVar26] + lVar28);
            }
            if ((lVar26 < lVar31) && ((long)uVar16 < (long)__n)) {
              uVar19 = uVar19 + 1;
              uVar14 = uVar14 + *(byte *)(puVar8[lVar26] + uVar16);
            }
            if ((lVar26 < lVar31) && (lVar1 < (long)__n)) {
              uVar19 = uVar19 + 1;
              uVar14 = uVar14 + *(byte *)(puVar8[lVar26] + lVar1);
            }
            uVar17 = 0;
            if (uVar19 != 0) {
              uVar17 = (undefined1)(uVar14 / uVar19);
            }
          }
          else {
            iVar20 = *(int *)(puVar7 + uVar27 * 4);
            uVar25 = (ulong)*(uint *)(puVar35 + uVar27 * 4);
            iVar22 = iVar20 * uVar14;
            if (0 < (int)*(uint *)(puVar35 + uVar27 * 4)) {
              lVar30 = uVar27 * 0x48;
              piVar11 = (int *)(PTR_filter_y_00226a10 + lVar30);
              piVar12 = (int *)(PTR_filter_x_00226a00 + lVar30);
              piVar29 = (int *)(PTR_filter_w_00226a08 + lVar30);
              do {
                iVar24 = *piVar29;
                uVar19 = *piVar11 + uVar32;
                if ((((int)uVar19 < param_2) && (-1 < (int)uVar19)) &&
                   ((uVar23 = *piVar12 + (int)uVar16, -1 < (int)uVar23 && ((int)uVar23 < param_1))))
                {
                  iVar20 = iVar24 + iVar20;
                  iVar22 = iVar22 + iVar24 * (uint)*(byte *)(puVar8[uVar19] + (ulong)uVar23);
                }
                uVar19 = uVar32 - *piVar11;
                if (((((int)uVar19 < param_2) && (-1 < (int)uVar19)) &&
                    (uVar23 = (int)uVar16 - *piVar12, -1 < (int)uVar23)) && ((int)uVar23 < param_1))
                {
                  iVar20 = iVar20 + iVar24;
                  iVar22 = iVar22 + iVar24 * (uint)*(byte *)(puVar8[uVar19] + (ulong)uVar23);
                }
                uVar25 = uVar25 - 1;
                piVar11 = piVar11 + 1;
                piVar12 = piVar12 + 1;
                piVar29 = piVar29 + 1;
              } while (uVar25 != 0);
            }
            iVar24 = 0;
            if (iVar20 != 0) {
              iVar24 = iVar22 / iVar20;
            }
            iVar20 = iVar24 + uVar14;
            if (iVar20 < 0 != SCARRY4(iVar24,uVar14)) {
              iVar20 = iVar20 + 1;
            }
            iVar22 = uVar14 - 0x40;
            if ((int)(uVar14 - 0x40) <= iVar20 >> 1) {
              iVar22 = iVar20 >> 1;
            }
            iVar20 = uVar14 + 0x20;
            if (iVar22 <= (int)(uVar14 + 0x20)) {
              iVar20 = iVar22;
            }
            uVar17 = (undefined1)iVar20;
          }
          sVar21 = sVar18 - 1;
          *(undefined1 *)(lVar13 + uVar16) = uVar17;
          iVar20 = (int)sVar21;
          lVar30 = puVar8[uVar33];
          uVar27 = (ulong)*(byte *)(lVar10 + (iVar20 >> 1)) & 0x7f;
          uVar14 = (uint)*(byte *)(lVar30 + sVar21);
          if ((int)uVar27 == 0x7f) {
            lVar28 = sVar18 - 2;
            uVar19 = 1;
            if (((uVar33 != 0) && (1 < (long)sVar18)) && (lVar28 < (long)__n)) {
              uVar14 = *(byte *)(puVar8[uVar33 - 1] + lVar28) + uVar14;
              uVar19 = 2;
            }
            if (((uVar33 != 0) && (0 < (long)sVar18)) && ((long)sVar18 <= (long)__n)) {
              uVar19 = uVar19 + 1;
              uVar14 = uVar14 + *(byte *)(puVar8[uVar33 - 1] + sVar21);
            }
            if (((uVar33 != 0) && (-1 < (long)sVar18)) && ((long)sVar18 < (long)__n)) {
              uVar19 = uVar19 + 1;
              uVar14 = uVar14 + *(byte *)(puVar8[uVar33 - 1] + sVar18);
            }
            if ((1 < (long)sVar18) && (lVar28 < (long)__n)) {
              uVar19 = uVar19 + 1;
              uVar14 = uVar14 + *(byte *)(lVar30 + lVar28);
            }
            if ((-1 < (long)sVar18) && ((long)sVar18 < (long)__n)) {
              uVar19 = uVar19 + 1;
              uVar14 = uVar14 + *(byte *)(lVar30 + sVar18);
            }
            if (((1 < (long)sVar18) && (lVar26 < lVar31)) && (lVar28 < (long)__n)) {
              uVar19 = uVar19 + 1;
              uVar14 = uVar14 + *(byte *)(puVar8[lVar26] + lVar28);
            }
            if (((0 < (long)sVar18) && (lVar26 < lVar31)) && ((long)sVar18 <= (long)__n)) {
              uVar19 = uVar19 + 1;
              uVar14 = uVar14 + *(byte *)(puVar8[lVar26] + sVar21);
            }
            if ((((long)sVar18 < (long)__n) && (-1 < (long)sVar18)) && (lVar26 < lVar31)) {
              uVar19 = uVar19 + 1;
              uVar14 = uVar14 + *(byte *)(puVar8[lVar26] + sVar18);
            }
            uVar17 = 0;
            if (uVar19 != 0) {
              uVar17 = (undefined1)(uVar14 / uVar19);
            }
          }
          else {
            iVar22 = *(int *)(puVar7 + uVar27 * 4);
            uVar25 = (ulong)*(uint *)(puVar35 + uVar27 * 4);
            iVar24 = iVar22 * uVar14;
            if (0 < (int)*(uint *)(puVar35 + uVar27 * 4)) {
              lVar30 = uVar27 * 0x48;
              piVar11 = (int *)(PTR_filter_y_00226a10 + lVar30);
              piVar12 = (int *)(PTR_filter_x_00226a00 + lVar30);
              piVar29 = (int *)(PTR_filter_w_00226a08 + lVar30);
              do {
                iVar5 = *piVar29;
                uVar19 = *piVar11 + uVar32;
                if (((((int)uVar19 < param_2) && (-1 < (int)uVar19)) &&
                    (uVar23 = *piVar12 + iVar20, -1 < (int)uVar23)) && ((int)uVar23 < param_1)) {
                  iVar22 = iVar5 + iVar22;
                  iVar24 = iVar24 + iVar5 * (uint)*(byte *)(puVar8[uVar19] + (ulong)uVar23);
                }
                uVar19 = uVar32 - *piVar11;
                if ((((int)uVar19 < param_2) && (-1 < (int)uVar19)) &&
                   ((uVar23 = iVar20 - *piVar12, -1 < (int)uVar23 && ((int)uVar23 < param_1)))) {
                  iVar22 = iVar22 + iVar5;
                  iVar24 = iVar24 + iVar5 * (uint)*(byte *)(puVar8[uVar19] + (ulong)uVar23);
                }
                uVar25 = uVar25 - 1;
                piVar11 = piVar11 + 1;
                piVar12 = piVar12 + 1;
                piVar29 = piVar29 + 1;
              } while (uVar25 != 0);
            }
            iVar20 = 0;
            if (iVar22 != 0) {
              iVar20 = iVar24 / iVar22;
            }
            iVar22 = iVar20 + uVar14;
            if (iVar22 < 0 != SCARRY4(iVar20,uVar14)) {
              iVar22 = iVar22 + 1;
            }
            iVar20 = uVar14 - 0x40;
            if ((int)(uVar14 - 0x40) <= iVar22 >> 1) {
              iVar20 = iVar22 >> 1;
            }
            iVar22 = uVar14 + 0x20;
            if (iVar20 <= (int)(uVar14 + 0x20)) {
              iVar22 = iVar20;
            }
            uVar17 = (undefined1)iVar22;
          }
          uVar16 = uVar16 + 1;
          *(undefined1 *)(lVar13 + sVar21) = uVar17;
          sVar18 = sVar21;
        } while (uVar16 != 6);
      }
      uVar33 = uVar33 + 1;
      uVar36 = uVar36 + 1;
      uVar15 = uVar15 + 1;
    } while (uVar36 != param_2 + 6);
  }
  lVar31 = (long)(param_2 + -0xd);
  do {
    if (puVar8[lVar31] != 0) {
      Aerox_CoreAPI_Mem_Free();
      puVar8[lVar31] = 0;
    }
    lVar31 = lVar31 + 1;
  } while (lVar31 < param_2);
  Aerox_CoreAPI_Mem_Free(puVar8);
  return;
}


