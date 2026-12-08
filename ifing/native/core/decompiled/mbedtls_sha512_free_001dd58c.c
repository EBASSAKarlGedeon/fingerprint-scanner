
void mbedtls_sha512_free(long param_1)

{
  if (param_1 != 0) {
    mbedtls_platform_zeroize(param_1,0xd8);
    return;
  }
  return;
}


