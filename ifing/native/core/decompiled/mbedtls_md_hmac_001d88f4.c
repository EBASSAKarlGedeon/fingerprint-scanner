
void mbedtls_md_hmac(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined1 auStack_98 [64];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (param_1 == 0) {
LAB_001d8a98:
    uVar4 = 0xffffaf00;
    goto LAB_001d8a9c;
  }
  lVar3 = (**(code **)(param_1 + 0x38))();
  local_a8 = lVar3;
  if (lVar3 != 0) {
    local_a0 = Aerox_CoreAPI_Mem_Calloc(2,*(undefined4 *)(param_1 + 0x14));
    if (local_a0 != 0) {
      local_b0 = param_1;
      uVar4 = mbedtls_md_hmac_starts(&local_b0,param_2,param_3);
      if ((int)uVar4 == 0) {
        if (local_b0 == 0) goto LAB_001d8a98;
        if (local_a0 != 0) {
          uVar4 = (**(code **)(local_b0 + 0x20))(local_a8,param_4,param_5);
          lVar3 = local_a0;
          if ((int)uVar4 == 0) {
            if ((local_b0 == 0) || (local_a0 == 0)) {
              uVar4 = 0xffffaf00;
            }
            else {
              iVar1 = *(int *)(local_b0 + 0x14);
              uVar4 = (**(code **)(local_b0 + 0x28))(local_a8,auStack_98);
              if ((int)uVar4 == 0) {
                uVar4 = (**(code **)(local_b0 + 0x18))(local_a8);
                if ((int)uVar4 == 0) {
                  uVar4 = (**(code **)(local_b0 + 0x20))
                                    (local_a8,lVar3 + iVar1,(long)*(int *)(local_b0 + 0x14));
                  if ((int)uVar4 == 0) {
                    uVar4 = (**(code **)(local_b0 + 0x20))
                                      (local_a8,auStack_98,(long)*(int *)(local_b0 + 0x10));
                    if ((int)uVar4 == 0) {
                      uVar4 = (**(code **)(local_b0 + 0x28))(local_a8,param_6);
                    }
                  }
                }
              }
            }
          }
          goto LAB_001d897c;
        }
        uVar4 = 0xffffaf00;
      }
      else {
LAB_001d897c:
        if (local_b0 == 0) goto LAB_001d8a9c;
      }
      uVar4 = uVar4 & 0xffffffff;
      if (local_a8 != 0) {
        (**(code **)(local_b0 + 0x40))();
      }
      if (local_a0 != 0) {
        mbedtls_platform_zeroize(local_a0,(long)*(int *)(local_b0 + 0x14) << 1);
        if (local_a0 != 0) {
          Aerox_CoreAPI_Mem_Free();
          local_a0 = 0;
        }
      }
      mbedtls_platform_zeroize(&local_b0,0x18);
      goto LAB_001d8a9c;
    }
    (**(code **)(param_1 + 0x40))(lVar3);
  }
  uVar4 = 0xffffae80;
LAB_001d8a9c:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


