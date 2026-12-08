
ulong * FUN_001f4a64(ulong *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  void *__dest;
  
  uVar2 = *param_1 & 0xfffffffffffffffe;
  if (param_3 < uVar2) {
    __dest = (void *)param_1[2];
    param_1[1] = param_3;
    if (param_3 != 0) {
      memmove(__dest,param_2,param_3);
    }
  }
  else {
    if (-uVar2 - 9 < (param_3 - uVar2) + 1) {
                    /* WARNING: Subroutine does not return */
      FUN_001f2e24(param_1);
    }
    pvVar3 = (void *)param_1[2];
    if ((*param_1 & 1) == 0) {
      pvVar3 = (void *)((long)param_1 + 1);
    }
    if (uVar2 - 1 < 0x7ffffffffffffff3) {
      uVar2 = (uVar2 - 1) * 2;
      uVar1 = param_3;
      if (param_3 <= uVar2) {
        uVar1 = uVar2;
      }
      if (uVar1 < 0x17) {
        uVar2 = 0x17;
      }
      else {
        uVar2 = (uVar1 & 0xfffffffffffffff8) + 8;
        if ((uVar1 | 7) != 0x17) {
          uVar2 = uVar1 | 7;
        }
        uVar2 = uVar2 + 1;
      }
    }
    else {
      uVar2 = 0xfffffffffffffff7;
    }
    __dest = operator_new(uVar2);
    if (param_3 != 0) {
      memcpy(__dest,param_2,param_3);
    }
    operator_delete(pvVar3);
    param_1[1] = param_3;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar2 | 1;
  }
  *(undefined1 *)((long)__dest + param_3) = 0;
  return param_1;
}


