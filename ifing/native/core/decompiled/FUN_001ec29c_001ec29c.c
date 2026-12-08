
bool FUN_001ec29c(byte *param_1,byte *param_2)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  byte *pbVar8;
  byte bVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  long lVar14;
  byte *pbVar15;
  
  uVar5 = (long)param_2 - (long)param_1;
  if ((long)uVar5 < 3) {
    if (uVar5 < 2) {
      return true;
    }
    if (uVar5 == 2) {
      bVar4 = *param_1;
      if ((int)(char)bVar4 <= (int)(uint)param_2[-1]) {
        return true;
      }
      *param_1 = param_2[-1];
LAB_001ec530:
      param_2[-1] = bVar4;
      return true;
    }
  }
  else {
    if (uVar5 == 3) {
      bVar9 = param_1[1];
      bVar4 = *param_1;
      bVar1 = param_2[-1];
      if ((char)bVar4 <= (char)bVar9) {
        if ((int)(char)bVar9 <= (int)(uint)bVar1) {
          return true;
        }
        param_1[1] = bVar1;
        param_2[-1] = bVar9;
        bVar4 = *param_1;
        if ((char)param_1[1] < (char)bVar4) {
          *param_1 = param_1[1];
          param_1[1] = bVar4;
          return true;
        }
        return true;
      }
      if ((int)(uint)bVar1 < (int)(char)bVar9) {
        *param_1 = bVar1;
      }
      else {
        *param_1 = bVar9;
        param_1[1] = bVar4;
        if ((int)(char)bVar4 <= (int)(uint)param_2[-1]) {
          return true;
        }
        param_1[1] = param_2[-1];
      }
      goto LAB_001ec530;
    }
    if (uVar5 == 4) {
      bVar4 = *param_1;
      pbVar11 = param_1 + 1;
      bVar9 = *pbVar11;
      iVar7 = (int)(char)bVar9;
      pbVar8 = param_1 + 2;
      bVar1 = *pbVar8;
      iVar10 = (int)(char)bVar4;
      iVar13 = (int)(char)bVar1;
      pbVar12 = param_1;
      if ((char)bVar9 < (char)bVar4) {
        pbVar15 = pbVar8;
        iVar3 = iVar10;
        if ((char)bVar9 <= iVar13) {
          *param_1 = bVar9;
          param_1[1] = bVar4;
          pbVar12 = pbVar11;
          iVar3 = (int)(char)bVar4;
          if (iVar10 <= iVar13) goto LAB_001ec4d0;
        }
      }
      else {
        if ((char)bVar9 <= iVar13) {
LAB_001ec4d0:
          iVar7 = (int)(char)bVar1;
          goto LAB_001ec4d4;
        }
        *pbVar11 = bVar1;
        *pbVar8 = bVar9;
        pbVar15 = pbVar11;
        iVar3 = (int)(char)bVar9;
        if (iVar10 <= iVar13) goto LAB_001ec4d4;
      }
      iVar7 = iVar3;
      *pbVar12 = bVar1;
      *pbVar15 = bVar4;
LAB_001ec4d4:
      if (iVar7 <= (int)(uint)param_2[-1]) {
        return true;
      }
      *pbVar8 = param_2[-1];
      param_2[-1] = (byte)iVar7;
      bVar4 = *pbVar8;
      bVar9 = *pbVar11;
      if ((char)bVar4 < (char)bVar9) {
        bVar1 = *param_1;
        param_1[1] = bVar4;
        param_1[2] = bVar9;
        if ((char)bVar4 < (char)bVar1) {
          *param_1 = bVar4;
          param_1[1] = bVar1;
          return true;
        }
        return true;
      }
      return true;
    }
    if (uVar5 == 5) {
      FUN_001ec55c(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
      return true;
    }
  }
  bVar4 = *param_1;
  pbVar8 = param_1 + 1;
  bVar9 = *pbVar8;
  pbVar11 = param_1 + 2;
  bVar1 = *pbVar11;
  pbVar12 = param_1;
  if ((char)bVar9 < (char)bVar4) {
    pbVar15 = pbVar11;
    if ((char)bVar9 <= (char)bVar1) {
      *param_1 = bVar9;
      param_1[1] = bVar4;
      pbVar12 = pbVar8;
      goto joined_r0x001ec40c;
    }
  }
  else {
    if ((char)bVar9 <= (char)bVar1) goto LAB_001ec418;
    *pbVar8 = bVar1;
    *pbVar11 = bVar9;
    pbVar15 = pbVar8;
joined_r0x001ec40c:
    if ((char)bVar4 <= (char)bVar1) goto LAB_001ec418;
  }
  *pbVar12 = bVar1;
  *pbVar15 = bVar4;
LAB_001ec418:
  if (param_1 + 3 != param_2) {
    lVar6 = 0;
    iVar7 = 0;
    pbVar12 = param_1 + 3;
    do {
      pbVar8 = pbVar12;
      bVar4 = *pbVar8;
      bVar9 = *pbVar11;
      lVar2 = lVar6;
      if ((char)bVar4 < (char)bVar9) {
        do {
          lVar14 = lVar2;
          param_1[lVar14 + 3] = bVar9;
          pbVar12 = param_1;
          if (lVar14 == -2) goto LAB_001ec434;
          bVar9 = param_1[lVar14 + 1];
          lVar2 = lVar14 + -1;
        } while ((char)bVar4 < (char)bVar9);
        pbVar12 = param_1 + lVar14 + 2;
LAB_001ec434:
        iVar7 = iVar7 + 1;
        *pbVar12 = bVar4;
        if (iVar7 == 8) {
          return pbVar8 + 1 == param_2;
        }
      }
      lVar6 = lVar6 + 1;
      pbVar12 = pbVar8 + 1;
      pbVar11 = pbVar8;
    } while (pbVar8 + 1 != param_2);
  }
  return true;
}


