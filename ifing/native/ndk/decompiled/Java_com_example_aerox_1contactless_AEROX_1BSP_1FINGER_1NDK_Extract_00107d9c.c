
void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_Extract
               (long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,ulong param_5
               ,undefined8 param_6,undefined8 param_7,long param_8,long param_9,long param_10)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  if (DAT_00118848 != '\x01') {
    uVar3 = 0xffffffff;
    goto LAB_00107fe0;
  }
  if (*(int *)PTR_AEROX_64BIT_OS_00114548 == 0) {
    uVar1 = ((uint)param_5 & 0xff00ff00) >> 8 | ((uint)param_5 & 0xff00ff) << 8;
    uVar9 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
  }
  else {
    uVar9 = param_5 << 0x30 |
            param_5 >> 0x30 | param_5 >> 0x10 & 0xffff0000 | (param_5 >> 0x10 & 0xffff) << 0x20;
  }
  uVar4 = (**(code **)(*param_1 + 0x5d8))(param_1,param_6,0);
  uVar5 = (**(code **)(*param_1 + 0x5c0))(param_1,param_7,0);
  if (param_8 == 0) {
    lVar6 = 0;
    if (param_9 == 0) goto LAB_00107ec8;
LAB_00107e98:
    lVar7 = (**(code **)(*param_1 + 0x5c0))(param_1,param_9,0);
  }
  else {
    lVar6 = (**(code **)(*param_1 + 0x5d8))(param_1,param_8,0);
    if (param_9 != 0) goto LAB_00107e98;
LAB_00107ec8:
    lVar7 = 0;
  }
  if (param_10 != 0) {
    lVar8 = (**(code **)(*param_1 + 0x548))(param_1,param_10,0);
    if (lVar8 != 0) {
      __strcpy_chk(&local_b0,lVar8,0x40);
    }
    (**(code **)(*param_1 + 0x550))(param_1,param_10,lVar8);
  }
  uVar3 = AEROX_BSP_FINGER_API_Extract(param_3,param_4,~uVar9,uVar4,uVar5,lVar6,lVar7,&local_b0);
  (**(code **)(*param_1 + 0x618))(param_1,param_6,uVar4,0);
  (**(code **)(*param_1 + 0x600))(param_1,param_7,uVar5,0);
  if (lVar6 != 0) {
    (**(code **)(*param_1 + 0x618))(param_1,param_8,lVar6,0);
  }
  if (lVar7 != 0) {
    (**(code **)(*param_1 + 0x600))(param_1,param_9,lVar7,0);
  }
LAB_00107fe0:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


