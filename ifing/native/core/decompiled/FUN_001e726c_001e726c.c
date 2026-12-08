
void FUN_001e726c(int *param_1,int *param_2,undefined1 param_3,long param_4,ulong param_5)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  undefined1 local_34 [4];
  
  param_5 = param_5 & 0xffffffff;
  local_34[0] = param_3;
LAB_001e72a0:
  do {
    piVar9 = param_1;
    uVar4 = (long)param_2 - (long)piVar9 >> 2;
    if ((long)uVar4 < 3) {
      if (uVar4 < 2) {
        return;
      }
      if (uVar4 == 2) {
        iVar12 = *piVar9;
        if (param_2[-1] < iVar12) {
          *piVar9 = param_2[-1];
          param_2[-1] = iVar12;
          return;
        }
        return;
      }
    }
    else {
      if (uVar4 == 3) {
        iVar12 = *piVar9;
        iVar13 = piVar9[1];
        iVar16 = param_2[-1];
        if (iVar13 < iVar12) {
          if (iVar16 < iVar13) {
            *piVar9 = iVar16;
          }
          else {
            *piVar9 = iVar13;
            piVar9[1] = iVar12;
            if (iVar12 <= param_2[-1]) {
              return;
            }
            piVar9[1] = param_2[-1];
          }
          param_2[-1] = iVar12;
          return;
        }
        if (iVar16 < iVar13) {
          piVar9[1] = iVar16;
          param_2[-1] = iVar13;
          iVar12 = *piVar9;
          if (piVar9[1] < iVar12) {
            *piVar9 = piVar9[1];
            piVar9[1] = iVar12;
            return;
          }
          return;
        }
        return;
      }
      if (uVar4 == 4) {
        iVar12 = *piVar9;
        piVar10 = piVar9 + 1;
        iVar13 = *piVar10;
        piVar6 = piVar9 + 2;
        iVar16 = *piVar6;
        piVar7 = piVar9;
        if (iVar13 < iVar12) {
          piVar14 = piVar6;
          iVar2 = iVar12;
          if (iVar13 <= iVar16) {
            *piVar9 = iVar13;
            piVar9[1] = iVar12;
            iVar13 = iVar16;
            piVar7 = piVar10;
            goto joined_r0x001e7898;
          }
        }
        else {
          iVar11 = iVar16;
          if (iVar13 <= iVar16) goto LAB_001e78f4;
          *piVar10 = iVar16;
          *piVar6 = iVar13;
          piVar14 = piVar10;
          iVar2 = iVar13;
joined_r0x001e7898:
          iVar11 = iVar13;
          if (iVar12 <= iVar16) goto LAB_001e78f4;
        }
        *piVar7 = iVar16;
        *piVar14 = iVar12;
        iVar11 = iVar2;
LAB_001e78f4:
        if (iVar11 <= param_2[-1]) {
          return;
        }
        *piVar6 = param_2[-1];
        param_2[-1] = iVar11;
        iVar12 = *piVar6;
        iVar13 = *piVar10;
        if (iVar12 < iVar13) {
          iVar16 = *piVar9;
          piVar9[1] = iVar12;
          piVar9[2] = iVar13;
          if (iVar12 < iVar16) {
            *piVar9 = iVar12;
            piVar9[1] = iVar16;
            return;
          }
          return;
        }
        return;
      }
      if (uVar4 == 5) {
        FUN_001ee0bc(piVar9,piVar9 + 1,piVar9 + 2,piVar9 + 3,param_2 + -1);
        return;
      }
    }
    if ((long)uVar4 < 0x18) {
      piVar7 = piVar9 + 1;
      if ((param_5 & 1) == 0) {
        if (piVar9 != param_2 && piVar7 != param_2) {
          do {
            piVar10 = piVar7;
            iVar12 = *piVar9;
            iVar13 = piVar9[1];
            piVar9 = piVar10;
            if (iVar13 < iVar12) {
              do {
                *piVar9 = iVar12;
                iVar12 = piVar9[-2];
                piVar9 = piVar9 + -1;
              } while (iVar13 < iVar12);
              *piVar9 = iVar13;
            }
            piVar7 = piVar10 + 1;
            piVar9 = piVar10;
          } while (piVar10 + 1 != param_2);
          return;
        }
        return;
      }
      if (piVar9 == param_2 || piVar7 == param_2) {
        return;
      }
      lVar5 = 0;
      piVar10 = piVar9;
      do {
        piVar6 = piVar7;
        iVar12 = *piVar10;
        iVar13 = piVar10[1];
        lVar1 = lVar5;
        if (iVar13 < iVar12) {
          do {
            lVar8 = lVar1;
            *(int *)((long)piVar9 + lVar8 + 4) = iVar12;
            piVar7 = piVar9;
            if (lVar8 == 0) goto LAB_001e77e4;
            iVar12 = *(int *)((long)piVar9 + lVar8 + -4);
            lVar1 = lVar8 + -4;
          } while (iVar13 < iVar12);
          piVar7 = (int *)((long)piVar9 + lVar8);
LAB_001e77e4:
          *piVar7 = iVar13;
        }
        piVar7 = piVar6 + 1;
        lVar5 = lVar5 + 4;
        piVar10 = piVar6;
        if (piVar7 == param_2) {
          return;
        }
      } while( true );
    }
    if (param_4 == 0) {
      if (piVar9 != param_2) {
        FUN_001ee1e4(piVar9,param_2,param_2,local_34);
        return;
      }
      return;
    }
    iVar12 = param_2[-1];
    piVar7 = piVar9 + (uVar4 >> 1);
    if (uVar4 < 0x81) {
      iVar13 = *piVar9;
      iVar16 = *piVar7;
      if (iVar13 < iVar16) {
        if (iVar12 < iVar13) {
          *piVar7 = iVar12;
        }
        else {
          *piVar7 = iVar13;
          *piVar9 = iVar16;
          if (iVar16 <= param_2[-1]) goto LAB_001e7520;
          *piVar9 = param_2[-1];
        }
        param_2[-1] = iVar16;
      }
      else if (iVar12 < iVar13) {
        *piVar9 = iVar12;
        param_2[-1] = iVar13;
        iVar12 = *piVar7;
        if (*piVar9 < iVar12) {
          *piVar7 = *piVar9;
          *piVar9 = iVar12;
        }
      }
    }
    else {
      iVar13 = *piVar7;
      iVar16 = *piVar9;
      if (iVar13 < iVar16) {
        if (iVar12 < iVar13) {
          *piVar9 = iVar12;
        }
        else {
          *piVar9 = iVar13;
          *piVar7 = iVar16;
          if (iVar16 <= param_2[-1]) goto LAB_001e73b4;
          *piVar7 = param_2[-1];
        }
        param_2[-1] = iVar16;
      }
      else if (iVar12 < iVar13) {
        *piVar7 = iVar12;
        param_2[-1] = iVar13;
        iVar12 = *piVar9;
        if (*piVar7 < iVar12) {
          *piVar9 = *piVar7;
          *piVar7 = iVar12;
        }
      }
LAB_001e73b4:
      iVar12 = piVar9[1];
      iVar13 = param_2[-2];
      piVar10 = piVar7 + -1;
      iVar16 = *piVar10;
      if (iVar16 < iVar12) {
        if (iVar13 < iVar16) {
          piVar9[1] = iVar13;
        }
        else {
          piVar9[1] = iVar16;
          *piVar10 = iVar12;
          if (iVar12 <= param_2[-2]) goto LAB_001e7444;
          *piVar10 = param_2[-2];
        }
        param_2[-2] = iVar12;
      }
      else if (iVar13 < iVar16) {
        *piVar10 = iVar13;
        param_2[-2] = iVar16;
        iVar12 = piVar9[1];
        if (*piVar10 < iVar12) {
          piVar9[1] = *piVar10;
          *piVar10 = iVar12;
        }
      }
LAB_001e7444:
      piVar6 = piVar7 + 1;
      iVar16 = *piVar6;
      iVar12 = piVar9[2];
      iVar13 = param_2[-3];
      if (iVar16 < iVar12) {
        if (iVar13 < iVar16) {
          piVar9[2] = iVar13;
        }
        else {
          piVar9[2] = iVar16;
          *piVar6 = iVar12;
          if (iVar12 <= param_2[-3]) goto LAB_001e74b0;
          *piVar6 = param_2[-3];
        }
        param_2[-3] = iVar12;
      }
      else if (iVar13 < iVar16) {
        *piVar6 = iVar13;
        param_2[-3] = iVar16;
        iVar12 = piVar9[2];
        if (*piVar6 < iVar12) {
          piVar9[2] = *piVar6;
          *piVar6 = iVar12;
        }
      }
LAB_001e74b0:
      iVar12 = *piVar7;
      iVar13 = *piVar10;
      iVar16 = *piVar6;
      if (iVar12 < iVar13) {
        iVar11 = iVar12;
        if (iVar12 <= iVar16) {
          *piVar10 = iVar12;
          *piVar7 = iVar13;
          piVar10 = piVar7;
          iVar12 = iVar13;
          iVar11 = iVar16;
          if (iVar13 <= iVar16) goto LAB_001e7514;
        }
LAB_001e750c:
        *piVar10 = iVar16;
        *piVar6 = iVar13;
        iVar12 = iVar11;
      }
      else if (iVar16 < iVar12) {
        *piVar6 = iVar12;
        *piVar7 = iVar16;
        piVar6 = piVar7;
        iVar12 = iVar16;
        iVar11 = iVar13;
        if (iVar16 < iVar13) goto LAB_001e750c;
      }
LAB_001e7514:
      iVar13 = *piVar9;
      *piVar9 = iVar12;
      *piVar7 = iVar13;
    }
LAB_001e7520:
    iVar12 = *piVar9;
    param_4 = param_4 + -1;
    param_1 = piVar9;
    if (((param_5 & 1) != 0) || (piVar9[-1] < iVar12)) {
      lVar5 = 0;
      do {
        lVar1 = lVar5 + 4;
        iVar13 = *(int *)((long)piVar9 + lVar5 + 4);
        lVar5 = lVar1;
      } while (iVar13 < iVar12);
      piVar7 = (int *)((long)piVar9 + lVar1);
      piVar10 = param_2;
      if (lVar1 == 4) {
        do {
          if (piVar10 <= piVar7) break;
          piVar10 = piVar10 + -1;
        } while (iVar12 <= *piVar10);
      }
      else {
        do {
          piVar10 = piVar10 + -1;
        } while (iVar12 <= *piVar10);
      }
      if (piVar7 < piVar10) {
        iVar16 = *piVar10;
        piVar14 = piVar7;
        piVar15 = piVar10;
        do {
          *piVar14 = iVar16;
          *piVar15 = iVar13;
          do {
            piVar6 = piVar14;
            piVar14 = piVar6 + 1;
            iVar13 = *piVar14;
          } while (iVar13 < iVar12);
          do {
            piVar15 = piVar15 + -1;
            iVar16 = *piVar15;
          } while (iVar12 <= iVar16);
        } while (piVar14 < piVar15);
      }
      else {
        piVar6 = piVar7 + -1;
      }
      if (piVar6 != piVar9) {
        *piVar9 = *piVar6;
      }
      *piVar6 = iVar12;
      if (piVar7 < piVar10) {
LAB_001e761c:
        FUN_001e726c(piVar9,piVar6);
        param_5 = 0;
        param_1 = piVar6 + 1;
      }
      else {
        uVar4 = FUN_001ede1c(piVar9,piVar6);
        uVar3 = FUN_001ede1c(piVar6 + 1,param_2);
        if ((uVar3 & 1) == 0) {
          param_1 = piVar6 + 1;
          if ((uVar4 & 1) == 0) goto LAB_001e761c;
        }
        else {
          param_2 = piVar6;
          if ((uVar4 & 1) != 0) {
            return;
          }
        }
      }
      goto LAB_001e72a0;
    }
    if (iVar12 < param_2[-1]) {
      do {
        param_1 = param_1 + 1;
      } while (*param_1 <= iVar12);
    }
    else {
      do {
        param_1 = param_1 + 1;
        if (param_2 <= param_1) break;
      } while (*param_1 <= iVar12);
    }
    piVar7 = param_2;
    if (param_1 < param_2) {
      do {
        piVar7 = piVar7 + -1;
      } while (iVar12 < *piVar7);
    }
    if (param_1 < piVar7) {
      iVar13 = *param_1;
      iVar16 = *piVar7;
      do {
        *param_1 = iVar16;
        *piVar7 = iVar13;
        do {
          param_1 = param_1 + 1;
          iVar13 = *param_1;
        } while (iVar13 <= iVar12);
        do {
          piVar7 = piVar7 + -1;
          iVar16 = *piVar7;
        } while (iVar12 < iVar16);
      } while (param_1 < piVar7);
    }
    piVar7 = param_1 + -1;
    if (piVar7 != piVar9) {
      *piVar9 = *piVar7;
    }
    param_5 = 0;
    *piVar7 = iVar12;
  } while( true );
}


