
undefined8
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_MemDB_1Create
          (long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5
          )

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  code *pcVar6;
  
  puVar3 = (ulong *)(**(code **)(*param_1 + 0x5e0))(param_1,param_5,0);
  iVar2 = AEROX_BSP_FINGER_API_MemDB_Create(param_3,param_4,puVar3);
  if (iVar2 == 0) {
    uVar5 = *puVar3;
    uVar1 = ((uint)uVar5 & 0xff00ff00) >> 8 | ((uint)uVar5 & 0xff00ff) << 8;
    uVar5 = uVar5 << 0x30 |
            uVar5 >> 0x30 | uVar5 >> 0x10 & 0xffff0000 | (uVar5 >> 0x10 & 0xffff) << 0x20;
    if (*(int *)PTR_AEROX_64BIT_OS_00114548 == 0) {
      uVar5 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
    }
    pcVar6 = *(code **)(*param_1 + 0x620);
    *puVar3 = ~uVar5;
    (*pcVar6)(param_1,param_5,puVar3,0);
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


