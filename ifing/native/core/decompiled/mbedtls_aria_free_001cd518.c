
void mbedtls_aria_free(long param_1)

{
  if (param_1 != 0) {
    mbedtls_platform_zeroize(param_1,0x114);
    return;
  }
  return;
}


