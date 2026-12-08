
void Aerox_CoreAPI_Mem_Free(long param_1)

{
  int iVar1;
  long lVar2;
  
  if (param_1 == 0) {
    __android_log_print(4,"AEROX_BSP_FINGER",
                        "Aerox_CoreAPI_Mem_Free(), %p Memory already removed !!!",0);
    return;
  }
  if (*(int *)(param_1 + -8) != 0) {
    iVar1 = *(int *)(param_1 + -4);
    if (8 < iVar1) {
      lVar2 = 0;
      do {
        iVar1 = *(int *)(param_1 + -4);
        *(undefined1 *)(param_1 + lVar2) = 0;
        lVar2 = lVar2 + 1;
      } while ((int)lVar2 < iVar1 + -8);
    }
    *(int *)(param_1 + -8) = 0;
    DAT_0026c318 = DAT_0026c318 + -1;
    DAT_0026c320 = DAT_0026c320 - iVar1;
    return;
  }
  __android_log_print(4,"AEROX_BSP_FINGER","Aerox_CoreAPI_Mem_Free(), %p Memory already removed !!!"
                     );
  return;
}


