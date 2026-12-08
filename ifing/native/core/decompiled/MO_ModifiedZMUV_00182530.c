
undefined8 MO_ModifiedZMUV(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  ulong uVar6;
  int iVar7;
  int *piVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  undefined8 uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  
  uVar6 = (ulong)param_3;
  if ((int)param_3 < 1) {
    iVar7 = 0;
    iVar21 = 0;
    if ((long)(int)param_3 != 0) {
      iVar21 = (int)(0 / (long)(int)param_3);
    }
    goto joined_r0x00182564;
  }
  if (param_3 < 8) {
    lVar11 = 0;
    uVar9 = 0;
    piVar8 = param_2;
LAB_001825cc:
    iVar21 = param_3 - (int)uVar9;
    do {
      iVar21 = iVar21 + -1;
      lVar11 = lVar11 + *piVar8;
      piVar8 = piVar8 + 1;
    } while (iVar21 != 0);
  }
  else {
    lVar11 = 0;
    lVar14 = 0;
    lVar15 = 0;
    lVar16 = 0;
    uVar9 = uVar6 & 0x7ffffff8;
    lVar17 = 0;
    lVar18 = 0;
    lVar19 = 0;
    lVar20 = 0;
    piVar8 = param_2 + uVar9;
    piVar12 = param_2 + 4;
    uVar10 = uVar9;
    do {
      piVar1 = piVar12 + -4;
      piVar3 = piVar12 + -2;
      piVar4 = piVar12 + 2;
      uVar22 = *(undefined8 *)piVar12;
      uVar10 = uVar10 - 8;
      piVar12 = piVar12 + 8;
      lVar15 = lVar15 + (int)*(undefined8 *)piVar3;
      lVar16 = lVar16 + (int)((ulong)*(undefined8 *)piVar3 >> 0x20);
      lVar11 = lVar11 + (int)*(undefined8 *)piVar1;
      lVar14 = lVar14 + (int)((ulong)*(undefined8 *)piVar1 >> 0x20);
      lVar19 = lVar19 + (int)*(undefined8 *)piVar4;
      lVar20 = lVar20 + (int)((ulong)*(undefined8 *)piVar4 >> 0x20);
      lVar17 = lVar17 + (int)uVar22;
      lVar18 = lVar18 + (int)((ulong)uVar22 >> 0x20);
    } while (uVar10 != 0);
    lVar11 = lVar17 + lVar11 + lVar19 + lVar15 + lVar18 + lVar14 + lVar20 + lVar16;
    if (uVar9 != uVar6) goto LAB_001825cc;
  }
  iVar7 = 0;
  if (uVar6 != 0) {
    iVar7 = (int)(lVar11 / (long)uVar6);
  }
  if ((int)param_3 < 1) {
    lVar11 = 0;
  }
  else {
    if (param_3 < 8) {
      lVar11 = 0;
      uVar9 = 0;
      piVar8 = param_2;
    }
    else {
      lVar11 = 0;
      lVar14 = 0;
      lVar15 = 0;
      lVar16 = 0;
      uVar9 = uVar6 & 0x7ffffff8;
      lVar17 = 0;
      lVar18 = 0;
      lVar19 = 0;
      lVar20 = 0;
      piVar8 = param_2 + uVar9;
      piVar12 = param_2 + 4;
      uVar10 = uVar9;
      do {
        piVar1 = piVar12 + -4;
        piVar3 = piVar12 + -2;
        piVar4 = piVar12 + 2;
        uVar22 = *(undefined8 *)piVar12;
        uVar10 = uVar10 - 8;
        piVar12 = piVar12 + 8;
        iVar21 = (int)*(undefined8 *)piVar1 - iVar7;
        iVar23 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) - iVar7;
        iVar24 = (int)*(undefined8 *)piVar3 - iVar7;
        iVar25 = (int)((ulong)*(undefined8 *)piVar3 >> 0x20) - iVar7;
        iVar26 = (int)uVar22 - iVar7;
        iVar27 = (int)((ulong)uVar22 >> 0x20) - iVar7;
        iVar28 = (int)*(undefined8 *)piVar4 - iVar7;
        iVar29 = (int)((ulong)*(undefined8 *)piVar4 >> 0x20) - iVar7;
        lVar15 = lVar15 + (ulong)(uint)(iVar24 * iVar24);
        lVar16 = lVar16 + (ulong)(uint)(iVar25 * iVar25);
        lVar11 = lVar11 + (ulong)(uint)(iVar21 * iVar21);
        lVar14 = lVar14 + (ulong)(uint)(iVar23 * iVar23);
        lVar19 = lVar19 + (ulong)(uint)(iVar28 * iVar28);
        lVar20 = lVar20 + (ulong)(uint)(iVar29 * iVar29);
        lVar17 = lVar17 + (ulong)(uint)(iVar26 * iVar26);
        lVar18 = lVar18 + (ulong)(uint)(iVar27 * iVar27);
      } while (uVar10 != 0);
      lVar11 = lVar17 + lVar11 + lVar19 + lVar15 + lVar18 + lVar14 + lVar20 + lVar16;
      if (uVar9 == uVar6) goto LAB_00182698;
    }
    iVar21 = param_3 - (int)uVar9;
    do {
      iVar21 = iVar21 + -1;
      lVar11 = lVar11 + (ulong)(uint)((*piVar8 - iVar7) * (*piVar8 - iVar7));
      piVar8 = piVar8 + 1;
    } while (iVar21 != 0);
  }
