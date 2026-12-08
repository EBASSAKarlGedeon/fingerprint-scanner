
undefined8 mbedtls_mpi_shrink(long param_1,ulong param_2)

{
  ulong uVar1;
  void *__dest;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar3 = *(ulong *)(param_1 + 8);
  if (*(ulong *)(param_1 + 8) <= param_2) {
    uVar2 = mbedtls_mpi_grow(param_1);
    return uVar2;
  }
  do {
    uVar1 = uVar3;
    uVar3 = uVar1 - 1;
    if (uVar3 == 0) break;
  } while (*(int *)(*(long *)(param_1 + 0x10) + uVar3 * 4) == 0);
  if (param_2 < uVar1) {
    param_2 = uVar1;
  }
  __dest = (void *)Aerox_CoreAPI_Mem_Calloc(param_2 & 0xffffffff,4);
  if (__dest == (void *)0x0) {
    uVar2 = 0xfffffff0;
  }
  else {
    if (*(void **)(param_1 + 0x10) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 0x10),param_2 << 2);
      mbedtls_platform_zeroize(*(undefined8 *)(param_1 + 0x10),*(long *)(param_1 + 8) << 2);
      if (*(long *)(param_1 + 0x10) != 0) {
        Aerox_CoreAPI_Mem_Free();
      }
    }
    uVar2 = 0;
    *(ulong *)(param_1 + 8) = param_2;
    *(void **)(param_1 + 0x10) = __dest;
  }
  return uVar2;
}


