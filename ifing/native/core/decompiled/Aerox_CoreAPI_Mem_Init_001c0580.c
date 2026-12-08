
void Aerox_CoreAPI_Mem_Init(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (8 < param_2)) {
    DAT_0026c320 = 0;
    uVar1 = param_2 + 0x3ff;
    if (-1 < (int)param_2) {
      uVar1 = param_2;
    }
    DAT_0026c31c = 0;
    DAT_0026c328 = (long)param_1 + (long)(int)param_2;
    DAT_0026c318 = 0;
    DAT_0026c324 = 0;
    DAT_0026c308 = param_2;
    DAT_0026c310 = param_1;
    param_1[1] = 0;
    *param_1 = 0;
    __android_log_print(4,"AEROX_BSP_FINGER","Aerox_CoreAPI_Mem_Init( %dKB )",(int)uVar1 >> 10);
    return;
  }
  return;
}


