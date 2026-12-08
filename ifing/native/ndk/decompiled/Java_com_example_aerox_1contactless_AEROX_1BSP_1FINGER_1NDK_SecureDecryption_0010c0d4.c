
int Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_SecureDecryption
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,int param_5,
              undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 local_124;
  long local_120;
  long local_118;
  int local_10c;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_108 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_10c = 0;
  local_120 = 0;
  local_118 = 0;
  local_124 = 0;
  lVar3 = AEROX_BSP_MEMORY_CALLOC(64000,1);
  puVar4 = (undefined8 *)(**(code **)(*param_1 + 0x5e0))(param_1,param_8,0);
  if (DAT_00118848 == '\x01') {
    iVar2 = FUN_0010baac(param_1,param_3,param_5,&local_100);
    if (iVar2 == 0) {
      AEROX_SECURE_GET_OBJECT(param_6,&local_108,&local_118,0);
      iVar2 = -1;
      if ((0 < (int)local_108) && (local_118 != 0)) {
        AEROX_BSP_FINGER_API_Decryption
                  (param_4,&local_100,local_108 & 0xffffffff,local_118,(long)&local_108 + 4,
                   &local_c0);
        if (local_108._4_4_ == param_5) {
          AEROX_SECURE_GET_OBJECT(param_7,&local_10c,&local_120,0);
          if ((0 < local_10c) && (local_120 != 0)) {
            iVar2 = AEROX_BSP_FINGER_API_Decryption
                              (param_4,&local_c0,local_10c,local_120,&local_124,lVar3);
            if (iVar2 == 0) {
              uVar5 = AEROX_SECURE_CREATE_OBJECT(local_124,lVar3,1);
              *puVar4 = uVar5;
            }
          }
        }
      }
    }
    else {
      iVar2 = -1;
    }
    if (lVar3 != 0) {
      AEROX_BSP_MEMORY_FREE(lVar3);
    }
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    uStack_f0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    (**(code **)(*param_1 + 0x620))(param_1,param_8,puVar4,0);
  }
  else {
    iVar2 = -1;
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


