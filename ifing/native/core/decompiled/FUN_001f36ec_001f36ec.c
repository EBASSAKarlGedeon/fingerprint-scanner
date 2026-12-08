
ulong * FUN_001f36ec(ulong *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  byte *__dest;
  uint uVar2;
  ulong uVar3;
  byte *pbVar4;
  ulong uVar5;
  
  uVar3 = *param_1;
  uVar1 = *param_1;
  uVar2 = (uint)uVar3 & 0xff;
  uVar5 = 0x16;
  if ((uVar1 & 1) != 0) {
    uVar5 = (uVar3 & 0xfffffffffffffffe) - 1;
  }
  if (uVar5 < param_3) {
    if (-uVar5 - 10 < param_3 - uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_001f2e24(param_1);
    }
    pbVar4 = (byte *)param_1[2];
    if ((uVar3 & 1) == 0) {
      pbVar4 = (byte *)((long)param_1 + 1);
    }
    if (uVar5 < 0x7ffffffffffffff3) {
      uVar3 = param_3;
      if (param_3 <= uVar5 * 2) {
        uVar3 = uVar5 * 2;
      }
      if (uVar3 < 0x17) {
        uVar5 = 0x17;
      }
      else {
        uVar5 = (uVar3 & 0xfffffffffffffff8) + 8;
        if ((uVar3 | 7) != 0x17) {
          uVar5 = uVar3 | 7;
        }
        uVar5 = uVar5 + 1;
      }
    }
    else {
      uVar5 = 0xfffffffffffffff7;
    }
    __dest = operator_new(uVar5);
    memcpy(__dest,param_2,param_3);
    if ((uVar1 & 1) != 0) {
      operator_delete(pbVar4);
    }
    param_1[2] = (ulong)__dest;
    *param_1 = uVar5 | 1;
  }
  else {
    __dest = (byte *)param_1[2];
    if ((uVar3 & 1) == 0) {
      __dest = (byte *)((long)param_1 + 1);
    }
    if (param_3 != 0) {
      memmove(__dest,param_2,param_3);
      uVar2 = (uint)(byte)*param_1;
    }
    if ((uVar2 & 1) == 0) {
      *(byte *)param_1 = (byte)((int)param_3 << 1);
      goto LAB_001f380c;
    }
  }
  param_1[1] = param_3;
LAB_001f380c:
  __dest[param_3] = 0;
  return param_1;
}


