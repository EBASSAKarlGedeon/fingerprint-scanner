
void AeroxBSP_CryptoAPI_RSA2048_EncryptWithPrivateKey
               (int param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
               long param_7,long param_8,long param_9,long param_10,undefined4 *param_11,
               long param_12)

{
  long lVar1;
  int iVar2;
  undefined1 auStack_7e0 [24];
  undefined1 auStack_7c8 [24];
  undefined1 auStack_7b0 [24];
  undefined1 auStack_798 [24];
  undefined1 auStack_780 [24];
  undefined1 auStack_768 [24];
  undefined1 auStack_750 [24];
  undefined1 auStack_738 [24];
  undefined1 auStack_720 [8];
  undefined4 local_718;
  undefined1 auStack_5d0 [344];
  undefined1 auStack_478 [1032];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  iVar2 = -1;
  if (((((0 < param_1) && (param_2 != 0)) && (param_3 != 0)) &&
      (((param_4 != 0 && (param_5 != 0)) && ((param_6 != 0 && ((param_7 != 0 && (param_8 != 0)))))))
      ) && ((param_9 != 0 &&
            (((param_10 != 0 && (param_11 != (undefined4 *)0x0)) && (param_12 != 0)))))) {
    *param_11 = 0;
    mbedtls_rsa_init(auStack_720,0,6);
    mbedtls_ctr_drbg_init(auStack_5d0);
    mbedtls_entropy_init(auStack_478);
    mbedtls_mpi_init(auStack_738);
    mbedtls_mpi_init(auStack_750);
    mbedtls_mpi_init(auStack_768);
    mbedtls_mpi_init(auStack_780);
    mbedtls_mpi_init(auStack_798);
    mbedtls_mpi_init(auStack_7b0);
    mbedtls_mpi_init(auStack_7c8);
    mbedtls_mpi_init(auStack_7e0);
    iVar2 = mbedtls_ctr_drbg_seed
                      (auStack_5d0,PTR_mbedtls_entropy_func_00226af8,auStack_478,
                       "rsa_encrypt_with_privateKey",0x1b);
    if (((((iVar2 == 0) && (iVar2 = mbedtls_mpi_read_string(auStack_738,0x10,param_3), iVar2 == 0))
         && ((iVar2 = mbedtls_mpi_read_string(auStack_798,0x10,param_4), iVar2 == 0 &&
             ((iVar2 = mbedtls_mpi_read_string(auStack_780,0x10,param_5), iVar2 == 0 &&
              (iVar2 = mbedtls_mpi_read_string(auStack_750,0x10,param_6), iVar2 == 0)))))) &&
        (iVar2 = mbedtls_mpi_read_string(auStack_768,0x10,param_7), iVar2 == 0)) &&
       (((((iVar2 = mbedtls_mpi_read_string(auStack_7b0,0x10,param_8), iVar2 == 0 &&
           (iVar2 = mbedtls_mpi_read_string(auStack_7c8,0x10,param_9), iVar2 == 0)) &&
          (iVar2 = mbedtls_mpi_read_string(auStack_7e0,0x10,param_10), iVar2 == 0)) &&
         ((iVar2 = mbedtls_rsa_import(auStack_720,auStack_738,auStack_750,auStack_768,auStack_780,
                                      auStack_798), iVar2 == 0 &&
          (iVar2 = mbedtls_rsa_complete(auStack_720), iVar2 == 0)))) &&
        (iVar2 = mbedtls_rsa_pkcs1_encrypt
                           (auStack_720,PTR_mbedtls_ctr_drbg_random_00226b00,auStack_5d0,1,
                            (long)param_1,param_2,param_12), iVar2 == 0)))) {
      *param_11 = local_718;
    }
    mbedtls_mpi_free(auStack_738);
    mbedtls_mpi_free(auStack_750);
    mbedtls_mpi_free(auStack_768);
    mbedtls_mpi_free(auStack_780);
    mbedtls_mpi_free(auStack_798);
    mbedtls_mpi_free(auStack_7b0);
    mbedtls_mpi_free(auStack_7c8);
    mbedtls_mpi_free(auStack_7e0);
    mbedtls_ctr_drbg_free(auStack_5d0);
    mbedtls_entropy_free(auStack_478);
    mbedtls_rsa_free(auStack_720);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


