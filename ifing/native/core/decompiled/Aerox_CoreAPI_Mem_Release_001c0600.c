
void Aerox_CoreAPI_Mem_Release(void)

{
  int iVar1;
  
  iVar1 = DAT_0026c324 + 0x3ff;
  if (-1 < DAT_0026c324) {
    iVar1 = DAT_0026c324;
  }
  __android_log_print(4,"AEROX_BSP_FINGER",
                      "Aerox_CoreAPI_Mem_Release(), Heap Usage( %d Blocks, Peak:%dKB )",DAT_0026c31c
                      ,iVar1 >> 10);
  DAT_0026c31c = 0;
  DAT_0026c308 = 0;
  DAT_0026c318 = 0;
  DAT_0026c320 = 0;
  DAT_0026c310 = 0;
  DAT_0026c324 = 0;
  DAT_0026c328 = 0;
  return;
}


