
void AEROX_SECURE_DELETE_OBJECT(ulong param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (*(int *)PTR_AEROX_64BIT_OS_00226868 == 0) {
    if (param_1 == 0) {
      return;
    }
    uVar1 = ((uint)param_1 & 0xff00ff00) >> 8 | ((uint)param_1 & 0xff00ff) << 8;
    uVar2 = ~(ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
    uVar1 = (*(uint *)(uVar2 + 0x10) & 0xff00ff00) >> 8 | (*(uint *)(uVar2 + 0x10) & 0xff00ff) << 8;
    uVar3 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
  }
  else {
    if (param_1 == 0) {
      return;
    }
    uVar2 = param_1 >> 0x10 & 0xffff0000 | param_1 >> 0x30 | (param_1 >> 0x10 & 0xffff) << 0x20 |
            param_1 << 0x30;
    if (uVar2 == 0xffffffffffffffff) {
      return;
    }
    uVar2 = ~uVar2;
    uVar3 = *(ulong *)(uVar2 + 0x10);
    uVar3 = uVar3 >> 0x10 & 0xffff0000 | uVar3 >> 0x30 | (uVar3 >> 0x10 & 0xffff) << 0x20 |
            uVar3 << 0x30;
    if (uVar3 == 0xffffffffffffffff) goto LAB_0016eee8;
  }
  Aerox_CoreAPI_Mem_Free(~uVar3);
LAB_0016eee8:
  Aerox_CoreAPI_Mem_Free(uVar2);
  *(int *)PTR_nAeroxObjectHandleCount_00226870 = *(int *)PTR_nAeroxObjectHandleCount_00226870 + -1;
  return;
}


