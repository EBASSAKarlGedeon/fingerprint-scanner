
undefined8
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_GetHashCode
          (long *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,undefined8 param_5
          )

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x5c0))(param_1,param_4,0);
  uVar2 = (**(code **)(*param_1 + 0x5c0))(param_1,param_5,0);
  AEROX_BSP_FINGER_API_GetHashCode(param_3,uVar1,uVar2);
  (**(code **)(*param_1 + 0x600))(param_1,param_5,uVar2,0);
  (**(code **)(*param_1 + 0x600))(param_1,param_4,uVar1,2);
  return 0;
}


