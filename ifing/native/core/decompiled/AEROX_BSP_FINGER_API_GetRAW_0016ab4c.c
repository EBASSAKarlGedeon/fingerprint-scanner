
undefined4 AEROX_BSP_FINGER_API_GetRAW(int param_1,int param_2,void *param_3,undefined8 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint *__src;
  time_t tVar3;
  int iVar4;
  ulong __n;
  
  uVar2 = 0xffffffff;
  if (((0 < param_1) && (0 < param_2)) && (param_3 != (void *)0x0)) {
    __n = (ulong)(uint)(param_2 * param_1);
    uVar2 = Aerox_DeviceID2Int(param_4);
    __src = (uint *)Aerox_CoreAPI_Mem_Alloc(__n);
    Aerox_ImageDecode(__n,param_3,__src,uVar2);
    uVar1 = (*__src & 0xff00ff00) >> 8 | (*__src & 0xff00ff) << 8;
    iVar4 = 0x78;
    if (DAT_002376f4 != 1) {
      iVar4 = 0x96;
    }
    tVar3 = time((time_t *)0x0);
    if (iVar4 + (uVar1 >> 0x10 | uVar1 << 0x10) < (uint)tVar3) {
      uVar2 = 0xffffff8f;
    }
    else {
      memcpy(param_3,__src,__n);
      uVar2 = 0;
    }
    Aerox_CoreAPI_Mem_Free(__src);
  }
  return uVar2;
}


