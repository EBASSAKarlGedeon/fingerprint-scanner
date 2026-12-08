
bool FUN_001eeba4(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  
  uVar2 = (long)param_2 - (long)param_1 >> 3;
  if (2 < (long)uVar2) {
    if (uVar2 == 3) {
      lVar3 = *param_1;
      lVar5 = param_1[1];
      lVar9 = param_2[-1];
      if (lVar3 <= lVar5) {
        if (lVar5 <= lVar9) {
          return true;
        }
        param_1[1] = lVar9;
        param_2[-1] = lVar5;
        lVar3 = *param_1;
        if (param_1[1] < lVar3) {
          *param_1 = param_1[1];
          param_1[1] = lVar3;
          return true;
        }
        return true;
      }
      if (lVar9 < lVar5) {
        *param_1 = lVar9;
      }
      else {
        *param_1 = lVar5;
        param_1[1] = lVar3;
        if (lVar3 <= param_2[-1]) {
          return true;
        }
        param_1[1] = param_2[-1];
      }
      goto LAB_001eee18;
    }
    if (uVar2 != 4) {
      if (uVar2 == 5) {
        FUN_001eee44(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
        return true;
      }
      goto LAB_001eec34;
    }
    lVar5 = *param_1;
    plVar8 = param_1 + 1;
    lVar3 = *plVar8;
    plVar6 = param_1 + 2;
    lVar9 = *plVar6;
    plVar7 = param_1;
    if (lVar3 < lVar5) {
      lVar1 = lVar5;
      plVar11 = plVar6;
      if (lVar3 <= lVar9) {
        *param_1 = lVar3;
        param_1[1] = lVar5;
        lVar3 = lVar9;
        plVar7 = plVar8;
        goto joined_r0x001eedb0;
      }
    }
    else {
      lVar10 = lVar9;
      if (lVar3 <= lVar9) goto LAB_001eedc8;
      *plVar8 = lVar9;
      *plVar6 = lVar3;
      plVar11 = plVar8;
      lVar1 = lVar3;
joined_r0x001eedb0:
      lVar10 = lVar3;
      if (lVar5 <= lVar9) goto LAB_001eedc8;
    }
    *plVar7 = lVar9;
    *plVar11 = lVar5;
    lVar10 = lVar1;
LAB_001eedc8:
    if (lVar10 <= param_2[-1]) {
      return true;
    }
    *plVar6 = param_2[-1];
    param_2[-1] = lVar10;
    lVar5 = *plVar6;
    lVar3 = *plVar8;
    if (lVar5 < lVar3) {
      lVar9 = *param_1;
      param_1[1] = lVar5;
      param_1[2] = lVar3;
      if (lVar5 < lVar9) {
        *param_1 = lVar5;
        param_1[1] = lVar9;
        return true;
      }
      return true;
    }
    return true;
  }
  if (uVar2 < 2) {
    return true;
  }
  if (uVar2 == 2) {
    lVar3 = *param_1;
    if (lVar3 <= param_2[-1]) {
      return true;
    }
    *param_1 = param_2[-1];
LAB_001eee18:
    param_2[-1] = lVar3;
    return true;
  }
LAB_001eec34:
  lVar3 = *param_1;
  plVar6 = param_1 + 1;
  lVar9 = *plVar6;
  plVar8 = param_1 + 2;
  lVar5 = *plVar8;
  plVar7 = param_1;
  if (lVar9 < lVar3) {
    plVar11 = plVar8;
    if (lVar9 <= lVar5) {
      *param_1 = lVar9;
      param_1[1] = lVar3;
      plVar7 = plVar6;
      goto joined_r0x001eed04;
    }
  }
  else {
    if (lVar9 <= lVar5) goto LAB_001eed10;
    *plVar6 = lVar5;
    *plVar8 = lVar9;
    plVar11 = plVar6;
joined_r0x001eed04:
    if (lVar3 <= lVar5) goto LAB_001eed10;
  }
  *plVar7 = lVar5;
  *plVar11 = lVar3;
LAB_001eed10:
  if (param_1 + 3 != param_2) {
    iVar4 = 0;
    lVar3 = 0x18;
    plVar7 = param_1 + 3;
    do {
      plVar6 = plVar7;
      lVar10 = *plVar6;
      lVar9 = *plVar8;
      lVar5 = lVar3;
      if (lVar10 < lVar9) {
        do {
          lVar1 = lVar5 + -8;
          *(long *)((long)param_1 + lVar5) = lVar9;
          plVar7 = param_1;
          if (lVar1 == 0) goto LAB_001eed2c;
          lVar9 = *(long *)((long)param_1 + lVar5 + -0x10);
          lVar5 = lVar1;
        } while (lVar10 < lVar9);
        plVar7 = (long *)((long)param_1 + lVar1);
LAB_001eed2c:
        iVar4 = iVar4 + 1;
        *plVar7 = lVar10;
        if (iVar4 == 8) {
          return plVar6 + 1 == param_2;
        }
      }
      lVar3 = lVar3 + 8;
      plVar7 = plVar6 + 1;
      plVar8 = plVar6;
    } while (plVar6 + 1 != param_2);
  }
  return true;
}


