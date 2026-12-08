
void AeroxBSP_CryptoAPI_RSA2048_Verify
               (int param_1,long param_2,long param_3,long param_4,uint param_5,long param_6)

{
  long lVar1;
  int iVar2;
  undefined1 auStack_200 [24];
  undefined1 auStack_1e8 [24];
  undefined1 auStack_1d0 [8];
  ulong local_1c8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  iVar2 = -1;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  if (((((0 < (int)param_5) && (0 < param_1)) && (param_2 != 0)) &&
      ((param_3 != 0 && (param_4 != 0)))) && (param_6 != 0)) {
    mbedtls_mpi_init(auStack_1e8);
    mbedtls_mpi_init(auStack_200);
    mbedtls_rsa_init(auStack_1d0,1,6);
    iVar2 = mbedtls_mpi_read_string(auStack_1e8,0x10,param_3);
    if (((iVar2 == 0) && (iVar2 = mbedtls_mpi_read_string(auStack_200,0x10,param_4), iVar2 == 0)) &&
       (iVar2 = mbedtls_rsa_import(auStack_1d0,auStack_1e8,0,0,0,auStack_200), iVar2 == 0)) {
      if (local_1c8 == param_5) {
        mbedtls_sha256(param_2,param_1,&local_80,0);
        iVar2 = mbedtls_rsa_pkcs1_verify(auStack_1d0,0,0,0,6,0x20,&local_80,param_6);
      }
      else {
        iVar2 = 0;
      }
    }
    mbedtls_mpi_free(auStack_1e8);
    mbedtls_mpi_free(auStack_200);
    mbedtls_rsa_free(auStack_1d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


