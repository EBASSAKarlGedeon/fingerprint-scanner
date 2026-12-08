
undefined8 mbedtls_mpi_copy(undefined4 *param_1,undefined4 *param_2)

{
  ulong uVar1;
  size_t sVar2;
  undefined8 uVar3;
  ulong uVar4;
  size_t __n;
  
  if (param_1 == param_2) {
    return 0;
  }
  if (*(long *)(param_2 + 4) == 0) {
    if (param_1 != (undefined4 *)0x0) {
      if ((*(long *)(param_1 + 4) != 0) &&
         (mbedtls_platform_zeroize(*(long *)(param_1 + 4),*(long *)(param_1 + 2) << 2),
         *(long *)(param_1 + 4) != 0)) {
        Aerox_CoreAPI_Mem_Free();
      }
      *(undefined8 *)(param_1 + 2) = 0;
      *(undefined8 *)(param_1 + 4) = 0;
      *param_1 = 1;
      return 0;
    }
  }
  else {
    uVar1 = -*(long *)(param_2 + 2);
    sVar2 = *(long *)(param_2 + 2) << 2;
    do {
      __n = sVar2;
      uVar4 = uVar1;
      if (0xfffffffffffffffe < uVar4) break;
      uVar1 = uVar4 + 1;
      sVar2 = __n - 4;
    } while (*(int *)(*(long *)(param_2 + 4) + -4 + __n) == 0);
    *param_1 = *param_2;
    if (*(ulong *)(param_1 + 2) < -uVar4) {
      uVar3 = mbedtls_mpi_grow(param_1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    else {
      memset((void *)(*(long *)(param_1 + 4) + __n),0,(*(ulong *)(param_1 + 2) + uVar4) * 4);
    }
    memcpy(*(void **)(param_1 + 4),*(void **)(param_2 + 4),__n);
  }
  return 0;
}


