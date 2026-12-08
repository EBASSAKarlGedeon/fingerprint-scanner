
void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_Decryption
               (long *param_1,undefined8 param_2,undefined4 param_3,long param_4,undefined4 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  if (DAT_00118848 == '\x01') {
    uVar3 = (**(code **)(*param_1 + 0x5c0))(param_1,param_6,0);
    uVar4 = (**(code **)(*param_1 + 0x5d8))(param_1,param_7,0);
    uVar5 = (**(code **)(*param_1 + 0x5c0))(param_1,param_8,0);
    if (param_4 != 0) {
      lVar6 = (**(code **)(*param_1 + 0x548))(param_1,param_4,0);
      if (lVar6 != 0) {
        __strcpy_chk(&local_90,lVar6,0x20);
      }
      (**(code **)(*param_1 + 0x550))(param_1,param_4,lVar6);
    }
    uVar2 = AEROX_BSP_FINGER_API_Decryption(param_3,&local_90,param_5,uVar3,uVar4,uVar5);
    (**(code **)(*param_1 + 0x600))(param_1,param_6,uVar3,2);
    (**(code **)(*param_1 + 0x618))(param_1,param_7,uVar4,0);
    (**(code **)(*param_1 + 0x600))(param_1,param_8,uVar5,0);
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


