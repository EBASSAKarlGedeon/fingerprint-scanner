
void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_IIIIIIll
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,int param_5,
               int param_6,long param_7)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  time_t tVar4;
  ulong uVar5;
  undefined8 uVar6;
  long local_b0;
  int local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_a4 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  if (param_7 == 0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = (undefined8 *)(**(code **)(*param_1 + 0x5e0))(param_1,param_7,0);
    if ((param_5 == 1) && (param_6 == 0)) {
      local_a4 = 0x10;
      local_b0 = AEROX_BSP_MEMORY_ALLOC(0x10);
    }
    else {
      AEROX_SECURE_GET_OBJECT(*puVar3,&local_a4,&local_b0,0);
      uVar5 = 0xffffff8b;
      if ((local_a4 < 1) || (local_b0 == 0)) goto LAB_00107b94;
    }
  }
  FUN_00107734(param_1,param_3,&local_a0);
  lVar2 = DAT_001188b0;
  if (DAT_00118848 == '\x01') {
    tVar4 = time((time_t *)0x0);
    if (tVar4 < lVar2) {
      uVar5 = 0xfffffd5f;
    }
    else {
      uVar5 = AEROX_BSP_FINGER_API_SetBioMode(param_4,param_5,param_6,local_b0,&local_a0);
      if (param_7 != 0) {
        uVar5 = uVar5 & 0xffffffff;
        if ((param_5 == 1) && (param_6 == 0)) {
          uVar6 = AEROX_SECURE_CREATE_OBJECT(local_a4,local_b0,1);
          *puVar3 = uVar6;
          if (local_b0 != 0) {
            AEROX_BSP_MEMORY_FREE(local_b0);
          }
        }
        (**(code **)(*param_1 + 0x620))(param_1,param_7,puVar3,0);
      }
    }
  }
  else {
    uVar5 = 0xffffffff;
  }
LAB_00107b94:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