LAB_00182698:
  iVar21 = 0;
  if (uVar6 != 0) {
    iVar21 = (int)(lVar11 / (long)uVar6);
  }
joined_r0x00182564:
  if (iVar21 == 0) {
    return 0xffffffff;
  }
  uVar9 = (ulong)iVar21;
  bVar5 = uVar9 >> 0x1e != 0;
  uVar13 = (ulong)((uint)bVar5 << 0x1e | 0x10000000);
  uVar10 = uVar9 - 0x40000000;
  if (!bVar5) {
    uVar10 = uVar9;
  }
  uVar2 = (uint)bVar5 << 0xf;
  if (uVar13 <= uVar10) {
    uVar2 = (uint)bVar5 << 0xf | 0x4000;
  }
  uVar9 = 0;
  if (uVar13 <= uVar10) {
    uVar9 = uVar13;
  }
  uVar10 = uVar10 - uVar9;
  uVar9 = (ulong)((uVar2 >> 0xe) << 0x1c | 0x4000000);
  if (uVar9 <= uVar10) {
    uVar2 = uVar2 | 0x2000;
  }
  uVar13 = 0;
  if (uVar9 <= uVar10) {
    uVar13 = uVar9;
  }
  uVar10 = uVar10 - uVar13;
  uVar9 = (ulong)((uVar2 >> 0xd) << 0x1a | 0x1000000);
  if (uVar9 <= uVar10) {
    uVar2 = uVar2 | 0x1000;
  }
  uVar13 = 0;
  if (uVar9 <= uVar10) {
    uVar13 = uVar9;
  }
  uVar10 = uVar10 - uVar13;
  uVar9 = (ulong)(uVar2 * 0x1000 + 0x400000);
  if (uVar9 <= uVar10) {
    uVar2 = uVar2 + 0x800;
  }
  uVar13 = 0;
  if (uVar9 <= uVar10) {
    uVar13 = uVar9;
  }
  uVar10 = uVar10 - uVar13;
  uVar9 = (ulong)(uVar2 * 0x800 + 0x100000);
  if (uVar9 <= uVar10) {
    uVar2 = uVar2 + 0x400;
  }
  uVar13 = 0;
  if (uVar9 <= uVar10) {
    uVar13 = uVar9;
  }
  uVar10 = uVar10 - uVar13;
  uVar9 = (ulong)(uVar2 * 0x400 + 0x40000);
  if (uVar9 <= uVar10) {
    uVar2 = uVar2 + 0x200;
  }
  uVar13 = 0;
  if (uVar9 <= uVar10) {
    uVar13 = uVar9;
  }
  uVar10 = uVar10 - uVar13;
  uVar9 = (ulong)(uVar2 * 0x200 + 0x10000);
  if (uVar9 <= uVar10) {
    uVar2 = uVar2 + 0x100;
  }
  uVar13 = 0;
  if (uVar9 <= uVar10) {
    uVar13 = uVar9;
  }
  uVar10 = uVar10 - uVar13;
  uVar9 = (ulong)(uVar2 * 0x100 + 0x4000);
  if (uVar9 <= uVar10) {
    uVar2 = uVar2 + 0x80;
  }
  uVar13 = 0;
  if (uVar9 <= uVar10) {
    uVar13 = uVar9;
  }
  uVar10 = uVar10 - uVar13;
  uVar9 = (ulong)(uVar2 * 0x80 + 0x1000);
  if (uVar9 <= uVar10) {
    uVar2 = uVar2 + 0x40;
  }
  uVar13 = 0;
  if (uVar9 <= uVar10) {
    uVar13 = uVar9;
  }
  uVar10 = uVar10 - uVar13;
  uVar9 = (ulong)(uVar2 * 0x40 + 0x400);
  if (uVar9 <= uVar10) {
    uVar2 = uVar2 + 0x20;
  }
  uVar13 = 0;
  if (uVar9 <= uVar10) {
    uVar13 = uVar9;
  }
  uVar10 = uVar10 - uVar13;
  uVar9 = (ulong)(uVar2 * 0x20 + 0x100);
  if (uVar9 <= uVar10) {
    uVar2 = uVar2 + 0x10;
  }
  uVar13 = 0;
  if (uVar9 <= uVar10) {
    uVar13 = uVar9;
  }
  uVar10 = uVar10 - uVar13;
  uVar9 = (ulong)(uVar2 * 0x10 + 0x40);
  if (uVar9 <= uVar10) {
    uVar2 = uVar2 + 8;
  }
  uVar13 = 0;
  if (uVar9 <= uVar10) {
    uVar13 = uVar9;
  }
  uVar10 = uVar10 - uVar13;
  uVar9 = (ulong)(uVar2 * 8 + 0x10);
  if (uVar9 <= uVar10) {
    uVar2 = uVar2 + 4;
  }
  uVar13 = 0;
  if (uVar9 <= uVar10) {
    uVar13 = uVar9;
  }
  uVar10 = uVar10 - uVar13;
  uVar9 = (ulong)(uVar2 * 4 + 4);
  if (uVar9 <= uVar10) {
    uVar2 = uVar2 + 2;
  }
  uVar13 = 0;
  if (uVar9 <= uVar10) {
    uVar13 = uVar9;
  }
  if ((ulong)(uVar2 << 1 | 1) <= uVar10 - uVar13) {
    uVar2 = uVar2 + 1;
  }
  if (0 < (int)param_3) {
    iVar21 = 0;
    lVar11 = 0;
    do {
      lVar14 = lVar11 + 1;
      iVar23 = 0;
      if (uVar2 != 0) {
        iVar23 = ((param_2[lVar11] - iVar7) * 0x400) / (int)uVar2;
      }
      param_1[lVar11] = iVar23;
      if (iVar23 <= iVar21) {
        iVar21 = iVar23;
      }
      lVar11 = lVar14;
    } while (param_3 != (uint)lVar14);
    if (0 < (int)param_3) {
      if (param_3 < 8) {
        uVar9 = 0;
      }
      else {
        uVar9 = uVar6 & 0x7ffffff8;
        piVar12 = param_1 + 4;
        param_1 = param_1 + uVar9;
        uVar10 = uVar9;
        do {
          uVar10 = uVar10 - 8;
          *(ulong *)(piVar12 + -2) =
               CONCAT44((int)((ulong)*(undefined8 *)(piVar12 + -2) >> 0x20) - iVar21,
                        (int)*(undefined8 *)(piVar12 + -2) - iVar21);
          *(ulong *)(piVar12 + -4) =
               CONCAT44((int)((ulong)*(undefined8 *)(piVar12 + -4) >> 0x20) - iVar21,
                        (int)*(undefined8 *)(piVar12 + -4) - iVar21);
          *(ulong *)(piVar12 + 2) =
               CONCAT44((int)((ulong)*(undefined8 *)(piVar12 + 2) >> 0x20) - iVar21,
                        (int)*(undefined8 *)(piVar12 + 2) - iVar21);
          *(ulong *)piVar12 =
               CONCAT44((int)((ulong)*(undefined8 *)piVar12 >> 0x20) - iVar21,
                        (int)*(undefined8 *)piVar12 - iVar21);
          piVar12 = piVar12 + 8;
        } while (uVar10 != 0);
        if (uVar9 == uVar6) {
          return 0;
        }
      }
      iVar7 = param_3 - (int)uVar9;
      do {
        iVar7 = iVar7 + -1;
        *param_1 = *param_1 - iVar21;
        param_1 = param_1 + 1;
      } while (iVar7 != 0);
    }
  }
  return 0;
}


