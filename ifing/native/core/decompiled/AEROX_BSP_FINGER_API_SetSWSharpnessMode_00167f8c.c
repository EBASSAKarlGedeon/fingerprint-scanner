
undefined8 AEROX_BSP_FINGER_API_SetSWSharpnessMode(int param_1)

{
  undefined *puVar1;
  
  puVar1 = &DAT_0012913c;
  if (param_1 != 1) {
    puVar1 = &DAT_00129bc1;
  }
  *(uint *)PTR_mSW_Sharpness_Mode_00226850 = (uint)(param_1 == 1);
  __android_log_print(4,"AEROX_BSP_FINGER","Set S/W Sharpness Mode : %s",puVar1);
  return 0;
}


