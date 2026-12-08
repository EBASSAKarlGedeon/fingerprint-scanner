
long FUN_001d8cc8(void)

{
  long lVar1;
  
  lVar1 = Aerox_CoreAPI_Mem_Calloc(1,0xd8);
  if (lVar1 != 0) {
    mbedtls_sha512_init();
  }
  return lVar1;
}


