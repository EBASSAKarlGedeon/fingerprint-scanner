
undefined8
connectPoints(int param_1,undefined8 param_2,int param_3,int param_4,int param_5,int param_6,
             undefined8 param_7,long param_8)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  int in_w17;
  
  uVar4 = param_5 - param_3;
  uVar3 = -uVar4;
  if (-1 < (int)uVar4) {
    uVar3 = uVar4;
  }
  uVar5 = param_6 - param_4;
  uVar4 = -uVar5;
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  if (param_5 == param_3) {
    lVar12 = (long)param_1;
    iVar15 = param_6;
    if (param_4 <= param_6) {
      iVar15 = param_4;
    }
    lVar13 = (long)iVar15;
    iVar10 = param_4;
    if (param_4 <= param_6) {
      iVar10 = param_6;
    }
    if (param_6 != param_4) {
      uVar2 = (ulong)(uint)(iVar10 - iVar15) + 1;
      lVar18 = param_8 + param_5;
      uVar17 = uVar2 & 0x1fffffffe;
      lVar13 = uVar17 + lVar13;
      uVar9 = uVar17;
      do {
        *(undefined1 *)(lVar18 + (long)iVar15 * (long)param_1) = 1;
        uVar9 = uVar9 - 2;
        *(undefined1 *)(lVar18 + lVar12 + (long)iVar15 * (long)param_1) = 1;
        lVar18 = lVar18 + lVar12 * 2;
      } while (uVar9 != 0);
      if (uVar2 == uVar17) {
        return 0;
      }
    }
    puVar14 = (undefined1 *)(param_8 + (long)param_5 + lVar13 * lVar12);
    iVar15 = (((param_6 + param_4) - iVar15) - (int)lVar13) + 1;
    do {
      iVar15 = iVar15 + -1;
      *puVar14 = 1;
      puVar14 = puVar14 + lVar12;
    } while (iVar15 != 0);
  }
  else {
    iVar15 = param_3;
    iVar10 = param_5;
    uVar5 = uVar4;
    uVar6 = uVar3;
    if (uVar3 < uVar4) {
      iVar15 = param_4;
      iVar10 = param_6;
      uVar5 = uVar3;
      uVar6 = uVar4;
      param_4 = param_3;
      param_6 = param_5;
    }
    iVar16 = iVar15;
    if (iVar15 <= iVar10) {
      iVar16 = iVar10;
    }
    if (iVar15 < iVar10) {
      if (param_6 < param_4) {
        lVar12 = -1;
        bVar8 = true;
        in_w17 = iVar10;
        iVar16 = iVar15;
        param_4 = param_6;
      }
      else {
        bVar8 = false;
        lVar12 = 1;
        in_w17 = iVar15;
      }
    }
    else if (iVar10 < iVar15) {
      if (param_4 < param_6) {
        lVar12 = -1;
        bVar8 = true;
        in_w17 = iVar15;
        iVar16 = iVar10;
      }
      else {
        bVar8 = false;
        lVar12 = 1;
        in_w17 = iVar10;
        param_4 = param_6;
      }
    }
    else {
      bVar8 = false;
      lVar12 = 1;
    }
    iVar15 = param_4;
    iVar10 = in_w17;
    if (uVar4 <= uVar3) {
      iVar15 = in_w17;
      iVar10 = param_4;
    }
    bVar7 = iVar16 < in_w17;
    if (!bVar8) {
      bVar7 = in_w17 < iVar16;
    }
    *(undefined1 *)(param_8 + (long)iVar10 * (long)param_1 + (long)iVar15) = 1;
    if (bVar7) {
      iVar15 = uVar5 * 2 - uVar6;
      lVar13 = (lVar12 + in_w17) * (long)param_1;
      lVar18 = lVar12 + in_w17;
      do {
        iVar10 = (uVar5 - uVar6) * 2;
        if (-1 >= iVar15) {
          iVar10 = uVar5 * 2;
        }
        uVar11 = 0;
        if (uVar5 != 0) {
          uVar11 = (uint)(-1 < iVar15);
        }
        iVar15 = iVar10 + iVar15;
        param_4 = param_4 + uVar11;
        lVar1 = lVar13 + param_4;
        lVar13 = lVar13 + (long)(int)lVar12 * (long)param_1;
        if (uVar4 <= uVar3) {
          lVar1 = lVar18 + param_4 * param_1;
        }
        bVar7 = iVar16 < lVar18;
        if (!bVar8) {
          bVar7 = lVar18 < iVar16;
        }
        *(undefined1 *)(param_8 + lVar1) = 1;
        lVar18 = lVar18 + lVar12;
      } while (bVar7);
    }
  }
  return 0;
}


