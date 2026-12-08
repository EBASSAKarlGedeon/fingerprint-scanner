
undefined4
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_RSA2048_1DecryptWithPublicKey
          (long *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,undefined8 param_5
          ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_474 [514];
  undefined1 auStack_272 [514];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(*param_1 + 0x5c0))(param_1,param_4,0);
  memset(auStack_272,0,0x202);
  memset(auStack_474,0,0x202);
  lVar4 = (**(code **)(*param_1 + 0x5c0))(param_1,param_5,0);
  if (lVar4 != 0) {
    __strcpy_chk(auStack_272,lVar4,0x202);
  }
  (**(code **)(*param_1 + 0x600))(param_1,param_5,lVar4,2);
  lVar4 = (**(code **)(*param_1 + 0x5c0))(param_1,param_6,0);
  if (lVar4 != 0) {
    __strcpy_chk(auStack_474,lVar4,0x202);
  }
  (**(code **)(*param_1 + 0x600))(param_1,param_6,lVar4,2);
  uVar5 = (**(code **)(*param_1 + 0x5d8))(param_1,param_7,0);
  uVar6 = (**(code **)(*param_1 + 0x5c0))(param_1,param_8,0);
  uVar2 = AEROX_BSP_FINGER_API_RSA2048_DecryptWithPublicKey
                    (param_3,uVar3,auStack_272,auStack_474,uVar5,uVar6);
  (**(code **)(*param_1 + 0x600))(param_1,param_4,uVar3,2);
  (**(code **)(*param_1 + 0x618))(param_1,param_7,uVar5,0);
  (**(code **)(*param_1 + 0x600))(param_1,param_8,uVar6,0);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


