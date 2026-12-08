
undefined8
DeleteLoop(int param_1,undefined8 param_2,long param_3,long param_4,long param_5,int *param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  
  iVar3 = *param_6;
  iVar4 = param_6[1];
  iVar9 = iVar4 + -1;
  iVar10 = iVar3 + -1;
  iVar8 = *(int *)(param_4 + (long)iVar10 * 4);
  iVar5 = *(int *)(param_4 + (long)iVar9 * 4 + 0x34);
  if ((iVar8 == iVar5) &&
     (*(int *)(param_5 + (long)iVar10 * 4) == *(int *)(param_5 + (long)iVar9 * 4 + 0x34))) {
    uVar12 = (ulong)(iVar3 <= iVar4);
  }
  else {
    iVar6 = param_6[2];
    iVar11 = iVar6 + -1;
    iVar7 = *(int *)(param_4 + (long)iVar11 * 4 + 0x68);
    if ((iVar8 == iVar7) &&
       (*(int *)(param_5 + (long)iVar10 * 4) == *(int *)(param_5 + (long)iVar11 * 4 + 0x68))) {
      uVar12 = (ulong)(iVar3 <= iVar6) << 1;
    }
    else {
      if ((iVar5 != iVar7) ||
         (*(int *)(param_5 + (long)iVar9 * 4 + 0x34) != *(int *)(param_5 + (long)iVar11 * 4 + 0x68))
         ) {
        return 0;
      }
      uVar12 = 1;
      if (iVar4 <= iVar6) {
        uVar12 = 2;
      }
    }
  }
  if (3 < param_6[uVar12]) {
    lVar13 = 1;
    do {
      lVar14 = lVar13 * 4;
      lVar13 = lVar13 + 1;
      *(undefined1 *)
       (param_3 + (long)*(int *)(param_5 + uVar12 * 0x34 + lVar14) * (long)param_1 +
       (long)*(int *)(param_4 + uVar12 * 0x34 + lVar14)) = 0;
    } while (lVar13 < (long)param_6[uVar12] + -2);
  }
  piVar1 = (int *)(param_5 + uVar12 * 0x34);
  piVar2 = (int *)(param_4 + uVar12 * 0x34);
  *(undefined1 *)(param_3 + (long)*piVar1 * (long)param_1 + (long)*piVar2) = 1;
  *(undefined1 *)
   (param_3 + (long)piVar1[(long)param_6[uVar12] + -1] * (long)param_1 +
   (long)piVar2[(long)param_6[uVar12] + -1]) = 1;
  return 1;
}


