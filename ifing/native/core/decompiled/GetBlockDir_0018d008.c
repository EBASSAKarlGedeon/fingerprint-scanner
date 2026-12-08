
/* WARNING: Type propagation algorithm not settling */

void GetBlockDir(uint param_1,uint param_2,int param_3,int param_4,long param_5,void *param_6)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  byte bVar14;
  undefined1 uVar15;
  int iVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  uint uVar21;
  byte *pbVar22;
  int iVar23;
  int *piVar24;
  int *piVar25;
  long lVar26;
  ulong uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  ulong local_88;
  
  iVar10 = param_2 * param_1 * 4;
  lVar11 = Aerox_CoreAPI_Mem_Alloc(iVar10);
  lVar12 = Aerox_CoreAPI_Mem_Alloc(iVar10);
  puVar9 = PTR_cosTbl120_00226948;
  puVar8 = PTR_sinTbl120_00226940;
  if (0 < (int)param_2) {
    uVar18 = 0;
    uVar19 = 0;
    do {
      if (0 < (int)param_1) {
        pbVar22 = (byte *)(param_5 + uVar18);
        piVar25 = (int *)(lVar11 + uVar18 * 4);
        piVar24 = (int *)(lVar12 + uVar18 * 4);
        uVar27 = (ulong)param_1;
        do {
          if ((int)((ulong)*pbVar22 & 0x7f) == 0x7f) {
            iVar10 = 0;
            *piVar25 = 0;
          }
          else {
            *piVar25 = (int)*(short *)(puVar9 + ((ulong)*pbVar22 & 0x7f) * 2);
            iVar10 = (int)*(short *)(puVar8 + ((ulong)*pbVar22 & 0x7f) * 2);
          }
          uVar27 = uVar27 - 1;
          piVar25 = piVar25 + 1;
          pbVar22 = pbVar22 + 1;
          *piVar24 = iVar10;
          piVar24 = piVar24 + 1;
        } while (uVar27 != 0);
      }
      uVar19 = uVar19 + 1;
      uVar18 = (ulong)((int)uVar18 + param_1);
    } while (uVar19 != param_2);
  }
  memset(param_6,0x80,(long)(param_4 * param_3));
  if (2 < param_4) {
    lVar20 = (long)(int)param_1;
    uVar19 = -(ulong)(param_1 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_1 << 2;
    iVar16 = 0;
    iVar10 = 8;
    local_88 = 1;
    do {
      if (2 < param_3) {
        iVar23 = 0;
        uVar18 = 1;
        lVar2 = (long)iVar16 + 2;
        uVar7 = (int)local_88 * param_3;
        iVar5 = (int)local_88 * 4;
        do {
          uVar27 = (ulong)iVar23;
          if (iVar5 + -2 < iVar5 + 6) {
            iVar6 = (int)uVar18 * 4;
            iVar28 = 0;
            lVar26 = uVar19 * lVar2 + 0x14 + (long)iVar23 * 4;
            pbVar22 = (byte *)(param_5 + 4 + lVar20 * lVar2 + uVar27);
            uVar30 = 0;
            uVar31 = 0;
            iVar29 = 0;
            lVar13 = (long)iVar16;
            do {
              if (((-1 < lVar13 + 2) && (lVar13 + 2 < (long)(int)param_2)) &&
                 (iVar6 + -2 < iVar6 + 6)) {
                if (-1 < (long)(uVar27 | 2) && (long)(uVar27 | 2) < lVar20) {
                  iVar28 = iVar28 + 1;
                  if (pbVar22[-2] < 0x78) {
                    uVar31 = *(int *)(lVar11 + lVar26 + -0xc) + uVar31;
                    uVar30 = *(int *)(lVar12 + lVar26 + -0xc) + uVar30;
                  }
                  else {
                    iVar29 = iVar29 + 1;
                  }
                }
                if (-1 < (long)(uVar27 | 3) && (long)(uVar27 | 3) < lVar20) {
                  iVar28 = iVar28 + 1;
                  if (pbVar22[-1] < 0x78) {
                    uVar31 = *(int *)(lVar11 + lVar26 + -8) + uVar31;
                    uVar30 = *(int *)(lVar12 + lVar26 + -8) + uVar30;
                  }
                  else {
                    iVar29 = iVar29 + 1;
                  }
                }
                if (-5 < iVar23 && (long)(uVar27 + 4) < lVar20) {
                  iVar28 = iVar28 + 1;
                  if (*pbVar22 < 0x78) {
                    uVar31 = *(int *)(lVar11 + lVar26 + -4) + uVar31;
                    uVar30 = *(int *)(lVar12 + lVar26 + -4) + uVar30;
                  }
                  else {
                    iVar29 = iVar29 + 1;
                  }
                }
                if (-6 < iVar23 && (long)(uVar27 + 5) < lVar20) {
                  iVar28 = iVar28 + 1;
                  if (pbVar22[1] < 0x78) {
                    uVar31 = *(int *)(lVar11 + lVar26) + uVar31;
                    uVar30 = *(int *)(lVar12 + lVar26) + uVar30;
                  }
                  else {
                    iVar29 = iVar29 + 1;
                  }
                }
                if (-7 < iVar23 && (long)(uVar27 + 6) < lVar20) {
                  iVar28 = iVar28 + 1;
                  if (pbVar22[2] < 0x78) {
                    uVar31 = *(int *)(lVar11 + lVar26 + 4) + uVar31;
                    uVar30 = *(int *)(lVar12 + lVar26 + 4) + uVar30;
                  }
                  else {
                    iVar29 = iVar29 + 1;
                  }
                }
                if (-8 < iVar23 && (long)(uVar27 + 7) < lVar20) {
                  iVar28 = iVar28 + 1;
                  if (pbVar22[3] < 0x78) {
                    uVar31 = *(int *)(lVar11 + lVar26 + 8) + uVar31;
                    uVar30 = *(int *)(lVar12 + lVar26 + 8) + uVar30;
                  }
                  else {
                    iVar29 = iVar29 + 1;
                  }
                }
                if (-9 < iVar23 && (long)(uVar27 + 8) < lVar20) {
                  iVar28 = iVar28 + 1;
                  if (pbVar22[4] < 0x78) {
                    uVar31 = *(int *)(lVar11 + lVar26 + 0xc) + uVar31;
                    uVar30 = *(int *)(lVar12 + lVar26 + 0xc) + uVar30;
                  }
                  else {
                    iVar29 = iVar29 + 1;
                  }
                }
                if (-10 < iVar23 && (long)(uVar27 + 9) < lVar20) {
                  iVar28 = iVar28 + 1;
                  if (pbVar22[5] < 0x78) {
                    uVar31 = *(int *)(lVar11 + lVar26 + 0x10) + uVar31;
                    uVar30 = *(int *)(lVar12 + lVar26 + 0x10) + uVar30;
                  }
                  else {
                    iVar29 = iVar29 + 1;
                  }
                }
              }
              lVar13 = lVar13 + 1;
              lVar26 = lVar26 + uVar19;
              pbVar22 = pbVar22 + lVar20;
            } while (iVar10 != lVar13);
            if (iVar28 == 0) goto LAB_0018d1e8;
            if (uVar30 == 0 && uVar31 == 0) {
              uVar15 = 0x80;
            }
            else {
              uVar3 = -uVar31;
              if (-1 < (int)uVar31) {
                uVar3 = uVar31;
              }
              uVar4 = -uVar30;
              if (-1 < (int)uVar30) {
                uVar4 = uVar30;
              }
              if ((0x7f < uVar3) || (uVar17 = uVar3, uVar21 = uVar4, 0x7f < uVar4)) {
                uVar1 = (uVar3 >> 7) + 1;
                if (uVar1 <= (uVar4 >> 7) + 1) {
                  uVar1 = (uVar4 >> 7) + 1;
                }
                uVar21 = 0;
                if (uVar1 != 0) {
                  uVar21 = uVar4 / uVar1;
                }
                uVar17 = 0;
                if (uVar1 != 0) {
                  uVar17 = uVar3 / uVar1;
                }
              }
              uVar3 = 0x78 - (byte)PTR_atanTbl_00226928[(ulong)uVar17 + (ulong)uVar21 * 0x80];
              if (-1 < (int)uVar31) {
                uVar3 = (uint)(byte)PTR_atanTbl_00226928[(ulong)uVar17 + (ulong)uVar21 * 0x80];
              }
              uVar31 = 0xf0 - uVar3;
              if (-1 < (int)uVar30) {
                uVar31 = uVar3;
              }
              iVar6 = 0;
              if ((int)uVar31 >> 1 != 0x78) {
                iVar6 = (int)uVar31 >> 1;
              }
              uVar15 = (undefined1)iVar6;
            }
            *(undefined1 *)((long)param_6 + uVar18 + uVar7) = uVar15;
            if (iVar28 >> 1 < iVar29) {
              bVar14 = *(byte *)((long)param_6 + uVar18 + uVar7) | 0x80;
              goto LAB_0018d1ec;
            }
          }
          else {
LAB_0018d1e8:
            bVar14 = 0x80;
LAB_0018d1ec:
            *(byte *)((long)param_6 + uVar18 + uVar7) = bVar14;
          }
          uVar18 = uVar18 + 1;
          iVar23 = iVar23 + 4;
        } while (uVar18 != param_3 - 1);
      }
      iVar10 = iVar10 + 4;
      local_88 = local_88 + 1;
      iVar16 = iVar16 + 4;
    } while (local_88 != param_4 - 1);
  }
  if (lVar12 != 0) {
    Aerox_CoreAPI_Mem_Free(lVar12);
  }
  if (lVar11 != 0) {
    Aerox_CoreAPI_Mem_Free(lVar11);
    return;
  }
  return;
}


