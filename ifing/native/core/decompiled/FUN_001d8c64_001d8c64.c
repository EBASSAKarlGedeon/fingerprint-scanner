
void FUN_001d8c64(long param_1)

{
  mbedtls_sha256_free();
  if (param_1 != 0) {
    Aerox_CoreAPI_Mem_Free(param_1);
    return;
  }
  return;
}


