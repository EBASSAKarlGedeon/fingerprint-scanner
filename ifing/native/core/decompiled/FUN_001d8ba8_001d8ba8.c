
long FUN_001d8ba8(void)

{
  long lVar1;
  
  lVar1 = Aerox_CoreAPI_Mem_Calloc(1,0x5c);
  if (lVar1 != 0) {
    mbedtls_sha1_init();
  }
  return lVar1;
}


