
undefined4
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_ConvertRaw2WSQ
          (long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,ulong param_5,
          undefined8 param_6,undefined4 param_7)

{
  ulong uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (DAT_00118848 == '\x01') {
    uVar2 = ((uint)param_5 & 0xff00ff00) >> 8 | ((uint)param_5 & 0xff00ff) << 8;
    uVar1 = param_5 << 0x30 |
            param_5 >> 0x30 | param_5 >> 0x10 & 0xffff0000 | (param_5 >> 0x10 & 0xffff) << 0x20;
    if (*(int *)PTR_AEROX_64BIT_OS_00114548 == 0) {
      uVar1 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
    }
    uVar4 = (**(code **)(*param_1 + 0x5c0))(param_1,param_6,0);
    uVar3 = AEROX_BSP_FINGER_API_RAW2WSQ(param_3,param_4,~uVar1,uVar4,param_7,&DAT_0011886c);
    (**(code **)(*param_1 + 0x600))(param_1,param_6,uVar4,0);
    return uVar3;
  }
  return 0xffffffff;
}


