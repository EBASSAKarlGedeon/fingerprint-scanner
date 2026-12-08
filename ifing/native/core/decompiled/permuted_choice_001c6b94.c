
void permuted_choice(byte *param_1,undefined1 *param_2,long param_3,uint param_4)

{
  ulong uVar1;
  
  if (0 < (int)param_4) {
    uVar1 = (ulong)param_4;
    do {
      uVar1 = uVar1 - 1;
      *param_2 = *(undefined1 *)(param_3 + -1 + (ulong)*param_1);
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (uVar1 != 0);
  }
  return;
}


