
undefined8 AEROX_BSP_FINGER_API_Init_TEMP_MEM(long param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffffff;
  if ((param_1 != 0) && (0 < param_2)) {
    __android_log_print(4,"AEROX_BSP_FINGER",
                        "<<<    Run-time Bio-Memory Protection Mode....... 1.1     >>>",0);
    Aerox_CoreAPI_Mem_Init(param_1,param_2);
    uVar1 = 1;
  }
  return uVar1;
}


