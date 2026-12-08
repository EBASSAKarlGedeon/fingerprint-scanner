
void mbedtls_sha1_free(long param_1)

{
  if (param_1 != 0) {
    mbedtls_platform_zeroize(param_1,0x5c);
    return;
  }
  return;
}


