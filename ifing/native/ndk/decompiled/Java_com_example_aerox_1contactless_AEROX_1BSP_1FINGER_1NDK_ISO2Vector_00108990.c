
undefined4
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_ISO2Vector
          (long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5
          ,undefined8 param_6,undefined8 param_7,long param_8,long param_9)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  if (DAT_00118848 == '\x01') {
    uVar2 = (**(code **)(*param_1 + 0x5c0))(param_1,param_5,0);
    uVar3 = (**(code **)(*param_1 + 0x5d8))(param_1,param_6,0);
    uVar4 = (**(code **)(*param_1 + 0x5e8))(param_1,param_7,0);
    lVar5 = 0;
    if (param_8 != 0) {
      lVar5 = (**(code **)(*param_1 + 0x5e8))(param_1,param_8,0);
    }
    lVar6 = 0;
    if (param_9 != 0) {
      lVar6 = (**(code **)(*param_1 + 0x5e8))(param_1,param_9,0);
    }
    uVar1 = AEROX_BSP_FINGER_API_ISO2Vector(param_3,param_4,uVar2,uVar3,uVar4,lVar5,lVar6);
    (**(code **)(*param_1 + 0x600))(param_1,param_5,uVar2,0);
    (**(code **)(*param_1 + 0x618))(param_1,param_6,uVar3,0);
    (**(code **)(*param_1 + 0x628))(param_1,param_7,uVar4,0);
    if (lVar5 != 0) {
      (**(code **)(*param_1 + 0x628))(param_1,param_8,lVar5,0);
    }
    if (lVar6 != 0) {
      (**(code **)(*param_1 + 0x628))(param_1,param_9,lVar6,0);
    }
    return uVar1;
  }
  return 0xffffffff;
}


