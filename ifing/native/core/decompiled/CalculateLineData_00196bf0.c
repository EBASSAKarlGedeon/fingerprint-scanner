
void CalculateLineData(undefined4 *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  piVar7 = (int *)(param_2 + (ulong)*(byte *)(param_1 + 3) * 0xc);
  piVar8 = (int *)(param_2 + (ulong)*(byte *)((long)param_1 + 0xd) * 0xc);
  iVar6 = *piVar7 - *piVar8;
  iVar4 = piVar7[1] - piVar8[1];
  iVar1 = -iVar6;
  if (-1 < iVar6) {
    iVar1 = iVar6;
  }
  iVar2 = -iVar4;
  if (-1 < iVar4) {
    iVar2 = iVar4;
  }
  uVar5 = MO_ComputeDistance(iVar1,iVar2);
  *param_1 = uVar5;
  iVar6 = MO_ComputeDirection2(iVar6,iVar4);
  bVar3 = *(byte *)(piVar7 + 2);
  iVar1 = (iVar6 - (uint)*(byte *)(piVar8 + 2)) +
          ((int)(iVar6 - (uint)*(byte *)(piVar8 + 2)) >> 0x1f) * -0x80;
  iVar4 = iVar1 + -0x80;
  if (iVar1 < 0x80) {
    iVar4 = iVar1;
  }
  iVar1 = iVar6 + -0x40;
  iVar2 = iVar6 + -0x40;
  if (iVar6 < 0x40) {
    iVar1 = iVar6;
    iVar2 = iVar6 + 0x40;
  }
  param_1[4] = iVar1;
  iVar1 = (iVar2 - (uint)bVar3) + ((int)(iVar2 - (uint)bVar3) >> 0x1f) * -0x80;
  iVar6 = iVar1 + -0x80;
  if (iVar1 < 0x80) {
    iVar6 = iVar1;
  }
  param_1[1] = iVar4;
  param_1[2] = iVar6;
  return;
}


