
undefined4 AEROX_BSP_FINGER_API_GetBioMode(void)

{
  undefined4 uVar1;
  
  uVar1 = 3;
  if (*(int *)PTR_mPalmprint_Mode_00226820 != 1) {
    uVar1 = 1;
  }
  return uVar1;
}


