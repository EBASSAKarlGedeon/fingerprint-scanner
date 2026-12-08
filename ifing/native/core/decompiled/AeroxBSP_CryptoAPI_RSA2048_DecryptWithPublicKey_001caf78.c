
void AeroxBSP_CryptoAPI_RSA2048_DecryptWithPublicKey
               (uint param_1,long param_2,long param_3,long param_4,undefined4 *param_5,long param_6
               )

{
  long lVar1;
  int iVar2;
  undefined1 auStack_1e0 [24];
  undefined1 auStack_1c8 [24];
  undefined1 auStack_1b0 [8];
  ulong local_1a8;
  undefined4 local_60 [2];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  iVar2 = -1;
  if (((((0 < (int)param_1) && (param_2 != 0)) && (param_3 != 0)) &&
      ((param_4 != 0 && (param_5 != (undefined4 *)0x0)))) && (param_6 != 0)) {
    *param_5 = 0;
    mbedtls_rsa_init(auStack_1b0,0,6);
    mbedtls_mpi_init(auStack_1c8);
    mbedtls_mpi_init(auStack_1e0);
    iVar2 = mbedtls_mpi_read_string(auStack_1c8,0x10,param_3);
    if (((iVar2 == 0) && (iVar2 = mbedtls_mpi_read_string(auStack_1e0,0x10,param_4), iVar2 == 0)) &&
       (iVar2 = mbedtls_rsa_import(auStack_1b0,auStack_1c8,0,0,0,auStack_1e0), iVar2 == 0)) {
      if (local_1a8 == param_1) {
        iVar2 = mbedtls_rsa_pkcs1_decrypt(auStack_1b0,0,0,0,local_60,param_2,param_6,0x400);
        *param_5 = local_60[0];
      }
      else {
        iVar2 = 0;
      }
    }
    mbedtls_rsa_free(auStack_1b0);
    mbedtls_mpi_free(auStack_1c8);
    mbedtls_mpi_free(auStack_1e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


