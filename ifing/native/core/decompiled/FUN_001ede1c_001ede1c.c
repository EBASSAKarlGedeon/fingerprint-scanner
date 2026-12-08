
bool FUN_001ede1c(int *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  int *piVar13;
  
  uVar5 = (long)param_2 - (long)param_1 >> 2;
  if (2 < (long)uVar5) {
    if (uVar5 == 3) {
      iVar4 = *param_1;
      iVar1 = param_1[1];
      iVar9 = param_2[-1];
      if (iVar4 <= iVar1) {
        if (iVar1 <= iVar9) {
          return true;
        }
        param_1[1] = iVar9;
        param_2[-1] = iVar1;
        iVar4 = *param_1;
        if (param_1[1] < iVar4) {
          *param_1 = param_1[1];
          param_1[1] = iVar4;
          return true;
        }
        return true;
      }
      if (iVar9 < iVar1) {
        *param_1 = iVar9;
      }
      else {
        *param_1 = iVar1;
        param_1[1] = iVar4;
        if (iVar4 <= param_2[-1]) {
          return true;
        }
        param_1[1] = param_2[-1];
      }
      goto LAB_001ee090;
    }
    if (uVar5 != 4) {
      if (uVar5 == 5) {
        FUN_001ee0bc(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
        return true;
      }
      goto LAB_001edeac;
    }
    iVar4 = *param_1;
    piVar11 = param_1 + 1;
    iVar1 = *piVar11;
    piVar7 = param_1 + 2;
    iVar9 = *piVar7;
    piVar10 = param_1;
    if (iVar1 < iVar4) {
      piVar13 = piVar7;
      iVar3 = iVar4;
      if (iVar1 <= iVar9) {
        *param_1 = iVar1;
        param_1[1] = iVar4;
        iVar1 = iVar9;
        piVar10 = piVar11;
        goto joined_r0x001ee028;
      }
    }
    else {
      iVar6 = iVar9;
      if (iVar1 <= iVar9) goto LAB_001ee040;
      *piVar11 = iVar9;
      *piVar7 = iVar1;
      piVar13 = piVar11;
      iVar3 = iVar1;
joined_r0x001ee028:
      iVar6 = iVar1;
      if (iVar4 <= iVar9) goto LAB_001ee040;
    }
    *piVar10 = iVar9;
    *piVar13 = iVar4;
    iVar6 = iVar3;
LAB_001ee040:
    if (iVar6 <= param_2[-1]) {
      return true;
    }
    *piVar7 = param_2[-1];
    param_2[-1] = iVar6;
    iVar4 = *piVar7;
    iVar1 = *piVar11;
    if (iVar4 < iVar1) {
      iVar9 = *param_1;
      param_1[1] = iVar4;
      param_1[2] = iVar1;
      if (iVar4 < iVar9) {
        *param_1 = iVar4;
        param_1[1] = iVar9;
        return true;
      }
      return true;
    }
    return true;
  }
  if (uVar5 < 2) {
    return true;
  }
  if (uVar5 == 2) {
    iVar4 = *param_1;
    if (iVar4 <= param_2[-1]) {
      return true;
    }
    *param_1 = param_2[-1];
LAB_001ee090:
    param_2[-1] = iVar4;
    return true;
  }
LAB_001edeac:
  iVar4 = *param_1;
  piVar7 = param_1 + 1;
  iVar1 = *piVar7;
  piVar11 = param_1 + 2;
  iVar9 = *piVar11;
  piVar10 = param_1;
  if (iVar1 < iVar4) {
    piVar13 = piVar11;
    if (iVar1 <= iVar9) {
      *param_1 = iVar1;
      param_1[1] = iVar4;
      piVar10 = piVar7;
      goto joined_r0x001edf7c;
    }
  }
  else {
    if (iVar1 <= iVar9) goto LAB_001edf88;
    *piVar7 = iVar9;
    *piVar11 = iVar1;
    piVar13 = piVar7;
joined_r0x001edf7c:
    if (iVar4 <= iVar9) goto LAB_001edf88;
  }
  *piVar10 = iVar9;
  *piVar13 = iVar4;
LAB_001edf88:
  if (param_1 + 3 != param_2) {
    iVar4 = 0;
    lVar8 = 0xc;
    piVar10 = param_1 + 3;
    do {
      piVar7 = piVar10;
      iVar1 = *piVar7;
      iVar9 = *piVar11;
      lVar12 = lVar8;
      if (iVar1 < iVar9) {
        do {
          lVar2 = lVar12 + -4;
          *(int *)((long)param_1 + lVar12) = iVar9;
          piVar10 = param_1;
          if (lVar2 == 0) goto LAB_001edfa4;
          iVar9 = *(int *)((long)param_1 + lVar12 + -8);
          lVar12 = lVar2;
        } while (iVar1 < iVar9);
        piVar10 = (int *)((long)param_1 + lVar2);
LAB_001edfa4:
        iVar4 = iVar4 + 1;
        *piVar10 = iVar1;
        if (iVar4 == 8) {
          return piVar7 + 1 == param_2;
        }
      }
      lVar8 = lVar8 + 4;
      piVar10 = piVar7 + 1;
      piVar11 = piVar7;
    } while (piVar7 + 1 != param_2);
  }
  return true;
}


