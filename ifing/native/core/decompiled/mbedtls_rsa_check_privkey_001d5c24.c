
undefined4 mbedtls_rsa_check_privkey(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = mbedtls_rsa_check_pubkey();
  if ((iVar1 == 0) && (iVar1 = FUN_001d54cc(param_1,1), iVar1 == 0)) {
    iVar1 = mbedtls_rsa_validate_params
                      (param_1 + 0x10,param_1 + 0x58,param_1 + 0x70,param_1 + 0x40,param_1 + 0x28,0,
                       0);
    uVar2 = 0xffffbe00;
    if (iVar1 == 0) {
      iVar1 = mbedtls_rsa_validate_crt
                        (param_1 + 0x58,param_1 + 0x70,param_1 + 0x40,param_1 + 0x88,param_1 + 0xa0,
                         param_1 + 0xb8);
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


