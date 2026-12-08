
void FillUpEmpty(int param_1,int param_2,long param_3)

{
  bool bVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  char cVar15;
  
  if (0xf < param_2) {
    lVar7 = (long)param_1;
    uVar6 = 8;
    do {
      if (0xf < param_1) {
        lVar8 = param_3 + uVar6 * lVar7;
        uVar11 = 8;
        lVar9 = param_3 + (uVar6 + 3) * lVar7;
        lVar10 = (uVar6 + 1) * lVar7;
        lVar5 = (uVar6 + 2) * lVar7;
        do {
          cVar3 = *(char *)(lVar8 + uVar11);
          cVar15 = ((char *)(lVar8 + uVar11))[1];
          if (cVar3 == '\0') {
            if (cVar15 == '\0') {
              uVar12 = 2;
              iVar13 = 0;
              goto LAB_0017da14;
            }
            if (cVar15 == -0x38) {
              uVar12 = 1;
              iVar13 = 1;
            }
            else {
              iVar13 = 0;
              uVar12 = 1;
            }
LAB_0017da38:
            if (*(char *)(lVar8 + uVar11 + 2) != '\0') goto LAB_0017da44;
            iVar13 = iVar13 + 1;
LAB_0017da64:
            uVar12 = uVar12 + 1;
            cVar15 = *(char *)(lVar8 + uVar11 + 3);
            if (cVar15 == -0x38) {
              iVar13 = iVar13 + 1;
              goto LAB_0017da7c;
            }
            lVar14 = param_3 + 3 + uVar11;
            if (cVar15 == '\0') goto LAB_0017da9c;
            cVar15 = '\0';
          }
          else {
            if (cVar15 != '\0') {
              uVar12 = 0;
              iVar13 = 0;
              goto LAB_0017da38;
            }
            uVar12 = 1;
            iVar13 = 1;
LAB_0017da14:
            cVar15 = *(char *)(lVar8 + uVar11 + 2);
            if (cVar15 == '\0') goto LAB_0017da64;
            if (cVar15 == -0x38) {
              iVar13 = iVar13 + 1;
            }
LAB_0017da44:
            if (*(char *)(lVar8 + uVar11 + 3) == '\0') {
              iVar13 = iVar13 + 1;
              lVar14 = param_3 + uVar11 + 3;
LAB_0017da9c:
              uVar12 = uVar12 + 1;
              cVar15 = -0x38;
            }
            else {
LAB_0017da7c:
              cVar15 = '\0';
              lVar14 = param_3 + uVar11 + 3;
            }
          }
          if (*(char *)(param_3 + 3 + (ulong)(uint)((int)(uVar6 + 1) * param_1) + uVar11) == cVar15)
          {
            iVar13 = iVar13 + 1;
          }
          cVar15 = -0x38;
          if (*(char *)(lVar14 + lVar10) == '\0') {
            uVar12 = uVar12 + 1;
            cVar4 = cVar15;
          }
          else {
            cVar4 = '\0';
          }
          pcVar2 = (char *)(lVar9 + uVar11);
          if (*(char *)(lVar14 + (ulong)(uint)(((int)uVar6 + 2) * param_1)) == cVar4) {
            iVar13 = iVar13 + 1;
          }
          if (*(char *)(lVar14 + lVar5) == '\0') {
            uVar12 = uVar12 + 1;
          }
          else {
            cVar15 = '\0';
          }
          if (*(char *)(lVar14 + (ulong)(uint)(((int)uVar6 + 3) * param_1)) == cVar15) {
            iVar13 = iVar13 + 1;
          }
          if (pcVar2[3] == '\0') {
            uVar12 = uVar12 + 1;
            if (pcVar2[2] != '\0') {
              if (pcVar2[2] == -0x38) {
                iVar13 = iVar13 + 1;
              }
              goto LAB_0017db1c;
            }
LAB_0017db30:
            uVar12 = uVar12 + 1;
            cVar15 = *(char *)(lVar9 + uVar11 + 1);
            if (cVar15 != '\0') {
              if (cVar15 == -0x38) {
                iVar13 = iVar13 + 1;
              }
              goto LAB_0017db4c;
            }
LAB_0017db60:
            uVar12 = uVar12 + 1;
            if (*pcVar2 == -0x38) {
              iVar13 = iVar13 + 1;
              goto LAB_0017db74;
            }
            if (*pcVar2 == '\0') goto LAB_0017db90;
            cVar15 = '\0';
          }
          else {
            if (pcVar2[2] == '\0') {
              iVar13 = iVar13 + 1;
              goto LAB_0017db30;
            }
LAB_0017db1c:
            if (*(char *)(lVar9 + uVar11 + 1) == '\0') {
              iVar13 = iVar13 + 1;
              goto LAB_0017db60;
            }
LAB_0017db4c:
            if (*pcVar2 == '\0') {
              iVar13 = iVar13 + 1;
LAB_0017db90:
              uVar12 = uVar12 + 1;
              cVar15 = -0x38;
            }
            else {
LAB_0017db74:
              cVar15 = '\0';
            }
          }
          lVar14 = param_3 + uVar11;
          if (*(char *)(param_3 + lVar5 + uVar11) == cVar15) {
            iVar13 = iVar13 + 1;
          }
          cVar15 = -0x38;
          if (*(char *)(lVar14 + lVar5) == '\0') {
            uVar12 = uVar12 + 1;
          }
          else {
            cVar15 = '\0';
          }
          if (*(char *)(lVar14 + lVar10) == cVar15) {
            iVar13 = iVar13 + 1;
          }
          if (*(char *)(lVar14 + lVar10) == '\0') {
            uVar12 = uVar12 + 1;
            if (cVar3 == -0x38) goto LAB_0017dbec;
LAB_0017dbcc:
            bVar1 = 9 < uVar12;
            if ((iVar13 != 0) || (uVar12 < 10)) goto LAB_0017dbf8;
LAB_0017d9b0:
            *(undefined2 *)(param_3 + 9 + lVar10 + uVar11 + -8) = 0;
            *(undefined2 *)(param_3 + 9 + lVar5 + uVar11 + -8) = 0;
          }
          else {
            if (cVar3 != '\0') goto LAB_0017dbcc;
LAB_0017dbec:
            iVar13 = iVar13 + 1;
            bVar1 = 9 < uVar12;
LAB_0017dbf8:
            if ((iVar13 == 2) && (bVar1)) goto LAB_0017d9b0;
          }
          uVar11 = uVar11 + 1;
        } while (param_1 - 7 != uVar11);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != param_2 - 7);
  }
  return;
}


