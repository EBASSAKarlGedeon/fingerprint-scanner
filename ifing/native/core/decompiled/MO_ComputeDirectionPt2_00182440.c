
uint MO_ComputeDirectionPt2(int param_1,int param_2,int param_3,int param_4)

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
  if ((0x95 < uVar7) || (0x95 < uVar5)) {
    do {
      do {
        uVar4 = uVar5;
        uVar7 = uVar6 >> 1;
        uVar5 = uVar4 >> 1;
        bVar1 = 299 < uVar6;
        uVar6 = uVar7;
      } while (bVar1);
    } while (299 < uVar4);
  }
  uVar6 = 0x40 - (byte)PTR_eatanTbl_00226930[(ulong)uVar7 + (ulong)uVar5 * 0x96];
  if (-1 < (int)uVar3) {
    uVar6 = (uint)(byte)PTR_eatanTbl_00226930[(ulong)uVar7 + (ulong)uVar5 * 0x96];
  }
  uVar5 = 0x80 - uVar6;
  if (-1 < (int)uVar2) {
    uVar5 = uVar6;
  }
  uVar2 = 0;
  if (uVar5 != 0x80) {
    uVar2 = uVar5;
  }
  return uVar2;
}


