
void mbedtls_entropy_free(undefined4 *param_1)

{
  mbedtls_sha512_free(param_1 + 2);
  param_1[0x38] = 0;
  mbedtls_platform_zeroize(param_1 + 0x3a,800);
  *param_1 = 0;
  return;
}


