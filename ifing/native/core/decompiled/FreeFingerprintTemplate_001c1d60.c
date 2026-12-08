
undefined8 FreeFingerprintTemplate(undefined8 *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  uVar2 = 0;
  if (param_1 != (undefined8 *)0x0) {
    uVar1 = (*(uint *)(param_1 + 1) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 1) & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    uVar4 = (ulong)uVar1;
    if (uVar1 - 5 < 0xfffffffc) {
      uVar2 = 0xffffff8d;
    }
    else {
      lVar3 = param_1[2];
      if (lVar3 != 0) {
        lVar5 = 0x48;
        do {
          if (*(long *)(lVar3 + lVar5) != 0) {
            Aerox_CoreAPI_Mem_Free(*(long *)(lVar3 + lVar5));
            lVar3 = param_1[2];
            *(undefined8 *)(lVar3 + lVar5) = 0;
          }
          uVar4 = uVar4 - 1;
          lVar5 = lVar5 + 0x50;
        } while (uVar4 != 0);
        Aerox_CoreAPI_Mem_Free();
      }
      uVar2 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
  }
  return uVar2;
}


