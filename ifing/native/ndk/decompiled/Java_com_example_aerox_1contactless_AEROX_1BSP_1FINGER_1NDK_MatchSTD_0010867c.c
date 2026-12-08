
void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_MatchSTD
               (long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined4 param_8,
               long param_9)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  if (DAT_00118848 == '\x01') {
    uVar3 = (**(code **)(*param_1 + 0x5c0))(param_1,param_5,0);
    uVar4 = (**(code **)(*param_1 + 0x5c0))(param_1,param_7,0);
    if (param_9 != 0) {
      lVar5 = (**(code **)(*param_1 + 0x548))(param_1,param_9,0);
      if (lVar5 != 0) {
        __strcpy_chk(&local_b0,lVar5,0x40);
      }
      (**(code **)(*param_1 + 0x550))(param_1,param_9,lVar5);
    }
    uVar2 = AEROX_BSP_FINGER_API_MatchSTD(param_3,param_4,uVar3,param_6,uVar4,param_8,&local_b0);
    (**(code **)(*param_1 + 0x600))(param_1,param_5,uVar3,2);
    (**(code **)(*param_1 + 0x600))(param_1,param_7,uVar4,2);
  }
  else {
    uVar2 = 0xffffffff;
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


