
undefined8
AEROX_BSP_FINGER_API_GaussianFilter
          (int param_1,int param_2,int param_3,void *param_4,void *param_5,undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  void *__src;
  
  if (param_4 == param_5) {
    uVar2 = param_2 * param_1 * param_3;
    uVar1 = uVar2 + 7;
    if (-1 < (int)uVar2) {
      uVar1 = uVar2;
    }
    __src = (void *)Aerox_CoreAPI_Mem_Alloc((int)uVar1 >> 3);
    Aerox_Gaussian_Filter(param_1,param_2,param_3,param_4,__src,param_6);
    memcpy(param_4,__src,(long)((ulong)uVar1 << 0x20) >> 0x23);
    if (__src != (void *)0x0) {
      Aerox_CoreAPI_Mem_Free(__src);
    }
  }
  else {
    Aerox_Gaussian_Filter();
  }
  return 0;
}


