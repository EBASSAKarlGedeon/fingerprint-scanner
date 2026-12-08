
void SHA256_Process(uchar *param_1,undefined8 *param_2,uint param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar1 = *(int *)(param_1 + 0x24) + param_3 * 8;
  *(uint *)(param_1 + 0x20) = (*(int *)(param_1 + 0x20) - (iVar1 >> 0x1f)) + (param_3 >> 0x1d);
  *(int *)(param_1 + 0x24) = iVar1;
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    uVar4 = param_2[5];
    uVar3 = param_2[4];
    uVar2 = param_2[6];
    uVar6 = param_2[1];
    uVar5 = *param_2;
    uVar8 = param_2[3];
    uVar7 = param_2[2];
    *(undefined8 *)(param_1 + 0x60) = param_2[7];
    *(undefined8 *)(param_1 + 0x58) = uVar2;
    *(undefined8 *)(param_1 + 0x50) = uVar4;
    *(undefined8 *)(param_1 + 0x48) = uVar3;
    *(undefined8 *)(param_1 + 0x40) = uVar8;
    *(undefined8 *)(param_1 + 0x38) = uVar7;
    *(undefined8 *)(param_1 + 0x30) = uVar6;
    *(undefined8 *)(param_1 + 0x28) = uVar5;
    SHA256_Transform((SHA256_CTX *)(param_1 + 0x28),param_1);
    param_2 = param_2 + 8;
  }
  memcpy(param_1 + 0x28,param_2,(ulong)param_3);
  return;
}


