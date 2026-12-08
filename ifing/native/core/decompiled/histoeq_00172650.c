
void histoeq(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  long lVar2;
  void *__s;
  long lVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  long lVar7;
  
  param_2 = param_2 * param_1;
  lVar2 = Aerox_CoreAPI_Mem_Alloc(0x800);
  __s = (void *)Aerox_CoreAPI_Mem_Alloc(0x800);
  memset(__s,0,0x800);
  pbVar5 = param_3;
  iVar1 = param_2;
  if (0 < param_2) {
    do {
      iVar1 = iVar1 + -1;
      *(long *)((long)__s + (ulong)*pbVar5 * 8) = *(long *)((long)__s + (ulong)*pbVar5 * 8) + 1;
      pbVar5 = pbVar5 + 1;
    } while (iVar1 != 0);
  }
  lVar3 = 0;
  lVar7 = 0;
  do {
    lVar7 = *(long *)((long)__s + lVar3) + lVar7;
    iVar1 = 0;
    if ((long)param_2 != 0) {
      iVar1 = (int)((lVar7 * 0xff) / (long)param_2);
    }
    *(long *)(lVar2 + lVar3) = (long)(iVar1 + 1);
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x800);
  if (param_2 < 1) {
    Aerox_CoreAPI_Mem_Free(lVar2);
  }
  else {
    do {
      uVar4 = (uint)*param_3;
      iVar6 = (int)*(undefined8 *)(lVar2 + (ulong)*param_3 * 8);
      iVar1 = iVar6 - uVar4;
      if (iVar6 < (int)uVar4) {
        iVar1 = iVar1 + 1;
      }
      uVar4 = uVar4 + (iVar1 >> 1);
      uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
      if (0xfe < uVar4) {
        uVar4 = 0xff;
      }
      param_2 = param_2 + -1;
      *param_3 = (byte)uVar4;
      param_3 = param_3 + 1;
    } while (param_2 != 0);
    Aerox_CoreAPI_Mem_Free(lVar2);
    if (__s == (void *)0x0) {
      return;
    }
  }
  Aerox_CoreAPI_Mem_Free(__s);
  return;
}


