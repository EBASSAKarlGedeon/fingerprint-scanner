
uint MO_ComputeDirection2(uint param_1,uint param_2)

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
  if ((0x95 < uVar5) || (0x95 < uVar3)) {
    do {
      do {
        uVar2 = uVar3;
        uVar5 = uVar4 >> 1;
        uVar3 = uVar2 >> 1;
        bVar1 = 299 < uVar4;
        uVar4 = uVar5;
      } while (bVar1);
    } while (299 < uVar2);
  }
  uVar4 = 0x40 - (byte)PTR_eatanTbl_00226930[(ulong)uVar5 + (ulong)uVar3 * 0x96];
  if (-1 < (int)param_1) {
    uVar4 = (uint)(byte)PTR_eatanTbl_00226930[(ulong)uVar5 + (ulong)uVar3 * 0x96];
  }
  uVar3 = 0x80 - uVar4;
  if (-1 < (int)param_2) {
    uVar3 = uVar4;
  }
  uVar5 = 0;
  if (uVar3 != 0x80) {
    uVar5 = uVar3;
  }
  return uVar5;
}


