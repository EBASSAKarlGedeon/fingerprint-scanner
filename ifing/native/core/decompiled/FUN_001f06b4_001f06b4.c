
bool FUN_001f06b4(float *param_1,float *param_2)

{
  long lVar1;
  ulong uVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  long lVar7;
  float *pfVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  uVar2 = (long)param_2 - (long)param_1 >> 2;
  if (2 < (long)uVar2) {
    if (uVar2 == 3) {
      fVar10 = *param_1;
      fVar12 = param_1[1];
      fVar13 = param_2[-1];
      if (fVar10 <= fVar12) {
        if (fVar12 <= fVar13) {
          return true;
        }
        param_1[1] = fVar13;
        param_2[-1] = fVar12;
        fVar10 = *param_1;
        if (param_1[1] < fVar10) {
          *param_1 = param_1[1];
          param_1[1] = fVar10;
          return true;
        }
        return true;
      }
      if (fVar12 <= fVar13) {
        *param_1 = fVar12;
        param_1[1] = fVar10;
        if (fVar10 <= param_2[-1]) {
          return true;
        }
        param_1[1] = param_2[-1];
      }
      else {
        *param_1 = fVar13;
      }
      goto LAB_001f0928;
    }
    if (uVar2 != 4) {
      if (uVar2 == 5) {
        FUN_001f0954(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
        return true;
      }
      goto LAB_001f0744;
    }
    fVar12 = *param_1;
    pfVar8 = param_1 + 1;
    fVar10 = *pfVar8;
    pfVar3 = param_1 + 2;
    fVar13 = *pfVar3;
    pfVar5 = param_1;
    if (fVar12 <= fVar10) {
      fVar11 = fVar13;
      if (fVar10 <= fVar13) goto LAB_001f08d8;
      *pfVar8 = fVar13;
      *pfVar3 = fVar10;
      pfVar6 = pfVar8;
      fVar14 = fVar10;
joined_r0x001f08c0:
      fVar11 = fVar10;
      if (fVar12 <= fVar13) goto LAB_001f08d8;
    }
    else {
      pfVar6 = pfVar3;
      fVar14 = fVar12;
      if (fVar10 <= fVar13) {
        *param_1 = fVar10;
        param_1[1] = fVar12;
        fVar10 = fVar13;
        pfVar5 = pfVar8;
        goto joined_r0x001f08c0;
      }
    }
    *pfVar5 = fVar13;
    *pfVar6 = fVar12;
    fVar11 = fVar14;
LAB_001f08d8:
    if (fVar11 <= param_2[-1]) {
      return true;
    }
    *pfVar3 = param_2[-1];
    param_2[-1] = fVar11;
    fVar10 = *pfVar3;
    fVar12 = *pfVar8;
    if (fVar10 < fVar12) {
      fVar13 = *param_1;
      param_1[1] = fVar10;
      param_1[2] = fVar12;
      if (fVar10 < fVar13) {
        *param_1 = fVar10;
        param_1[1] = fVar13;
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
    fVar10 = *param_1;
    if (fVar10 <= param_2[-1]) {
      return true;
    }
    *param_1 = param_2[-1];
LAB_001f0928:
    param_2[-1] = fVar10;
    return true;
  }
LAB_001f0744:
  fVar10 = *param_1;
  pfVar3 = param_1 + 1;
  fVar13 = *pfVar3;
  pfVar8 = param_1 + 2;
  fVar12 = *pfVar8;
  pfVar5 = param_1;
  if (fVar10 <= fVar13) {
    if (fVar13 <= fVar12) goto LAB_001f0820;
    *pfVar3 = fVar12;
    *pfVar8 = fVar13;
    pfVar6 = pfVar3;
joined_r0x001f0814:
    if (fVar10 <= fVar12) goto LAB_001f0820;
  }
  else {
    pfVar6 = pfVar8;
    if (fVar13 <= fVar12) {
      *param_1 = fVar13;
      param_1[1] = fVar10;
      pfVar5 = pfVar3;
      goto joined_r0x001f0814;
    }
  }
  *pfVar5 = fVar12;
  *pfVar6 = fVar10;
LAB_001f0820:
  if (param_1 + 3 != param_2) {
    iVar4 = 0;
    lVar7 = 0xc;
    pfVar5 = param_1 + 3;
    do {
      pfVar3 = pfVar5;
      fVar10 = *pfVar3;
      fVar12 = *pfVar8;
      lVar9 = lVar7;
      if (fVar10 < fVar12) {
        do {
          lVar1 = lVar9 + -4;
          *(float *)((long)param_1 + lVar9) = fVar12;
          pfVar5 = param_1;
          if (lVar1 == 0) goto LAB_001f083c;
          fVar12 = *(float *)((long)param_1 + lVar9 + -8);
          lVar9 = lVar1;
        } while (fVar10 < fVar12);
        pfVar5 = (float *)((long)param_1 + lVar1);
LAB_001f083c:
        iVar4 = iVar4 + 1;
        *pfVar5 = fVar10;
        if (iVar4 == 8) {
          return pfVar3 + 1 == param_2;
        }
      }
      lVar7 = lVar7 + 4;
      pfVar5 = pfVar3 + 1;
      pfVar8 = pfVar3;
    } while (pfVar3 + 1 != param_2);
  }
  return true;
}


