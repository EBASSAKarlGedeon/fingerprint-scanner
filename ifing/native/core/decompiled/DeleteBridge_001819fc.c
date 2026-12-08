
undefined8
DeleteBridge(int param_1,undefined8 param_2,long param_3,int *param_4,int *param_5,int *param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  ulong uVar25;
  
  iVar17 = *param_6;
  uVar7 = iVar17 - 1;
  uVar15 = 8;
  if (iVar17 < 10) {
    uVar15 = uVar7;
  }
  uVar19 = -(ulong)(uVar15 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar15 << 2;
  iVar22 = *(int *)((long)param_5 + uVar19);
  uVar15 = *(int *)((long)param_4 + uVar19) - param_4[1];
  if (uVar15 == 0 && iVar22 == param_5[1]) {
    iVar22 = 0;
  }
  else {
    uVar10 = iVar22 - param_5[1];
    uVar8 = -uVar15;
    if (-1 < (int)uVar15) {
      uVar8 = uVar15;
    }
    uVar11 = -uVar10;
    if (-1 < (int)uVar10) {
      uVar11 = uVar10;
    }
    uVar12 = 0x40 - (byte)PTR_eatanTbl_00226930[(ulong)uVar11 + (ulong)uVar8 * 0x96];
    if (-1 < (int)uVar15) {
      uVar12 = (uint)(byte)PTR_eatanTbl_00226930[(ulong)uVar11 + (ulong)uVar8 * 0x96];
    }
    uVar15 = -uVar12;
    if (-1 < (int)uVar10) {
      uVar15 = uVar12;
    }
    iVar22 = (int)(uVar15 * 0x6ddd) / 10000;
  }
  iVar3 = param_6[1];
  uVar8 = iVar3 - 1;
  uVar15 = 8;
  if (iVar3 < 10) {
    uVar15 = uVar8;
  }
  uVar19 = -(ulong)(uVar15 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar15 << 2;
  iVar23 = *(int *)((long)param_5 + uVar19 + 0x34);
  uVar15 = *(int *)((long)param_4 + uVar19 + 0x34) - param_4[0xe];
  if (uVar15 == 0 && iVar23 == param_5[0xe]) {
    iVar23 = 0;
  }
  else {
    uVar11 = iVar23 - param_5[0xe];
    uVar10 = -uVar15;
    if (-1 < (int)uVar15) {
      uVar10 = uVar15;
    }
    uVar12 = -uVar11;
    if (-1 < (int)uVar11) {
      uVar12 = uVar11;
    }
    uVar13 = 0x40 - (byte)PTR_eatanTbl_00226930[(ulong)uVar12 + (ulong)uVar10 * 0x96];
    if (-1 < (int)uVar15) {
      uVar13 = (uint)(byte)PTR_eatanTbl_00226930[(ulong)uVar12 + (ulong)uVar10 * 0x96];
    }
    uVar15 = -uVar13;
    if (-1 < (int)uVar11) {
      uVar15 = uVar13;
    }
    iVar23 = (int)(uVar15 * 0x6ddd) / 10000;
  }
  iVar4 = param_6[2];
  uVar10 = iVar4 - 1;
  uVar15 = 8;
  if (iVar4 < 10) {
    uVar15 = uVar10;
  }
  uVar19 = -(ulong)(uVar15 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar15 << 2;
  iVar24 = *(int *)((long)param_5 + uVar19 + 0x68);
  uVar15 = *(int *)((long)param_4 + uVar19 + 0x68) - param_4[0x1b];
  if ((uVar15 == 0) && (iVar24 == param_5[0x1b])) {
    iVar24 = 0;
  }
  else {
    uVar12 = iVar24 - param_5[0x1b];
    uVar11 = -uVar15;
    if (-1 < (int)uVar15) {
      uVar11 = uVar15;
    }
    uVar13 = -uVar12;
    if (-1 < (int)uVar12) {
      uVar13 = uVar12;
    }
    uVar9 = 0x40 - (byte)PTR_eatanTbl_00226930[(ulong)uVar13 + (ulong)uVar11 * 0x96];
    if (-1 < (int)uVar15) {
      uVar9 = (uint)(byte)PTR_eatanTbl_00226930[(ulong)uVar13 + (ulong)uVar11 * 0x96];
    }
    uVar15 = -uVar9;
    if (-1 < (int)uVar12) {
      uVar15 = uVar9;
    }
    iVar24 = (int)(uVar15 * 0x6ddd) / 10000;
  }
  uVar11 = iVar22 - iVar23;
  uVar15 = -uVar11;
  if (-1 < (int)uVar11) {
    uVar15 = uVar11;
  }
  uVar11 = 0x168 - uVar15;
  if (uVar15 < 0xb5) {
    uVar11 = uVar15;
  }
  uVar12 = iVar23 - iVar24;
  uVar15 = -uVar12;
  if (-1 < (int)uVar12) {
    uVar15 = uVar12;
  }
  uVar12 = 0x168 - uVar15;
  if (uVar15 < 0xb5) {
    uVar12 = uVar15;
  }
  uVar13 = iVar24 - iVar22;
  uVar15 = -uVar13;
  if (-1 < (int)uVar13) {
    uVar15 = uVar13;
  }
  uVar13 = 0x168 - uVar15;
  if (uVar15 < 0xb5) {
    uVar13 = uVar15;
  }
  uVar15 = 3;
  if (((int)uVar12 < 0x88 && 0x2c < (int)uVar12) && uVar11 - 0x2d < 0x5b) {
    uVar15 = 1;
  }
  bVar14 = 0x5a < uVar13 - 0x2d;
  uVar9 = 2;
  if (0x5a < uVar12 - 0x2d || bVar14) {
    uVar9 = uVar15;
  }
  uVar15 = 0;
  if (((int)uVar11 < 0x2d || bVar14) || 0x87 < (int)uVar11) {
    uVar15 = uVar9;
  }
  if (uVar15 != 3) {
    iVar22 = param_6[uVar15];
    uVar9 = iVar22 - 1;
    uVar19 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
    if (*(char *)(param_3 + (long)*(int *)((long)param_5 + uVar19 + (ulong)uVar15 * 0x34) *
                            (long)param_1 +
                 (long)*(int *)((long)param_4 + uVar19 + (ulong)uVar15 * 0x34)) == '\x05') {
      *(undefined1 *)
       (param_3 + (long)param_5[(ulong)uVar15 * 0xd] * (long)param_1 +
       (long)param_4[(ulong)uVar15 * 0xd]) = 1;
      if (2 < iVar22) {
        lVar20 = (ulong)uVar9 - 1;
        piVar16 = param_4 + (ulong)uVar15 * 0xd + 1;
        piVar18 = param_5 + (ulong)uVar15 * 0xd + 1;
        do {
          lVar20 = lVar20 + -1;
          *(undefined1 *)(param_3 + (long)*piVar18 * (long)param_1 + (long)*piVar16) = 0;
          piVar16 = piVar16 + 1;
          piVar18 = piVar18 + 1;
        } while (lVar20 != 0);
      }
      lVar20 = (long)*(int *)((long)param_4 + uVar19 + (ulong)uVar15 * 0x34);
      param_3 = param_3 + (long)*(int *)((long)param_5 + uVar19 + (ulong)uVar15 * 0x34) *
                          (long)param_1;
      cVar5 = *(char *)(param_3 + lVar20);
      if (cVar5 == '\t') {
        *(undefined1 *)(param_3 + lVar20) = 5;
        return 1;
      }
      if (cVar5 != '\x05') {
        if (cVar5 != '\x03') {
          return 1;
        }
        *(undefined1 *)(param_3 + lVar20) = 0;
        return 1;
      }
      goto LAB_00181f74;
    }
  }
  uVar25 = -(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2;
  uVar19 = -(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar8 << 2;
  piVar16 = param_5 + 0xd;
  piVar18 = param_4 + 0xd;
  cVar5 = *(char *)(param_3 + (long)*(int *)((long)piVar16 + uVar19) * (long)param_1 +
                   (long)*(int *)((long)piVar18 + uVar19));
  if (*(char *)(param_3 + (long)*(int *)((long)param_5 + uVar25) * (long)param_1 +
               (long)*(int *)((long)param_4 + uVar25)) == '\x05') {
    if (cVar5 == '\x05') {
      return 0;
    }
    uVar19 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2;
    if (*(char *)(param_3 + (long)*(int *)((long)param_5 + uVar19 + 0x68) * (long)param_1 +
                 (long)*(int *)((long)param_4 + uVar19 + 0x68)) == '\x05') {
      return 0;
    }
    if ((iVar17 < 0x11) && ((uVar11 + uVar13) - 0x97 < 0x3b)) {
      if (3 < iVar17) {
        lVar20 = 1;
        do {
          lVar21 = lVar20 + 1;
          *(undefined1 *)(param_3 + (long)param_5[lVar20] * (long)param_1 + (long)param_4[lVar20]) =
               0;
          lVar20 = lVar21;
        } while (lVar21 < (long)*param_6 + -2);
      }
      *(undefined1 *)(param_3 + (long)*param_5 * (long)param_1 + (long)*param_4) = 1;
      iVar17 = param_5[(long)*param_6 + -1];
      iVar22 = param_4[(long)*param_6 + -1];
LAB_00181ed8:
      *(undefined1 *)(param_3 + (long)iVar17 * (long)param_1 + (long)iVar22) = 1;
      return 1;
    }
  }
  else {
    uVar19 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2;
    piVar1 = param_5 + 0x1a;
    piVar2 = param_4 + 0x1a;
    cVar6 = *(char *)(param_3 + (long)*(int *)((long)piVar1 + uVar19) * (long)param_1 +
                     (long)*(int *)((long)piVar2 + uVar19));
    if (cVar5 == '\x05') {
      if (cVar6 == '\x05') {
        return 0;
      }
      if ((iVar3 < 0x11) && ((uVar11 + uVar12) - 0x97 < 0x3b)) {
        if (3 < iVar3) {
          lVar20 = 0xe;
          do {
            *(undefined1 *)(param_3 + (long)param_5[lVar20] * (long)param_1 + (long)param_4[lVar20])
                 = 0;
            lVar21 = lVar20 + -0xc;
            lVar20 = lVar20 + 1;
          } while (lVar21 < (long)param_6[1] + -2);
        }
        *(undefined1 *)(param_3 + (long)*piVar16 * (long)param_1 + (long)*piVar18) = 1;
        iVar17 = piVar16[(long)param_6[1] + -1];
        iVar22 = piVar18[(long)param_6[1] + -1];
        goto LAB_00181ed8;
      }
    }
    else {
      if (cVar6 != '\x05') {
        return 0;
      }
      if ((iVar4 < 0x11) && ((uVar13 + uVar12) - 0x97 < 0x3b)) {
        if (3 < iVar4) {
          lVar20 = 0x1b;
          do {
            *(undefined1 *)(param_3 + (long)param_5[lVar20] * (long)param_1 + (long)param_4[lVar20])
                 = 0;
            lVar21 = lVar20 + -0x19;
            lVar20 = lVar20 + 1;
          } while (lVar21 < (long)param_6[2] + -2);
        }
        *(undefined1 *)(param_3 + (long)*piVar1 * (long)param_1 + (long)*piVar2) = 1;
        lVar20 = (long)piVar2[(long)param_6[2] + -1];
        param_3 = param_3 + (long)piVar1[(long)param_6[2] + -1] * (long)param_1;
LAB_00181f74:
        *(undefined1 *)(param_3 + lVar20) = 1;
        return 1;
      }
    }
  }
  return 1;
}


