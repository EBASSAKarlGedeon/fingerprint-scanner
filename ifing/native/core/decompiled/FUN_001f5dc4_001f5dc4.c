
void FUN_001f5dc4(ulong *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  byte *__src;
  byte *__dest;
  byte bVar5;
  
  bVar4 = (byte)*param_1;
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = param_1[1];
  }
  if (param_2 < 5) {
    __dest = (byte *)((long)param_1 + 4);
    bVar5 = 1;
    __src = (byte *)param_1[2];
  }
  else {
    uVar1 = param_2 + 1;
    uVar3 = 4;
    if ((bVar4 & 1) != 0) {
      uVar3 = (*param_1 & 0xfffffffffffffffe) - 1;
    }
    if (uVar3 < param_2) {
      if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_001fabec();
      }
      __dest = operator_new(uVar1 * 4);
    }
    else {
      if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_001fabec();
      }
      __dest = operator_new(uVar1 * 4);
    }
    bVar5 = bVar4 & 1;
    __src = (byte *)((long)param_1 + 4);
    if ((bVar4 & 1) != 0) {
      __src = (byte *)param_1[2];
    }
  }
  if (uVar2 != 0xffffffffffffffff) {
    memmove(__dest,__src,(uVar2 + 1) * 4);
  }
  if (bVar5 != 0) {
    operator_delete(__src);
  }
  if (param_2 < 5) {
    *(byte *)param_1 = (byte)((int)uVar2 << 1);
  }
  else {
    param_1[2] = (ulong)__dest;
    *param_1 = param_2 + 1 | 1;
    param_1[1] = uVar2;
  }
  return;
}


