
undefined4 mbedtls_rsa_check_pubkey(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 8);
  lVar3 = mbedtls_mpi_size(param_1 + 0x10);
  if ((((lVar5 == lVar3) && (*(ulong *)(param_1 + 8) < 0x401)) &&
      (iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x10,0), 0 < iVar1)) &&
     (((iVar1 = mbedtls_mpi_get_bit(param_1 + 0x10,0), iVar1 != 0 &&
       (iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x28,0), 0 < iVar1)) &&
      ((uVar4 = mbedtls_mpi_bitlen(param_1 + 0x10), 0x7f < uVar4 &&
       (iVar1 = mbedtls_mpi_get_bit(param_1 + 0x28,0), iVar1 != 0)))))) {
    uVar4 = mbedtls_mpi_bitlen(param_1 + 0x28);
    uVar2 = 0xffffbe00;
    if (1 < uVar4) {
      iVar1 = mbedtls_mpi_cmp_mpi(param_1 + 0x28,param_1 + 0x10);
      uVar2 = 0;
      if (-1 < iVar1) {
        uVar2 = 0xffffbe00;
      }
    }
  }
  else {
    uVar2 = 0xffffbe00;
  }
  return uVar2;
}


