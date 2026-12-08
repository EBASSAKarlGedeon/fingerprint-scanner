
undefined8 FUN_001d54cc(long param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = mbedtls_mpi_size(param_1 + 0x10);
  if ((((lVar3 == lVar2) && (*(ulong *)(param_1 + 8) < 0x401)) &&
      (iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x10,0), 0 < iVar1)) &&
     (iVar1 = mbedtls_mpi_get_bit(param_1 + 0x10,0), iVar1 != 0)) {
    if (param_2 == 0) {
      param_1 = param_1 + 0x28;
    }
    else {
      iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x58,0);
      if (iVar1 < 1) {
        return 0xffffbf80;
      }
      iVar1 = mbedtls_mpi_get_bit(param_1 + 0x58,0);
      if (iVar1 == 0) {
        return 0xffffbf80;
      }
      iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x70,0);
      if (iVar1 < 1) {
        return 0xffffbf80;
      }
      iVar1 = mbedtls_mpi_get_bit(param_1 + 0x70,0);
      if (iVar1 == 0) {
        return 0xffffbf80;
      }
      iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x28,0);
      if (iVar1 < 1) {
        return 0xffffbf80;
      }
      iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x88,0);
      if (iVar1 < 1) {
        return 0xffffbf80;
      }
      iVar1 = mbedtls_mpi_cmp_int(param_1 + 0xa0,0);
      if (iVar1 < 1) {
        return 0xffffbf80;
      }
      param_1 = param_1 + 0xb8;
    }
    iVar1 = mbedtls_mpi_cmp_int(param_1,0);
    if (0 < iVar1) {
      return 0;
    }
  }
  return 0xffffbf80;
}


