
void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_GetImageFromHandle
               (long *param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5,
               ulong param_6,undefined8 param_7)

{
  uint uVar1;
  long lVar2;
  void *__dest;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  if (DAT_00118848 == '\x01') {
    __dest = (void *)(**(code **)(*param_1 + 0x5c0))(param_1,param_7,0);
    if (*(int *)PTR_AEROX_64BIT_OS_00114548 == 0) {
      uVar1 = ((uint)param_6 & 0xff00ff00) >> 8 | ((uint)param_6 & 0xff00ff) << 8;
      uVar4 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
    }
    else {
      uVar4 = param_6 << 0x30 |
              param_6 >> 0x30 | param_6 >> 0x10 & 0xffff0000 | (param_6 >> 0x10 & 0xffff) << 0x20;
    }
    if (((0 < param_5) && (0 < param_4)) && (uVar4 != 0xffffffffffffffff)) {
      memcpy(__dest,(void *)~uVar4,(ulong)(uint)(param_5 * param_4));
      FUN_00107734(param_1,param_3,&local_a0);
      AEROX_BSP_FINGER_API_GetRAW(param_4,param_5,__dest,&local_a0);
    }
    (**(code **)(*param_1 + 0x600))(param_1,param_7,__dest,0);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


