
int mbedtls_mpi_mul_mpi(int *param_1,int *param_2,int *param_3)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int local_88 [2];
  long local_80;
  long local_78;
  int local_70 [2];
  long local_68;
  long local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_70[0] = 1;
  local_68 = 0;
  local_60 = 0;
  local_88[0] = 1;
  local_80 = 0;
  local_78 = 0;
  if (param_1 == param_2) {
    param_2 = local_70;
    iVar3 = mbedtls_mpi_copy(local_70,param_1);
    if (iVar3 != 0) goto LAB_001cfc24;
  }
  if (param_1 == param_3) {
    param_3 = local_88;
    iVar3 = mbedtls_mpi_copy(local_88,param_1);
    if (iVar3 != 0) goto LAB_001cfc24;
  }
  lVar5 = *(long *)(param_2 + 2);
  if (lVar5 != 0) {
    do {
      if (*(int *)(*(long *)(param_2 + 4) + -4 + lVar5 * 4) != 0) break;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  lVar6 = *(long *)(param_3 + 2);
  if (lVar6 != 0) {
    do {
      if (*(int *)(*(long *)(param_3 + 4) + -4 + lVar6 * 4) != 0) break;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  iVar3 = mbedtls_mpi_grow(param_1,lVar6 + lVar5);
  if (iVar3 == 0) {
    iVar3 = mbedtls_mpi_lset(param_1,0);
    if (iVar3 == 0) {
      if (lVar6 != 0) {
        lVar4 = lVar6 * 4;
        lVar6 = -lVar6;
        do {
          lVar4 = lVar4 + -4;
          FUN_001cfca8(lVar5,*(undefined8 *)(param_2 + 4),*(long *)(param_1 + 4) + lVar4,
                       *(undefined4 *)(*(long *)(param_3 + 4) + lVar4));
          bVar2 = lVar6 != -1;
          lVar6 = lVar6 + 1;
        } while (bVar2);
      }
      iVar3 = 0;
      *param_1 = *param_3 * *param_2;
    }
  }
LAB_001cfc24:
  if ((local_78 != 0) && (mbedtls_platform_zeroize(local_78,local_80 << 2), local_78 != 0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  local_80 = 0;
  local_78 = 0;
  local_88[0] = 1;
  if ((local_60 != 0) && (mbedtls_platform_zeroize(local_60,local_68 << 2), local_60 != 0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


