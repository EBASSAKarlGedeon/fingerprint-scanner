
void blockSPdetect(long param_1,long param_2,int param_3,int param_4,undefined4 *param_5,int param_6
                  ,int param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  long lVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  ulong uVar22;
  byte *pbVar23;
  int iVar24;
  int iVar25;
  uint local_100 [18];
  uint local_b8 [5];
  uint local_a4 [9];
  uint local_80 [4];
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  iVar15 = param_3;
  if ((param_3 < 0x20) && (param_4 < 0x20)) {
    iVar13 = 0;
    iVar17 = 0;
    iVar9 = param_4;
    if (param_4 < 1) goto LAB_00190360;
  }
  else {
    iVar25 = param_6 + 7;
    if (-1 < param_6) {
      iVar25 = param_6;
    }
    iVar15 = (iVar25 >> 3) + 0xc;
    iVar13 = 0;
    if (0x5f < param_6) {
      iVar13 = (iVar25 >> 3) + -0xc;
    }
    if (param_3 <= iVar15) {
      iVar15 = param_3;
    }
    iVar25 = param_7 + 7;
    if (-1 < param_7) {
      iVar25 = param_7;
    }
    iVar9 = (iVar25 >> 3) + 0xc;
    iVar17 = 0;
    if (0x6f < param_7) {
      iVar17 = (iVar25 >> 3) + -0xe;
    }
    if (param_4 <= iVar9) {
      iVar9 = param_4;
    }
    param_4 = iVar9;
    if (iVar9 <= iVar17) goto LAB_00190360;
  }
  lVar7 = (long)iVar13 + (long)iVar17 * (long)param_3;
  lVar18 = (long)iVar17;
  pbVar23 = (byte *)(param_1 + lVar7);
  puVar8 = (undefined1 *)(param_2 + lVar7);
  do {
    lVar7 = (long)iVar15 - (long)iVar13;
    puVar11 = puVar8;
    pbVar12 = pbVar23;
    if (iVar13 < iVar15) {
      do {
        bVar1 = *pbVar12;
        if (bVar1 < 0x1e) {
          *puVar11 = 0x32;
        }
        else if (bVar1 < 0x3c) {
          *puVar11 = 100;
        }
        else if (bVar1 < 0x5a) {
          *puVar11 = 0x96;
        }
        else if (bVar1 < 0x78) {
          *puVar11 = 200;
        }
        else {
          *puVar11 = 0xff;
        }
        lVar7 = lVar7 + -1;
        puVar11 = puVar11 + 1;
        pbVar12 = pbVar12 + 1;
      } while (lVar7 != 0);
    }
    lVar18 = lVar18 + 1;
    pbVar23 = pbVar23 + param_3;
    puVar8 = puVar8 + param_3;
    param_4 = iVar9;
  } while (lVar18 != iVar9);
LAB_00190360:
  param_4 = param_4 + -2;
  *param_5 = 0;
  if (iVar17 + 2 < param_4) {
    iVar25 = iVar17 + 2;
    do {
      while (iVar15 + -2 <= iVar13 + 2) {
        iVar25 = iVar25 + 1;
        if (iVar25 == param_4) goto LAB_0019060c;
      }
      iVar9 = iVar25 + 1;
      iVar17 = iVar25 * param_3;
      iVar2 = (iVar25 + -1) * param_3;
      iVar3 = iVar9 * param_3;
      lVar18 = (long)(iVar13 + 2);
      do {
        lVar7 = lVar18 + 1;
        local_80[0] = 0;
        local_80[1] = 0;
        local_80[2] = 0;
        local_80[3] = 0;
        iVar24 = (int)lVar7;
        iVar10 = (int)lVar18;
        iVar4 = iVar10 + -1;
        bVar1 = *(byte *)(param_2 + (iVar2 + iVar24));
        uVar16 = (uint)bVar1;
        local_a4[1] = (uint)*(byte *)(param_2 + (iVar17 + iVar24));
        local_a4[0] = (uint)bVar1;
        local_a4[2] = (uint)*(byte *)(param_2 + (iVar3 + iVar24));
        local_a4[3] = (uint)*(byte *)(param_2 + (iVar3 + iVar10));
        local_a4[4] = (uint)*(byte *)(param_2 + (iVar4 + iVar3));
        local_a4[5] = (uint)*(byte *)(param_2 + (iVar4 + iVar17));
        local_a4[6] = (uint)*(byte *)(param_2 + (iVar4 + iVar2));
        local_a4[7] = (uint)*(byte *)(param_2 + (iVar2 + iVar10));
        local_a4[8] = (uint)bVar1;
        if (((((bVar1 != 0xff) && (local_a4[7] != 0xff)) && (local_a4[6] != 0xff)) &&
            ((local_a4[5] != 0xff && (local_a4[4] != 0xff)))) &&
           ((local_a4[3] != 0xff && ((local_a4[2] != 0xff && (local_a4[1] != 0xff)))))) {
          lVar18 = 0;
          uVar14 = 0;
          do {
            lVar18 = lVar18 + 1;
            if ((int)uVar14 == 0) {
              uVar19 = local_a4[lVar18];
              uVar14 = 1;
              local_80[0] = uVar16;
              if (uVar19 != uVar16) {
LAB_001904f4:
                uVar22 = uVar14;
                puVar21 = local_80;
                do {
                  if (*puVar21 == uVar16) goto LAB_001904b4;
                  uVar22 = uVar22 - 1;
                  puVar21 = puVar21 + 1;
                } while (uVar22 != 0);
                goto LAB_001904ac;
              }
            }
            else {
              uVar19 = local_a4[lVar18];
              if (uVar19 != uVar16) {
                if (0 < (int)uVar14) goto LAB_001904f4;
LAB_001904ac:
                local_80[(int)uVar14] = uVar16;
                uVar14 = (ulong)((int)uVar14 + 1);
              }
            }
LAB_001904b4:
            uVar16 = uVar19;
          } while (lVar18 != 8);
          lVar18 = 0;
          bVar6 = false;
          local_b8[0] = 0;
          local_b8[1] = 0;
          local_b8[2] = 0;
          local_b8[3] = 0;
          do {
            uVar16 = (uint)*(byte *)(param_2 +
                                    (*(int *)((long)&DAT_0013b6e0 + lVar18) + iVar10 +
                                    (*(int *)((long)&DAT_0013b724 + lVar18) + iVar25) * param_3));
            *(uint *)((long)local_100 + lVar18) = uVar16;
            lVar18 = lVar18 + 4;
            if (uVar16 == 0xff) {
              bVar6 = true;
            }
          } while (lVar18 != 0x44);
          if (!bVar6) {
            lVar18 = 0;
            uVar16 = 0;
            uVar19 = local_100[0];
            do {
              lVar18 = lVar18 + 1;
              if (uVar16 == 0) {
                uVar20 = local_100[lVar18];
                uVar16 = 1;
                local_b8[0] = uVar19;
                if (uVar20 != uVar19) {
LAB_001905ac:
                  uVar22 = (ulong)uVar16;
                  puVar21 = local_b8;
                  do {
                    if (*puVar21 == uVar19) goto LAB_0019056c;
                    uVar22 = uVar22 - 1;
                    puVar21 = puVar21 + 1;
                  } while (uVar22 != 0);
                  goto LAB_00190564;
                }
              }
              else {
                uVar20 = local_100[lVar18];
                if (uVar20 != uVar19) {
                  if (0 < (int)uVar16) goto LAB_001905ac;
LAB_00190564:
                  local_b8[(int)uVar16] = uVar19;
                  uVar16 = uVar16 + 1;
                }
              }
LAB_0019056c:
              uVar19 = uVar20;
            } while (lVar18 != 0x11);
            if ((2 < (int)uVar14) && (uVar16 == 4)) {
              Core_Ditection(param_3,iVar17,param_1,param_5,iVar25);
            }
          }
        }
        lVar18 = lVar7;
      } while (lVar7 != iVar15 + -2);
      iVar25 = iVar9;
    } while (iVar9 != param_4);
  }
LAB_0019060c:
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


