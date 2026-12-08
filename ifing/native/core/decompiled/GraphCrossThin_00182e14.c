
void GraphCrossThin(int param_1,int param_2,long param_3,long param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  undefined *puVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  char *pcVar20;
  long lVar21;
  uint uVar22;
  int iVar23;
  long lVar24;
  
  iVar15 = *(int *)PTR_hc_dy_00226910;
  if (0 < iVar15) {
    lVar19 = (long)param_1;
    iVar14 = 0;
    lVar21 = 0;
    iVar23 = *(int *)PTR_hc_dx_00226908;
    do {
      if (0 < iVar23) {
        lVar17 = (long)iVar14;
        uVar11 = (int)lVar21 * 8;
        iVar15 = 0;
        lVar13 = 0;
        do {
          puVar12 = PTR_hc_dx_00226908;
          pcVar20 = (char *)(param_4 + (lVar13 + lVar21 * iVar23) * 0x28 + 0x14);
          if (*pcVar20 == '\x01') {
            lVar18 = (long)iVar15;
            lVar24 = 0;
            uVar22 = 0;
            lVar2 = param_3 + lVar19 * (lVar17 + 7) + lVar18;
            lVar3 = param_3 + lVar19 * (lVar17 + 6) + lVar18;
            lVar4 = param_3 + lVar19 * (lVar17 + 4) + lVar18;
            lVar5 = param_3 + lVar19 * (lVar17 + 5) + lVar18;
            lVar6 = param_3 + lVar19 * (lVar17 + 3) + lVar18;
            lVar7 = param_3 + lVar19 * (lVar17 + 2) + lVar18;
            lVar8 = param_3 + lVar19 + (long)param_1 * (long)iVar14 + lVar18;
            lVar9 = param_3 + (long)param_1 * (long)iVar14 + lVar18;
            do {
              lVar10 = lVar18 + lVar24;
              if ((((int)uVar11 < param_2) && (lVar10 < lVar19)) &&
                 (*(char *)(lVar9 + lVar24) == '\x01')) {
                uVar22 = uVar22 + 1;
              }
              if ((((int)(uVar11 | 1) < param_2) && (lVar10 < lVar19)) &&
                 (*(char *)(lVar8 + lVar24) == '\x01')) {
                uVar22 = uVar22 + 1;
              }
              if ((((int)(uVar11 | 2) < param_2) && (lVar10 < lVar19)) &&
                 (*(char *)(lVar7 + lVar24) == '\x01')) {
                uVar22 = uVar22 + 1;
              }
              if ((((int)(uVar11 | 3) < param_2) && (lVar10 < lVar19)) &&
                 (*(char *)(lVar6 + lVar24) == '\x01')) {
                uVar22 = uVar22 + 1;
              }
              if ((((int)(uVar11 | 4) < param_2) && (lVar10 < lVar19)) &&
                 (*(char *)(lVar4 + lVar24) == '\x01')) {
                uVar22 = uVar22 + 1;
              }
              if ((((int)(uVar11 | 5) < param_2) && (lVar10 < lVar19)) &&
                 (*(char *)(lVar5 + lVar24) == '\x01')) {
                uVar22 = uVar22 + 1;
              }
              if ((((int)(uVar11 | 6) < param_2) && (lVar10 < lVar19)) &&
                 (*(char *)(lVar3 + lVar24) == '\x01')) {
                uVar22 = uVar22 + 1;
              }
              if ((((int)(uVar11 | 7) < param_2) && (lVar10 < lVar19)) &&
                 (*(char *)(lVar2 + lVar24) == '\x01')) {
                uVar22 = uVar22 + 1;
              }
              lVar24 = lVar24 + 1;
            } while (lVar24 != 8);
            if ((((int)uVar22 < 4) || (param_2 <= (int)((int)lVar21 << 3 | 4U))) ||
               (param_1 <= (int)((int)lVar13 << 3 | 4U))) {
              *pcVar20 = '\x02';
            }
            else {
              lVar24 = 0;
              iVar23 = 0;
              do {
                iVar1 = iVar15 + (int)lVar24;
                if (((int)uVar11 < param_2) && (iVar1 < param_1)) {
                  if (*(char *)(lVar9 + lVar24) == '\x01') {
                    iVar23 = iVar23 + 1;
                  }
                  uVar16 = uVar11;
                  if ((((uVar22 & 1) != 0) || (iVar23 * 2 != uVar22)) &&
                     (((uVar22 & 1) == 0 || (iVar23 * 2 - 1U != uVar22)))) goto LAB_0018315c;
LAB_0018333c:
                  *(uint *)(param_4 + lVar21 * *(int *)PTR_hc_dx_00226908 * 0x28 + lVar13 * 0x28) =
                       uVar16;
                  *(int *)(param_4 + (lVar13 + lVar21 * *(int *)puVar12) * 0x28 + 4) =
                       iVar15 + (int)lVar24;
                  break;
                }
LAB_0018315c:
                if (((int)(uVar11 | 1) < param_2) && (iVar1 < param_1)) {
                  if (*(char *)(lVar8 + lVar24) == '\x01') {
                    iVar23 = iVar23 + 1;
                  }
                  if ((((uVar22 & 1) == 0) && (iVar23 * 2 == uVar22)) ||
                     (((uVar22 & 1) != 0 && (iVar23 * 2 - 1U == uVar22)))) {
                    uVar16 = uVar11 | 1;
                    goto LAB_0018333c;
                  }
                }
                if (((int)(uVar11 | 2) < param_2) && (iVar1 < param_1)) {
                  if (*(char *)(lVar7 + lVar24) == '\x01') {
                    iVar23 = iVar23 + 1;
                  }
                  if ((((uVar22 & 1) == 0) && (iVar23 * 2 == uVar22)) ||
                     (((uVar22 & 1) != 0 && (iVar23 * 2 - 1U == uVar22)))) {
                    uVar16 = uVar11 | 2;
                    goto LAB_0018333c;
                  }
                }
                if (((int)(uVar11 | 3) < param_2) && (iVar1 < param_1)) {
                  if (*(char *)(lVar6 + lVar24) == '\x01') {
                    iVar23 = iVar23 + 1;
                  }
                  if ((((uVar22 & 1) == 0) && (iVar23 * 2 == uVar22)) ||
                     (((uVar22 & 1) != 0 && (iVar23 * 2 - 1U == uVar22)))) {
                    uVar16 = uVar11 | 3;
                    goto LAB_0018333c;
                  }
                }
                if (((int)(uVar11 | 4) < param_2) && (iVar1 < param_1)) {
                  if (*(char *)(lVar4 + lVar24) == '\x01') {
                    iVar23 = iVar23 + 1;
                  }
                  if ((((uVar22 & 1) == 0) && (iVar23 * 2 == uVar22)) ||
                     (((uVar22 & 1) != 0 && (iVar23 * 2 - 1U == uVar22)))) {
                    uVar16 = uVar11 | 4;
                    goto LAB_0018333c;
                  }
                }
                if (((int)(uVar11 | 5) < param_2) && (iVar1 < param_1)) {
                  if (*(char *)(lVar5 + lVar24) == '\x01') {
                    iVar23 = iVar23 + 1;
                  }
                  if ((((uVar22 & 1) == 0) && (iVar23 * 2 == uVar22)) ||
                     (((uVar22 & 1) != 0 && (iVar23 * 2 - 1U == uVar22)))) {
                    uVar16 = uVar11 | 5;
                    goto LAB_0018333c;
                  }
                }
                if (((int)(uVar11 | 6) < param_2) && (iVar1 < param_1)) {
                  if (*(char *)(lVar3 + lVar24) == '\x01') {
                    iVar23 = iVar23 + 1;
                  }
                  if ((((uVar22 & 1) == 0) && (iVar23 * 2 == uVar22)) ||
                     (((uVar22 & 1) != 0 && (iVar23 * 2 - 1U == uVar22)))) {
                    uVar16 = uVar11 | 6;
                    goto LAB_0018333c;
                  }
                }
                if (((int)(uVar11 | 7) < param_2) && (iVar1 < param_1)) {
                  if (*(char *)(lVar2 + lVar24) == '\x01') {
                    iVar23 = iVar23 + 1;
                  }
                  if ((((uVar22 & 1) == 0) && (iVar23 * 2 == uVar22)) ||
                     (((uVar22 & 1) != 0 && (iVar23 * 2 - 1U == uVar22)))) {
                    uVar16 = uVar11 | 7;
                    goto LAB_0018333c;
                  }
                }
                lVar24 = lVar24 + 1;
              } while ((int)lVar24 - 1U < 7);
              iVar23 = *(int *)PTR_hc_dx_00226908;
            }
          }
          lVar13 = lVar13 + 1;
          iVar15 = iVar15 + 8;
        } while (lVar13 < iVar23);
        iVar15 = *(int *)PTR_hc_dy_00226910;
      }
      lVar21 = lVar21 + 1;
      iVar14 = iVar14 + 8;
    } while (lVar21 < iVar15);
  }
  return;
}


