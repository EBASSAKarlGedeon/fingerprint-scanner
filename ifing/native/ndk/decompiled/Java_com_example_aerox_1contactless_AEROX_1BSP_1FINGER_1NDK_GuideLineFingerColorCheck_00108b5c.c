
undefined4
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_GuideLineFingerColorCheck
          (long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5
          ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,long param_10
          )

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (DAT_00118848 != '\x01') {
    return 0xffffffff;
  }
  uVar2 = (**(code **)(*param_1 + 0x5c0))(param_1,param_5,0);
  if (param_10 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x5d8))(param_1,param_10,0);
    if (puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3 + 2;
      *puVar3 = param_8;
      puVar4 = puVar3 + 1;
      *puVar4 = param_9;
      goto LAB_00108c18;
    }
  }
  puVar4 = (undefined4 *)0x0;
  puVar5 = (undefined4 *)0x0;
LAB_00108c18:
  uVar1 = AEROX_BSP_FINGER_API_GuideLineCheck
                    (param_3,param_4,uVar2,param_6,param_7,puVar3,puVar4,puVar5);
  (**(code **)(*param_1 + 0x600))(param_1,param_5,uVar2,2);
  if (param_10 != 0) {
    (**(code **)(*param_1 + 0x618))(param_1,param_10,puVar3,0);
  }
  return uVar1;
}


