
void AeroxBSP_CryptoAPI_RSA2048_Encrypt
               (int param_1,long param_2,long param_3,long param_4,undefined4 *param_5,long param_6)

{
  long lVar1;
  int iVar2;
  undefined1 auStack_738 [24];
  undefined1 auStack_720 [24];
  undefined1 auStack_708 [8];
  undefined4 local_700;
  undefined1 auStack_5b8 [344];
  undefined1 auStack_460 [1032];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  iVar2 = -1;
  if (((((0 < param_1) && (param_2 != 0)) && (param_3 != 0)) &&
      ((param_4 != 0 && (param_5 != (undefined4 *)0x0)))) && (param_6 != 0)) {
    *param_5 = 0;
    mbedtls_mpi_init(param_1,auStack_720);
    mbedtls_mpi_init(auStack_738);
    mbedtls_rsa_init(auStack_708,1,6);
    mbedtls_ctr_drbg_init(auStack_5b8);
    mbedtls_entropy_init(auStack_460);
    iVar2 = mbedtls_ctr_drbg_seed
                      (auStack_5b8,PTR_mbedtls_entropy_func_00226af8,auStack_460,"rsa_encrypt",0xb);
    if (((iVar2 == 0) && (iVar2 = mbedtls_mpi_read_string(auStack_720,0x10,param_3), iVar2 == 0)) &&
       ((iVar2 = mbedtls_mpi_read_string(auStack_738,0x10,param_4), iVar2 == 0 &&
        ((iVar2 = mbedtls_rsa_import(auStack_708,auStack_720,0,0,0,auStack_738), iVar2 == 0 &&
         (iVar2 = mbedtls_rsa_pkcs1_encrypt
                            (auStack_708,PTR_mbedtls_ctr_drbg_random_00226b00,auStack_5b8,0,param_1,
                             param_2,param_6), iVar2 == 0)))))) {
      *param_5 = local_700;
    }
    mbedtls_mpi_free(auStack_720);
    mbedtls_mpi_free(auStack_738);
    mbedtls_ctr_drbg_free(auStack_5b8);
    mbedtls_entropy_free(auStack_460);
    mbedtls_rsa_free(auStack_708);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


