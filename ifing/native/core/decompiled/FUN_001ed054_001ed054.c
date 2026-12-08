
bool FUN_001ed054(short *param_1,short *param_2)

{
  short sVar1;
  long lVar2;
  short sVar3;
  short sVar4;
  ulong uVar5;
  int iVar6;
  short sVar7;
  short *psVar8;
  long lVar9;
  short sVar10;
  short *psVar11;
  short *psVar12;
  long lVar13;
  short *psVar14;
  
  uVar5 = (long)param_2 - (long)param_1 >> 1;
  if (2 < (long)uVar5) {
    if (uVar5 == 3) {
      sVar10 = param_1[1];
      sVar4 = *param_1;
      sVar1 = param_2[-1];
      if (sVar4 <= sVar10) {
        if (sVar10 <= sVar1) {
          return true;
        }
        param_1[1] = sVar1;
        param_2[-1] = sVar10;
        sVar4 = *param_1;
        if (param_1[1] < sVar4) {
          *param_1 = param_1[1];
          param_1[1] = sVar4;
          return true;
        }
        return true;
      }
      if (sVar1 < sVar10) {
        *param_1 = sVar1;
      }
      else {
        *param_1 = sVar10;
        param_1[1] = sVar4;
        if (sVar4 <= param_2[-1]) {
          return true;
        }
        param_1[1] = param_2[-1];
      }
      goto LAB_001ed2e8;
    }
    if (uVar5 != 4) {
      if (uVar5 == 5) {
        FUN_001ed314(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
        return true;
      }
      goto LAB_001ed0e8;
    }
    sVar4 = *param_1;
    psVar12 = param_1 + 1;
    sVar10 = *psVar12;
    psVar8 = param_1 + 2;
    sVar1 = *psVar8;
    psVar11 = param_1;
    if (sVar10 < sVar4) {
      psVar14 = psVar8;
      sVar3 = sVar4;
      if (sVar10 <= sVar1) {
        *param_1 = sVar10;
        param_1[1] = sVar4;
        sVar10 = sVar1;
        psVar11 = psVar12;
        goto joined_r0x001ed274;
      }
    }
    else {
      sVar7 = sVar1;
      if (sVar10 <= sVar1) goto LAB_001ed28c;
      *psVar12 = sVar1;
      *psVar8 = sVar10;
      psVar14 = psVar12;
      sVar3 = sVar10;
joined_r0x001ed274:
      sVar7 = sVar10;
      if (sVar4 <= sVar1) goto LAB_001ed28c;
    }
    *psVar11 = sVar1;
    *psVar14 = sVar4;
    sVar7 = sVar3;
LAB_001ed28c:
    if (sVar7 <= param_2[-1]) {
      return true;
    }
    *psVar8 = param_2[-1];
    param_2[-1] = sVar7;
    sVar4 = *psVar8;
    sVar10 = *psVar12;
    if (sVar4 < sVar10) {
      sVar1 = *param_1;
      param_1[1] = sVar4;
      param_1[2] = sVar10;
      if (sVar4 < sVar1) {
        *param_1 = sVar4;
        param_1[1] = sVar1;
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
    sVar4 = *param_1;
    if (sVar4 <= param_2[-1]) {
      return true;
    }
    *param_1 = param_2[-1];
LAB_001ed2e8:
    param_2[-1] = sVar4;
    return true;
  }
LAB_001ed0e8:
  sVar4 = *param_1;
  psVar8 = param_1 + 1;
  sVar10 = *psVar8;
  psVar12 = param_1 + 2;
  sVar1 = *psVar12;
  psVar11 = param_1;
  if (sVar10 < sVar4) {
    psVar14 = psVar12;
    if (sVar10 <= sVar1) {
      *param_1 = sVar10;
      param_1[1] = sVar4;
      psVar11 = psVar8;
      goto joined_r0x001ed1c8;
    }
  }
  else {
    if (sVar10 <= sVar1) goto LAB_001ed1d4;
    *psVar8 = sVar1;
    *psVar12 = sVar10;
    psVar14 = psVar8;
joined_r0x001ed1c8:
    if (sVar4 <= sVar1) goto LAB_001ed1d4;
  }
  *psVar11 = sVar1;
  *psVar14 = sVar4;
LAB_001ed1d4:
  if (param_1 + 3 != param_2) {
    iVar6 = 0;
    lVar9 = 6;
    psVar11 = param_1 + 3;
    do {
      psVar8 = psVar11;
      sVar4 = *psVar8;
      sVar10 = *psVar12;
      lVar13 = lVar9;
      if (sVar4 < sVar10) {
        do {
          lVar2 = lVar13 + -2;
          *(short *)((long)param_1 + lVar13) = sVar10;
          psVar11 = param_1;
          if (lVar2 == 0) goto LAB_001ed1f0;
          sVar10 = *(short *)((long)param_1 + lVar13 + -4);
          lVar13 = lVar2;
        } while (sVar4 < sVar10);
        psVar11 = (short *)((long)param_1 + lVar2);
LAB_001ed1f0:
        iVar6 = iVar6 + 1;
        *psVar11 = sVar4;
        if (iVar6 == 8) {
          return psVar8 + 1 == param_2;
        }
      }
      lVar9 = lVar9 + 2;
      psVar11 = psVar8 + 1;
      psVar12 = psVar8;
    } while (psVar8 + 1 != param_2);
  }
  return true;
}


