
void mbedtls_sha512_clone(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar3 = *param_2;
  uVar2 = param_2[3];
  uVar1 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar3;
  param_1[3] = uVar2;
  param_1[2] = uVar1;
  uVar3 = param_2[8];
  uVar2 = param_2[0xb];
  uVar1 = param_2[10];
  uVar5 = param_2[5];
  uVar4 = param_2[4];
  uVar7 = param_2[7];
  uVar6 = param_2[6];
  param_1[9] = param_2[9];
  param_1[8] = uVar3;
  param_1[0xb] = uVar2;
  param_1[10] = uVar1;
  param_1[5] = uVar5;
  param_1[4] = uVar4;
  param_1[7] = uVar7;
  param_1[6] = uVar6;
  uVar3 = param_2[0x10];
  uVar2 = param_2[0x13];
  uVar1 = param_2[0x12];
  uVar5 = param_2[0xd];
  uVar4 = param_2[0xc];
  uVar7 = param_2[0xf];
  uVar6 = param_2[0xe];
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar3;
  param_1[0x13] = uVar2;
  param_1[0x12] = uVar1;
  param_1[0xd] = uVar5;
  param_1[0xc] = uVar4;
  param_1[0xf] = uVar7;
  param_1[0xe] = uVar6;
  uVar6 = param_2[0x17];
  uVar5 = param_2[0x16];
  uVar2 = param_2[0x19];
  uVar1 = param_2[0x18];
  uVar4 = param_2[0x15];
  uVar3 = param_2[0x14];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x17] = uVar6;
  param_1[0x16] = uVar5;
  param_1[0x19] = uVar2;
  param_1[0x18] = uVar1;
  param_1[0x15] = uVar4;
  param_1[0x14] = uVar3;
  return;
}


