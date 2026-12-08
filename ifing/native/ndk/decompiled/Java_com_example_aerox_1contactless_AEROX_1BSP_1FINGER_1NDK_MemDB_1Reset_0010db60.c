
int Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_MemDB_1Reset
              (undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)((ulong)param_3 >> 0x20);
  uVar4 = (uint)param_3;
  uVar2 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
  uVar1 = param_3 << 0x30 |
          (ulong)(uVar5 >> 0x10) | ((ulong)uVar5 & 0xffff) << 0x10 | (ulong)(uVar4 >> 0x10) << 0x20;
  if (*(int *)PTR_AEROX_64BIT_OS_00114548 == 0) {
    uVar1 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
  }
  iVar3 = AEROX_BSP_FINGER_API_MemDB_Reset(~uVar1,param_4);
  return -(uint)(iVar3 != 0);
}


