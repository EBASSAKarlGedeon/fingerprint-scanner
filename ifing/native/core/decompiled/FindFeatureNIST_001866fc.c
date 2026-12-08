
void FindFeatureNIST(int param_1,int param_2,int param_3,undefined8 param_4,int param_5,int param_6,
                    int param_7,int param_8,long param_9,long param_10,long param_11,
                    undefined8 param_12,undefined8 param_13,long param_14,int param_15,int param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  bool bVar10;
  undefined *puVar11;
  uint uVar12;
  undefined *puVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined1 *puVar21;
  ulong uVar22;
  int *piVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  long lVar27;
  long lVar28;
  uint uVar29;
  int local_78;
  int iStack_74;
  
  piVar25 = (int *)PTR_FP_file_No_002268c8;
  lVar9 = tpidr_el0;
  lVar16 = *(long *)(lVar9 + 0x28);
  *(undefined4 *)PTR_FP_file_No_002268c8 = 0;
  if (param_6 < param_8) {
    iVar2 = *(int *)PTR_LCoreY_002268a8;
    lVar27 = (long)param_6;
    iVar3 = *(int *)PTR_LCoreX_00226898;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    do {
      if (param_5 < param_7) {
        iVar26 = (int)lVar27;
        iVar19 = iVar26 + 7;
        if (-1 < iVar26) {
          iVar19 = iVar26;
        }
        iVar4 = (iVar26 >> 1) * (param_1 >> 1);
        iVar1 = (iVar26 - param_16) - (iVar2 >> 1);
        lVar17 = param_11 + (long)(iVar19 >> 3) * (long)param_3;
        lVar28 = (long)param_5;
        do {
          iVar19 = (int)lVar28;
          if (*(char *)(param_9 + lVar27 * param_1 + lVar28) == '\x05') {
            bVar10 = false;
            iVar18 = -7;
            do {
              uVar29 = iVar18 + iVar26;
              iVar20 = -7;
              do {
                if (((-1 < (int)uVar29 && (int)uVar29 < param_2) &&
                    (uVar14 = iVar19 + iVar20, -1 < (int)uVar14)) &&
                   (((int)uVar14 < param_1 &&
                    (7 < *(byte *)(param_11 + (long)(int)(uVar29 >> 3) * (long)param_3 +
                                  (ulong)(uVar14 >> 3)))))) {
                  bVar10 = true;
                }
                iVar20 = iVar20 + 1;
              } while (iVar20 != 8);
              iVar18 = iVar18 + 1;
            } while (iVar18 != 8);
            if (((!bVar10) && (*piVar25 < 0xe10)) &&
               ((uVar29 = (uint)*(byte *)(param_14 + ((lVar28 << 0x20) >> 0x21) + (long)iVar4),
                uVar29 < 0xe7 &&
                (uVar12 = FindEndPoint(param_1,param_2), piVar25 = (int *)PTR_FP_file_No_002268c8,
                puVar13 = PTR_FP_file_002268c0, uVar12 < 0xff)))) {
              iVar18 = iVar19 + 7;
              if (-1 < iVar19) {
                iVar18 = iVar19;
              }
              uVar14 = uVar12 - 0x40;
              if (uVar12 < 0x40 || uVar12 - 0x40 == 0) {
                uVar14 = uVar12;
              }
              iVar20 = 0;
              if (uVar14 != 0x40) {
                iVar20 = (int)((uVar14 + ((uint)(int)(short)uVar14 >> 0x1c & 7)) * 0x10000) >> 0x13;
              }
              iVar20 = iVar20 - (uint)*(byte *)(lVar17 + (iVar18 >> 3));
              iVar18 = -iVar20;
              if (-1 < iVar20) {
                iVar18 = iVar20;
              }
              if (2 < iVar18 - 3U) {
                uVar14 = *(uint *)PTR_FP_file_No_002268c8;
                iVar18 = (iVar19 - param_15) + -(iVar3 >> 1);
                if (0 < (int)uVar14) {
                  iVar19 = 0;
                  iVar20 = 0;
                  iVar15 = 0;
                  uVar22 = (ulong)uVar14 + 1;
                  piVar23 = (int *)(PTR_FP_file_002268c0 + (ulong)uVar14 * 0x18 + -0x14);
                  do {
                    uVar5 = iVar18 - *piVar23;
                    uVar8 = -uVar5;
                    if (-1 < (int)uVar5) {
                      uVar8 = uVar5;
                    }
                    if (uVar8 < 0x14) {
                      uVar6 = iVar1 - piVar23[1];
                      uVar5 = -uVar6;
                      if (-1 < (int)uVar6) {
                        uVar5 = uVar6;
                      }
                      if (uVar5 < 0x14) {
                        iVar19 = iVar19 + 1;
                      }
                      if (uVar8 < 10) {
                        if (uVar5 < 10) {
                          iVar20 = iVar20 + 1;
                        }
                        if ((uVar8 < 5) && (uVar5 < 5)) {
                          iVar15 = iVar15 + 1;
                        }
                      }
                    }
                    uVar22 = uVar22 - 1;
                    piVar23 = piVar23 + -6;
                  } while (1 < uVar22);
                  if (((0 < iVar15) || (2 < iVar20)) || (4 < iVar19)) goto LAB_001868ac;
                }
                iVar19 = iVar18 * iVar18;
                puVar21 = PTR_FP_file_002268c0 + (long)(int)uVar14 * 0x18;
                *(int *)(puVar21 + 4) = iVar18;
                *(int *)(puVar21 + 8) = iVar1;
                *puVar21 = (char)uVar12;
                puVar21[1] = 0;
LAB_00186878:
                *(int *)(PTR_FeatureDist_002268d0 + (long)(int)uVar14 * 4) = iVar19 + iVar1 * iVar1;
                puVar11 = PTR_FeatureQuality_002268d8;
                puVar13[(long)(int)uVar14 * 0x18 + 0xd] = 0;
                *piVar25 = uVar14 + 1;
                *(uint *)(puVar11 + (long)(int)uVar14 * 4) = uVar29;
              }
            }
          }
          else if (*(char *)(param_10 + lVar27 * param_1 + lVar28) == '\x05') {
            bVar10 = false;
            iVar18 = -7;
            do {
              uVar29 = iVar18 + iVar26;
              iVar20 = -7;
              do {
                if ((((-1 < (int)uVar29 && (int)uVar29 < param_2) &&
                     (uVar14 = iVar19 + iVar20, -1 < (int)uVar14)) && ((int)uVar14 < param_1)) &&
                   (7 < *(byte *)(param_11 + (long)(int)(uVar29 >> 3) * (long)param_3 +
                                 (ulong)(uVar14 >> 3)))) {
                  bVar10 = true;
                }
                iVar20 = iVar20 + 1;
              } while (iVar20 != 8);
              iVar18 = iVar18 + 1;
            } while (iVar18 != 8);
            if (((!bVar10) && (*piVar25 < 0xe10)) &&
               ((uVar29 = (uint)*(byte *)(param_14 + ((lVar28 << 0x20) >> 0x21) + (long)iVar4),
                uVar29 < 0xe7 &&
                (iVar18 = FindEndPoint(param_1,param_2), piVar25 = (int *)PTR_FP_file_No_002268c8,
                puVar13 = PTR_FP_file_002268c0, -1 < iVar18)))) {
              bVar10 = false;
              iVar15 = (iVar19 - param_15) + -(iVar3 >> 1);
              iVar20 = -7;
              do {
                uVar14 = local_78 + iVar20;
                iVar24 = -7;
                do {
                  if (((-1 < (int)uVar14 && (int)uVar14 < param_2) &&
                      (uVar12 = iStack_74 + iVar24, -1 < (int)uVar12)) &&
                     (((int)uVar12 < param_1 &&
                      (7 < *(byte *)(param_11 + (long)(int)(uVar14 >> 3) * (long)param_3 +
                                    (ulong)(uVar12 >> 3)))))) {
                    bVar10 = true;
                  }
                  iVar24 = iVar24 + 1;
                } while (iVar24 != 8);
                iVar20 = iVar20 + 1;
              } while (iVar20 != 8);
              if ((iVar18 < 0xff) && (!bVar10)) {
                iVar20 = iVar19 + 7;
                if (-1 < iVar19) {
                  iVar20 = iVar19;
                }
                iVar19 = iVar18 + -0x40;
                if (iVar18 + -0x40 == 0 || iVar18 < 0x40) {
                  iVar19 = iVar18;
                }
                iVar24 = iVar19 + 7;
                if (-1 < iVar19) {
                  iVar24 = iVar19;
                }
                iVar7 = 0;
                if (iVar19 != 0x40) {
                  iVar7 = iVar24 >> 3;
                }
                iVar7 = iVar7 - (uint)*(byte *)(lVar17 + (iVar20 >> 3));
                iVar19 = -iVar7;
                if (-1 < iVar7) {
                  iVar19 = iVar7;
                }
                if (2 < iVar19 - 3U) {
                  uVar14 = *(uint *)PTR_FP_file_No_002268c8;
                  if (0 < (int)uVar14) {
                    iVar19 = 0;
                    iVar20 = 0;
                    iVar24 = 0;
                    uVar22 = (ulong)uVar14 + 1;
                    piVar23 = (int *)(PTR_FP_file_002268c0 + (ulong)uVar14 * 0x18 + -0x14);
                    do {
                      uVar8 = iVar15 - *piVar23;
                      uVar12 = -uVar8;
                      if (-1 < (int)uVar8) {
                        uVar12 = uVar8;
                      }
                      if (uVar12 < 0x14) {
                        uVar5 = iVar1 - piVar23[1];
                        uVar8 = -uVar5;
                        if (-1 < (int)uVar5) {
                          uVar8 = uVar5;
                        }
                        if (uVar8 < 0x14) {
                          iVar19 = iVar19 + 1;
                        }
                        if (uVar12 < 10) {
                          if (uVar8 < 10) {
                            iVar20 = iVar20 + 1;
                          }
                          if ((uVar12 < 5) && (uVar8 < 5)) {
                            iVar24 = iVar24 + 1;
                          }
                        }
                      }
                      uVar22 = uVar22 - 1;
                      piVar23 = piVar23 + -6;
                    } while (1 < uVar22);
                    if (((0 < iVar24) || (2 < iVar20)) || (4 < iVar19)) goto LAB_001868ac;
                  }
                  iVar19 = iVar15 * iVar15;
                  puVar21 = PTR_FP_file_002268c0 + (long)(int)uVar14 * 0x18;
                  *(int *)(puVar21 + 4) = iVar15;
                  *(int *)(puVar21 + 8) = iVar1;
                  puVar21[1] = 1;
                  *puVar21 = (char)iVar18;
                  goto LAB_00186878;
                }
              }
            }
          }
LAB_001868ac:
          lVar28 = lVar28 + 1;
        } while ((int)lVar28 != param_7);
      }
      lVar27 = lVar27 + 1;
    } while ((int)lVar27 != param_8);
  }
  if (*(long *)(lVar9 + 0x28) == lVar16) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


