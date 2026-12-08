
undefined4
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_RSA2048_1GenKey
          (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
          ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
          undefined8 param_10)

{
  long lVar1;
  undefined4 uVar2;
  void *pvVar3;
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
  memset(auStack_272,0,0x202);
  memset(auStack_474,0,0x202);
  memset(auStack_676,0,0x202);
  memset(auStack_878,0,0x202);
  memset(auStack_a7a,0,0x202);
  memset(auStack_c7c,0,0x202);
  memset(auStack_e7e,0,0x202);
  memset(auStack_1080,0,0x202);
  uVar2 = AEROX_BSP_FINGER_API_RSA2048_GenKey
                    (auStack_272,auStack_474,auStack_676,auStack_878,auStack_a7a,auStack_c7c,
                     auStack_e7e,auStack_1080);
  pvVar3 = (void *)(**(code **)(*param_1 + 0x5c0))(param_1,param_3,0);
  memcpy(pvVar3,auStack_272,0x202);
  (**(code **)(*param_1 + 0x600))(param_1,param_3,pvVar3,0);
  pvVar3 = (void *)(**(code **)(*param_1 + 0x5c0))(param_1,param_4,0);
  memcpy(pvVar3,auStack_474,0x202);
  (**(code **)(*param_1 + 0x600))(param_1,param_4,pvVar3,0);
  pvVar3 = (void *)(**(code **)(*param_1 + 0x5c0))(param_1,param_5,0);
  memcpy(pvVar3,auStack_676,0x202);
  (**(code **)(*param_1 + 0x600))(param_1,param_5,pvVar3,0);
  pvVar3 = (void *)(**(code **)(*param_1 + 0x5c0))(param_1,param_6,0);
  memcpy(pvVar3,auStack_878,0x202);
  (**(code **)(*param_1 + 0x600))(param_1,param_6,pvVar3,0);
  pvVar3 = (void *)(**(code **)(*param_1 + 0x5c0))(param_1,param_7,0);
  memcpy(pvVar3,auStack_a7a,0x202);
  (**(code **)(*param_1 + 0x600))(param_1,param_7,pvVar3,0);
  pvVar3 = (void *)(**(code **)(*param_1 + 0x5c0))(param_1,param_8,0);
  memcpy(pvVar3,auStack_c7c,0x202);
  (**(code **)(*param_1 + 0x600))(param_1,param_8,pvVar3,0);
  pvVar3 = (void *)(**(code **)(*param_1 + 0x5c0))(param_1,param_9,0);
  memcpy(pvVar3,auStack_e7e,0x202);
  (**(code **)(*param_1 + 0x600))(param_1,param_9,pvVar3,0);
  pvVar3 = (void *)(**(code **)(*param_1 + 0x5c0))(param_1,param_10,0);
  memcpy(pvVar3,auStack_1080,0x202);
  (**(code **)(*param_1 + 0x600))(param_1,param_10,pvVar3,0);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


