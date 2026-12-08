
void Get_CoreDir(int param_1,int param_2,long param_3,int param_4,int param_5)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  int local_7f0 [240];
  uint local_430 [240];
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  memset(local_430,0,0x3c0);
  memset(local_7f0,0,0x3c0);
  lVar12 = (long)(param_4 + -0x19);
  do {
    if ((-1 < lVar12) && (lVar12 < param_2)) {
      iVar13 = param_4 - (int)lVar12;
      lVar7 = lVar12 - param_4;
      uVar6 = (uint)lVar7;
      lVar10 = (long)(param_5 + -0x19);
      uVar15 = -uVar6;
      if (-1 < (int)uVar6) {
        uVar15 = uVar6;
      }
      do {
        if ((((-1 < lVar10) && (lVar10 < param_1)) && (lVar12 != param_4 || lVar10 != param_5)) &&
           (iVar3 = param_5 - (int)lVar10, (uint)(iVar13 * iVar13 + -10 + iVar3 * iVar3) < 0x267)) {
          lVar16 = lVar10 - param_5;
          uVar11 = (uint)lVar16;
          uVar6 = -uVar11;
          if (-1 < (int)uVar11) {
            uVar6 = uVar11;
          }
          if ((uVar15 < 0x40) && (uVar6 < 0x40)) {
            uVar17 = (ulong)uVar15;
          }
          else {
            uVar17 = (ulong)uVar15;
            do {
              do {
                uVar11 = uVar6;
                uVar8 = (uint)uVar17;
                uVar17 = uVar17 >> 1;
                uVar6 = uVar11 >> 1;
              } while (0x7f < uVar8);
            } while (0x7f < uVar11);
          }
          bVar2 = PTR_g_atans_00226878[(ulong)uVar6 + uVar17 * 0x40];
          uVar6 = (uint)bVar2;
          if (0 < lVar7) {
            uVar6 = -(uint)bVar2;
          }
          uVar11 = 0x168 - bVar2;
          if (-1 < lVar7) {
            uVar11 = (uint)bVar2;
          }
          uVar6 = uVar6 + 0xb4;
          if (0 < lVar16) {
            uVar6 = uVar11;
          }
          uVar11 = 0x168 - uVar6;
          if ((int)uVar6 < 0x168) {
            uVar11 = uVar6;
          }
          uVar6 = uVar11 + 0x168;
          if (-1 < (int)uVar11) {
            uVar6 = uVar11;
          }
          uVar8 = uVar6 * 0xf0 >> 3;
          uVar17 = (ulong)uVar8 / 0x2d;
          uVar8 = uVar8 / 0x2d;
          uVar11 = uVar8 - 0x78;
          if (uVar6 < 0xb4) {
            uVar11 = uVar8;
          }
          uVar11 = (*(byte *)(param_3 + lVar12 * param_1 + lVar10) & 0x7f) - uVar11;
          uVar6 = -uVar11;
          if (-1 < (int)uVar11) {
            uVar6 = uVar11;
          }
          if (uVar6 < 0x1e) {
            local_430[uVar17] = local_430[uVar17] + uVar6;
            local_7f0[uVar17] = local_7f0[uVar17] + 1;
          }
        }
        bVar1 = lVar10 < param_5 + 0x19;
        lVar10 = lVar10 + 1;
      } while (bVar1);
    }
    bVar1 = lVar12 < param_4 + 0x19;
    lVar12 = lVar12 + 1;
  } while (bVar1);
  lVar12 = 0;
  uVar6 = 1000000;
  uVar15 = 0xfffffff6;
  do {
    uVar11 = (uint)lVar12;
    iVar13 = 0xed;
    if (2 < uVar11) {
      iVar13 = -3;
    }
    iVar13 = uVar11 + iVar13;
    iVar3 = iVar13 + -0xf0;
    if (iVar13 < 0xf0) {
      iVar3 = iVar13;
    }
    if (local_7f0[iVar3] < 4) {
      uVar8 = 0;
      uVar9 = 0;
    }
    else {
      uVar9 = local_430[iVar3];
      uVar8 = (uint)(0x1e < (int)uVar9);
      if ((int)uVar9 < 0x1f) {
        uVar9 = 0;
      }
    }
    iVar13 = 0xee;
    if (1 < uVar11) {
      iVar13 = -2;
    }
    iVar13 = uVar11 + iVar13;
    iVar3 = iVar13 + -0xf0;
    if (iVar13 < 0xf0) {
      iVar3 = iVar13;
    }
    if ((3 < local_7f0[iVar3]) && (0x1e < (int)local_430[iVar3])) {
      uVar9 = local_430[iVar3] + uVar9;
      uVar8 = uVar8 + 1;
    }
    iVar13 = 0xef;
    if (uVar11 != 0) {
      iVar13 = uVar11 - 1;
    }
    iVar3 = iVar13 + -0xf0;
    if (iVar13 < 0xf0) {
      iVar3 = iVar13;
    }
    if ((3 < local_7f0[iVar3]) && (0x1e < (int)local_430[iVar3])) {
      uVar9 = local_430[iVar3] + uVar9;
      uVar8 = uVar8 + 1;
    }
    if ((3 < local_7f0[lVar12]) && (0x1e < (int)local_430[lVar12])) {
      uVar9 = local_430[lVar12] + uVar9;
      uVar8 = uVar8 + 1;
    }
    iVar13 = uVar11 - 0xef;
    if (uVar11 < 0xef) {
      iVar13 = uVar11 + 1;
    }
    if ((3 < local_7f0[iVar13]) && (0x1e < (int)local_430[iVar13])) {
      uVar9 = local_430[iVar13] + uVar9;
      uVar8 = uVar8 + 1;
    }
    lVar10 = -0xee;
    if (uVar11 < 0xee) {
      lVar10 = 2;
    }
    if ((3 < local_7f0[lVar12 + lVar10]) && (0x1e < (int)local_430[lVar12 + lVar10])) {
      uVar9 = local_430[lVar12 + lVar10] + uVar9;
      uVar8 = uVar8 + 1;
    }
    lVar10 = -0xed;
    if (uVar11 < 0xed) {
      lVar10 = 3;
    }
    if ((local_7f0[lVar12 + lVar10] < 4) || ((int)local_430[lVar12 + lVar10] < 0x1f)) {
      uVar14 = uVar15;
      uVar4 = uVar6;
      if (uVar8 != 0) goto LAB_0018e4b4;
    }
    else {
      uVar9 = local_430[lVar12 + lVar10] + uVar9;
      uVar8 = uVar8 + 1;
LAB_0018e4b4:
      uVar4 = 0;
      if (uVar8 != 0) {
        uVar4 = uVar9 / uVar8;
      }
      uVar14 = uVar11;
      if ((int)uVar6 <= (int)uVar4) {
        uVar14 = uVar15;
        uVar4 = uVar6;
      }
    }
    uVar6 = uVar4;
    lVar12 = lVar12 + 1;
    uVar15 = uVar14;
    if ((int)lVar12 == 0xf0) {
      uVar15 = 0x3c;
      if (uVar6 != 1000000) {
        uVar15 = uVar14;
      }
      if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar15);
      }
      return;
    }
  } while( true );
}


