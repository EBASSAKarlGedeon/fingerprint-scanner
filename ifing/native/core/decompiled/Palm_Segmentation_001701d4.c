
void Palm_Segmentation(int param_1,int param_2,char *param_3,undefined4 *param_4,int *param_5)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  char *pcVar23;
  int iVar24;
  int iVar25;
  char *pcVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  
  iVar14 = param_1;
  if (param_1 <= param_2) {
    iVar14 = param_2;
  }
  uVar4 = iVar14 / 0xa0;
  if ((int)uVar4 < 2) {
    uVar4 = 1;
  }
  uVar12 = (ulong)uVar4;
  uVar6 = param_2 - uVar4;
  if ((int)uVar6 < 1) {
    iVar11 = 0;
    iVar13 = 0;
    iVar14 = 0;
  }
  else {
    uVar16 = (ulong)(int)(param_1 - uVar4);
    uVar15 = 0;
    iVar11 = 0;
    iVar13 = 0;
    iVar14 = 0;
    uVar17 = uVar16;
    if ((long)uVar16 <= (long)uVar12) {
      uVar17 = uVar12;
    }
    uVar19 = 0;
    if (uVar12 != 0) {
      uVar19 = (uVar17 - 1) / uVar12;
    }
    uVar18 = uVar19 + 1 & 0xfffffffffffffffe;
    pcVar23 = param_3;
    do {
      if (0 < (int)(param_1 - uVar4)) {
        iVar9 = (int)uVar15;
        if (uVar17 - 1 < uVar12) {
          lVar10 = 0;
        }
        else {
          lVar10 = 0;
          iVar24 = 0;
          iVar20 = 0;
          iVar21 = 0;
          uVar29 = uVar18;
          do {
            iVar25 = (int)lVar10;
            iVar3 = uVar4 + iVar25;
            if (pcVar23[lVar10] == '\0') {
              iVar11 = iVar11 + 1;
              iVar8 = iVar9;
            }
            else {
              iVar25 = 0;
              iVar8 = 0;
            }
            iVar14 = iVar25 + iVar14;
            iVar13 = iVar8 + iVar13;
            if (pcVar23[lVar10 + uVar12] == '\0') {
              iVar24 = iVar24 + 1;
              iVar25 = iVar9;
            }
            else {
              iVar3 = 0;
              iVar25 = 0;
            }
            uVar29 = uVar29 - 2;
            iVar21 = iVar3 + iVar21;
            iVar20 = iVar25 + iVar20;
            lVar10 = lVar10 + uVar12 * 2;
          } while (uVar29 != 0);
          iVar11 = iVar24 + iVar11;
          iVar13 = iVar20 + iVar13;
          iVar14 = iVar21 + iVar14;
          lVar10 = uVar18 * uVar12;
          if (uVar19 + 1 == uVar18) goto LAB_00170268;
        }
        do {
          iVar21 = (int)lVar10;
          if (pcVar23[lVar10] != '\0') {
            iVar21 = 0;
          }
          lVar31 = lVar10 + uVar12;
          if (pcVar23[lVar10] != '\0') {
            iVar20 = 0;
          }
          else {
            iVar11 = iVar11 + 1;
            iVar20 = iVar9;
          }
          iVar14 = iVar21 + iVar14;
          iVar13 = iVar20 + iVar13;
          lVar10 = lVar31;
        } while (lVar31 < (long)uVar16);
      }
LAB_00170268:
      uVar15 = uVar15 + uVar12;
      pcVar23 = pcVar23 + (long)param_1 * uVar12;
    } while (uVar15 < uVar6);
    if (0 < (int)uVar6) {
      uVar15 = 0;
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = (~uVar4 + param_1) / uVar4;
      }
      uVar17 = (ulong)uVar7 + 1 & 0x1fffffffe;
      pcVar23 = param_3;
      do {
        if ((int)uVar4 < param_1) {
          if (~uVar4 + param_1 < uVar4) {
            iVar9 = 0;
            uVar22 = 0;
            lVar10 = 0;
LAB_001703f8:
            iVar9 = (uVar7 + 1) - iVar9;
            do {
              pcVar26 = pcVar23 + lVar10;
              lVar10 = lVar10 + uVar12;
              if (*pcVar26 == '\0') {
                uVar22 = uVar22 + 1;
              }
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
          else {
            iVar9 = 0;
            iVar21 = 0;
            pcVar26 = pcVar23;
            uVar16 = uVar17;
            do {
              cVar5 = *pcVar26;
              pcVar2 = pcVar26 + uVar12;
              pcVar26 = pcVar26 + uVar12 * 2;
              if (cVar5 == '\0') {
                iVar9 = iVar9 + 1;
              }
              if (*pcVar2 == '\0') {
                iVar21 = iVar21 + 1;
              }
              uVar16 = uVar16 - 2;
            } while (uVar16 != 0);
            uVar22 = iVar21 + iVar9;
            iVar9 = (int)uVar17;
            lVar10 = uVar17 * uVar12;
            if ((ulong)uVar7 + 1 != uVar17) goto LAB_001703f8;
          }
          if (uVar7 + 1 >> 3 < uVar22) break;
        }
        uVar15 = uVar15 + uVar12;
        pcVar23 = pcVar23 + (long)param_1 * uVar12;
      } while (uVar15 < uVar6);
      goto LAB_00170428;
    }
  }
  uVar15 = 0;
LAB_00170428:
  param_2 = param_2 + -1;
  uVar17 = (ulong)(uVar4 << 1);
  uVar7 = param_1 - uVar4;
  uVar22 = param_2 - uVar4;
  if (uVar22 != 0 && (int)uVar4 <= param_2) {
    pcVar23 = param_3 + (long)param_1 * (long)param_2;
    uVar28 = 0;
    if (uVar4 != 0) {
      uVar28 = (~uVar4 + param_1) / uVar4;
    }
    uVar16 = (ulong)uVar28 + 1 & 0x1fffffffe;
    lVar10 = (long)param_2;
    do {
      if (0 < (int)uVar7) {
        if (~uVar4 + param_1 < uVar4) {
          iVar9 = 0;
          uVar27 = 0;
          lVar31 = 0;
LAB_00170500:
          iVar9 = (uVar28 + 1) - iVar9;
          do {
            pcVar26 = pcVar23 + lVar31;
            lVar31 = lVar31 + uVar12;
            if (*pcVar26 == '\0') {
              uVar27 = uVar27 + 1;
            }
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        else {
          iVar9 = 0;
          iVar21 = 0;
          pcVar26 = pcVar23;
          uVar19 = uVar16;
          do {
            cVar5 = *pcVar26;
            pcVar2 = pcVar26 + uVar12;
            pcVar26 = pcVar26 + uVar17;
            if (cVar5 == '\0') {
              iVar9 = iVar9 + 1;
            }
            if (*pcVar2 == '\0') {
              iVar21 = iVar21 + 1;
            }
            uVar19 = uVar19 - 2;
          } while (uVar19 != 0);
          uVar27 = iVar21 + iVar9;
          iVar9 = (int)uVar16;
          lVar31 = uVar16 * uVar12;
          if ((ulong)uVar28 + 1 != uVar16) goto LAB_00170500;
        }
        if (uVar28 + 1 >> 3 < uVar27) break;
      }
      lVar31 = lVar10 + (int)-uVar4;
      pcVar23 = pcVar23 + -((long)param_1 * uVar12);
      bVar1 = (long)uVar17 < lVar10;
      lVar10 = lVar31;
    } while (bVar1);
    param_2 = (int)lVar10;
  }
  if ((int)uVar7 < 1) {
    uVar16 = 0;
  }
  else {
    uVar28 = 0;
    if (uVar4 != 0) {
      uVar28 = uVar22 / uVar4;
    }
    uVar16 = 0;
    lVar10 = (long)param_1 * uVar12;
    uVar19 = (ulong)uVar28 + 1 & 0x1fffffffe;
    pcVar23 = param_3;
    do {
      if (0 < (int)uVar6) {
        if (uVar22 < uVar4) {
          iVar9 = 0;
          uVar27 = 0;
          lVar31 = 0;
LAB_001705e4:
          lVar31 = param_1 * lVar31;
          iVar9 = (uVar28 + 1) - iVar9;
          do {
            pcVar26 = pcVar23 + lVar31;
            lVar31 = lVar31 + lVar10;
            if (*pcVar26 == '\0') {
              uVar27 = uVar27 + 1;
            }
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        else {
          iVar9 = 0;
          iVar21 = 0;
          pcVar26 = pcVar23;
          uVar18 = uVar19;
          do {
            cVar5 = *pcVar26;
            pcVar2 = pcVar26 + lVar10;
            pcVar26 = pcVar26 + lVar10 * 2;
            if (cVar5 == '\0') {
              iVar9 = iVar9 + 1;
            }
            if (*pcVar2 == '\0') {
              iVar21 = iVar21 + 1;
            }
            uVar18 = uVar18 - 2;
          } while (uVar18 != 0);
          uVar27 = iVar21 + iVar9;
          iVar9 = (int)uVar19;
          lVar31 = uVar19 * uVar12;
          if ((ulong)uVar28 + 1 != uVar19) goto LAB_001705e4;
        }
        if (uVar28 + 1 >> 3 < uVar27) break;
      }
      uVar16 = uVar16 + uVar12;
      pcVar23 = pcVar23 + uVar12;
    } while (uVar16 < uVar7);
  }
  iVar9 = param_1 + -1;
  if ((int)uVar4 < iVar9) {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar22 / uVar4;
    }
    param_3 = param_3 + iVar9;
    lVar31 = (long)param_1 * uVar12;
    uVar19 = (ulong)uVar7 + 1 & 0x1fffffffe;
    lVar10 = (long)iVar9;
    do {
      if (0 < (int)uVar6) {
        if (uVar22 < uVar4) {
          iVar9 = 0;
          uVar28 = 0;
          lVar30 = 0;
LAB_001706d4:
          lVar30 = param_1 * lVar30;
          iVar9 = (uVar7 + 1) - iVar9;
          do {
            pcVar23 = param_3 + lVar30;
            lVar30 = lVar30 + lVar31;
            if (*pcVar23 == '\0') {
              uVar28 = uVar28 + 1;
            }
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        else {
          iVar9 = 0;
          iVar21 = 0;
          pcVar23 = param_3;
          uVar18 = uVar19;
          do {
            cVar5 = *pcVar23;
            pcVar26 = pcVar23 + lVar31;
            pcVar23 = pcVar23 + lVar31 * 2;
            if (cVar5 == '\0') {
              iVar9 = iVar9 + 1;
            }
            if (*pcVar26 == '\0') {
              iVar21 = iVar21 + 1;
            }
            uVar18 = uVar18 - 2;
          } while (uVar18 != 0);
          uVar28 = iVar21 + iVar9;
          iVar9 = (int)uVar19;
          lVar30 = uVar19 * uVar12;
          if ((ulong)uVar7 + 1 != uVar19) goto LAB_001706d4;
        }
        if (uVar7 + 1 >> 3 < uVar28) break;
      }
      lVar30 = lVar10 + (int)-uVar4;
      param_3 = param_3 + (int)-uVar4;
      bVar1 = (long)uVar17 < lVar10;
      lVar10 = lVar30;
    } while (bVar1);
    iVar9 = (int)lVar10;
  }
  iVar21 = 0;
  if (iVar11 != 0) {
    iVar21 = iVar14 / iVar11;
  }
  *param_4 = (int)uVar16;
  param_4[1] = iVar9;
  param_4[2] = (int)uVar15;
  param_4[3] = param_2;
  iVar14 = 0;
  if (iVar11 != 0) {
    iVar14 = iVar13 / iVar11;
  }
  *param_5 = iVar21;
  param_5[1] = iVar14;
  return;
}


