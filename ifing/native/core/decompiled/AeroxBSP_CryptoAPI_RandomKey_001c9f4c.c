
void AeroxBSP_CryptoAPI_RandomKey(uint param_1,void *param_2)

{
  long lVar1;
  int iVar2;
  undefined1 auStack_598 [344];
  undefined1 auStack_440 [1032];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = -1;
  if ((0 < (int)param_1) && (param_2 != (void *)0x0)) {
    memset(param_2,0,(ulong)param_1);
    mbedtls_ctr_drbg_init(auStack_598);
    mbedtls_entropy_init(auStack_440);
    iVar2 = mbedtls_ctr_drbg_seed
                      (auStack_598,PTR_mbedtls_entropy_func_00226af8,auStack_440,
                       "random_number_generation",0x18);
    if (iVar2 == 0) {
      iVar2 = mbedtls_ctr_drbg_random(auStack_598,param_2,(ulong)param_1);
    }
    mbedtls_ctr_drbg_free(auStack_598);
    mbedtls_entropy_free(auStack_440);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


