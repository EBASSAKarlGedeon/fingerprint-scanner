
void mbedtls_mpi_sub_abs(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 local_60 [2];
  ulong local_58;
  long local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  puVar5 = (ulong *)(param_3 + 2);
  local_48 = *(long *)(lVar4 + 0x28);
  uVar7 = *(ulong *)(param_2 + 2);
  if (uVar7 != 0) {
    do {
      if (*(int *)(*(long *)(param_2 + 4) + -4 + uVar7 * 4) != 0) break;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  uVar9 = *puVar5;
  plVar6 = (long *)(param_3 + 4);
  if (uVar9 != 0) {
    do {
      if (*(int *)(*plVar6 + -4 + uVar9 * 4) != 0) break;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  if ((uVar7 <= uVar9) && (uVar9 != 0 || uVar7 != 0)) {
    if (uVar9 <= uVar7) {
      do {
        uVar7 = uVar7 - 1;
        if (uVar7 == 0xffffffffffffffff) goto LAB_001cf79c;
        uVar13 = *(uint *)(*(long *)(param_2 + 4) + uVar7 * 4);
        uVar1 = *(uint *)(*plVar6 + uVar7 * 4);
        if (uVar1 < uVar13) goto LAB_001cf79c;
      } while (uVar1 <= uVar13);
    }
    uVar7 = 0xfffffff6;
    goto LAB_001cf8b8;
  }
LAB_001cf79c:
  local_60[0] = 1;
  local_58 = 0;
  local_50 = 0;
  if (param_1 == param_3) {
    uVar7 = mbedtls_mpi_copy(local_60,param_3);
    if ((int)uVar7 == 0) {
      plVar6 = &local_50;
      puVar5 = &local_58;
      goto joined_r0x001cf7f4;
    }
  }
  else {
joined_r0x001cf7f4:
    if ((param_1 == param_2) || (uVar7 = mbedtls_mpi_copy(param_1), (int)uVar7 == 0)) {
      uVar7 = *puVar5;
      *param_1 = 1;
      if (uVar7 != 0) {
LAB_001cf810:
        if (((uint *)*plVar6)[uVar7 - 1] == 0) goto code_r0x001cf818;
        uVar13 = 0;
        uVar9 = 0;
        puVar10 = *(uint **)(param_1 + 4);
        puVar12 = (uint *)*plVar6;
        do {
          uVar1 = *puVar10;
          uVar9 = uVar9 + 1;
          uVar3 = uVar1 - uVar13;
          *puVar10 = uVar3;
          uVar13 = (uint)(uVar1 < uVar13);
          if (uVar3 < *puVar12) {
            uVar13 = uVar13 + 1;
          }
          puVar11 = puVar10 + 1;
          *puVar10 = uVar3 - *puVar12;
          puVar10 = puVar11;
          puVar12 = puVar12 + 1;
        } while (uVar7 != uVar9);
        if ((uVar13 != 0) && (uVar1 = *puVar11, *puVar11 = uVar1 - uVar13, uVar1 < uVar13)) {
          lVar8 = 4;
          do {
            iVar2 = *(int *)((long)puVar11 + lVar8);
            *(int *)((long)puVar11 + lVar8) = iVar2 + -1;
            lVar8 = lVar8 + 4;
          } while (iVar2 == 0);
        }
      }
LAB_001cf888:
      uVar7 = 0;
    }
  }
  if (local_50 != 0) {
    uVar7 = uVar7 & 0xffffffff;
    mbedtls_platform_zeroize(local_50,local_58 << 2);
    if (local_50 != 0) {
      Aerox_CoreAPI_Mem_Free();
    }
  }
LAB_001cf8b8:
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
code_r0x001cf818:
  uVar7 = uVar7 - 1;
  if (uVar7 == 0) goto LAB_001cf888;
  goto LAB_001cf810;
}


