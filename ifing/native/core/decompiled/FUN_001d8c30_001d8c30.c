
long FUN_001d8c30(void)

{
  long lVar1;
  
  lVar1 = Aerox_CoreAPI_Mem_Calloc(1,0x6c);
  if (lVar1 != 0) {
    mbedtls_sha256_init();
  }
  return lVar1;
}


