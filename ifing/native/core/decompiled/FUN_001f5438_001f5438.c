
void FUN_001f5438(ulong *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  undefined1 *__dest;
  
  if (param_3 < 5) {
    __dest = (undefined1 *)((long)param_1 + 4);
    *(char *)param_1 = (char)((int)param_3 << 1);
LAB_001f54b4:
    memmove(__dest,param_2,param_3 * 4 + 4);
    return;
  }
  if (param_3 < 0x3ffffffffffffff8) {
    uVar1 = (param_3 & 0x3ffffffffffffffe) + 2;
    if ((param_3 | 1) != 5) {
      uVar1 = param_3 | 1;
    }
    if (uVar1 < 0x3fffffffffffffff) {
      __dest = operator_new((uVar1 + 1) * 4);
      param_1[1] = param_3;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar1 + 1 | 1;
      goto LAB_001f54b4;
    }
  }
  else {
    FUN_001f53f4();
  }
                    /* WARNING: Subroutine does not return */
  FUN_001fabec();
}


