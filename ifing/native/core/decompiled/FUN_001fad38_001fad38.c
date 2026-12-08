
void FUN_001fad38(ulong *param_1,byte *param_2,char *param_3)

{
  ulong uVar1;
  size_t __n;
  byte bVar2;
  size_t __n_00;
  void *__dest;
  uint uVar3;
  ulong uVar4;
  byte *__src;
  
  bVar2 = *param_2;
  __n = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    __n = *(size_t *)(param_2 + 8);
  }
  __n_00 = strlen(param_3);
  uVar1 = __n + __n_00;
  if (uVar1 < 0xfffffffffffffff8) {
    if (uVar1 < 0x17) {
      __dest = (void *)0x0;
      *param_1 = 0;
      param_1[1] = 0;
      uVar3 = ((uint)uVar1 & 0xff) << 1;
      param_1[2] = 0;
      *(char *)param_1 = (char)uVar3;
    }
    else {
      uVar4 = (uVar1 & 0xfffffffffffffff8) + 8;
      if ((uVar1 | 7) != 0x17) {
        uVar4 = uVar1 | 7;
      }
      __dest = operator_new(uVar4 + 1);
      uVar4 = uVar4 + 1 | 1;
      param_1[1] = uVar1;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar4;
      uVar3 = (uint)uVar4 & 0xff;
    }
    if ((uVar3 & 1) == 0) {
      __dest = (void *)((long)param_1 + 1);
    }
    if (__n != 0) {
      __src = *(byte **)(param_2 + 0x10);
      if ((bVar2 & 1) == 0) {
        __src = param_2 + 1;
      }
      memmove(__dest,__src,__n);
    }
    if (__n_00 != 0) {
      memmove((void *)((long)__dest + __n),param_3,__n_00);
    }
    *(undefined1 *)((long)((long)__dest + __n) + __n_00) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_001f2e24(param_1);
}


