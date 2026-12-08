
ulong mbedtls_rsa_complete(long param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  ulong uVar16;
  
  iVar10 = mbedtls_mpi_cmp_int(param_1 + 0x10,0);
  iVar11 = mbedtls_mpi_cmp_int(param_1 + 0x58,0);
  iVar12 = mbedtls_mpi_cmp_int(param_1 + 0x70,0);
  iVar13 = mbedtls_mpi_cmp_int(param_1 + 0x40,0);
  iVar14 = mbedtls_mpi_cmp_int(param_1 + 0x28,0);
  bVar3 = iVar11 == 0;
  bVar4 = iVar12 == 0;
  bVar5 = iVar10 != 0;
  bVar6 = iVar11 != 0;
  bVar7 = iVar12 != 0;
  bVar1 = bVar6 && bVar7 || (bVar3 && bVar4) && bVar5;
  bVar8 = iVar13 == 0;
  if (bVar8) {
    bVar1 = bVar6 && bVar7;
  }
  bVar9 = iVar14 != 0;
  bVar2 = false;
  if (bVar9) {
    bVar2 = bVar1;
  }
  if ((bVar1 | (bVar8 && ((bVar3 && bVar4) && bVar5))) != 1) {
    return 0xffffbf80;
  }
  if (iVar14 == 0) {
    return 0xffffbf80;
  }
  if (((iVar10 == 0) && (iVar11 != 0)) && (iVar12 != 0)) {
    iVar10 = mbedtls_mpi_mul_mpi(param_1 + 0x10,param_1 + 0x58,param_1 + 0x70);
    if (iVar10 != 0) goto LAB_001d5488;
    uVar15 = mbedtls_mpi_size(param_1 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar15;
  }
  if (!bVar9 || (bVar8 || ((!bVar3 || !bVar4) || !bVar5))) {
    if (bVar9 && (bVar8 && (bVar6 && bVar7))) {
      iVar10 = mbedtls_rsa_deduce_private_exponent
                         (param_1 + 0x58,param_1 + 0x70,param_1 + 0x28,param_1 + 0x40);
      goto joined_r0x001d5460;
    }
  }
  else {
    iVar10 = mbedtls_rsa_deduce_primes
                       (param_1 + 0x10,param_1 + 0x28,param_1 + 0x40,param_1 + 0x58,param_1 + 0x70);
joined_r0x001d5460:
    if (iVar10 != 0) goto LAB_001d5488;
  }
  if ((bVar2 == false) ||
     (iVar10 = mbedtls_rsa_deduce_crt
                         (param_1 + 0x58,param_1 + 0x70,param_1 + 0x40,param_1 + 0x88,param_1 + 0xa0
                          ,param_1 + 0xb8), iVar10 == 0)) {
    uVar16 = FUN_001d54cc(param_1,bVar2);
    return uVar16;
  }
LAB_001d5488:
  return (ulong)(iVar10 - 0x4080);
}


