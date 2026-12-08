
ulong Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_SecureObjectSave
                (long *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  
  if (DAT_00118848 != '\x01') {
    return 0xffffffff;
  }
  if (param_3 != 0) {
    uVar1 = (**(code **)(*param_1 + 0x548))(param_1,param_3,0);
    uVar2 = AEROX_SECURE_OBJECT_SAVE(uVar1,param_4);
    (**(code **)(*param_1 + 0x550))(param_1,param_3,uVar1);
    return uVar2 & 0xffffffff;
  }
  uVar2 = AEROX_SECURE_OBJECT_SAVE(0,param_4);
  return uVar2;
}


