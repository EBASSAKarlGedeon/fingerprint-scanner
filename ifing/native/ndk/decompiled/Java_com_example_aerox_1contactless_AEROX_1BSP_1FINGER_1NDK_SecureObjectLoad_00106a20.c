
undefined8
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_SecureObjectLoad
          (long *param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((param_3 != 0) && (DAT_00118848 != '\0')) {
    uVar1 = (**(code **)(*param_1 + 0x548))(param_1,param_3,0);
    uVar2 = AEROX_SECURE_OBJECT_LOAD();
    (**(code **)(*param_1 + 0x550))(param_1,param_3,uVar1);
    return uVar2;
  }
  return 0;
}


