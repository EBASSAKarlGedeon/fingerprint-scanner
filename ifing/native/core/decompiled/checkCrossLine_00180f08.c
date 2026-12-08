
undefined8
checkCrossLine(int param_1,undefined8 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
              long param_7)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  uint uVar26;
  long lVar27;
  uint uVar28;
  
  uVar5 = param_5 - param_3;
  uVar3 = -uVar5;
  if (-1 < (int)uVar5) {
    uVar3 = uVar5;
  }
  uVar6 = param_6 - param_4;
  uVar5 = -uVar6;
  if (-1 < (int)uVar6) {
    uVar5 = uVar6;
  }
  if (param_5 == param_3) {
    uVar3 = param_6;
    if ((int)param_4 <= (int)param_6) {
      uVar3 = param_4;
    }
    if ((int)param_4 <= (int)param_6) {
      param_4 = param_6;
    }
    iVar14 = param_4 - uVar3;
    pcVar21 = (char *)(param_7 +
                      (long)param_1 + (long)param_1 * (long)(int)uVar3 + (long)(int)param_5);
    do {
      pcVar22 = pcVar21;
      if (iVar14 == 0) {
        return 2;
      }
      iVar14 = iVar14 + -1;
      pcVar21 = pcVar22 + param_1;
    } while ((iVar14 == 0) || (*pcVar22 == '\0'));
    return 0;
  }
  if (param_6 == param_4) {
    uVar3 = param_5;
    if ((int)param_3 <= (int)param_5) {
      uVar3 = param_3;
    }
    if ((int)param_3 <= (int)param_5) {
      param_3 = param_5;
    }
    iVar14 = param_3 - uVar3;
    pcVar21 = (char *)((long)(int)uVar3 + (long)(int)(param_6 * param_1) + param_7 + 1);
    do {
      if (iVar14 == 0) {
        return 2;
      }
      pcVar22 = pcVar21 + 1;
      cVar4 = *pcVar21;
      iVar14 = iVar14 + -1;
      pcVar21 = pcVar22;
    } while ((iVar14 == 0) || (cVar4 == '\0'));
    return 0;
  }
  uVar6 = param_4;
  uVar11 = uVar5;
  uVar12 = uVar3;
  uVar13 = param_6;
  if (uVar3 < uVar5) {
    uVar6 = param_3;
    uVar11 = uVar3;
    uVar12 = uVar5;
    uVar13 = param_5;
    param_3 = param_4;
    param_5 = param_6;
  }
  uVar19 = param_3;
  if ((int)param_3 <= (int)param_5) {
    uVar19 = param_5;
  }
  if ((int)param_3 < (int)param_5) {
    uVar1 = param_3;
    uVar20 = param_5;
    uVar26 = uVar13;
    if ((int)uVar6 <= (int)uVar13) {
      bVar10 = false;
      lVar15 = 1;
      uVar25 = (ulong)uVar6;
      uVar20 = param_3;
      goto LAB_0018106c;
    }
  }
  else {
    if ((int)param_3 <= (int)param_5) {
      return 2;
    }
    uVar1 = param_5;
    uVar20 = param_3;
    uVar26 = uVar6;
    if ((int)uVar13 <= (int)uVar6) {
      bVar10 = false;
      lVar15 = 1;
      uVar25 = (ulong)uVar13;
      uVar20 = param_5;
      goto LAB_0018106c;
    }
  }
  uVar19 = uVar1;
  uVar25 = (ulong)uVar26;
  if ((int)uVar20 <= (int)uVar19) {
    return 2;
  }
  lVar15 = -1;
  bVar10 = true;
LAB_0018106c:
  lVar27 = (long)(int)uVar20;
  lVar24 = param_7 + (lVar15 + lVar27) * (long)param_1;
  uVar26 = uVar11 * 2 - uVar12;
  lVar23 = lVar15;
  do {
    uVar17 = (ulong)uVar20 + lVar23;
    uVar1 = (int)uVar25 - ((int)~uVar26 >> 0x1f);
    uVar25 = (ulong)uVar1;
    if (uVar3 < uVar5) {
      uVar16 = uVar25;
      uVar7 = uVar6;
      uVar8 = uVar13;
      uVar28 = param_5;
      uVar18 = param_3;
      if (*(char *)(lVar24 + (int)uVar1) == '\0') goto LAB_001810e4;
LAB_00181174:
      if (((uVar20 - param_3) + (int)lVar23 != 0) || (uVar1 != uVar6)) {
        if ((uVar20 - param_5) + (int)lVar23 != 0) {
          return 0;
        }
        if (uVar1 != uVar13) {
          return 0;
        }
      }
    }
    else {
      if (*(char *)(param_7 + lVar27 + (long)(int)uVar1 * (long)param_1 + lVar23) != '\0')
      goto LAB_00181174;
      uVar16 = uVar17 & 0xffffffff;
      uVar17 = uVar25;
      uVar7 = param_3;
      uVar8 = param_5;
      uVar28 = uVar13;
      uVar18 = uVar6;
LAB_001810e4:
      iVar14 = checkNeighbor(param_1,param_3,param_7,uVar16,uVar17,uVar7,uVar18,uVar8,uVar28);
      if (iVar14 != 0) {
        return 0;
      }
    }
    lVar2 = lVar27 + lVar23;
    lVar23 = lVar23 + lVar15;
    lVar24 = lVar24 + (long)(int)lVar15 * (long)param_1;
    uVar26 = uVar26 + (uVar11 - (uVar12 & ((int)uVar26 >> 0x1f ^ 0xffffffffU))) * 2;
    bVar9 = (int)uVar19 < lVar2;
    if (!bVar10) {
      bVar9 = lVar2 < (int)uVar19;
    }
    if (!bVar9) {
      return 2;
    }
  } while( true );
}


