
bool FUN_001f0d54(double *param_1,double *param_2)

{
  long lVar1;
  ulong uVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  double *pdVar6;
  long lVar7;
  double *pdVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  uVar2 = (long)param_2 - (long)param_1 >> 3;
  if (2 < (long)uVar2) {
    if (uVar2 == 3) {
      dVar10 = *param_1;
      dVar12 = param_1[1];
      dVar13 = param_2[-1];
      if (dVar10 <= dVar12) {
        if (dVar12 <= dVar13) {
          return true;
        }
        param_1[1] = dVar13;
        param_2[-1] = dVar12;
        dVar10 = *param_1;
        if (param_1[1] < dVar10) {
          *param_1 = param_1[1];
          param_1[1] = dVar10;
          return true;
        }
        return true;
      }
      if (dVar12 <= dVar13) {
        *param_1 = dVar12;
        param_1[1] = dVar10;
        if (dVar10 <= param_2[-1]) {
          return true;
        }
        param_1[1] = param_2[-1];
      }
      else {
        *param_1 = dVar13;
      }
      goto LAB_001f0fc8;
    }
    if (uVar2 != 4) {
      if (uVar2 == 5) {
        FUN_001f0ff4(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
        return true;
      }
      goto LAB_001f0de4;
    }
    dVar12 = *param_1;
    pdVar8 = param_1 + 1;
    dVar10 = *pdVar8;
    pdVar3 = param_1 + 2;
    dVar13 = *pdVar3;
    pdVar5 = param_1;
    if (dVar12 <= dVar10) {
      dVar11 = dVar13;
      if (dVar10 <= dVar13) goto LAB_001f0f78;
      *pdVar8 = dVar13;
      *pdVar3 = dVar10;
      pdVar6 = pdVar8;
      dVar14 = dVar10;
joined_r0x001f0f60:
      dVar11 = dVar10;
      if (dVar12 <= dVar13) goto LAB_001f0f78;
    }
    else {
      pdVar6 = pdVar3;
      dVar14 = dVar12;
      if (dVar10 <= dVar13) {
        *param_1 = dVar10;
        param_1[1] = dVar12;
        dVar10 = dVar13;
        pdVar5 = pdVar8;
        goto joined_r0x001f0f60;
      }
    }
    *pdVar5 = dVar13;
    *pdVar6 = dVar12;
    dVar11 = dVar14;
LAB_001f0f78:
    if (dVar11 <= param_2[-1]) {
      return true;
    }
    *pdVar3 = param_2[-1];
    param_2[-1] = dVar11;
    dVar10 = *pdVar3;
    dVar12 = *pdVar8;
    if (dVar10 < dVar12) {
      dVar13 = *param_1;
      param_1[1] = dVar10;
      param_1[2] = dVar12;
      if (dVar10 < dVar13) {
        *param_1 = dVar10;
        param_1[1] = dVar13;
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
    dVar10 = *param_1;
    if (dVar10 <= param_2[-1]) {
      return true;
    }
    *param_1 = param_2[-1];
LAB_001f0fc8:
    param_2[-1] = dVar10;
    return true;
  }
LAB_001f0de4:
  dVar10 = *param_1;
  pdVar3 = param_1 + 1;
  dVar13 = *pdVar3;
  pdVar8 = param_1 + 2;
  dVar12 = *pdVar8;
  pdVar5 = param_1;
  if (dVar10 <= dVar13) {
    if (dVar13 <= dVar12) goto LAB_001f0ec0;
    *pdVar3 = dVar12;
    *pdVar8 = dVar13;
    pdVar6 = pdVar3;
joined_r0x001f0eb4:
    if (dVar10 <= dVar12) goto LAB_001f0ec0;
  }
  else {
    pdVar6 = pdVar8;
    if (dVar13 <= dVar12) {
      *param_1 = dVar13;
      param_1[1] = dVar10;
      pdVar5 = pdVar3;
      goto joined_r0x001f0eb4;
    }
  }
  *pdVar5 = dVar12;
  *pdVar6 = dVar10;
LAB_001f0ec0:
  if (param_1 + 3 != param_2) {
    iVar4 = 0;
    lVar7 = 0x18;
    pdVar5 = param_1 + 3;
    do {
      pdVar3 = pdVar5;
      dVar10 = *pdVar3;
      dVar12 = *pdVar8;
      lVar9 = lVar7;
      if (dVar10 < dVar12) {
        do {
          lVar1 = lVar9 + -8;
          *(double *)((long)param_1 + lVar9) = dVar12;
          pdVar5 = param_1;
          if (lVar1 == 0) goto LAB_001f0edc;
          dVar12 = *(double *)((long)param_1 + lVar9 + -0x10);
          lVar9 = lVar1;
        } while (dVar10 < dVar12);
        pdVar5 = (double *)((long)param_1 + lVar1);
LAB_001f0edc:
        iVar4 = iVar4 + 1;
        *pdVar5 = dVar10;
        if (iVar4 == 8) {
          return pdVar3 + 1 == param_2;
        }
      }
      lVar7 = lVar7 + 8;
      pdVar5 = pdVar3 + 1;
      pdVar8 = pdVar3;
    } while (pdVar3 + 1 != param_2);
  }
  return true;
}


