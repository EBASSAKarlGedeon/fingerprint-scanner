
int mbedtls_mpi_cmp_mpi(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar4 = *(ulong *)(param_1 + 2);
  if (uVar4 != 0) {
    do {
      if (*(int *)(*(long *)(param_1 + 4) + -4 + uVar4 * 4) != 0) break;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  uVar5 = *(ulong *)(param_2 + 2);
  if (uVar5 != 0) {
    do {
      if (*(int *)(*(long *)(param_2 + 4) + -4 + uVar5 * 4) != 0) break;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if (uVar5 != 0 || uVar4 != 0) {
    if (uVar5 < uVar4) {
      return *param_1;
    }
    if (uVar4 < uVar5) {
      return -*param_2;
    }
    iVar1 = *param_1;
    if (iVar1 < 1) {
      if ((iVar1 != 0) && (0 < *param_2)) {
        return -1;
      }
    }
    else if (*param_2 < 0) {
      return 1;
    }
    while (uVar4 = uVar4 - 1, uVar4 != 0xffffffffffffffff) {
      uVar2 = *(uint *)(*(long *)(param_1 + 4) + uVar4 * 4);
      uVar3 = *(uint *)(*(long *)(param_2 + 4) + uVar4 * 4);
      if (uVar3 < uVar2) {
        return iVar1;
      }
      if (uVar2 < uVar3) {
        return -iVar1;
      }
    }
  }
  return 0;
}


