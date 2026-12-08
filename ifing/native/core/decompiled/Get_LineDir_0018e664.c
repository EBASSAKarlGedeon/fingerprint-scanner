
uint Get_LineDir(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar3 = param_3 - param_1;
  uVar6 = -uVar3;
  if (-1 < (int)uVar3) {
    uVar6 = uVar3;
  }
  uVar4 = param_4 - param_2;
  uVar8 = -uVar4;
  if (-1 < (int)uVar4) {
    uVar8 = uVar4;
  }
  uVar7 = uVar8;
  if ((0x3f < uVar8) || (0x3f < uVar6)) {
    do {
      do {
        uVar5 = uVar6;
        uVar8 = uVar7 >> 1;
        uVar6 = uVar5 >> 1;
        bVar1 = 0x7f < uVar7;
        uVar7 = uVar8;
      } while (bVar1);
    } while (0x7f < uVar5);
  }
  bVar2 = PTR_g_atans_00226878[(ulong)uVar6 + (ulong)uVar8 * 0x40];
  uVar6 = (uint)bVar2;
  if (0 < (int)uVar4) {
    uVar6 = -(uint)bVar2;
  }
  uVar8 = 0x168 - bVar2;
  if (-1 < (int)uVar4) {
    uVar8 = (uint)bVar2;
  }
  uVar6 = uVar6 + 0xb4;
  if (0 < (int)uVar3) {
    uVar6 = uVar8;
  }
  uVar3 = 0x168 - uVar6;
  if ((int)uVar6 < 0x168) {
    uVar3 = uVar6;
  }
  uVar6 = uVar3 + 0x168;
  if (-1 < (int)uVar3) {
    uVar6 = uVar3;
  }
  return uVar6;
}


