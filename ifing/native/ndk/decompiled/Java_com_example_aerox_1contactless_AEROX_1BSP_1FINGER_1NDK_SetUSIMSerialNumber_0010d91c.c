
undefined8
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_SetUSIMSerialNumber
          (long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  
  if (param_3 != 0) {
    lVar1 = (**(code **)(*param_1 + 0x548))(param_1,param_3,0);
    if (lVar1 != 0) {
      __strcpy_chk(&DAT_00118900,lVar1,0x40);
    }
    (**(code **)(*param_1 + 0x550))(param_1,param_3,lVar1);
  }
  return 0;
}


