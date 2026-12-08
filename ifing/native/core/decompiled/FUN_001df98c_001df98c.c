
void FUN_001df98c(ulong *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  void *__dest;
  
  if (param_3 < 0x17) {
    *(char *)param_1 = (char)((int)param_3 << 1);
    memmove((undefined1 *)((long)param_1 + 1),param_2,param_3 + 1);
    return;
  }
  if (param_3 < 0xfffffffffffffff8) {
    uVar1 = (param_3 & 0xfffffffffffffff8) + 8;
    if ((param_3 | 7) != 0x17) {
      uVar1 = param_3 | 7;
    }
    __dest = operator_new(uVar1 + 1);
    param_1[1] = param_3;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar1 + 1 | 1;
    memmove(__dest,param_2,param_3 + 1);
    return;
  }
  FUN_001dfa20(param_1);
                    /* WARNING: Subroutine does not return */
  FUN_001df0bc("basic_string");
}


