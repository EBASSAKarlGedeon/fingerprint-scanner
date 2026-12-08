
undefined8 AEROX_BSP_FINGER_API_NFIQ2(int param_1,int param_2,long param_3)

{
  undefined8 uVar1;
  
  if (((0 < param_1) && (0 < param_2)) && (param_3 != 0)) {
    uVar1 = FUN_001de7ec();
    return uVar1;
  }
  return 0xffffffff;
}


