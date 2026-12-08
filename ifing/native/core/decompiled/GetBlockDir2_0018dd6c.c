
void GetBlockDir2(uint param_1,uint param_2,int param_3,int param_4,long param_5,void *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  byte *pbVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  undefined1 uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  byte *pbVar22;
  int *piVar23;
  byte *pbVar24;
  int *piVar25;
  ulong uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  long local_70;
  long local_68;
  
  uVar26 = (ulong)param_1;
  iVar10 = param_2 * param_1 * 4;
  lVar8 = Aerox_CoreAPI_Mem_Alloc(iVar10);
  lVar9 = Aerox_CoreAPI_Mem_Alloc(iVar10);
  puVar7 = PTR_sinTbl_00226920;
  puVar6 = PTR_cosTbl_00226918;
  if ((int)param_2 < 1) {
    memset(param_6,0x80,(long)(param_4 * param_3));
  }
  else {
    uVar15 = 0;
    uVar16 = 0;
    uVar30 = (ulong)param_2;
    do {
      if (0 < (int)param_1) {
        pbVar22 = (byte *)(param_5 + uVar15);
        piVar25 = (int *)(lVar8 + uVar15 * 4);
        piVar23 = (int *)(lVar9 + uVar15 * 4);
        uVar11 = uVar26;
        do {
          if (((*pbVar22 ^ 0xff) & 0x78) == 0) {
            iVar10 = 0;
            *piVar25 = 0;
          }
          else {
            *piVar25 = (int)*(short *)(puVar6 + ((ulong)*pbVar22 & 0x7f) * 4);
            iVar10 = (int)*(short *)(puVar7 + ((ulong)*pbVar22 & 0x7f) * 4);
          }
          uVar11 = uVar11 - 1;
          piVar25 = piVar25 + 1;
          pbVar22 = pbVar22 + 1;
          *piVar23 = iVar10;
          piVar23 = piVar23 + 1;
        } while (uVar11 != 0);
      }
      uVar16 = uVar16 + 1;
      uVar15 = (ulong)((int)uVar15 + param_1);
    } while (uVar16 != uVar30);
    memset(param_6,0x80,(long)(param_4 * param_3));
    if (0 < (int)param_2) {
      lVar17 = (long)(int)param_1;
      uVar16 = 0;
      pbVar22 = (byte *)(param_5 + 3);
      local_68 = lVar8 + 0x10;
      uVar15 = -(ulong)(param_1 >> 0x1f) & 0xffffffe000000000 | uVar26 << 5;
      local_70 = lVar9 + 0x10;
      do {
        if (0 < (int)param_1) {
          uVar11 = 0;
          lVar5 = (uVar16 >> 3) * (long)param_3;
          lVar13 = local_70;
          lVar14 = local_68;
          pbVar24 = pbVar22;
          do {
            lVar31 = 0;
            lVar32 = 0;
            iVar10 = 0;
            uVar28 = 0;
            uVar29 = 0;
            iVar27 = 0;
            pbVar12 = pbVar24;
            do {
              if (uVar16 + lVar32 < uVar30) {
                if (0x77 < pbVar12[-3]) {
                  iVar27 = iVar27 + 1;
                }
                uVar28 = *(int *)(lVar13 + lVar31 + -0x10) + uVar28;
                uVar29 = *(int *)(lVar14 + lVar31 + -0x10) + uVar29;
                if ((long)(uVar11 | 1) < lVar17) {
                  iVar10 = iVar10 + 2;
                  uVar29 = *(int *)(lVar14 + lVar31 + -0xc) + uVar29;
                  if (0x77 < pbVar12[-2]) {
                    iVar27 = iVar27 + 1;
                  }
                  uVar28 = *(int *)(lVar13 + lVar31 + -0xc) + uVar28;
                }
                else {
                  iVar10 = iVar10 + 1;
                }
                if ((long)(uVar11 | 2) < lVar17) {
                  iVar10 = iVar10 + 1;
                  if (0x77 < pbVar12[-1]) {
                    iVar27 = iVar27 + 1;
                  }
                  uVar29 = *(int *)(lVar14 + lVar31 + -8) + uVar29;
                  uVar28 = *(int *)(lVar13 + lVar31 + -8) + uVar28;
                }
                if ((long)(uVar11 | 3) < lVar17) {
                  iVar10 = iVar10 + 1;
                  if (0x77 < *pbVar12) {
                    iVar27 = iVar27 + 1;
                  }
                  uVar29 = *(int *)(lVar14 + lVar31 + -4) + uVar29;
                  uVar28 = *(int *)(lVar13 + lVar31 + -4) + uVar28;
                }
                if ((long)(uVar11 | 4) < lVar17) {
                  iVar10 = iVar10 + 1;
                  uVar29 = *(int *)(lVar14 + lVar31) + uVar29;
                  if (0x77 < pbVar12[1]) {
                    iVar27 = iVar27 + 1;
                  }
                  uVar28 = *(int *)(lVar13 + lVar31) + uVar28;
                }
                if ((long)(uVar11 | 5) < lVar17) {
                  iVar10 = iVar10 + 1;
                  if (0x77 < pbVar12[2]) {
                    iVar27 = iVar27 + 1;
                  }
                  uVar29 = *(int *)(lVar14 + lVar31 + 4) + uVar29;
                  uVar28 = *(int *)(lVar13 + lVar31 + 4) + uVar28;
                }
                if ((long)(uVar11 | 6) < lVar17) {
                  iVar10 = iVar10 + 1;
                  if (0x77 < pbVar12[3]) {
                    iVar27 = iVar27 + 1;
                  }
                  uVar29 = *(int *)(lVar14 + lVar31 + 8) + uVar29;
                  uVar28 = *(int *)(lVar13 + lVar31 + 8) + uVar28;
                }
                if ((long)(uVar11 | 7) < lVar17) {
                  iVar10 = iVar10 + 1;
                  if (0x77 < pbVar12[4]) {
                    iVar27 = iVar27 + 1;
                  }
                  uVar29 = *(int *)(lVar14 + lVar31 + 0xc) + uVar29;
                  uVar28 = *(int *)(lVar13 + lVar31 + 0xc) + uVar28;
                }
              }
              lVar32 = lVar32 + 1;
              lVar31 = lVar31 + (-(ulong)(param_1 >> 0x1f) & 0xfffffffc00000000 | uVar26 << 2);
              pbVar12 = pbVar12 + lVar17;
            } while (lVar32 != 8);
            if (uVar28 == 0 && uVar29 == 0) {
              uVar18 = 0x7f;
            }
            else {
              uVar2 = -uVar29;
              if (-1 < (int)uVar29) {
                uVar2 = uVar29;
              }
              uVar3 = -uVar28;
              if (-1 < (int)uVar28) {
                uVar3 = uVar28;
              }
              if ((0x7f < uVar2) || (uVar19 = uVar2, uVar20 = uVar3, 0x7f < uVar3)) {
                uVar1 = (uVar2 >> 7) + 1;
                if (uVar1 <= (uVar3 >> 7) + 1) {
                  uVar1 = (uVar3 >> 7) + 1;
                }
                uVar20 = 0;
                if (uVar1 != 0) {
                  uVar20 = uVar3 / uVar1;
                }
                uVar19 = 0;
                if (uVar1 != 0) {
                  uVar19 = uVar2 / uVar1;
                }
              }
              uVar2 = 0x78 - (byte)PTR_atanTbl_00226928[(ulong)uVar19 + (ulong)uVar20 * 0x80];
              if (-1 < (int)uVar29) {
                uVar2 = (uint)(byte)PTR_atanTbl_00226928[(ulong)uVar19 + (ulong)uVar20 * 0x80];
              }
              uVar29 = 0xf0 - uVar2;
              if (-1 < (int)uVar28) {
                uVar29 = uVar2;
              }
              iVar4 = 0;
              if ((int)uVar29 >> 1 != 0x78) {
                iVar4 = (int)uVar29 >> 1;
              }
              uVar18 = (undefined1)iVar4;
            }
            uVar21 = uVar11 >> 3;
            *(undefined1 *)((long)param_6 + uVar21 + lVar5) = uVar18;
            if (iVar10 >> 1 < iVar27) {
              *(byte *)((long)param_6 + uVar21 + lVar5) =
                   *(byte *)((long)param_6 + uVar21 + lVar5) | 0x80;
            }
            uVar11 = uVar11 + 8;
            lVar14 = lVar14 + 0x20;
            lVar13 = lVar13 + 0x20;
            pbVar24 = pbVar24 + 8;
          } while ((long)uVar11 < lVar17);
        }
        uVar16 = uVar16 + 8;
        local_68 = local_68 + uVar15;
        local_70 = local_70 + uVar15;
        pbVar22 = pbVar22 + (-(ulong)(param_1 >> 0x1f) & 0xfffffff800000000 | uVar26 << 3);
      } while (uVar16 < uVar30);
    }
  }
  if (lVar9 != 0) {
    Aerox_CoreAPI_Mem_Free();
  }
  if (lVar8 == 0) {
    return;
  }
  Aerox_CoreAPI_Mem_Free();
  return;
}


