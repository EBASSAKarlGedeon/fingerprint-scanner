
undefined4 AEROX_BSP_FINGER_API_MemDB_Release(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = AEROX_BSP_FINGER_API_MemDB_Reset(param_1,0);
    if (*(long *)(param_1 + 4) != 0) {
      Aerox_CoreAPI_Mem_Free(*(long *)(param_1 + 4));
      *(undefined8 *)(param_1 + 4) = 0;
    }
    *param_1 = 0;
    Aerox_CoreAPI_Mem_Free(param_1);
  }
  return uVar1;
}


