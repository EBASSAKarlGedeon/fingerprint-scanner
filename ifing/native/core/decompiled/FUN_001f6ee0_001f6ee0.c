
long * FUN_001f6ee0(long *param_1,void *param_2,ulong param_3)

{
  void *__dest;
  ulong uVar1;
  
  if (param_3 < 5) {
    __dest = (void *)((long)param_1 + 4);
    *(char *)param_1 = (char)((int)param_3 << 1);
    if (param_3 != 0) {
      memmove(__dest,param_2,param_3 << 2);
    }
LAB_001f6f88:
    *(undefined4 *)((long)__dest + param_3 * 4) = 0;
    return param_1;
  }
  if (param_3 + 0xc000000000000009 < 0xc00000000000000d) {
    FUN_001f53f4(param_1);
  }
  else {
    uVar1 = param_3;
    if (param_3 < 9) {
      uVar1 = 8;
    }
    uVar1 = uVar1 | 1;
    if (uVar1 < 0x3fffffffffffffff) {
      __dest = operator_new(uVar1 * 4 + 4);
      memcpy(__dest,param_2,param_3 << 2);
      param_1[1] = param_3;
      param_1[2] = (long)__dest;
      *param_1 = uVar1 + 2;
      goto LAB_001f6f88;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_001fabec();
}


