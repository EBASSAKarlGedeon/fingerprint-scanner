
int mbedtls_mpi_cmp_int(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar4 = *(ulong *)(param_1 + 2);
  uVar1 = -param_2;
  if (-1 < (int)param_2) {
    uVar1 = param_2;
  }
  iVar2 = 1;
  if (-1 < (int)param_2) {
    iVar2 = -1;
  }
  if (uVar4 != 0) {
    do {
      if (*(int *)(*(long *)(param_1 + 4) + -4 + uVar4 * 4) != 0) break;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  uVar5 = (ulong)(param_2 != 0);
  if (uVar4 != 0 || uVar5 != 0) {
    if (uVar5 < uVar4) {
      return *param_1;
    }
    if (uVar4 < uVar5) {
      return iVar2;
    }
    iVar2 = *param_1;
    if (iVar2 < 1) {
      if ((-1 < (int)param_2) && (iVar2 != 0)) {
        return -1;
      }
    }
    else if ((int)param_2 < 0) {
      return 1;
    }
    while (uVar4 = uVar4 - 1, uVar4 != 0xffffffffffffffff) {
      uVar3 = *(uint *)(*(long *)(param_1 + 4) + uVar4 * 4);
      if (uVar1 < uVar3) {
        return iVar2;
      }
      if (uVar3 < uVar1) {
        return -iVar2;
      }
    }
  }
  return 0;
}


