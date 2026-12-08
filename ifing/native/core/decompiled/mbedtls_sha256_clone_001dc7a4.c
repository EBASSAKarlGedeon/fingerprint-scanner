
void mbedtls_sha256_clone(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar4 = param_2[3];
  uVar3 = param_2[2];
  uVar2 = param_2[5];
  uVar1 = param_2[4];
  uVar5 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar5;
  param_1[3] = uVar4;
  param_1[2] = uVar3;
  param_1[5] = uVar2;
  param_1[4] = uVar1;
  uVar7 = param_2[9];
  uVar6 = param_2[8];
  uVar3 = param_2[0xb];
  uVar2 = param_2[10];
  uVar1 = *(undefined8 *)((long)param_2 + 0x5c);
  uVar5 = param_2[7];
  uVar4 = param_2[6];
  *(undefined8 *)((long)param_1 + 100) = *(undefined8 *)((long)param_2 + 100);
  *(undefined8 *)((long)param_1 + 0x5c) = uVar1;
  param_1[9] = uVar7;
  param_1[8] = uVar6;
  param_1[0xb] = uVar3;
  param_1[10] = uVar2;
  param_1[7] = uVar5;
  param_1[6] = uVar4;
  return;
}


