
undefined4
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_RSA2048_1EncryptWithPrivateKey
          (long *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,undefined8 param_5
          ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_1080 [514];
  undefined1 auStack_e7e [514];
  undefined1 auStack_c7c [514];
  undefined1 auStack_a7a [514];
  undefined1 auStack_878 [514];
  undefined1 auStack_676 [514];
  undefined1 auStack_474 [514];
  undefined1 auStack_272 [514];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(*param_1 + 0x5c0))(param_1,param_4,0);
  memset(auStack_272,0,0x202);
  memset(auStack_474,0,0x202);
  memset(auStack_676,0,0x202);
  memset(auStack_878,0,0x202);
  memset(auStack_a7a,0,0x202);
  memset(auStack_c7c,0,0x202);
  memset(auStack_e7e,0,0x202);
  memset(auStack_1080,0,0x202);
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
  lVar4 = (**(code **)(*param_1 + 0x5c0))(param_1,param_7,0);
  if (lVar4 != 0) {
    __strcpy_chk(auStack_676,lVar4,0x202);
  }
  (**(code **)(*param_1 + 0x600))(param_1,param_7,lVar4,2);
  lVar4 = (**(code **)(*param_1 + 0x5c0))(param_1,param_8,0);
  if (lVar4 != 0) {
    __strcpy_chk(auStack_878,lVar4,0x202);
  }
  (**(code **)(*param_1 + 0x600))(param_1,param_8,lVar4,2);
  lVar4 = (**(code **)(*param_1 + 0x5c0))(param_1,param_9,0);
  if (lVar4 != 0) {
    __strcpy_chk(auStack_a7a,lVar4,0x202);
  }
  (**(code **)(*param_1 + 0x600))(param_1,param_9,lVar4,2);
  lVar4 = (**(code **)(*param_1 + 0x5c0))(param_1,param_10,0);
  if (lVar4 != 0) {
    __strcpy_chk(auStack_c7c,lVar4,0x202);
  }
  (**(code **)(*param_1 + 0x600))(param_1,param_10,lVar4,2);
  lVar4 = (**(code **)(*param_1 + 0x5c0))(param_1,param_11,0);
  if (lVar4 != 0) {
    __strcpy_chk(auStack_e7e,lVar4,0x202);
  }
  (**(code **)(*param_1 + 0x600))(param_1,param_11,lVar4,2);
  lVar4 = (**(code **)(*param_1 + 0x5c0))(param_1,param_12,0);
  if (lVar4 != 0) {
    __strcpy_chk(auStack_1080,lVar4,0x202);
  }
  (**(code **)(*param_1 + 0x600))(param_1,param_12,lVar4,2);
  uVar5 = (**(code **)(*param_1 + 0x5d8))(param_1,param_13,0);
  uVar6 = (**(code **)(*param_1 + 0x5c0))(param_1,param_14,0);
  uVar2 = AEROX_BSP_FINGER_API_RSA2048_EncryptWithPrivateKey
                    (param_3,uVar3,auStack_272,auStack_474,auStack_676,auStack_878,auStack_a7a,
                     auStack_c7c,auStack_e7e,auStack_1080,uVar5,uVar6);
  (**(code **)(*param_1 + 0x600))(param_1,param_4,uVar3,2);
  (**(code **)(*param_1 + 0x618))(param_1,param_13,uVar5,0);
  (**(code **)(*param_1 + 0x600))(param_1,param_14,uVar6,0);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


