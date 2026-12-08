
uint MO_ComputeDirectionPt(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar2 = param_4 - param_2;
  uVar3 = param_3 - param_1;
  uVar5 = -uVar3;
  if (-1 < (int)uVar3) {
    uVar5 = uVar3;
  }
  uVar7 = -uVar2;
  if (-1 < (int)uVar2) {
    uVar7 = uVar2;
  }
  uVar6 = uVar7;
  if ((0x7f < uVar7) || (0x7f < uVar5)) {
    do {
      do {
        uVar4 = uVar5;
        uVar7 = uVar6 >> 1;
        uVar5 = uVar4 >> 1;
        bVar1 = 0xff < uVar6;
        uVar6 = uVar7;
      } while (bVar1);
    } while (0xff < uVar4);
  }
  uVar6 = 0x78 - (byte)PTR_atanTbl_00226928[(ulong)uVar5 + (ulong)uVar7 * 0x80];
  if (-1 < (int)uVar3) {
    uVar6 = (uint)(byte)PTR_atanTbl_00226928[(ulong)uVar5 + (ulong)uVar7 * 0x80];
  }
  uVar5 = 0xf0 - uVar6;
  if (-1 < (int)uVar2) {
    uVar5 = uVar6;
  }
  uVar2 = 0;
  if (uVar5 != 0xf0) {
    uVar2 = uVar5;
  }
  return uVar2;
}


