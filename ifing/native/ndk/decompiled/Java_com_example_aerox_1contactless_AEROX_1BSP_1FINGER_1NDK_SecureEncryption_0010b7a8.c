
void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_SecureEncryption
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,uint param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  long local_128;
  int local_11c;
  long local_118;
  undefined4 local_10c;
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
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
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
  local_118 = 0;
  local_11c = 0;
  local_128 = 0;
  puVar4 = (undefined8 *)(**(code **)(*param_1 + 0x5e0))(param_1,param_7,0);
  puVar5 = (undefined8 *)(**(code **)(*param_1 + 0x5e0))(param_1,param_8,0);
  if (DAT_00118848 == '\x01') {
    if (0 < (int)param_5) {
      *puVar4 = 0;
    }
    *puVar5 = 0;
    uVar1 = -param_5;
    if (-1 < (int)param_5) {
      uVar1 = param_5;
    }
    if (0xffffffee < uVar1 - 0x21) {
      AEROX_SECURE_GET_OBJECT(param_6,&local_11c,&local_128,0);
      iVar3 = -1;
      if ((local_11c < 1) || (local_128 == 0)) goto LAB_0010b8d0;
      iVar3 = FUN_0010baac(param_1,param_3,uVar1,&local_100);
      if (iVar3 == 0) {
        if ((int)param_5 < 0) {
          AEROX_SECURE_GET_OBJECT(*puVar4,&local_108,&local_118,0);
          iVar3 = -1;
          if (((int)local_108 < 1) || (local_118 == 0)) goto LAB_0010b8d0;
          AEROX_BSP_FINGER_API_Decryption
                    (param_4,&local_100,local_108 & 0xffffffff,local_118,(long)&local_108 + 4,
                     &local_c0);
        }
        else {
          Aerox_CreateRandomKey(param_5,&local_c0);
          local_118 = AEROX_BSP_MEMORY_CALLOC(param_5 + 0x20,1);
        }
        if ((local_118 != 0) && (lVar6 = AEROX_BSP_MEMORY_CALLOC(local_11c + 0x20,1), lVar6 != 0)) {
          iVar3 = AEROX_BSP_FINGER_API_Encryption
                            (param_4,&local_c0,local_11c,local_128,&local_10c,lVar6);
          if (iVar3 == 0) {
            if (-1 < (int)param_5) {
              uVar7 = __strlen_chk(&local_c0,0x40);
              iVar3 = AEROX_BSP_FINGER_API_Encryption
                                (param_4,&local_100,uVar7,&local_c0,&local_108,local_118);
              if (iVar3 != 0) goto LAB_0010ba38;
              uVar7 = AEROX_SECURE_CREATE_OBJECT(local_108 & 0xffffffff,local_118,1);
              *puVar4 = uVar7;
            }
            uVar7 = AEROX_SECURE_CREATE_OBJECT(local_10c,lVar6,1);
            iVar3 = 0;
            *puVar5 = uVar7;
          }
          else {
            __android_log_print(6,"AEROX_BSP_FINGER_NDK",
                                "SecureEncryption() AEROX_BSP_FINGER_API_Encryption() Fail",0);
          }
LAB_0010ba38:
          if ((-1 < (int)param_5) && (local_118 != 0)) {
            AEROX_BSP_MEMORY_FREE();
          }
          AEROX_BSP_MEMORY_FREE(lVar6);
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
          (**(code **)(*param_1 + 0x620))(param_1,param_7,puVar4,param_5 >> 0x1e & 2);
          (**(code **)(*param_1 + 0x620))(param_1,param_8,puVar5,0);
          goto LAB_0010b8d0;
        }
      }
    }
  }
  iVar3 = -1;
LAB_0010b8d0:
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


