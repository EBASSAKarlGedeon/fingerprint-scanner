
undefined8 mbedtls_mpi_lset(uint *param_1,int param_2)

{
  int iVar1;
  void *__dest;
  size_t __n;
  
  if (*(long *)(param_1 + 2) == 0) {
    __dest = (void *)Aerox_CoreAPI_Mem_Calloc(1,4);
    if (__dest == (void *)0x0) {
      return 0xfffffff0;
    }
    if (*(void **)(param_1 + 4) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 4),*(long *)(param_1 + 2) << 2);
      mbedtls_platform_zeroize(*(undefined8 *)(param_1 + 4),*(long *)(param_1 + 2) << 2);
      if (*(long *)(param_1 + 4) != 0) {
        Aerox_CoreAPI_Mem_Free(*(long *)(param_1 + 4));
      }
    }
    __n = 4;
    param_1[2] = 1;
    param_1[3] = 0;
    *(void **)(param_1 + 4) = __dest;
  }
  else {
    __dest = *(void **)(param_1 + 4);
    __n = *(long *)(param_1 + 2) << 2;
  }
  memset(__dest,0,__n);
  iVar1 = -param_2;
  if (-1 < param_2) {
    iVar1 = param_2;
  }
  **(int **)(param_1 + 4) = iVar1;
  *param_1 = param_2 >> 0x1f | 1;
  return 0;
}


