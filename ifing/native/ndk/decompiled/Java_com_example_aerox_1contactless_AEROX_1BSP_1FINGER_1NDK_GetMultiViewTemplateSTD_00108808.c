
undefined4
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_GetMultiViewTemplateSTD
          (long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5
          ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined8 param_9,
          undefined8 param_10,undefined8 param_11)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (DAT_00118848 == '\x01') {
    uVar2 = (**(code **)(*param_1 + 0x5c0))(param_1,param_5,0);
    uVar3 = (**(code **)(*param_1 + 0x5c0))(param_1,param_9,0);
    uVar4 = (**(code **)(*param_1 + 0x5d8))(param_1,param_10,0);
    uVar5 = (**(code **)(*param_1 + 0x5c0))(param_1,param_11,0);
    uVar1 = AEROX_BSP_FINGER_API_GetMultiViewTemplateSTD
                      (param_3,param_4,uVar2,param_6,param_7,param_8,uVar3,uVar4,uVar5);
    (**(code **)(*param_1 + 0x600))(param_1,param_5,uVar2,2);
    (**(code **)(*param_1 + 0x600))(param_1,param_9,uVar3,2);
    (**(code **)(*param_1 + 0x618))(param_1,param_10,uVar4,0);
    (**(code **)(*param_1 + 0x600))(param_1,param_11,uVar5,0);
    return uVar1;
  }
  return 0xffffffff;
}


