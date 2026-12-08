
void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_MemDB_1Add
               (undefined8 param_1,undefined8 param_2,ulong param_3,undefined4 param_4,
               undefined8 param_5)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_3c = 0;
  local_48 = 0;
  if (*(int *)PTR_AEROX_64BIT_OS_00114548 == 0) {
    uVar1 = ((uint)param_3 & 0xff00ff00) >> 8 | ((uint)param_3 & 0xff00ff) << 8;
    uVar4 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
  }
  else {
    uVar4 = param_3 << 0x30 |
            param_3 >> 0x30 | param_3 >> 0x10 & 0xffff0000 | (param_3 >> 0x10 & 0xffff) << 0x20;
  }
  AEROX_SECURE_GET_OBJECT(param_5,&local_3c,&local_48,0);
  iVar3 = AEROX_BSP_FINGER_API_MemDB_Add(~uVar4,param_4,local_3c,local_48);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(-(uint)(iVar3 != 0));
}


