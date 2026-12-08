
undefined8
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_FreeHandle
          (long *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  
  if (param_3 == 0) {
    return 0xffffffff;
  }
  puVar2 = (ulong *)(**(code **)(*param_1 + 0x5e0))(param_1,param_3,0);
  if (puVar2 == (ulong *)0x0) {
    return 0xffffffff;
  }
  uVar3 = *puVar2;
  if (*(int *)PTR_AEROX_64BIT_OS_00114548 == 0) {
    uVar1 = ((uint)uVar3 & 0xff00ff00) >> 8 | ((uint)uVar3 & 0xff00ff) << 8;
    uVar3 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
  }
  else {
    uVar3 = uVar3 >> 0x10 & 0xffff0000 | uVar3 >> 0x30 | (uVar3 >> 0x10 & 0xffff) << 0x20 |
            uVar3 << 0x30;
    if (uVar3 == 0xffffffffffffffff) goto LAB_001079dc;
  }
  AEROX_BSP_MEMORY_FREE(~uVar3);
LAB_001079dc:
  lVar4 = *param_1;
  *puVar2 = 0;
  (**(code **)(lVar4 + 0x620))(param_1,param_3,puVar2,0);
  return 0;
}


