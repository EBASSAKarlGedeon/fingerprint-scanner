
undefined8 mbedtls_mpi_cmp_abs(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = *(ulong *)(param_1 + 8);
  if (uVar3 != 0) {
    do {
      if (*(int *)(*(long *)(param_1 + 0x10) + -4 + uVar3 * 4) != 0) break;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  uVar4 = *(ulong *)(param_2 + 8);
  if (uVar4 != 0) {
    do {
      if (*(int *)(*(long *)(param_2 + 0x10) + -4 + uVar4 * 4) != 0) break;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (uVar4 == 0 && uVar3 == 0) {
    return 0;
  }
  if (uVar4 < uVar3) {
    return 1;
  }
  if (uVar4 <= uVar3) {
    do {
      uVar3 = uVar3 - 1;
      if (uVar3 == 0xffffffffffffffff) {
        return 0;
      }
      uVar1 = *(uint *)(*(long *)(param_1 + 0x10) + uVar3 * 4);
      uVar2 = *(uint *)(*(long *)(param_2 + 0x10) + uVar3 * 4);
      if (uVar2 < uVar1) {
        return 1;
      }
    } while (uVar2 <= uVar1);
  }
  return 0xffffffff;
}


