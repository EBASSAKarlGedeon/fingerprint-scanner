
undefined4
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_ConvertWSQ2Raw
          (long *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,undefined8 param_5
          ,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  
  if (DAT_00118848 == '\x01') {
    uVar3 = (**(code **)(*param_1 + 0x5c0))(param_1,param_4,0);
    uVar4 = (**(code **)(*param_1 + 0x5d8))(param_1,param_5,0);
    uVar5 = (**(code **)(*param_1 + 0x5d8))(param_1,param_6,0);
    puVar6 = (ulong *)(**(code **)(*param_1 + 0x5e0))(param_1,param_7,0);
    uVar7 = AEROX_BSP_MEMORY_ALLOC(360000);
    if (*(int *)PTR_AEROX_64BIT_OS_00114548 == 0) {
      uVar1 = ((uint)uVar7 & 0xff00ff00) >> 8 | ((uint)uVar7 & 0xff00ff) << 8;
      uVar8 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
    }
    else {
      uVar8 = uVar7 << 0x30 |
              uVar7 >> 0x30 | uVar7 >> 0x10 & 0xffff0000 | (uVar7 >> 0x10 & 0xffff) << 0x20;
    }
    *puVar6 = ~uVar8;
    uVar2 = AEROX_BSP_FINGER_API_WSQ2RAW(param_3,uVar3,uVar4,uVar5,uVar7,&DAT_0011886c);
    (**(code **)(*param_1 + 0x600))(param_1,param_4,uVar3,2);
    (**(code **)(*param_1 + 0x618))(param_1,param_5,uVar4,0);
    (**(code **)(*param_1 + 0x618))(param_1,param_6,uVar5,0);
    (**(code **)(*param_1 + 0x620))(param_1,param_7,puVar6,0);
    return uVar2;
  }
  return 0xffffffff;
}


