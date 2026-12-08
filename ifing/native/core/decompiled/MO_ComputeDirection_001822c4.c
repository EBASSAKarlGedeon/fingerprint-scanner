
uint MO_ComputeDirection(uint param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = -param_1;
  if (-1 < (int)param_1) {
    uVar3 = param_1;
  }
  uVar5 = -param_2;
  if (-1 < (int)param_2) {
    uVar5 = param_2;
  }
  uVar4 = uVar5;
  if ((0x7f < uVar5) || (0x7f < uVar3)) {
    do {
      do {
        uVar2 = uVar3;
        uVar5 = uVar4 >> 1;
        uVar3 = uVar2 >> 1;
        bVar1 = 0xff < uVar4;
        uVar4 = uVar5;
      } while (bVar1);
    } while (0xff < uVar2);
  }
  uVar4 = 0x78 - (byte)PTR_atanTbl_00226928[(ulong)uVar3 + (ulong)uVar5 * 0x80];
  if (-1 < (int)param_1) {
    uVar4 = (uint)(byte)PTR_atanTbl_00226928[(ulong)uVar3 + (ulong)uVar5 * 0x80];
  }
  uVar3 = 0xf0 - uVar4;
  if (-1 < (int)param_2) {
    uVar3 = uVar4;
  }
  uVar5 = 0;
  if (uVar3 != 0xf0) {
    uVar5 = uVar3;
  }
  return uVar5;
}


