
void CalDirError(undefined1 *param_1,byte *param_2,char *param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = param_5 * param_4;
  uVar3 = (ulong)uVar1;
  memset(param_1,0,(long)(int)uVar1);
  if (0 < (int)uVar1) {
    do {
      if ((-1 < (char)*param_2) && (-1 < *param_3)) {
        uVar2 = (uint)*param_2 - (int)*param_3;
        uVar1 = -uVar2;
        if (-1 < (int)uVar2) {
          uVar1 = uVar2;
        }
        uVar2 = 0x78 - uVar1;
        if (uVar1 < 0x3d) {
          uVar2 = uVar1;
        }
        if (6 < (int)uVar2) {
          *param_1 = (char)uVar2;
        }
      }
      uVar3 = uVar3 - 1;
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
    } while (uVar3 != 0);
  }
  return;
}


