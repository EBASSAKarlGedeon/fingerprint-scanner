
void mbedtls_ctr_drbg_free(long param_1)

{
  if (param_1 != 0) {
    mbedtls_aes_free(param_1 + 0x28);
    mbedtls_platform_zeroize(param_1,0x158);
    return;
  }
  return;
}


