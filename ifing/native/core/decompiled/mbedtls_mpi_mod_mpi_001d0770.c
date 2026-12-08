
undefined8 mbedtls_mpi_mod_mpi(int *param_1,undefined8 param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  lVar5 = *(long *)(param_3 + 2);
  if (lVar5 != 0) {
    do {
      if (*(int *)(*(long *)(param_3 + 4) + -4 + lVar5 * 4) != 0) {
        if (*param_3 < 0) {
          return 0xfffffff6;
        }
        break;
      }
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  uVar4 = mbedtls_mpi_div_mpi(0,param_1,param_2,param_3);
  iVar3 = (int)uVar4;
  while( true ) {
    if (iVar3 != 0) {
      return uVar4;
    }
    lVar5 = *(long *)(param_1 + 2);
    if (lVar5 == 0) break;
    while (*(int *)(*(long *)(param_1 + 4) + -4 + lVar5 * 4) == 0) {
      lVar5 = lVar5 + -1;
      if (lVar5 == 0) goto LAB_001d0834;
    }
    if (-1 < *param_1) break;
    uVar4 = mbedtls_mpi_add_mpi(param_1,param_1,param_3);
    iVar3 = (int)uVar4;
  }
LAB_001d0834:
  do {
    uVar6 = *(ulong *)(param_1 + 2);
    if (uVar6 != 0) {
      do {
        if (*(int *)(*(long *)(param_1 + 4) + -4 + uVar6 * 4) != 0) break;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    uVar7 = *(ulong *)(param_3 + 2);
    if (uVar7 != 0) {
      do {
        if (*(int *)(*(long *)(param_3 + 4) + -4 + uVar7 * 4) != 0) break;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    if (uVar7 != 0 || uVar6 != 0) {
      if (uVar7 < uVar6) {
        iVar3 = *param_1;
      }
      else if (uVar6 < uVar7) {
        iVar3 = -*param_3;
      }
      else {
        iVar3 = *param_1;
        if (iVar3 < 1) {
          if ((iVar3 != 0) && (0 < *param_3)) {
            return 0;
          }
        }
        else if (*param_3 < 0) goto LAB_001d0820;
        do {
          uVar6 = uVar6 - 1;
          if (uVar6 == 0xffffffffffffffff) goto LAB_001d0820;
          uVar1 = *(uint *)(*(long *)(param_1 + 4) + uVar6 * 4);
          uVar2 = *(uint *)(*(long *)(param_3 + 4) + uVar6 * 4);
          if (uVar2 < uVar1) goto LAB_001d081c;
        } while (uVar2 <= uVar1);
        iVar3 = -iVar3;
      }
LAB_001d081c:
      if (iVar3 < 0) {
        return 0;
      }
    }
LAB_001d0820:
    uVar4 = mbedtls_mpi_sub_mpi(param_1,param_1,param_3);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  } while( true );
}


