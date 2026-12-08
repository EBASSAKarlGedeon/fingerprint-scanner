
void FUN_001f1810(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar5 = param_2[1];
  uVar2 = *param_2;
  uVar6 = param_1[1];
  uVar3 = *param_1;
  uVar7 = param_3[1];
  uVar4 = *param_3;
  iVar1 = FUN_00216e9c();
  if (iVar1 < 0) {
    iVar1 = FUN_00216e9c(uVar4,uVar2);
    if (iVar1 < 0) {
      param_1[1] = uVar7;
      *param_1 = uVar4;
    }
    else {
      param_1[1] = uVar5;
      *param_1 = uVar2;
      param_2[1] = uVar6;
      *param_2 = uVar3;
      uVar7 = param_3[1];
      uVar4 = *param_3;
      iVar1 = FUN_00216e9c();
      if (-1 < iVar1) goto LAB_001f191c;
      param_2[1] = uVar7;
      *param_2 = uVar4;
    }
    param_3[1] = uVar6;
    *param_3 = uVar3;
    uVar4 = uVar3;
    uVar7 = uVar6;
  }
  else {
    iVar1 = FUN_00216e9c(uVar4,uVar2);
    if (iVar1 < 0) {
      param_2[1] = uVar7;
      *param_2 = uVar4;
      param_3[1] = uVar5;
      *param_3 = uVar2;
      uVar6 = param_2[1];
      uVar3 = *param_2;
      uVar9 = param_1[1];
      uVar8 = *param_1;
      iVar1 = FUN_00216e9c();
      uVar4 = uVar2;
      uVar7 = uVar5;
      if (iVar1 < 0) {
        param_1[1] = uVar6;
        *param_1 = uVar3;
        param_2[1] = uVar9;
        *param_2 = uVar8;
        uVar7 = param_3[1];
        uVar4 = *param_3;
      }
    }
  }
LAB_001f191c:
  uVar5 = param_4[1];
  uVar2 = *param_4;
  iVar1 = FUN_00216e9c();
  if (iVar1 < 0) {
    param_3[1] = uVar5;
    *param_3 = uVar2;
    param_4[1] = uVar7;
    *param_4 = uVar4;
    uVar7 = param_3[1];
    uVar4 = *param_3;
    uVar5 = param_2[1];
    uVar2 = *param_2;
    iVar1 = FUN_00216e9c();
    if (iVar1 < 0) {
      param_2[1] = uVar7;
      *param_2 = uVar4;
      param_3[1] = uVar5;
      *param_3 = uVar2;
      uVar7 = param_2[1];
      uVar4 = *param_2;
      uVar5 = param_1[1];
      uVar2 = *param_1;
      iVar1 = FUN_00216e9c();
      if (iVar1 < 0) {
        param_1[1] = uVar7;
        *param_1 = uVar4;
        param_2[1] = uVar5;
        *param_2 = uVar2;
      }
    }
  }
  uVar7 = param_5[1];
  uVar4 = *param_5;
  uVar5 = param_4[1];
  uVar2 = *param_4;
  iVar1 = FUN_00216e9c();
  if (iVar1 < 0) {
    param_4[1] = uVar7;
    *param_4 = uVar4;
    param_5[1] = uVar5;
    *param_5 = uVar2;
    uVar7 = param_4[1];
    uVar4 = *param_4;
    uVar5 = param_3[1];
    uVar2 = *param_3;
    iVar1 = FUN_00216e9c();
    if (iVar1 < 0) {
      param_3[1] = uVar7;
      *param_3 = uVar4;
      param_4[1] = uVar5;
      *param_4 = uVar2;
      uVar7 = param_3[1];
      uVar4 = *param_3;
      uVar5 = param_2[1];
      uVar2 = *param_2;
      iVar1 = FUN_00216e9c();
      if (iVar1 < 0) {
        param_2[1] = uVar7;
        *param_2 = uVar4;
        param_3[1] = uVar5;
        *param_3 = uVar2;
        uVar7 = param_2[1];
        uVar4 = *param_2;
        uVar5 = param_1[1];
        uVar2 = *param_1;
        iVar1 = FUN_00216e9c();
        if (iVar1 < 0) {
          param_1[1] = uVar7;
          *param_1 = uVar4;
          param_2[1] = uVar5;
          *param_2 = uVar2;
        }
      }
    }
  }
  return;
}


