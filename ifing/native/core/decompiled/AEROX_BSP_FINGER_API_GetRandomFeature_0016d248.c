
undefined8 AEROX_BSP_FINGER_API_GetRandomFeature(int *param_1,void *param_2)

{
  int iVar1;
  void *__src;
  
  __src = (void *)Aerox_CoreAPI_Mem_Calloc(0x546,1);
  OCTA_CoreAPI_GetRandomFeature(*param_1,param_2,__src);
  iVar1 = OCTA_CoreAPI_GetFileSize_From_Template(__src);
  memcpy(param_2,__src,(long)iVar1);
  *param_1 = iVar1;
  if (__src != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__src);
  }
  return 0;
}


