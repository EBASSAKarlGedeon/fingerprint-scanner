
void Labeling(void *param_1,int *param_2,long param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  ulong uVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  int *piVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  int *piVar22;
  long lVar23;
  long lVar24;
  int iVar25;
  long lVar26;
  long lVar27;
  
  memset(param_1,0,(long)param_4 * (long)param_5 * 4);
  if (param_5 < 3) {
    iVar25 = 1;
  }
  else {
    lVar24 = (long)param_4;
    lVar26 = lVar24 * 4;
    uVar12 = 1;
    iVar25 = 1;
    do {
      if (param_4 + -2 != 0 && 1 < param_4) {
        piVar13 = (int *)((long)param_1 + lVar26 * uVar12 + 8);
        lVar23 = 0;
        lVar14 = param_3 + 2 + uVar12 * lVar24;
        piVar17 = (int *)((long)param_1 + lVar26 * (uVar12 - 1) + 4);
        lVar18 = param_3 + 1 + (uVar12 - 1) * lVar24;
        lVar20 = param_3 + 2 + (uVar12 + 1) * lVar24;
        piVar22 = (int *)((long)param_1 + lVar26 * (uVar12 + 1) + 8);
        do {
          if (*(char *)(lVar14 + lVar23 + -1) == '\0') {
            iVar3 = *piVar17;
            iVar16 = piVar17[1];
            iVar6 = *piVar13;
            iVar7 = piVar17[-1];
            iVar8 = piVar22[-2];
            iVar4 = piVar22[-1];
            iVar5 = *piVar22;
            iVar10 = iVar16;
            if (iVar25 <= iVar16) {
              iVar10 = iVar25;
            }
            iVar2 = iVar25;
            if (iVar16 != 0) {
              iVar2 = iVar10;
            }
            iVar10 = iVar6;
            if (iVar2 <= iVar6) {
              iVar10 = iVar2;
            }
            if (iVar6 != 0) {
              iVar2 = iVar10;
            }
            iVar10 = iVar5;
            if (iVar2 <= iVar5) {
              iVar10 = iVar2;
            }
            if (iVar5 != 0) {
              iVar2 = iVar10;
            }
            iVar10 = iVar3;
            if (iVar2 <= iVar3) {
              iVar10 = iVar2;
            }
            if (iVar3 != 0) {
              iVar2 = iVar10;
            }
            iVar10 = iVar4;
            if (iVar2 <= iVar4) {
              iVar10 = iVar2;
            }
            if (iVar4 != 0) {
              iVar2 = iVar10;
            }
            iVar9 = piVar13[-2];
            iVar10 = iVar7;
            if (iVar2 <= iVar7) {
              iVar10 = iVar2;
            }
            if (iVar7 != 0) {
              iVar2 = iVar10;
            }
            iVar10 = iVar9;
            if (iVar2 <= iVar9) {
              iVar10 = iVar2;
            }
            if (iVar9 != 0) {
              iVar2 = iVar10;
            }
            iVar10 = iVar8;
            if (iVar2 <= iVar8) {
              iVar10 = iVar2;
            }
            if (iVar8 != 0) {
              iVar2 = iVar10;
            }
            piVar13[-1] = iVar2;
            if (*(char *)(lVar18 + lVar23 + 1) == '\0') {
              piVar17[1] = iVar2;
              if (*(char *)(lVar14 + lVar23) == '\0') goto LAB_00190cd0;
LAB_00190c70:
              if (*(char *)(lVar20 + lVar23) != '\0') goto LAB_00190c78;
LAB_00190cdc:
              *piVar22 = iVar2;
              cVar11 = *(char *)(lVar18 + lVar23);
            }
            else {
              if (*(char *)(lVar14 + lVar23) != '\0') goto LAB_00190c70;
LAB_00190cd0:
              *piVar13 = iVar2;
              if (*(char *)(lVar20 + lVar23) == '\0') goto LAB_00190cdc;
LAB_00190c78:
              cVar11 = *(char *)(lVar18 + lVar23);
            }
            if (cVar11 == '\0') {
              *piVar17 = iVar2;
            }
            if (*(char *)(lVar20 + lVar23 + -1) == '\0') {
              piVar22[-1] = iVar2;
            }
            if (*(char *)(lVar18 + lVar23 + -1) == '\0') {
              piVar17[-1] = iVar2;
            }
            if (*(char *)(lVar14 + lVar23 + -2) == '\0') {
              piVar13[-2] = iVar2;
            }
            if (*(char *)(lVar20 + lVar23 + -2) == '\0') {
              piVar22[-2] = iVar2;
            }
            if (iVar6 + iVar16 + iVar5 + iVar3 + iVar4 + iVar7 + iVar9 + iVar8 == 0) {
              iVar25 = iVar25 + 1;
            }
          }
          lVar23 = lVar23 + 1;
          piVar13 = piVar13 + 1;
          piVar17 = piVar17 + 1;
          piVar22 = piVar22 + 1;
        } while ((ulong)(param_4 - 1) - 1 != lVar23);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != param_5 - 1);
    if (2 < param_5) {
      uVar12 = (ulong)(param_5 - 2);
      do {
        if (2 < param_4) {
          lVar14 = uVar12 * lVar24;
          lVar18 = (uVar12 - 1) * lVar24;
          lVar26 = lVar24 + lVar14;
          lVar23 = (long)(param_4 + -2);
          do {
            iVar10 = *(int *)((long)param_1 + lVar23 * 4 + lVar14 * 4);
            if (0 < iVar10) {
              lVar20 = lVar23 + 1;
              lVar21 = lVar23 * 4;
              lVar15 = lVar20 * 4;
              iVar4 = *(int *)((long)param_1 + lVar15 + lVar18 * 4);
              iVar16 = *(int *)((long)param_1 + lVar15 + lVar14 * 4);
              iVar3 = iVar4;
              if (iVar10 <= iVar4) {
                iVar3 = iVar10;
              }
              iVar5 = *(int *)((long)param_1 + lVar15 + lVar26 * 4);
              if (iVar4 != 0) {
                iVar10 = iVar3;
              }
              iVar3 = iVar16;
              if (iVar10 <= iVar16) {
                iVar3 = iVar10;
              }
              if (iVar16 != 0) {
                iVar10 = iVar3;
              }
              iVar4 = *(int *)((long)param_1 + lVar21 + lVar18 * 4);
              iVar3 = iVar5;
              if (iVar10 <= iVar5) {
                iVar3 = iVar10;
              }
              if (iVar5 != 0) {
                iVar10 = iVar3;
              }
              iVar5 = *(int *)((long)param_1 + lVar21 + lVar26 * 4);
              lVar27 = lVar23 + -1;
              iVar3 = iVar4;
              if (iVar10 <= iVar4) {
                iVar3 = iVar10;
              }
              lVar19 = lVar27 * 4;
              if (iVar4 != 0) {
                iVar10 = iVar3;
              }
              iVar4 = *(int *)((long)param_1 + lVar19 + lVar18 * 4);
              iVar3 = iVar5;
              if (iVar10 <= iVar5) {
                iVar3 = iVar10;
              }
              iVar6 = *(int *)((long)param_1 + lVar19 + lVar14 * 4);
              if (iVar5 != 0) {
                iVar10 = iVar3;
              }
              iVar5 = *(int *)((long)param_1 + lVar19 + lVar26 * 4);
              iVar3 = iVar4;
              if (iVar10 <= iVar4) {
                iVar3 = iVar10;
              }
              if (iVar4 != 0) {
                iVar10 = iVar3;
              }
              iVar3 = iVar6;
              if (iVar10 <= iVar6) {
                iVar3 = iVar10;
              }
              if (iVar6 != 0) {
                iVar10 = iVar3;
              }
              iVar3 = iVar5;
              if (iVar10 <= iVar5) {
                iVar3 = iVar10;
              }
              if (iVar5 != 0) {
                iVar10 = iVar3;
              }
              *(int *)((long)param_1 + lVar21 + lVar14 * 4) = iVar10;
              if (0 < *(int *)((long)param_1 + lVar15 + lVar18 * 4)) {
                *(int *)((long)param_1 + lVar15 + lVar18 * 4) = iVar10;
                iVar16 = *(int *)((long)param_1 + lVar15 + lVar14 * 4);
              }
              if (0 < iVar16) {
                *(int *)((long)param_1 + lVar20 * 4 + lVar14 * 4) = iVar10;
              }
              if (0 < *(int *)((long)param_1 + lVar20 * 4 + lVar26 * 4)) {
                *(int *)((long)param_1 + lVar20 * 4 + lVar26 * 4) = iVar10;
              }
              if (0 < *(int *)((long)param_1 + lVar23 * 4 + lVar18 * 4)) {
                *(int *)((long)param_1 + lVar23 * 4 + lVar18 * 4) = iVar10;
              }
              if (0 < *(int *)((long)param_1 + lVar23 * 4 + lVar26 * 4)) {
                *(int *)((long)param_1 + lVar23 * 4 + lVar26 * 4) = iVar10;
              }
              if (0 < *(int *)((long)param_1 + lVar27 * 4 + lVar18 * 4)) {
                *(int *)((long)param_1 + lVar27 * 4 + lVar18 * 4) = iVar10;
              }
              if (0 < *(int *)((long)param_1 + lVar27 * 4 + lVar14 * 4)) {
                *(int *)((long)param_1 + lVar27 * 4 + lVar14 * 4) = iVar10;
              }
              if (0 < *(int *)((long)param_1 + lVar27 * 4 + lVar26 * 4)) {
                *(int *)((long)param_1 + lVar27 * 4 + lVar26 * 4) = iVar10;
              }
            }
            bVar1 = 1 < lVar23;
            lVar23 = lVar23 + -1;
          } while (bVar1);
        }
        bVar1 = 1 < (long)uVar12;
        uVar12 = uVar12 - 1;
      } while (bVar1);
    }
  }
  *param_2 = iVar25;
  return;
}


