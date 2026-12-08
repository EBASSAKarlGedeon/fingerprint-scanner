
undefined8
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_SetupDebugOption
          (long *param_1,undefined8 param_2,long param_3,long param_4,undefined4 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x548))(param_1,param_3,0);
  }
  if (param_4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x548))(param_1,param_4,0);
  }
  AEROX_BSP_FINGER_API_SetupDebugOption(uVar1,uVar2,param_5);
  if (param_3 != 0) {
    (**(code **)(*param_1 + 0x550))(param_1,param_3,uVar1);
  }
  if (param_4 != 0) {
    (**(code **)(*param_1 + 0x550))(param_1,param_4,uVar2);
  }
  return 0;
}


