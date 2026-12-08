
undefined4
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_NFIQ2
          (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
          ,undefined4 param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(*param_1 + 0x5c0))(param_1,param_3,0);
  uVar1 = AEROX_BSP_FINGER_API_NFIQ2(param_4,param_5,uVar2,param_6);
  (**(code **)(*param_1 + 0x600))(param_1,param_3,uVar2,2);
  return uVar1;
}


