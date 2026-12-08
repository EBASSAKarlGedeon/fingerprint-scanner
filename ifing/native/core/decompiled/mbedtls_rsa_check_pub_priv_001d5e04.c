
undefined4 mbedtls_rsa_check_pub_priv(long param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = mbedtls_rsa_check_pubkey();
  if ((((iVar1 == 0) && (iVar1 = mbedtls_rsa_check_pubkey(param_2), iVar1 == 0)) &&
      (iVar1 = FUN_001d54cc(param_2,1), iVar1 == 0)) &&
     ((iVar1 = mbedtls_rsa_validate_params
                         (param_2 + 0x10,param_2 + 0x58,param_2 + 0x70,param_2 + 0x40,param_2 + 0x28
                          ,0,0), iVar1 == 0 &&
      (iVar1 = mbedtls_rsa_validate_crt
                         (param_2 + 0x58,param_2 + 0x70,param_2 + 0x40,param_2 + 0x88,param_2 + 0xa0
                          ,param_2 + 0xb8), iVar1 == 0)))) {
    iVar1 = mbedtls_mpi_cmp_mpi(param_1 + 0x10,param_2 + 0x10);
    uVar2 = 0xffffbe00;
    if (iVar1 == 0) {
      iVar1 = mbedtls_mpi_cmp_mpi(param_1 + 0x28,param_2 + 0x28);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 0xffffbe00;
      }
    }
  }
  else {
    uVar2 = 0xffffbe00;
  }
  return uVar2;
}


