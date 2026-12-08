
undefined8
AEROX_BSP_FINGER_API_MemDB_Add(long param_1,uint param_2,undefined4 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((0xffffff37 < param_2 - 0xc9) && (param_1 != 0)) {
    lVar1 = *(long *)(param_1 + 0x10) + (ulong)param_2 * 0x10;
    if ((int *)(lVar1 + -0x10) != (int *)0x0) {
      if (*(int *)(lVar1 + -0x10) == 0) {
        *(uint *)(lVar1 + -0x10) = param_2;
        lVar2 = Aerox_CoreAPI_Mem_Calloc(0x20,6);
        *(long *)(lVar1 + -8) = lVar2;
        if (lVar2 == 0) {
          return 0xffffffff;
        }
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      }
      if (5 < *(int *)(lVar1 + -0xc)) {
        return 0;
      }
      uVar3 = AeroxTemplate2BioData
                        (param_3,param_4,*(long *)(lVar1 + -8) + (long)*(int *)(lVar1 + -0xc) * 0x20
                        );
      *(int *)(lVar1 + -0xc) = *(int *)(lVar1 + -0xc) + 1;
      return uVar3;
    }
  }
  return 0xffffffff;
}


