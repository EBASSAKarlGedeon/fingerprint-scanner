
void RemoveNoiseArea(uint param_1,int param_2,long param_3,int param_4,undefined8 param_5,
                    long param_6,uint param_7)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  byte *pbVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  long lVar25;
  ulong uVar26;
  int iVar27;
  int iVar28;
  ulong uVar29;
  long lVar30;
  int iVar31;
  ulong uVar32;
  ulong uVar33;
  int iVar34;
  int iVar35;
  long local_d0;
  int local_8c;
  long local_80;
  ulong local_70;
  
  if ((int)param_7 < 10) {
    local_8c = 7;
    iVar11 = 0x30;
  }
  else if (param_7 < 0x14) {
    local_8c = 6;
    iVar11 = 0x2c;
  }
  else if (param_7 < 0x1e) {
    local_8c = 5;
    iVar11 = 0x28;
  }
  else if (param_7 < 0x28) {
    local_8c = 4;
    iVar11 = 0x24;
  }
  else if (param_7 < 0x32) {
    local_8c = 3;
    iVar11 = 0x20;
  }
  else if (param_7 < 0x3c) {
    local_8c = 2;
    iVar11 = 0x1c;
  }
  else if (param_7 < 0x46) {
    local_8c = 1;
    iVar11 = 0x18;
  }
  else if (param_7 < 0x50) {
    local_8c = 1;
    iVar11 = 0x14;
  }
  else if (param_7 < 0x5a) {
    local_8c = 1;
    iVar11 = 0x10;
  }
  else {
    iVar11 = 0xc;
    if (99 < param_7) {
      iVar11 = 8;
    }
    local_8c = 1;
  }
  uVar16 = (ulong)param_1;
  if (0x3c < (int)param_1) {
    lVar20 = 0;
    iVar35 = 0x1e;
    local_80 = param_6;
    do {
      if (0x3c < param_2) {
        iVar27 = 0x1e;
        do {
          iVar28 = 0;
          lVar9 = lVar20;
          iVar31 = iVar35 + -0x1d;
          do {
            lVar4 = param_3 + lVar9;
            lVar2 = lVar4 + 1;
            lVar3 = lVar4 + 2;
            iVar34 = iVar27 + -0x1d;
            do {
              if (*(char *)(param_3 + (int)(iVar31 + iVar34 * param_1)) != '\0') {
                lVar10 = (long)(iVar34 + -1);
                lVar12 = lVar10 * uVar16;
                if (iVar34 == -0x80000000) {
                  pbVar13 = (byte *)(param_3 + 2 + lVar9 + lVar12);
                  iVar24 = (uint)*(byte *)(lVar4 + lVar12) +
                           (uint)*(byte *)(param_3 + 1 + lVar9 + lVar12);
                }
                else {
                  lVar14 = uVar16 + uVar16 * lVar10;
                  lVar10 = (lVar10 + 2) * uVar16;
                  iVar24 = (uint)*(byte *)(lVar4 + lVar12) + (uint)*(byte *)(lVar4 + lVar14) +
                           (uint)*(byte *)(lVar4 + lVar10) +
                           (uint)*(byte *)(lVar2 + lVar12) + (uint)*(byte *)(lVar2 + lVar14) +
                           (uint)*(byte *)(lVar2 + lVar10) +
                           (uint)*(byte *)(lVar3 + lVar12) + (uint)*(byte *)(lVar3 + lVar14);
                  pbVar13 = (byte *)(lVar3 + lVar10);
                }
                if (iVar24 + (uint)*pbVar13 == 4 || iVar24 + (uint)*pbVar13 == 2) {
                  iVar28 = iVar28 + 1;
                  iVar34 = iVar34 + 1;
                }
              }
              bVar1 = iVar34 < iVar27 + 0x1d;
              iVar34 = iVar34 + 1;
            } while (bVar1);
            lVar9 = lVar9 + 1;
            bVar1 = iVar31 < iVar35 + 0x1d;
            iVar31 = iVar31 + 1;
          } while (bVar1);
          if (iVar11 <= iVar28) {
            lVar9 = 0;
            iVar28 = iVar27;
            if (iVar27 < 0) {
              iVar28 = iVar27 + 1;
            }
            do {
              puVar5 = (undefined1 *)
                       (local_80 + (long)((iVar28 >> 1) + -0xf) * (long)param_4 + lVar9);
              lVar9 = lVar9 + 1;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5 = puVar5 + param_4;
              *puVar5 = 0xff;
              puVar5[param_4] = 0xff;
              (puVar5 + param_4)[param_4] = 0xff;
            } while (lVar9 != 0x1f);
            iVar27 = iVar27 + -5;
          }
          iVar27 = iVar27 + 10;
        } while (iVar27 < param_2 + -0x1e);
      }
      lVar20 = lVar20 + 10;
      iVar35 = iVar35 + 10;
      local_80 = local_80 + 5;
    } while (iVar35 < (int)(param_1 - 0x1e));
  }
  if (0x26 < (int)param_1) {
    uVar26 = 0x13;
    lVar20 = (long)param_4;
    local_70 = 0;
    local_d0 = 0x12;
    do {
      if (0x26 < param_2) {
        uVar29 = 0;
        uVar32 = 0x13;
        lVar10 = param_3 + local_d0;
        lVar9 = lVar10 + 1;
        lVar2 = lVar10 + 2;
        lVar12 = param_6 + (uVar26 >> 1);
        lVar21 = lVar12 + -2;
        lVar17 = lVar12 + -1;
        lVar3 = lVar12 + 1;
        lVar4 = lVar12 + 2;
        lVar14 = 0x12;
        do {
          if (*(char *)(param_3 + uVar26 + uVar32 * uVar16) != '\0') {
            lVar18 = lVar14 * uVar16;
            lVar22 = (lVar14 + 1) * uVar16;
            lVar15 = (lVar14 + 2) * uVar16;
            if ((uint)*(byte *)(lVar10 + lVar18) + (uint)*(byte *)(lVar10 + lVar22) +
                (uint)*(byte *)(lVar10 + lVar15) + (uint)*(byte *)(lVar9 + lVar18) +
                (uint)*(byte *)(lVar9 + lVar22) + (uint)*(byte *)(lVar9 + lVar15) +
                (uint)*(byte *)(lVar2 + lVar18) +
                (uint)*(byte *)(lVar2 + lVar22) + (uint)*(byte *)(lVar2 + lVar15) == 4) {
              uVar33 = uVar32 >> 1;
              iVar35 = 0;
              uVar19 = local_70;
              iVar11 = (int)uVar26 + -0x12;
              do {
                uVar7 = iVar11 - (int)uVar26;
                lVar15 = param_3 + uVar19;
                iVar27 = 0;
                uVar6 = -uVar7;
                if (-1 < (int)uVar7) {
                  uVar6 = uVar7;
                }
                lVar18 = lVar15 + 1;
                lVar22 = lVar15 + 2;
                uVar8 = uVar29;
                do {
                  if (uVar6 < 2) {
                    uVar7 = iVar27 - 0x12U;
                    if ((int)(iVar27 - 0x12U) < 0) {
                      uVar7 = 0x12 - iVar27;
                    }
                    if (1 < uVar7) goto LAB_00170cd4;
                  }
                  else {
LAB_00170cd4:
                    lVar30 = uVar8 * uVar16;
                    lVar25 = (uVar8 + 1) * uVar16;
                    lVar23 = (uVar8 + 2) * uVar16;
                    if ((uint)*(byte *)(lVar15 + lVar30) + (uint)*(byte *)(lVar15 + lVar25) +
                        (uint)*(byte *)(lVar15 + lVar23) + (uint)*(byte *)(lVar18 + lVar30) +
                        (uint)*(byte *)(lVar18 + lVar25) + (uint)*(byte *)(lVar18 + lVar23) +
                        (uint)*(byte *)(lVar22 + lVar30) +
                        (uint)*(byte *)(lVar22 + lVar25) + (uint)*(byte *)(lVar22 + lVar23) == 4) {
                      iVar35 = iVar35 + 1;
                    }
                  }
                  uVar8 = uVar8 + 1;
                  iVar27 = iVar27 + 1;
                } while ((int)uVar29 + iVar27 < (int)uVar32 + 0x12);
                uVar8 = (ulong)iVar11;
                iVar11 = iVar11 + 1;
                uVar19 = uVar19 + 1;
              } while (uVar8 < uVar26 + 0x12);
              if (local_8c <= iVar35) {
                lVar23 = uVar33 * lVar20;
                lVar18 = (uVar33 - 2) * lVar20;
                lVar22 = (uVar33 - 1) * lVar20;
                lVar25 = (uVar33 + 2) * lVar20;
                lVar15 = lVar20 + lVar23;
                *(undefined1 *)(lVar21 + lVar18) = 0xff;
                *(undefined1 *)(lVar21 + lVar22) = 0xff;
                *(undefined1 *)(lVar21 + lVar23) = 0xff;
                *(undefined1 *)(lVar21 + lVar15) = 0xff;
                *(undefined1 *)(lVar21 + lVar25) = 0xff;
                *(undefined1 *)(lVar17 + lVar18) = 0xff;
                *(undefined1 *)(lVar17 + lVar22) = 0xff;
                *(undefined1 *)(lVar17 + lVar23) = 0xff;
                *(undefined1 *)(lVar17 + lVar15) = 0xff;
                *(undefined1 *)(lVar17 + lVar25) = 0xff;
                *(undefined1 *)(lVar12 + lVar18) = 0xff;
                *(undefined1 *)(lVar12 + lVar22) = 0xff;
                *(undefined1 *)(lVar12 + lVar23) = 0xff;
                *(undefined1 *)(lVar12 + lVar15) = 0xff;
                *(undefined1 *)(lVar12 + lVar25) = 0xff;
                *(undefined1 *)(lVar3 + lVar18) = 0xff;
                *(undefined1 *)(lVar3 + lVar22) = 0xff;
                *(undefined1 *)(lVar3 + lVar23) = 0xff;
                *(undefined1 *)(lVar3 + lVar15) = 0xff;
                *(undefined1 *)(lVar3 + lVar25) = 0xff;
                *(undefined1 *)(lVar4 + lVar18) = 0xff;
                *(undefined1 *)(lVar4 + lVar22) = 0xff;
                *(undefined1 *)(lVar4 + lVar23) = 0xff;
                *(undefined1 *)(lVar4 + lVar15) = 0xff;
                *(undefined1 *)(lVar4 + lVar25) = 0xff;
              }
            }
          }
          lVar14 = lVar14 + 1;
          uVar29 = uVar29 + 1;
          uVar32 = uVar32 + 1;
        } while (uVar29 != param_2 - 0x26);
      }
      uVar26 = uVar26 + 1;
      local_70 = local_70 + 1;
      local_d0 = local_d0 + 1;
    } while (local_70 != param_1 - 0x26);
  }
  return;
}


