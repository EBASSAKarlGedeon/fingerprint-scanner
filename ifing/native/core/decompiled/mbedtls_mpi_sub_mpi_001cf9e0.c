
undefined8 mbedtls_mpi_sub_mpi(int *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  
  iVar7 = *param_2;
  if (*param_3 * iVar7 < 1) {
    uVar4 = mbedtls_mpi_add_abs(param_1);
    iVar3 = (int)uVar4;
  }
  else {
    uVar5 = *(ulong *)(param_2 + 2);
    if (uVar5 != 0) {
      do {
        if (*(int *)(*(long *)(param_2 + 4) + -4 + uVar5 * 4) != 0) break;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    uVar6 = *(ulong *)(param_3 + 2);
    if (uVar6 != 0) {
      do {
        if (*(int *)(*(long *)(param_3 + 4) + -4 + uVar6 * 4) != 0) break;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    if ((uVar5 <= uVar6) && (uVar6 != 0 || uVar5 != 0)) {
      if (uVar6 <= uVar5) {
        do {
          uVar5 = uVar5 - 1;
          if (uVar5 == 0xffffffffffffffff) goto LAB_001cfab0;
          uVar1 = *(uint *)(*(long *)(param_2 + 4) + uVar5 * 4);
          uVar2 = *(uint *)(*(long *)(param_3 + 4) + uVar5 * 4);
          if (uVar2 < uVar1) goto LAB_001cfab0;
        } while (uVar2 <= uVar1);
      }
      uVar4 = mbedtls_mpi_sub_abs(param_1,param_3,param_2);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      iVar7 = -iVar7;
      goto LAB_001cfabc;
    }
LAB_001cfab0:
    uVar4 = mbedtls_mpi_sub_abs(param_1);
    iVar3 = (int)uVar4;
  }
  if (iVar3 != 0) {
    return uVar4;
  }
LAB_001cfabc:
  *param_1 = iVar7;
  return 0;
}


