
undefined8 mbedtls_mpi_grow(long param_1,ulong param_2)

{
  void *__dest;
  undefined8 uVar1;
  
  if (10000 < param_2) {
    return 0xfffffff0;
  }
  if (*(ulong *)(param_1 + 8) < param_2) {
    __dest = (void *)Aerox_CoreAPI_Mem_Calloc(param_2 & 0xffffffff,4);
    if (__dest == (void *)0x0) {
      uVar1 = 0xfffffff0;
    }
    else {
      if (*(void **)(param_1 + 0x10) != (void *)0x0) {
        memcpy(__dest,*(void **)(param_1 + 0x10),*(long *)(param_1 + 8) << 2);
        mbedtls_platform_zeroize(*(undefined8 *)(param_1 + 0x10),*(long *)(param_1 + 8) << 2);
        if (*(long *)(param_1 + 0x10) != 0) {
          Aerox_CoreAPI_Mem_Free();
        }
      }
      uVar1 = 0;
      *(ulong *)(param_1 + 8) = param_2;
      *(void **)(param_1 + 0x10) = __dest;
    }
    return uVar1;
  }
  return 0;
}


