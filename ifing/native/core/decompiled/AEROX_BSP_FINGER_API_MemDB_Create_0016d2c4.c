
undefined8 AEROX_BSP_FINGER_API_MemDB_Create(int param_1,int param_2,undefined8 *param_3)

{
  int *piVar1;
  long lVar2;
  
  if (DAT_00237828 == 0) {
    return 0xfffffffe;
  }
  if (param_3 != (undefined8 *)0x0) {
    piVar1 = (int *)Aerox_CoreAPI_Mem_Calloc(0x18,1);
    if (piVar1 != (int *)0x0) {
      if (199 < param_1) {
        param_1 = 200;
      }
      if (param_1 < 2) {
        param_1 = 1;
      }
      *piVar1 = param_1;
      lVar2 = Aerox_CoreAPI_Mem_Calloc(0x10);
      *(long *)(piVar1 + 4) = lVar2;
      if (lVar2 != 0) {
        *param_3 = piVar1;
        if (param_2 < 2) {
          param_2 = 1;
        }
        piVar1[1] = param_2;
        piVar1[2] = 0;
        return 0;
      }
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


