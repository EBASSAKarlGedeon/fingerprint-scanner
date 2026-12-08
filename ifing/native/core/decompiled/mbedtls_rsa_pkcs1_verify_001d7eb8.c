
undefined8 mbedtls_rsa_pkcs1_verify(long param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x148) == 1) {
    uVar1 = mbedtls_rsa_rsassa_pss_verify_ext();
    return uVar1;
  }
  if (*(int *)(param_1 + 0x148) == 0) {
    uVar1 = mbedtls_rsa_rsassa_pkcs1_v15_verify();
    return uVar1;
  }
  return 0xffffbf00;
}


