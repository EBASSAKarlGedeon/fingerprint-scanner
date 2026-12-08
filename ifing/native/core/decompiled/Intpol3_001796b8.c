
void Intpol3(int param_1,int param_2,void *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  void *__dest;
  ulong uVar8;
  int *piVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  void *pvVar14;
  void *pvVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  ulong uVar22;
  long lVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  uint uVar27;
  ulong uVar28;
  ulong uVar29;
  int *piVar30;
  int iVar31;
  ulong __n;
  ulong uVar32;
  undefined1 auVar33 [16];
  
  uVar2 = param_1 >> 3;
  uVar28 = (ulong)uVar2;
  uVar10 = param_2 >> 3;
  uVar29 = (ulong)uVar10;
  uVar32 = (ulong)(uVar10 * uVar2) << 2;
  __n = -(ulong)(uVar10 * uVar2 >> 0x1f) & 0xfffffffc00000000 | uVar32;
  __dest = (void *)Aerox_CoreAPI_Mem_Alloc(uVar32 & 0xffffffff);
  memcpy(__dest,param_3,__n);
  uVar32 = (ulong)(uVar10 - 1);
  if (uVar10 - 2 == 0 || (int)uVar10 < 2) {
    memcpy(param_3,__dest,__n);
  }
  else {
    lVar13 = (long)(int)uVar2;
    pvVar14 = (void *)((long)param_3 + (long)(int)uVar2 * -8);
    uVar18 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | uVar28 << 2;
    lVar12 = 0;
    uVar22 = 1;
    do {
      if (2 < (int)uVar2) {
        uVar26 = 1;
        do {
          lVar23 = uVar26 + uVar22 * lVar13;
          if (*(int *)((long)param_3 + lVar23 * 4) < 0) {
            piVar9 = (int *)((long)pvVar14 + uVar26 * 4);
            iVar24 = 0;
            iVar17 = 0;
            lVar11 = -2;
            piVar30 = &DAT_0012c00c;
            do {
              bVar7 = 0 < lVar12 + lVar11;
              bVar6 = lVar12 + lVar11 < (long)uVar29;
              if (((3 < (long)uVar26) && (bVar7 && bVar6)) && (0 < piVar9[-3])) {
                iVar24 = iVar24 + piVar30[-3] * piVar9[-3];
                iVar17 = piVar30[-3] + iVar17;
              }
              if ((2 < (long)uVar26 && (bVar7 && bVar6)) && (0 < piVar9[-2])) {
                iVar24 = iVar24 + piVar30[-2] * piVar9[-2];
                iVar17 = piVar30[-2] + iVar17;
              }
              if ((uVar26 != 1 && (bVar7 && bVar6)) && (0 < piVar9[-1])) {
                iVar24 = iVar24 + piVar30[-1] * piVar9[-1];
                iVar17 = piVar30[-1] + iVar17;
              }
              if (bVar7 && bVar6) {
                if (0 < *piVar9) {
                  iVar24 = iVar24 + *piVar30 * *piVar9;
                  iVar17 = *piVar30 + iVar17;
                }
                if (0 < piVar9[1]) {
                  iVar24 = iVar24 + piVar30[1] * piVar9[1];
                  iVar17 = piVar30[1] + iVar17;
                }
                if (((long)(uVar26 + 2) < lVar13) && (0 < piVar9[2])) {
                  iVar24 = iVar24 + piVar30[2] * piVar9[2];
                  iVar17 = piVar30[2] + iVar17;
                }
                if (((long)(uVar26 + 3) < lVar13) && (0 < piVar9[3])) {
                  iVar24 = iVar24 + piVar30[3] * piVar9[3];
                  iVar17 = piVar30[3] + iVar17;
                }
              }
              lVar11 = lVar11 + 1;
              piVar30 = piVar30 + 7;
              piVar9 = (int *)((long)piVar9 + uVar18);
            } while (lVar11 != 5);
            if (iVar17 != 0) {
              iVar21 = 0;
              if (iVar17 != 0) {
                iVar21 = iVar24 / iVar17;
              }
              *(int *)((long)__dest + lVar23 * 4) = iVar21;
            }
          }
          uVar26 = uVar26 + 1;
        } while (uVar26 != uVar2 - 1);
      }
      uVar22 = uVar22 + 1;
      lVar12 = lVar12 + 1;
      pvVar14 = (void *)((long)pvVar14 + uVar18);
    } while (uVar22 != uVar32);
    memcpy(param_3,__dest,__n);
    if (2 < (int)uVar10) {
      iVar17 = 0;
      uVar22 = 1;
      lVar12 = uVar28 << 0x20;
      do {
        if (2 < (int)uVar2) {
          uVar18 = 0;
          iVar25 = 0;
          iVar21 = 0;
          uVar26 = 1;
          iVar24 = (int)(uVar22 * (long)(int)uVar2);
          lVar23 = uVar22 * (long)(int)uVar2 * 4;
          lVar13 = lVar12;
          iVar3 = 2;
          do {
            iVar20 = iVar3;
            iVar3 = *(int *)((long)param_3 + uVar26 * 4 + lVar23);
            if (0 < iVar3) {
              iVar31 = (int)uVar26;
              if ((uVar26 != 1) && (*(int *)((long)param_3 + uVar26 * 4 + lVar23 + -4) < 1)) {
                if (iVar21 == 0) {
                  if (uVar18 < 8) {
                    uVar8 = 0;
                  }
                  else {
                    iVar21 = uVar2 + uVar2 * iVar17 + (int)uVar18;
                    uVar8 = 0;
                    if (((iVar21 - (int)(uVar18 - 1) <= iVar21) && (uVar18 - 1 >> 0x20 == 0)) &&
                       (0xf < (ulong)((long)param_3 - (long)__dest))) {
                      uVar19 = 0;
                      iVar21 = iVar31 + iVar24;
                      uVar8 = uVar18 & 0x1fffffffc;
                      lVar11 = lVar13;
                      do {
                        auVar33 = NEON_rev64(*(undefined1 (*) [16])
                                              ((long)param_3 + (lVar11 >> 0x1e) + -0xc),4);
                        auVar33 = NEON_ext(auVar33,auVar33,8,1);
                        uVar16 = (uint)uVar19;
                        if (auVar33._0_4_ != 0) {
                          *(int *)((long)__dest + (lVar11 >> 0x1e)) = iVar3;
                        }
                        if (auVar33._4_4_ != 0) {
                          *(int *)((long)__dest + (long)(int)(iVar21 + (uVar16 ^ 0xfffffffe)) * 4) =
                               iVar3;
                        }
                        if (auVar33._8_4_ != 0) {
                          *(int *)((long)__dest + (long)(int)(iVar21 + (uVar16 ^ 0xfffffffd)) * 4) =
                               iVar3;
                        }
                        if (auVar33._12_4_ != 0) {
                          *(int *)((long)__dest + (long)(int)(iVar21 + (uVar16 ^ 0xfffffffc)) * 4) =
                               iVar3;
                        }
                        uVar19 = uVar19 + 4;
                        lVar11 = lVar11 + -0x400000000;
                      } while ((uVar18 & 0xfffffffffffffffc) != uVar19);
                      if (uVar18 == uVar8) goto LAB_0017999c;
                    }
                  }
                  lVar11 = lVar13 - (uVar8 << 0x20);
                  do {
                    if (*(int *)((long)param_3 + (lVar11 >> 0x1e)) != 0) {
                      *(int *)((long)__dest + (lVar11 >> 0x20) * 4) = iVar3;
                    }
                    uVar8 = uVar8 + 1;
                    lVar11 = lVar11 + -0x100000000;
                  } while (uVar18 != uVar8);
                }
                else {
                  iVar5 = iVar31 - iVar21;
                  if (1 < iVar5) {
                    lVar11 = 0;
                    iVar4 = 0;
                    if (iVar5 != 0) {
                      iVar4 = (*(int *)((long)param_3 + (long)(int)(iVar21 + iVar25 * uVar2) * 4) -
                              iVar3) / iVar5;
                    }
                    do {
                      while (iVar21 = iVar31 + iVar24 + ~(uint)lVar11,
                            *(int *)((long)param_3 + (long)iVar21 * 4) == 0) {
                        lVar11 = lVar11 + 1;
                        if ((long)(ulong)(iVar5 - 1) <= lVar11) goto LAB_0017999c;
                      }
                      lVar11 = lVar11 + 1;
                      *(int *)((long)__dest + (long)iVar21 * 4) =
                           *(int *)((long)param_3 + uVar26 * 4 + lVar23) + iVar4 * (int)lVar11;
                    } while (lVar11 < (long)(ulong)(iVar5 - 1));
                  }
                }
LAB_0017999c:
                iVar21 = 0;
                iVar25 = 0;
              }
              if (*(int *)((long)param_3 + (long)(iVar24 + 1 + iVar31) * 4) < 1 &&
                  uVar26 != uVar2 - 4) {
                iVar25 = (int)uVar22;
                iVar21 = iVar31;
              }
            }
            uVar18 = uVar18 + 1;
            uVar26 = uVar26 + 1;
            lVar13 = lVar13 + 0x100000000;
            iVar3 = iVar20 + 1;
          } while (uVar18 != uVar2 - 2);
          if ((iVar21 != 0) && (0 < (int)uVar26 - iVar21)) {
            iVar24 = iVar21 + iVar25 * uVar2;
            uVar18 = (ulong)(uint)(iVar20 - iVar21);
            iVar21 = iVar24;
            do {
              iVar21 = iVar21 + 1;
              if (*(int *)((long)param_3 + (long)iVar21 * 4) != 0) {
                *(undefined4 *)((long)__dest + (long)iVar21 * 4) =
                     *(undefined4 *)((long)param_3 + (long)iVar24 * 4);
              }
              uVar18 = uVar18 - 1;
            } while (uVar18 != 0);
          }
        }
        uVar22 = uVar22 + 1;
        iVar17 = iVar17 + 1;
        lVar12 = lVar12 + (uVar28 << 0x20);
      } while (uVar22 != uVar32);
    }
  }
  memcpy(param_3,__dest,__n);
  if (2 < (int)uVar2) {
    uVar22 = 1;
    pvVar14 = param_3;
    pvVar15 = __dest;
    do {
      pvVar15 = (void *)((long)pvVar15 + 4);
      pvVar14 = (void *)((long)pvVar14 + 4);
      if (2 < (int)uVar10) {
        uVar18 = 0;
        iVar24 = 0;
        iVar17 = 0;
        uVar26 = 1;
        do {
          iVar21 = *(int *)((long)param_3 + uVar26 * uVar28 * 4 + uVar22 * 4);
          if (0 < iVar21) {
            lVar12 = uVar26 - 1;
            if ((lVar12 != 0) && (*(int *)((long)param_3 + lVar12 * uVar28 * 4 + uVar22 * 4) < 1)) {
              if (iVar24 == 0) {
                lVar12 = uVar28 * 4 * lVar12;
                uVar8 = uVar18;
                do {
                  if (*(int *)((long)pvVar14 + lVar12) != 0) {
                    *(int *)((long)pvVar15 + lVar12) = iVar21;
                  }
                  uVar8 = uVar8 - 1;
                  lVar12 = lVar12 + uVar28 * -4;
                } while (uVar8 != 0);
                iVar17 = 0;
                iVar24 = 0;
              }
              else {
                iVar3 = (int)uVar26 - iVar24;
                if (1 < iVar3) {
                  uVar8 = 0;
                  iVar25 = 0;
                  if (iVar3 != 0) {
                    iVar25 = (*(int *)((long)param_3 + (long)(int)(iVar17 + iVar24 * uVar2) * 4) -
                             iVar21) / iVar3;
                  }
                  do {
                    lVar12 = uVar22 + (uVar26 + ~uVar8) * uVar28;
                    if (*(int *)((long)param_3 + lVar12 * 4) != 0) {
                      *(int *)((long)__dest + lVar12 * 4) =
                           *(int *)((long)param_3 + uVar26 * uVar28 * 4 + uVar22 * 4) +
                           iVar25 * ((int)uVar8 + 1);
                    }
                    uVar8 = uVar8 + 1;
                  } while ((long)uVar8 < (long)(ulong)(iVar3 - 1));
                }
                iVar17 = 0;
                iVar24 = 0;
              }
            }
            if (*(int *)((long)param_3 + (uVar26 + 1) * uVar28 * 4 + uVar22 * 4) < 1 &&
                uVar26 != uVar10 - 4) {
              iVar17 = (int)uVar22;
              iVar24 = (int)uVar26;
            }
          }
          uVar26 = uVar26 + 1;
          uVar18 = uVar18 + 1;
        } while (uVar18 != uVar10 - 2);
        if ((iVar24 != 0) &&
           (uVar16 = (int)uVar26 - iVar24, uVar18 = (ulong)uVar16, 0 < (int)uVar16)) {
          iVar17 = iVar17 + iVar24 * uVar2;
          iVar24 = iVar17;
          do {
            iVar24 = iVar24 + uVar2;
            if (*(int *)((long)param_3 + (long)iVar24 * 4) != 0) {
              *(undefined4 *)((long)__dest + (long)iVar24 * 4) =
                   *(undefined4 *)((long)param_3 + (long)iVar17 * 4);
            }
            uVar18 = uVar18 - 1;
          } while (uVar18 != 0);
        }
      }
      uVar22 = uVar22 + 1;
    } while (uVar22 != uVar2 - 1);
  }
  memcpy(param_3,__dest,__n);
  if (2 < (int)uVar10) {
    lVar12 = (long)(int)uVar2;
    uVar28 = 1;
    do {
      if (2 < (int)uVar2) {
        uVar8 = uVar28 * lVar12;
        lVar13 = uVar28 - 1;
        uVar26 = 1;
        uVar22 = lVar12 + uVar8 & 0xffffffff;
        uVar18 = lVar13 * lVar12 & 0xffffffff;
        do {
          lVar23 = uVar26 + (uVar8 & 0xffffffff);
          iVar17 = *(int *)((long)param_3 + lVar23 * 4);
          if (iVar17 != 0) {
            lVar11 = uVar26 - 1;
            uVar10 = 0;
            bVar7 = lVar11 != 0;
            uVar16 = 0;
            if ((bVar7 && (long)uVar26 <= (long)uVar29) && (lVar13 != 0)) {
              uVar10 = *(uint *)((long)param_3 + lVar11 * 4 + lVar13 * lVar12 * 4);
              uVar16 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
              uVar10 = (uint)(0 < (int)uVar10);
            }
            if ((((long)uVar26 < (long)uVar29) && (lVar13 != 0)) &&
               (iVar24 = *(int *)((long)param_3 + uVar26 * 4 + uVar18 * 4), 0 < iVar24)) {
              uVar16 = iVar24 + uVar16;
              uVar10 = uVar10 + 1;
            }
            lVar1 = uVar26 + 1;
            if (((lVar1 < (long)uVar29) && (lVar13 != 0)) &&
               (iVar24 = *(int *)((long)param_3 + lVar1 * 4 + uVar18 * 4), 0 < iVar24)) {
              uVar16 = iVar24 + uVar16;
              uVar10 = uVar10 + 1;
            }
            if ((bVar7 && (long)uVar26 <= (long)uVar29) &&
               (iVar24 = *(int *)((long)param_3 + lVar11 * 4 + uVar8 * 4), 0 < iVar24)) {
              uVar16 = iVar24 + uVar16;
              uVar10 = uVar10 + 1;
            }
            uVar27 = (uint)((long)uVar29 <= (long)uVar26 || iVar17 < 1);
            iVar24 = 0;
            if (uVar27 == 0) {
              iVar24 = iVar17;
            }
            uVar10 = uVar10 + (uVar27 ^ 1);
            uVar16 = uVar16 + iVar24;
            if ((lVar1 < (long)uVar29) &&
               (iVar17 = *(int *)((long)param_3 + lVar1 * 4 + (uVar8 & 0xffffffff) * 4), 0 < iVar17)
               ) {
              uVar16 = iVar17 + uVar16;
              uVar10 = uVar10 + 1;
            }
            if ((bVar7 && (long)uVar26 <= (long)uVar29) &&
               (iVar17 = *(int *)((long)param_3 + lVar11 * 4 + (lVar12 + uVar8) * 4), 0 < iVar17)) {
              uVar16 = iVar17 + uVar16;
              uVar10 = uVar10 + 1;
            }
            if (((long)uVar26 < (long)uVar29) &&
               (iVar17 = *(int *)((long)param_3 + uVar26 * 4 + uVar22 * 4), 0 < iVar17)) {
              uVar16 = iVar17 + uVar16;
              uVar10 = uVar10 + 1;
            }
            if ((lVar1 < (long)uVar29) &&
               (iVar17 = *(int *)((long)param_3 + lVar1 * 4 + uVar22 * 4), 0 < iVar17)) {
              uVar16 = iVar17 + uVar16;
              uVar10 = uVar10 + 1;
            }
            else if (uVar10 == 0) goto LAB_00179de8;
            uVar27 = 0;
            if (uVar10 != 0) {
              uVar27 = uVar16 / uVar10;
            }
            *(uint *)((long)__dest + lVar23 * 4) = uVar27;
          }
LAB_00179de8:
          uVar26 = uVar26 + 1;
        } while (uVar26 != uVar2 - 1);
      }
      uVar28 = uVar28 + 1;
    } while (uVar28 != uVar32);
  }
  memcpy(param_3,__dest,__n);
  if (__dest != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__dest);
    return;
  }
  return;
}


