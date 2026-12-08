
undefined8
FindCrossLine(int param_1,undefined8 param_2,int param_3,int param_4,int param_5,int param_6,
             long param_7,int *param_8,int *param_9)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  char *pcVar17;
  char *pcVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  long lVar24;
  int iVar25;
  int iVar26;
  long lVar27;
  uint uVar28;
  int iVar29;
  long lVar30;
  int iVar31;
  
  uVar6 = param_5 - param_3;
  uVar3 = -uVar6;
  if (-1 < (int)uVar6) {
    uVar3 = uVar6;
  }
  uVar7 = param_6 - param_4;
  uVar6 = -uVar7;
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  if (param_5 == param_3) {
    iVar5 = param_6;
    if (param_4 <= param_6) {
      iVar5 = param_4;
    }
    if (param_4 <= param_6) {
      param_4 = param_6;
    }
    pcVar17 = (char *)(param_7 + (long)param_1 + (long)param_1 * (long)iVar5 + (long)param_5);
    iVar5 = -iVar5;
    do {
      iVar20 = iVar5;
      if (param_4 + iVar20 == 0) {
        return 2;
      }
      cVar4 = *pcVar17;
      iVar5 = iVar20 + -1;
      pcVar17 = pcVar17 + param_1;
    } while ((cVar4 == '\0') || (param_4 + iVar20 == 1));
    param_6 = -iVar5;
LAB_00187eb8:
    *param_8 = param_5;
    *param_9 = param_6;
    return 0;
  }
  if (param_6 == param_4) {
    iVar5 = param_5;
    if (param_3 <= param_5) {
      iVar5 = param_3;
    }
    if (param_3 <= param_5) {
      param_3 = param_5;
    }
    pcVar17 = (char *)((long)iVar5 + (long)(param_6 * param_1) + param_7 + 1);
    iVar5 = -iVar5;
    do {
      iVar20 = iVar5;
      if (param_3 + iVar20 == 0) {
        return 2;
      }
      pcVar18 = pcVar17 + 1;
      cVar4 = *pcVar17;
      iVar5 = iVar20 + -1;
      pcVar17 = pcVar18;
    } while ((cVar4 == '\0') || (param_3 + iVar20 == 1));
    param_5 = -iVar5;
    goto LAB_00187eb8;
  }
  iVar5 = param_4;
  uVar7 = uVar6;
  uVar10 = uVar3;
  iVar20 = param_5;
  iVar11 = param_6;
  if (uVar3 < uVar6) {
    iVar5 = param_3;
    uVar7 = uVar3;
    uVar10 = uVar6;
    param_3 = param_4;
    iVar20 = param_6;
    iVar11 = param_5;
  }
  iVar15 = param_3;
  if (param_3 <= iVar20) {
    iVar15 = iVar20;
  }
  if (param_3 < iVar20) {
    iVar19 = iVar11;
    iVar22 = param_3;
    iVar25 = iVar20;
    if (iVar5 <= iVar11) {
      bVar12 = false;
      lVar23 = 1;
      iVar25 = param_3;
      iVar19 = iVar5;
      goto LAB_00187938;
    }
  }
  else {
    if (param_3 <= iVar20) {
      return 2;
    }
    iVar19 = iVar5;
    iVar22 = iVar20;
    iVar25 = param_3;
    if (iVar11 <= iVar5) {
      bVar12 = false;
      lVar23 = 1;
      iVar25 = iVar20;
      iVar19 = iVar11;
      goto LAB_00187938;
    }
  }
  iVar15 = iVar22;
  if (iVar25 <= iVar15) {
    return 2;
  }
  lVar23 = -1;
  bVar12 = true;
