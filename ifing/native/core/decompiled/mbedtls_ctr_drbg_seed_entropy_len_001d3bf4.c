
void mbedtls_ctr_drbg_seed_entropy_len
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  int iVar2;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  mbedtls_aes_init(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x148) = param_2;
  *(undefined8 *)(param_1 + 0x150) = param_3;
  *(undefined8 *)(param_1 + 0x18) = param_6;
  *(undefined4 *)(param_1 + 0x20) = 10000;
  iVar2 = mbedtls_aes_setkey_enc(param_1 + 0x28,&local_80,0x100);
  if (iVar2 == 0) {
    mbedtls_ctr_drbg_reseed(param_1,param_4,param_5);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


