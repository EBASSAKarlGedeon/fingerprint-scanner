
int arct(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_3 - param_1;
  if ((uVar5 == 0) && (param_4 == param_2)) {
    return 0;
  }
  uVar1 = -uVar5;
  if (-1 < (int)uVar5) {
    uVar1 = uVar5;
  }
  uVar4 = param_4 - param_2;
  uVar2 = -uVar4;
  if (-1 < (int)uVar4) {
    uVar2 = uVar4;
  }
  uVar3 = 0x40 - (byte)PTR_eatanTbl_00226930[(ulong)uVar2 + (ulong)uVar1 * 0x96];
  if (-1 < (int)uVar5) {
    uVar3 = (uint)(byte)PTR_eatanTbl_00226930[(ulong)uVar2 + (ulong)uVar1 * 0x96];
  }
  uVar5 = -uVar3;
  if (-1 < (int)uVar4) {
    uVar5 = uVar3;
  }
  return (int)(uVar5 * 0x6ddd) / 10000;
}


