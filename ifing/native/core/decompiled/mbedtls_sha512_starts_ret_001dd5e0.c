
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mbedtls_sha512_starts_ret(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = _DAT_00127220;
  uVar2 = _UNK_00127228;
  uVar3 = _DAT_00126d50;
  uVar4 = _UNK_00126d58;
  uVar5 = _DAT_00127180;
  uVar6 = _UNK_00127188;
  uVar7 = _DAT_00126dc0;
  uVar8 = _UNK_00126dc8;
  if (param_2 != 0) {
    uVar1 = _DAT_00126be0;
    uVar2 = _UNK_00126be8;
    uVar3 = _DAT_00126e00;
    uVar4 = _UNK_00126e08;
    uVar5 = _DAT_00127320;
    uVar6 = _UNK_00127328;
    uVar7 = _DAT_00127440;
    uVar8 = _UNK_00127448;
  }
  param_1[3] = uVar8;
  param_1[2] = uVar7;
  param_1[5] = uVar6;
  param_1[4] = uVar5;
  param_1[7] = uVar4;
  param_1[6] = uVar3;
  param_1[9] = uVar2;
  param_1[8] = uVar1;
  *(int *)(param_1 + 0x1a) = param_2;
  return 0;
}