LAB_00187938:
  lVar30 = (long)iVar25;
  lVar27 = (long)param_1;
  iVar22 = (int)lVar23;
  lVar1 = lVar23 + lVar30;
  lVar21 = 0;
  uVar28 = uVar7 * 2 - uVar10;
  lVar13 = lVar1 * lVar27;
  iVar20 = (iVar25 + iVar22) - iVar20;
  param_3 = (iVar25 + iVar22) - param_3;
  lVar2 = param_7 + lVar1;
  lVar16 = (lVar1 + -1) * lVar27;
  lVar27 = lVar27 + lVar13;
  do {
    lVar30 = lVar30 + lVar23;
    iVar19 = iVar19 - ((int)~uVar28 >> 0x1f);
    iVar9 = (int)lVar21;
    iVar29 = iVar20 + iVar9;
    iVar31 = param_3 + iVar9;
    iVar26 = (int)lVar30;
    if (uVar3 < uVar6) {
      lVar14 = (long)iVar19;
      param_5 = iVar19;
      param_6 = iVar26;
      if (*(char *)(param_7 + lVar13 + lVar14) == '\0') {
        if (((*(char *)(param_7 + lVar16 + lVar14) == '\0') ||
            ((iVar19 == iVar5 && (param_3 + iVar9 == 1)))) ||
           ((iVar19 == iVar11 && (iVar20 + iVar9 == 1)))) {
          param_5 = iVar19 + 1;
          lVar24 = (long)param_5;
          if (((*(char *)(param_7 + lVar16 + lVar24) == '\0') ||
              ((param_5 == iVar5 && (param_3 + iVar9 == 1)))) ||
             ((param_5 == iVar11 && (iVar20 + iVar9 == 1)))) {
            if (((*(char *)(param_7 + lVar13 + lVar24) == '\0') ||
                ((param_5 == iVar5 && (iVar31 == 0)))) || ((param_5 == iVar11 && (iVar29 == 0)))) {
              if (((*(char *)(param_7 + lVar27 + lVar24) == '\0') ||
                  ((param_5 == iVar5 && (param_3 + iVar9 == -1)))) ||
                 ((param_5 == iVar11 && (iVar20 + iVar9 == -1)))) {
                if (((*(char *)(param_7 + lVar27 + lVar14) == '\0') ||
                    ((iVar19 == iVar5 && (param_3 + iVar9 == -1)))) ||
                   ((param_5 = iVar19, iVar19 == iVar11 && (iVar20 + iVar9 == -1)))) {
                  param_5 = iVar19 + -1;
                  lVar14 = (long)param_5;
                  if (((*(char *)(param_7 + lVar27 + lVar14) == '\0') ||
                      ((param_5 == iVar5 && (param_3 + iVar9 == -1)))) ||
                     ((param_5 == iVar11 && (iVar20 + iVar9 == -1)))) {
                    if (((*(char *)(param_7 + lVar13 + lVar14) == '\0') ||
                        ((param_5 == iVar5 && (iVar31 == 0)))) ||
                       ((param_5 == iVar11 && (iVar29 == 0)))) {
                      if (((*(char *)(param_7 + lVar16 + lVar14) == '\0') ||
                          ((param_5 == iVar5 && (param_3 + iVar9 == 1)))) ||
                         ((param_5 == iVar11 && (iVar20 + iVar9 == 1)))) goto LAB_00187988;
                      goto LAB_00187ea8;
                    }
                    goto LAB_00187eb8;
                  }
                }
                param_6 = iVar25 + iVar22 + iVar9 + 1;
              }
              else {
                param_6 = iVar25 + iVar22 + iVar9 + 1;
              }
            }
            else {
              param_6 = iVar25 + iVar22 + iVar9;
            }
          }
          else {
            param_6 = iVar25 + iVar22 + iVar9 + -1;
          }
        }
        else {
LAB_00187ea8:
          param_6 = iVar25 + iVar22 + iVar9 + -1;
        }
        goto LAB_00187eb8;
      }
      if ((iVar31 != 0) || (iVar19 != iVar5)) {
        iVar26 = iVar19;
        if (iVar29 != 0) goto LAB_00187eb8;
joined_r0x00187a28:
        param_5 = iVar26;
        if (iVar19 != iVar11) goto LAB_00187eb8;
      }
    }
    else {
      lVar14 = (long)(iVar19 * param_1);
      param_5 = iVar26;
      param_6 = iVar19;
      if (*(char *)(lVar2 + lVar21 + lVar14) == '\0') {
        iVar26 = iVar19 + -1;
        lVar24 = lVar21 + iVar26 * param_1;
        param_6 = iVar26;
        if (((*(char *)(lVar2 + lVar24) == '\0') || ((iVar31 == 0 && (iVar26 == iVar5)))) ||
           ((iVar29 == 0 && (iVar26 == iVar11)))) {
          if ((((*(char *)(lVar2 + lVar24 + 1) == '\0') ||
               ((param_3 + iVar9 == -1 && (iVar26 == iVar5)))) ||
              ((iVar20 + iVar9 == -1 && (iVar26 == iVar11)))) &&
             (((*(char *)(lVar2 + lVar21 + lVar14 + 1) == '\0' ||
               ((param_3 + iVar9 == -1 && (iVar19 == iVar5)))) ||
              ((param_6 = iVar19, iVar20 + iVar9 == -1 && (iVar19 == iVar11)))))) {
            param_6 = iVar19 + 1;
            if (((*(char *)(lVar2 + lVar21 + (long)(param_6 * param_1) + 1) == '\0') ||
                ((param_3 + iVar9 == -1 && (param_6 == iVar5)))) ||
               ((iVar20 + iVar9 == -1 && (param_6 == iVar11)))) {
              lVar24 = lVar21 + param_6 * param_1;
              if (((*(char *)(lVar2 + lVar24) == '\0') || ((iVar31 == 0 && (param_6 == iVar5)))) ||
                 ((iVar29 == 0 && (param_6 == iVar11)))) {
                if (((((*(char *)(lVar2 + lVar24 + -1) == '\0') ||
                      ((param_3 + iVar9 == 1 && (param_6 == iVar5)))) ||
                     ((iVar20 + iVar9 == 1 && (param_6 == iVar11)))) &&
                    (((*(char *)(lVar2 + lVar21 + lVar14 + -1) == '\0' ||
                      ((param_3 + iVar9 == 1 && (iVar19 == iVar5)))) ||
                     ((param_6 = iVar19, iVar20 + iVar9 == 1 && (iVar19 == iVar11)))))) &&
                   (((*(char *)(lVar2 + lVar21 + iVar26 * param_1 + -1) == '\0' ||
                     ((param_3 + iVar9 == 1 && (iVar26 == iVar5)))) ||
                    ((param_6 = iVar26, iVar20 + iVar9 == 1 && (iVar26 == iVar11))))))
                goto LAB_00187988;
                param_5 = iVar25 + iVar22 + iVar9 + -1;
              }
              goto LAB_00187eb8;
            }
          }
          param_5 = iVar25 + iVar22 + iVar9 + 1;
        }
        goto LAB_00187eb8;
      }
      if ((iVar31 != 0) || (iVar19 != iVar5)) {
        if (iVar29 == 0) goto joined_r0x00187a28;
        goto LAB_00187eb8;
      }
    }
LAB_00187988:
    lVar14 = lVar1 + lVar21;
    lVar21 = lVar21 + lVar23;
    param_7 = param_7 + (long)iVar22 * (long)param_1;
    uVar28 = uVar28 + (uVar7 - (uVar10 & ((int)uVar28 >> 0x1f ^ 0xffffffffU))) * 2;
    bVar8 = iVar15 < lVar14;
    if (!bVar12) {
      bVar8 = lVar14 < iVar15;
    }
    if (!bVar8) {
      return 2;
    }
  } while( true );
}


