
undefined8 IsSPNear(uint *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = (ulong)*param_1;
  if (0 < (int)*param_1) {
    do {
      iVar1 = param_1[1] - param_3;
      if (iVar1 * iVar1 + (param_1[0x65] - param_2) * (param_1[0x65] - param_2) <
          (uint)(param_4 * param_4)) {
        return 1;
      }
      uVar2 = uVar2 - 1;
      param_1 = param_1 + 1;
    } while (uVar2 != 0);
  }
  return 0;
}


