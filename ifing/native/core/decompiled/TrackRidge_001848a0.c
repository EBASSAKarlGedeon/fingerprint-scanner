
undefined4
TrackRidge(int param_1,int param_2,int param_3,uint *param_4,long param_5,int *param_6,long param_7)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  
  if (param_3 < 0) {
    return 0;
  }
  lVar7 = (long)param_2;
  lVar8 = (long)param_1;
  uVar6 = 0;
  param_3 = param_3 + 1;
  do {
    uVar1 = *param_4;
    uVar2 = param_4[1];
    lVar11 = (long)(int)uVar2;
    lVar5 = (long)(int)uVar1;
    lVar10 = lVar11 + -1;
    lVar4 = lVar10 * lVar8;
    uVar13 = lVar5 - 1;
    lVar9 = lVar10;
    if ((int)uVar2 < 1) {
      if (-1 < (int)uVar2) goto LAB_00184950;
      if (uVar2 == 0xffffffff) goto LAB_00184974;
LAB_001849e4:
      if ((int)uVar2 < 1) {
        if ((-1 < (int)uVar2) || (uVar2 == 0xffffffff)) goto LAB_00184a38;
      }
      else {
        if (((int)uVar2 <= param_2) &&
           (((-1 < (int)uVar1 && ((int)uVar1 < param_1)) &&
            (lVar14 = lVar4 + lVar5, *(char *)(param_7 + lVar14) == '\0')))) {
          cVar3 = *(char *)(param_5 + lVar14);
          if (cVar3 == '\x01') {
            uVar13 = (ulong)uVar1;
            lVar9 = lVar10;
            goto LAB_001848c8;
          }
          if (cVar3 == '\x05') {
            uVar13 = (ulong)uVar1;
            lVar9 = lVar10;
            goto LAB_001848c4;
          }
          if (cVar3 == '\x03') {
            uVar13 = (ulong)uVar1;
            lVar9 = lVar10;
            goto LAB_00184be8;
          }
        }
LAB_00184a38:
        lVar9 = lVar11 + 1;
        if (((lVar9 < lVar7) && (-1 < (int)uVar1)) &&
           (((int)uVar1 < param_1 &&
            (lVar14 = lVar5 + lVar9 * lVar8, *(char *)(param_7 + lVar14) == '\0')))) {
          cVar3 = *(char *)(param_5 + lVar14);
          if (cVar3 == '\x01') {
            uVar13 = (ulong)uVar1;
            goto LAB_001848c8;
          }
          uVar13 = (ulong)uVar1;
          if (cVar3 == '\x05') goto LAB_001848c0;
          uVar13 = (ulong)uVar1;
          if (cVar3 == '\x03') goto LAB_00184be8;
        }
      }
      uVar13 = lVar5 + 1;
      iVar12 = (int)uVar13;
      if ((int)uVar2 < 1) {
        if (-1 < (int)uVar2) goto LAB_00184ab0;
        if (uVar2 == 0xffffffff) goto LAB_00184ad4;
      }
      else {
        if ((((int)uVar2 <= param_2) && (-2 < (int)uVar1)) &&
           ((iVar12 < param_1 && (lVar14 = lVar4 + uVar13, *(char *)(param_7 + lVar14) == '\0')))) {
          cVar3 = *(char *)(param_5 + lVar14);
          lVar9 = lVar10;
          if (cVar3 == '\x01') goto LAB_001848c8;
          if (cVar3 == '\x05') goto LAB_001848c4;
          if (cVar3 == '\x03') goto LAB_00184be8;
        }
LAB_00184ab0:
        if (((((int)uVar2 < param_2) && (-2 < (int)uVar1)) && (iVar12 < param_1)) &&
           (lVar14 = (long)(int)uVar2 * (long)param_1 + uVar13, *(char *)(param_7 + lVar14) == '\0')
           ) {
          cVar3 = *(char *)(param_5 + lVar14);
          lVar9 = lVar11;
          if (cVar3 == '\x01') goto LAB_001848c8;
          if (cVar3 == '\x05') goto LAB_001848c4;
          if (cVar3 == '\x03') goto LAB_00184be8;
        }
LAB_00184ad4:
        lVar9 = lVar11 + 1;
        if (((lVar9 < lVar7) && (-2 < (int)uVar1)) &&
           ((iVar12 < param_1 &&
            (lVar14 = uVar13 + lVar9 * lVar8, *(char *)(param_7 + lVar14) == '\0')))) {
          cVar3 = *(char *)(param_5 + lVar14);
          if (cVar3 == '\x01') goto LAB_001848c8;
          if (cVar3 == '\x05') goto LAB_001848c0;
          if (cVar3 == '\x03') {
LAB_00184be8:
            *param_4 = (uint)uVar13;
            param_4[1] = (uint)lVar9;
            *param_6 = *param_6 + 1;
            return 1;
          }
        }
      }
    }
    else {
      if ((((param_2 < (int)uVar2) || ((int)uVar1 < 1)) || (param_1 < (int)uVar1)) ||
         (lVar14 = lVar4 + uVar13, *(char *)(param_7 + lVar14) != '\0')) {
LAB_00184950:
        if ((((int)uVar2 < param_2) && (0 < (int)uVar1)) &&
           (((int)uVar1 <= param_1 &&
            (lVar14 = (long)(int)uVar2 * (long)param_1 + uVar13, *(char *)(param_7 + lVar14) == '\0'
            )))) {
          cVar3 = *(char *)(param_5 + lVar14);
          lVar9 = lVar11;
          if (cVar3 == '\x01') goto LAB_001848c8;
          if (cVar3 == '\x05') goto LAB_001848c4;
          if (cVar3 == '\x03') goto LAB_00184be8;
        }
LAB_00184974:
        lVar9 = lVar11 + 1;
        if (((lVar7 <= lVar9) || ((int)uVar1 < 1)) ||
           ((param_1 < (int)uVar1 ||
            (lVar14 = uVar13 + lVar9 * lVar8, *(char *)(param_7 + lVar14) != '\0'))))
        goto LAB_001849e4;
        cVar3 = *(char *)(param_5 + lVar14);
        if (cVar3 == '\x01') goto LAB_001848c8;
        if (cVar3 != '\x05') {
          if (cVar3 == '\x03') goto LAB_00184be8;
          goto LAB_001849e4;
        }
LAB_001848c0:
        lVar9 = lVar11 + 1;
LAB_001848c4:
        uVar6 = 2;
      }
      else {
        cVar3 = *(char *)(param_5 + lVar14);
        if (cVar3 != '\x01') {
          if (cVar3 != '\x05') {
            if (cVar3 == '\x03') goto LAB_00184be8;
            goto LAB_00184950;
          }
          goto LAB_001848c4;
        }
      }
LAB_001848c8:
      *param_4 = (uint)uVar13;
      param_4[1] = (uint)lVar9;
      iVar12 = *param_6;
      *param_6 = iVar12 + 1;
      *(char *)(param_7 + lVar14) = (char)(iVar12 + 1);
    }
    param_3 = param_3 + -1;
    if (param_3 == 0) {
      return uVar6;
    }
  } while( true );
}


