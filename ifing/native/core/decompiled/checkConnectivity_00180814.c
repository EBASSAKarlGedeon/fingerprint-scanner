
void checkConnectivity(int param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                      long param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  ulong uVar24;
  int iVar25;
  uint local_168;
  uint uStack_164;
  int local_130;
  int local_114;
  uint local_110 [40];
  long local_70;
  
  lVar12 = tpidr_el0;
  local_70 = *(long *)(lVar12 + 0x28);
  local_110[0x24] = 0;
  local_110[0x25] = 0;
  local_110[0x22] = 0;
  local_110[0x23] = 0;
  local_110[0x26] = 0;
  local_110[0x27] = 0;
  iVar25 = 8;
  if (0x1b < (int)param_6) {
    iVar25 = param_6 - 0x14;
  }
  iVar4 = param_6 + 0x14;
  if (param_2 + -9 <= (int)(param_6 + 0x14)) {
    iVar4 = param_2 + -9;
  }
  iVar5 = 8;
  if (0x1b < (int)param_5) {
    iVar5 = param_5 - 0x14;
  }
  local_110[0x18] = 0;
  local_110[0x19] = 0;
  local_110[0x16] = 0;
  local_110[0x17] = 0;
  iVar6 = param_5 + 0x14;
  if (param_1 + -9 <= (int)(param_5 + 0x14)) {
    iVar6 = param_1 + -9;
  }
  local_110[0x1c] = 0;
  local_110[0x1d] = 0;
  local_110[0x1a] = 0;
  local_110[0x1b] = 0;
  uVar10 = param_5 - param_3;
  local_110[0x20] = 0;
  local_110[0x21] = 0;
  local_110[0x1e] = 0;
  local_110[0x1f] = 0;
  local_110[4] = 0;
  local_110[5] = 0;
  local_110[2] = 0;
  local_110[3] = 0;
  local_110[8] = 0;
  local_110[9] = 0;
  local_110[6] = 0;
  local_110[7] = 0;
  local_110[0xc] = 0;
  local_110[0xd] = 0;
  local_110[10] = 0;
  local_110[0xb] = 0;
  local_110[0x10] = 0;
  local_110[0x11] = 0;
  local_110[0xe] = 0;
  local_110[0xf] = 0;
  local_110[0x12] = 0;
  local_110[0x13] = 0;
  if ((uVar10 == 0) && (param_6 == param_4)) {
    iVar23 = 0;
  }
  else {
    uVar11 = -uVar10;
    if (-1 < (int)uVar10) {
      uVar11 = uVar10;
    }
    uVar22 = param_6 - param_4;
    uVar16 = -uVar22;
    if (-1 < (int)uVar22) {
      uVar16 = uVar22;
    }
    uVar1 = 0x40 - (byte)PTR_eatanTbl_00226930[(ulong)uVar16 + (ulong)uVar11 * 0x96];
    if (-1 < (int)uVar10) {
      uVar1 = (uint)(byte)PTR_eatanTbl_00226930[(ulong)uVar16 + (ulong)uVar11 * 0x96];
    }
    uVar10 = -uVar1;
    if (-1 < (int)uVar22) {
      uVar10 = uVar1;
    }
    iVar23 = (int)(uVar10 * 0x6ddd) / 10000;
  }
  local_114 = 2;
  local_110[0] = param_6;
  local_110[1] = param_6;
  local_110[0x14] = param_5;
  local_110[0x15] = param_5;
  uVar14 = Trace(param_1,param_2,param_7,local_110 + 0x14,local_110,&local_114);
  if ((int)uVar14 != 0) {
    lVar18 = (long)local_114 + -1;
    uVar10 = (int)lVar18 >> 1;
    uVar14 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2;
    uVar10 = *(uint *)((long)local_110 + uVar14);
    uVar11 = *(int *)((long)local_110 + uVar14 + 0x50) - param_5;
    if ((uVar11 == 0) && (uVar10 == param_6)) {
      iVar15 = 0;
    }
    else {
      uVar16 = -uVar11;
      if (-1 < (int)uVar11) {
        uVar16 = uVar11;
      }
      uVar10 = uVar10 - param_6;
      uVar22 = -uVar10;
      if (-1 < (int)uVar10) {
        uVar22 = uVar10;
      }
      uVar1 = 0x40 - (byte)PTR_eatanTbl_00226930[(ulong)uVar22 + (ulong)uVar16 * 0x96];
      if (-1 < (int)uVar11) {
        uVar1 = (uint)(byte)PTR_eatanTbl_00226930[(ulong)uVar22 + (ulong)uVar16 * 0x96];
      }
      uVar11 = -uVar1;
      if (-1 < (int)uVar10) {
        uVar11 = uVar1;
      }
      iVar15 = (int)(uVar11 * 0x6ddd) / 10000;
    }
    uVar10 = local_110[(long)local_114 + 0x13] - param_5;
    if ((uVar10 == 0) && (local_110[lVar18] == param_6)) {
      iVar13 = 0;
    }
    else {
      uVar11 = -uVar10;
      if (-1 < (int)uVar10) {
        uVar11 = uVar10;
      }
      uVar22 = local_110[lVar18] - param_6;
      uVar16 = -uVar22;
      if (-1 < (int)uVar22) {
        uVar16 = uVar22;
      }
      uVar1 = 0x40 - (byte)PTR_eatanTbl_00226930[(ulong)uVar16 + (ulong)uVar11 * 0x96];
      if (-1 < (int)uVar10) {
        uVar1 = (uint)(byte)PTR_eatanTbl_00226930[(ulong)uVar16 + (ulong)uVar11 * 0x96];
      }
      uVar10 = -uVar1;
      if (-1 < (int)uVar22) {
        uVar10 = uVar1;
      }
      iVar13 = (int)(uVar10 * 0x6ddd) / 10000;
    }
    iVar20 = -iVar15;
    if (-1 < iVar15) {
      iVar20 = iVar15;
    }
    iVar21 = -iVar13;
    if (-1 < iVar13) {
      iVar21 = iVar13;
    }
    uVar11 = iVar20 - iVar21;
    uVar10 = -uVar11;
    if (-1 < (int)uVar11) {
      uVar10 = uVar11;
    }
    if (iVar13 * iVar15 < 0) {
      iVar20 = iVar15 - (uVar10 >> 1);
    }
    else if (iVar15 < 0) {
      iVar20 = (uVar10 >> 1) + iVar15;
    }
    else {
      iVar20 = iVar15 - (uVar10 >> 1);
    }
    iVar21 = iVar13;
    if (iVar15 != 0) {
      iVar21 = iVar20;
    }
    if (iVar13 != 0) {
      iVar15 = iVar21;
    }
    uVar11 = iVar23 - iVar15;
    uVar10 = -uVar11;
    if (-1 < (int)uVar11) {
      uVar10 = uVar11;
    }
    if (uVar10 < 0x3d) {
      if (iVar4 < iVar25) {
        local_168 = 0xffffffff;
        uStack_164 = 0xffffffff;
      }
      else {
        uVar10 = param_5;
        if ((int)param_5 < 0x1d) {
          uVar10 = 0x1c;
        }
        uVar11 = param_6;
        if ((int)param_6 < 0x1d) {
          uVar11 = 0x1c;
        }
        uVar14 = (ulong)uVar11 - 0x14;
        lVar18 = param_7 + uVar14 * (long)param_1;
        iVar25 = 0;
        local_130 = 800;
        local_168 = 0xffffffff;
        uStack_164 = 0xffffffff;
        do {
          if (iVar5 <= iVar6) {
            uVar22 = (uint)uVar14;
            uVar16 = (uint)(uVar14 - (long)(int)param_6);
            uVar24 = (ulong)uVar10 - 0x14;
            iVar23 = 0x14 - uVar10;
            uVar11 = -uVar16;
            if (-1 < (int)uVar16) {
              uVar11 = uVar16;
            }
            do {
              if ((*(char *)(lVar18 + uVar24) == '\x03') && (uVar14 != param_6 || param_5 != uVar24)
                 ) {
                uVar16 = (uint)uVar24;
                local_114 = 2;
                local_110[0] = uVar22;
                local_110[1] = uVar22;
                local_110[0x14] = uVar16;
                local_110[0x15] = uVar16;
                iVar13 = Trace(param_1,param_2,param_7,local_110 + 0x14,local_110,&local_114);
                if (iVar13 != 0) {
                  lVar19 = (long)local_114 + -1;
                  uVar1 = (int)lVar19 >> 1;
                  uVar17 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
                  uVar1 = *(uint *)((long)local_110 + uVar17 + 0x50);
                  uVar8 = *(uint *)((long)local_110 + uVar17);
                  if ((uVar24 == uVar1) && (uVar14 == uVar8)) {
                    iVar13 = 0;
                  }
                  else {
                    uVar1 = iVar23 + uVar1;
                    uVar2 = -uVar1;
                    if (-1 < (int)uVar1) {
                      uVar2 = uVar1;
                    }
                    uVar8 = uVar8 - uVar22;
                    uVar9 = -uVar8;
                    if (-1 < (int)uVar8) {
                      uVar9 = uVar8;
                    }
                    uVar7 = 0x40 - (byte)PTR_eatanTbl_00226930[(ulong)uVar9 + (ulong)uVar2 * 0x96];
                    if (-1 < (int)uVar1) {
                      uVar7 = (uint)(byte)PTR_eatanTbl_00226930[(ulong)uVar9 + (ulong)uVar2 * 0x96];
                    }
                    uVar1 = -uVar7;
                    if (-1 < (int)uVar8) {
                      uVar1 = uVar7;
                    }
                    iVar13 = (int)(uVar1 * 0x6ddd) / 10000;
                  }
                  if ((uVar24 == local_110[(long)local_114 + 0x13]) && (uVar14 == local_110[lVar19])
                     ) {
                    iVar20 = 0;
                  }
                  else {
                    uVar1 = iVar23 + local_110[(long)local_114 + 0x13];
                    uVar8 = -uVar1;
                    if (-1 < (int)uVar1) {
                      uVar8 = uVar1;
                    }
                    uVar9 = local_110[lVar19] - uVar22;
                    uVar2 = -uVar9;
                    if (-1 < (int)uVar9) {
                      uVar2 = uVar9;
                    }
                    uVar7 = 0x40 - (byte)PTR_eatanTbl_00226930[(ulong)uVar2 + (ulong)uVar8 * 0x96];
                    if (-1 < (int)uVar1) {
                      uVar7 = (uint)(byte)PTR_eatanTbl_00226930[(ulong)uVar2 + (ulong)uVar8 * 0x96];
                    }
                    uVar1 = -uVar7;
                    if (-1 < (int)uVar9) {
                      uVar1 = uVar7;
                    }
                    iVar20 = (int)(uVar1 * 0x6ddd) / 10000;
                  }
                  iVar21 = -iVar13;
                  if (-1 < iVar13) {
                    iVar21 = iVar13;
                  }
                  iVar3 = -iVar20;
                  if (-1 < iVar20) {
                    iVar3 = iVar20;
                  }
                  uVar8 = iVar21 - iVar3;
                  uVar1 = -uVar8;
                  if (-1 < (int)uVar8) {
                    uVar1 = uVar8;
                  }
                  if (iVar20 * iVar13 < 0) {
                    iVar21 = iVar13 - (uVar1 >> 1);
                  }
                  else if (iVar13 < 0) {
                    iVar21 = (uVar1 >> 1) + iVar13;
                  }
                  else {
                    iVar21 = iVar13 - (uVar1 >> 1);
                  }
                  iVar3 = iVar20;
                  if (iVar13 != 0) {
                    iVar3 = iVar21;
                  }
                  if (iVar20 != 0) {
                    iVar13 = iVar3;
                  }
                  iVar21 = iVar13 - iVar15;
                  iVar20 = -iVar21;
                  if (-1 < iVar21) {
                    iVar20 = iVar21;
                  }
                  uVar8 = 0xb4 - iVar20;
                  uVar1 = -uVar8;
                  if (-1 < (int)uVar8) {
                    uVar1 = uVar8;
                  }
                  if (uVar1 < 0x3c) {
                    uVar1 = uVar16 - param_5;
                    uVar8 = -uVar1;
                    if (-1 < (int)uVar1) {
                      uVar8 = uVar1;
                    }
                    uVar1 = 0x40 - (byte)PTR_eatanTbl_00226930[(ulong)uVar11 + (ulong)uVar8 * 0x96];
                    if (-1 < (long)(uVar24 - (long)(int)param_5)) {
                      uVar1 = (uint)(byte)PTR_eatanTbl_00226930[(ulong)uVar11 + (ulong)uVar8 * 0x96]
                      ;
                    }
                    uVar8 = -uVar1;
                    if (-1 < (long)(uVar14 - (long)(int)param_6)) {
                      uVar8 = uVar1;
                    }
                    iVar21 = (int)(uVar8 * 0x6ddd) / 10000;
                    iVar20 = -iVar21;
                    if (-1 < iVar21) {
                      iVar20 = iVar21;
                    }
                    iVar21 = -iVar13;
                    if (-1 < iVar13) {
                      iVar21 = iVar13;
                    }
                    uVar8 = iVar20 - iVar21;
                    uVar1 = -uVar8;
                    if (-1 < (int)uVar8) {
                      uVar1 = uVar8;
                    }
                    if ((uVar1 < 0x3c) &&
                       (iVar13 = (param_6 - uVar22) * (param_6 - uVar22) +
                                 (param_5 + iVar23) * (param_5 + iVar23), iVar13 < local_130)) {
                      local_168 = uVar16;
                      uStack_164 = uVar22;
                      local_130 = iVar13;
                    }
                  }
                }
                if (0x12 < iVar25) goto LAB_00180b28;
                iVar25 = iVar25 + 1;
              }
              uVar24 = uVar24 + 1;
              iVar23 = iVar23 + -1;
            } while ((-0x15 - iVar6) + (int)uVar24 != -0x14);
          }
          uVar14 = uVar14 + 1;
          lVar18 = lVar18 + param_1;
        } while (iVar4 + 1 != (int)uVar14);
      }
LAB_00180b28:
      uVar14 = (ulong)(local_168 == param_3 && uStack_164 == param_4);
    }
    else {
      uVar14 = 0;
    }
  }
  if (*(long *)(lVar12 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar14);
}


