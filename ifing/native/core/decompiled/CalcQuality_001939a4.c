
int CalcQuality(uint param_1,uint param_2,undefined8 param_3,undefined8 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  void *__s;
  long lVar9;
  long lVar10;
  ulong uVar11;
  void *__dest;
  void *__src;
  
  uVar2 = param_1 & 7;
  uVar3 = param_2 & 7;
  if (-1 < (int)-param_1) {
    uVar2 = -(-param_1 & 7);
  }
  if (-1 < (int)-param_2) {
    uVar3 = -(-param_2 & 7);
  }
  iVar6 = (uVar2 & 1) + param_1 + (0x10 - uVar2 & 0xfffffffe);
  iVar1 = (uVar3 & 1) + param_2 + (0x10 - uVar3 & 0xfffffffe);
  iVar7 = iVar6 + 7;
  if (-1 < iVar6) {
    iVar7 = iVar6;
  }
  uVar11 = (ulong)param_2;
  iVar4 = iVar1 + 7;
  if (-1 < iVar1) {
    iVar4 = iVar1;
  }
  pvVar8 = (void *)Aerox_CoreAPI_Mem_Alloc(param_2 * param_1);
  __s = (void *)Aerox_CoreAPI_Mem_Alloc(iVar1 * iVar6);
  iVar5 = Normalize(param_1,uVar11,param_3,pvVar8);
  if (iVar5 == 0) {
    memset(__s,0xff,(long)(iVar1 * iVar6));
    if (0 < (int)param_2) {
      __dest = (void *)((long)__s +
                       (ulong)(0x10 - uVar2 >> 1) + (long)(int)(0x10 - uVar3 >> 1) * (long)iVar6);
      __src = pvVar8;
      do {
        memcpy(__dest,__src,(long)(int)param_1);
        uVar11 = uVar11 - 1;
        __src = (void *)((long)__src + (long)(int)param_1);
        __dest = (void *)((long)__dest + (long)iVar6);
      } while (uVar11 != 0);
    }
    if (pvVar8 != (void *)0x0) {
      Aerox_CoreAPI_Mem_Free(pvVar8);
    }
    iVar5 = (iVar4 >> 3) * (iVar7 >> 3);
    lVar9 = Aerox_CoreAPI_Mem_Alloc(iVar5);
    lVar10 = Aerox_CoreAPI_Mem_Alloc(iVar5);
    iVar5 = VarienceQuality(iVar6,iVar1,__s,lVar9,lVar10);
    iVar6 = DirectionPower(iVar6,iVar1,__s,lVar9,lVar10);
    if (__s != (void *)0x0) {
      Aerox_CoreAPI_Mem_Free(__s);
    }
    if (lVar9 != 0) {
      Aerox_CoreAPI_Mem_Free(lVar9);
    }
    if (lVar10 != 0) {
      Aerox_CoreAPI_Mem_Free(lVar10);
    }
    iVar7 = (((iVar7 >> 3) * 0x46 + -0x8c) * ((iVar4 >> 3) + -2)) / 100;
    iVar1 = iVar7;
    if (0x63f < iVar7) {
      iVar1 = 0x640;
    }
    if (param_5 != 0) {
      iVar7 = iVar1;
    }
    iVar1 = 0;
    if (iVar7 != 0) {
      iVar1 = (iVar5 * 100) / iVar7;
    }
    if (99 < iVar1) {
      iVar1 = 100;
    }
    iVar7 = iVar1 + iVar6;
    if (iVar7 < 0 != SCARRY4(iVar1,iVar6)) {
      iVar7 = iVar7 + 1;
    }
    iVar7 = iVar7 >> 1;
  }
  else {
    if (pvVar8 != (void *)0x0) {
      Aerox_CoreAPI_Mem_Free(pvVar8);
    }
    if (__s != (void *)0x0) {
      Aerox_CoreAPI_Mem_Free(__s);
    }
    iVar7 = 0;
  }
  return iVar7;
}


