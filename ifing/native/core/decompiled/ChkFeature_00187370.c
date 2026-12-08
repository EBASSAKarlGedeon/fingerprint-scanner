
bool ChkFeature(int param_1,undefined8 param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7,long param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  
  iVar4 = param_3 + -0x40;
  if (param_3 + -0x40 == 0 || param_3 < 0x40) {
    iVar4 = param_3;
  }
  iVar5 = iVar4 + 7;
  if (-1 < iVar4) {
    iVar5 = iVar4;
  }
  iVar6 = 0;
  if (iVar4 != 0x40) {
    iVar6 = iVar5 >> 3;
  }
  iVar6 = iVar6 - (uint)*(byte *)(param_8 + param_7 * param_1 + (long)param_6);
  iVar4 = -iVar6;
  if (-1 < iVar6) {
    iVar4 = iVar6;
  }
  if (iVar4 - 3U < 3) {
    return true;
  }
  uVar1 = *(uint *)PTR_FP_file_No_002268c8;
  if (0 < (int)uVar1) {
    iVar4 = 0;
    iVar5 = 0;
    iVar6 = 0;
    uVar7 = (ulong)uVar1 + 1;
    piVar8 = (int *)(PTR_FP_file_002268c0 + (ulong)uVar1 * 0x18 + -0x14);
    do {
      uVar2 = param_4 - *piVar8;
      uVar1 = -uVar2;
      if (-1 < (int)uVar2) {
        uVar1 = uVar2;
      }
      if (uVar1 < 0x14) {
        uVar3 = param_5 - piVar8[1];
        uVar2 = -uVar3;
        if (-1 < (int)uVar3) {
          uVar2 = uVar3;
        }
        if (uVar2 < 0x14) {
          iVar4 = iVar4 + 1;
        }
        if (uVar1 < 10) {
          if (uVar2 < 10) {
            iVar5 = iVar5 + 1;
          }
          if ((uVar1 < 5) && (uVar2 < 5)) {
            iVar6 = iVar6 + 1;
          }
        }
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + -6;
    } while (1 < uVar7);
    return (0 < iVar6 || 2 < iVar5) || 4 < iVar4;
  }
  return false;
}


