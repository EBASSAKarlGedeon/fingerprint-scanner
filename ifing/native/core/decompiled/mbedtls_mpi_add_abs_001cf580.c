
undefined8 mbedtls_mpi_add_abs(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;
  uint *puVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  
  puVar2 = param_2;
  if (param_1 != param_3) {
    puVar2 = param_3;
  }
  if (((param_2 == param_1) || (param_1 == param_3)) ||
     (uVar5 = mbedtls_mpi_copy(param_1), (int)uVar5 == 0)) {
    uVar12 = *(ulong *)(puVar2 + 2);
    *param_1 = 1;
    if (uVar12 != 0) {
      do {
        if (*(int *)(*(long *)(puVar2 + 4) + -4 + uVar12 * 4) != 0) break;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    uVar5 = mbedtls_mpi_grow(param_1,uVar12);
    if ((int)uVar5 == 0) {
      if (uVar12 != 0) {
        lVar8 = *(long *)(puVar2 + 4);
        uVar11 = 0;
        uVar10 = 0;
        puVar6 = *(uint **)(param_1 + 4);
        do {
          uVar3 = *(uint *)(lVar8 + uVar10 * 4);
          uVar10 = uVar10 + 1;
          uVar1 = *puVar6 + uVar11;
          bVar4 = CARRY4(*puVar6,uVar11);
          uVar11 = (uint)CARRY4(uVar1,uVar3);
          if (bVar4) {
            uVar11 = uVar11 + 1;
          }
          puVar7 = puVar6 + 1;
          *puVar6 = uVar1 + uVar3;
          puVar6 = puVar7;
        } while (uVar12 != uVar10);
        if (uVar11 != 0) {
          if (*(ulong *)(param_1 + 2) <= uVar12) {
            uVar5 = mbedtls_mpi_grow(param_1,uVar12 + 1);
            if ((int)uVar5 != 0) {
              return uVar5;
            }
            puVar7 = (uint *)(*(long *)(param_1 + 4) + uVar12 * 4);
          }
          uVar1 = *puVar7;
          *puVar7 = uVar1 + uVar11;
          if (CARRY4(uVar1,uVar11)) {
            lVar9 = uVar12 * 4;
            lVar8 = uVar12 + 2;
            do {
              lVar9 = lVar9 + 4;
              if (lVar8 - 1U < *(ulong *)(param_1 + 2)) {
                puVar7 = puVar7 + 1;
              }
              else {
                uVar5 = mbedtls_mpi_grow(param_1,lVar8);
                if ((int)uVar5 != 0) {
                  return uVar5;
                }
                puVar7 = (uint *)(*(long *)(param_1 + 4) + lVar9);
              }
              uVar11 = *puVar7;
              lVar8 = lVar8 + 1;
              *puVar7 = uVar11 + 1;
            } while (uVar11 == 0xffffffff);
            return 0;
          }
        }
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}


