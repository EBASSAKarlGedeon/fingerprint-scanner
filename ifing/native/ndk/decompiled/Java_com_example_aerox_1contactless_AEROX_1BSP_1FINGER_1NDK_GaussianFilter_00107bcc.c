
undefined4
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_GaussianFilter
          (long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
          ,undefined8 param_6,undefined8 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (DAT_00118848 == '\x01') {
    uVar2 = (**(code **)(*param_1 + 0x5c0))(param_1,param_6,0);
    uVar3 = (**(code **)(*param_1 + 0x5c0))(param_1,param_7,0);
    uVar1 = AEROX_BSP_FINGER_API_GaussianFilter(param_3,param_4,param_5,uVar2,uVar3,param_8);
    (**(code **)(*param_1 + 0x600))(param_1,param_6,uVar2,2);
    (**(code **)(*param_1 + 0x600))(param_1,param_7,uVar3,0);
    return uVar1;
  }
  return 0xffffffff;
}


