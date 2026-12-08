
long FUN_001d8b2c(void)

{
  long lVar1;
  
  lVar1 = Aerox_CoreAPI_Mem_Calloc(1,0x58);
  if (lVar1 != 0) {
    mbedtls_md5_init();
  }
  return lVar1;
}


