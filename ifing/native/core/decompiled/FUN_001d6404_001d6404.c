
undefined8 FUN_001d6404(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  
  if (*(long *)(param_1 + 0x140) == 0) {
    iVar3 = 0xc;
    do {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        return 0xffffbb80;
      }
      uVar2 = mbedtls_mpi_fill_random(param_1 + 0x130,*(long *)(param_1 + 8) + -1,param_2,param_3);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = mbedtls_mpi_gcd(param_1 + 0x118,param_1 + 0x130,param_1 + 0x10);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      iVar1 = mbedtls_mpi_cmp_int(param_1 + 0x118,1);
    } while (iVar1 != 0);
    uVar2 = mbedtls_mpi_inv_mod(param_1 + 0x118,param_1 + 0x130,param_1 + 0x10);
    if ((int)uVar2 == 0) {
      uVar2 = mbedtls_mpi_exp_mod(param_1 + 0x118,param_1 + 0x118,param_1 + 0x28,param_1 + 0x10,
                                  param_1 + 0xd0);
      return uVar2;
    }
  }
  else {
    uVar2 = mbedtls_mpi_mul_mpi(param_1 + 0x118,param_1 + 0x118,param_1 + 0x118);
    if ((((int)uVar2 == 0) &&
        (uVar2 = mbedtls_mpi_mod_mpi(param_1 + 0x118,param_1 + 0x118,param_1 + 0x10),
        (int)uVar2 == 0)) &&
       (uVar2 = mbedtls_mpi_mul_mpi(param_1 + 0x130,param_1 + 0x130,param_1 + 0x130),
       (int)uVar2 == 0)) {
      uVar2 = mbedtls_mpi_mod_mpi(param_1 + 0x130,param_1 + 0x130,param_1 + 0x10);
      return uVar2;
    }
  }
  return uVar2;
}


