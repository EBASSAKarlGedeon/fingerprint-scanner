
undefined4 GetFingerprintDataSize(char *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_2 != (uint *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = 0;
  }
  if (param_1 != (char *)0x0) {
    if (((*param_1 == 'A') && (param_1[1] == 'F')) && (param_1[2] == 'T')) {
      uVar1 = (*(uint *)(param_1 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 4) & 0xff00ff) << 8;
      uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
      uVar3 = 0xffffff8d;
      if ((0x57 < uVar1) && ((int)uVar1 < 0xfa01)) {
        uVar2 = (*(uint *)(param_1 + 8) & 0xff00ff00) >> 8 |
                (*(uint *)(param_1 + 8) & 0xff00ff) << 8;
        uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
        if (uVar2 - 5 < 0xfffffffc) {
          return 0xffffff8d;
        }
        if (param_2 != (uint *)0x0) {
          *param_2 = uVar1;
        }
        uVar3 = 0;
        if (param_3 != (uint *)0x0) {
          *param_3 = uVar2;
        }
      }
      return uVar3;
    }
    return 0xffffff8d;
  }
  return 0xffffff8e;
}


