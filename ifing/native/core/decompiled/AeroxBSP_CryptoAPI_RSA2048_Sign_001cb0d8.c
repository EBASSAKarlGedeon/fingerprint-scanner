
void AeroxBSP_CryptoAPI_RSA2048_Sign
               (int param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
               long param_7,long param_8,long param_9,long param_10,undefined4 *param_11,
               long param_12)

{
  long lVar1;
  int iVar2;
  undefined1 auStack_800 [24];
  undefined1 auStack_7e8 [24];
  undefined1 auStack_7d0 [24];
  undefined1 auStack_7b8 [24];
  undefined1 auStack_7a0 [24];
  undefined1 auStack_788 [24];
  undefined1 auStack_770 [24];
  undefined1 auStack_758 [24];
  undefined1 auStack_740 [8];
  undefined4 local_738;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined1 auStack_5d0 [344];
  undefined1 auStack_478 [1032];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  iVar2 = -1;
  uStack_5e8 = 0;
  local_5f0 = 0;
  uStack_5d8 = 0;
  uStack_5e0 = 0;
  if (((((0 < param_1) && (param_2 != 0)) && (param_3 != 0)) &&
      (((param_4 != 0 && (param_5 != 0)) && ((param_6 != 0 && ((param_7 != 0 && (param_8 != 0)))))))
      ) && ((param_9 != 0 &&
            (((param_10 != 0 && (param_11 != (undefined4 *)0x0)) && (param_12 != 0)))))) {
    *param_11 = 0;
    mbedtls_rsa_init(auStack_740,1,6);
    mbedtls_ctr_drbg_init(auStack_5d0);
    mbedtls_entropy_init(auStack_478);
    mbedtls_mpi_init(auStack_758);
    mbedtls_mpi_init(auStack_770);
    mbedtls_mpi_init(auStack_788);
    mbedtls_mpi_init(auStack_7a0);
    mbedtls_mpi_init(auStack_7b8);
    mbedtls_mpi_init(auStack_7d0);
    mbedtls_mpi_init(auStack_7e8);
    mbedtls_mpi_init(auStack_800);
    iVar2 = mbedtls_ctr_drbg_seed
                      (auStack_5d0,PTR_mbedtls_entropy_func_00226af8,auStack_478,
                       "rsa_sign_with_privateKey",0x18);
    if ((((iVar2 == 0) && (iVar2 = mbedtls_mpi_read_string(auStack_758,0x10,param_3), iVar2 == 0))
        && (((iVar2 = mbedtls_mpi_read_string(auStack_7b8,0x10,param_4), iVar2 == 0 &&
             ((iVar2 = mbedtls_mpi_read_string(auStack_7a0,0x10,param_5), iVar2 == 0 &&
              (iVar2 = mbedtls_mpi_read_string(auStack_770,0x10,param_6), iVar2 == 0)))) &&
            (iVar2 = mbedtls_mpi_read_string(auStack_788,0x10,param_7), iVar2 == 0)))) &&
       ((((iVar2 = mbedtls_mpi_read_string(auStack_7d0,0x10,param_8), iVar2 == 0 &&
          (iVar2 = mbedtls_mpi_read_string(auStack_7e8,0x10,param_9), iVar2 == 0)) &&
         (iVar2 = mbedtls_mpi_read_string(auStack_800,0x10,param_10), iVar2 == 0)) &&
        ((iVar2 = mbedtls_rsa_import(auStack_740,auStack_758,auStack_770,auStack_788,auStack_7a0,
                                     auStack_7b8), iVar2 == 0 &&
         (iVar2 = mbedtls_rsa_complete(auStack_740), iVar2 == 0)))))) {
      mbedtls_sha256(param_2,(long)param_1,&local_5f0,0);
      iVar2 = mbedtls_rsa_pkcs1_sign
                        (auStack_740,PTR_mbedtls_ctr_drbg_random_00226b00,auStack_5d0,1,6,0x20,
                         &local_5f0,param_12);
      if (iVar2 == 0) {
        *param_11 = local_738;
      }
    }
    mbedtls_ctr_drbg_free(auStack_5d0);
    mbedtls_entropy_free(auStack_478);
    mbedtls_rsa_free(auStack_740);
    mbedtls_mpi_free(auStack_758);
    mbedtls_mpi_free(auStack_770);
    mbedtls_mpi_free(auStack_788);
    mbedtls_mpi_free(auStack_7a0);
    mbedtls_mpi_free(auStack_7b8);
    mbedtls_mpi_free(auStack_7d0);
    mbedtls_mpi_free(auStack_7e8);
    mbedtls_mpi_free(auStack_800);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


