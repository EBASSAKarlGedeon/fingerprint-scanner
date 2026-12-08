
void AeroxBSP_CryptoAPI_RSA2048_GenKey
               (void *param_1,void *param_2,void *param_3,void *param_4,void *param_5,void *param_6,
               void *param_7,void *param_8)

{
  long lVar1;
  int iVar2;
  size_t local_1198;
  undefined1 auStack_1190 [24];
  undefined1 auStack_1178 [24];
  undefined1 auStack_1160 [24];
  undefined1 auStack_1148 [24];
  undefined1 auStack_1130 [24];
  undefined1 auStack_1118 [24];
  undefined1 auStack_1100 [24];
  undefined1 auStack_10e8 [24];
  undefined1 auStack_10d0 [340];
  undefined1 auStack_f7c [2484];
  undefined1 auStack_5c8 [344];
  undefined1 auStack_470 [1032];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  memset(auStack_f7c,0,0x9b4);
  iVar2 = -1;
  local_1198 = 0;
  if ((((param_1 != (void *)0x0) && (param_2 != (void *)0x0)) && (param_3 != (void *)0x0)) &&
     (((param_4 != (void *)0x0 && (param_5 != (void *)0x0)) &&
      ((param_6 != (void *)0x0 && ((param_7 != (void *)0x0 && (param_8 != (void *)0x0)))))))) {
    mbedtls_ctr_drbg_init(auStack_5c8);
    mbedtls_rsa_init(auStack_10d0,1,6);
    mbedtls_mpi_init(auStack_10e8);
    mbedtls_mpi_init(auStack_1100);
    mbedtls_mpi_init(auStack_1118);
    mbedtls_mpi_init(auStack_1130);
    mbedtls_mpi_init(auStack_1148);
    mbedtls_mpi_init(auStack_1160);
    mbedtls_mpi_init(auStack_1178);
    mbedtls_mpi_init(auStack_1190);
    mbedtls_entropy_init(auStack_470);
    iVar2 = mbedtls_ctr_drbg_seed
                      (auStack_5c8,PTR_mbedtls_entropy_func_00226af8,auStack_470,
                       "rsa_key_generation",0x12);
    if ((iVar2 == 0) &&
       (((iVar2 = mbedtls_rsa_gen_key(auStack_10d0,PTR_mbedtls_ctr_drbg_random_00226b00,auStack_5c8,
                                      0x800,0x10001), iVar2 == 0 &&
         (iVar2 = mbedtls_rsa_export(auStack_10d0,auStack_10e8,auStack_1100,auStack_1118,
                                     auStack_1130,auStack_1148), iVar2 == 0)) &&
        (iVar2 = mbedtls_rsa_export_crt(auStack_10d0,auStack_1160,auStack_1178,auStack_1190),
        iVar2 == 0)))) {
      memset(auStack_f7c,0,0x9b4);
      iVar2 = mbedtls_mpi_write_string(auStack_10e8,0x10,auStack_f7c,0x9b2,&local_1198);
      if (iVar2 == 0) {
        if (local_1198 != 0) {
          memcpy(param_1,auStack_f7c,local_1198);
        }
        memset(auStack_f7c,0,0x9b4);
        iVar2 = mbedtls_mpi_write_string(auStack_1148,0x10,auStack_f7c,0x9b2,&local_1198);
        if (iVar2 == 0) {
          if (local_1198 != 0) {
            memcpy(param_2,auStack_f7c,local_1198);
          }
          memset(auStack_f7c,0,0x9b4);
          iVar2 = mbedtls_mpi_write_string(auStack_1130,0x10,auStack_f7c,0x9b2,&local_1198);
          if (iVar2 == 0) {
            if (local_1198 != 0) {
              memcpy(param_3,auStack_f7c,local_1198);
            }
            memset(auStack_f7c,0,0x9b4);
            iVar2 = mbedtls_mpi_write_string(auStack_1100,0x10,auStack_f7c,0x9b2,&local_1198);
            if (iVar2 == 0) {
              if (local_1198 != 0) {
                memcpy(param_4,auStack_f7c,local_1198);
              }
              memset(auStack_f7c,0,0x9b4);
              iVar2 = mbedtls_mpi_write_string(auStack_1118,0x10,auStack_f7c,0x9b2,&local_1198);
              if (iVar2 == 0) {
                if (local_1198 != 0) {
                  memcpy(param_5,auStack_f7c,local_1198);
                }
                memset(auStack_f7c,0,0x9b4);
                iVar2 = mbedtls_mpi_write_string(auStack_1160,0x10,auStack_f7c,0x9b2,&local_1198);
                if (iVar2 == 0) {
                  if (local_1198 != 0) {
                    memcpy(param_6,auStack_f7c,local_1198);
                  }
                  memset(auStack_f7c,0,0x9b4);
                  iVar2 = mbedtls_mpi_write_string(auStack_1178,0x10,auStack_f7c,0x9b2,&local_1198);
                  if (iVar2 == 0) {
                    if (local_1198 != 0) {
                      memcpy(param_7,auStack_f7c,local_1198);
                    }
                    memset(auStack_f7c,0,0x9b4);
                    iVar2 = mbedtls_mpi_write_string
                                      (auStack_1190,0x10,auStack_f7c,0x9b2,&local_1198);
                    if ((iVar2 == 0) && (local_1198 != 0)) {
                      memcpy(param_8,auStack_f7c,local_1198);
                      iVar2 = 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    mbedtls_mpi_free(auStack_10e8);
    mbedtls_mpi_free(auStack_1100);
    mbedtls_mpi_free(auStack_1118);
    mbedtls_mpi_free(auStack_1130);
    mbedtls_mpi_free(auStack_1148);
    mbedtls_mpi_free(auStack_1160);
    mbedtls_mpi_free(auStack_1178);
    mbedtls_mpi_free(auStack_1190);
    mbedtls_rsa_free(auStack_10d0);
    mbedtls_ctr_drbg_free(auStack_5c8);
    mbedtls_entropy_free(auStack_470);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


