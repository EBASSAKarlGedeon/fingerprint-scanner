
int mbedtls_rsa_validate_params
              (long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
              undefined8 param_7)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [24];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  mbedtls_mpi_init(auStack_70);
  mbedtls_mpi_init(auStack_88);
  if ((((param_2 != 0) && (param_6 != 0)) &&
      (iVar2 = mbedtls_mpi_is_prime(param_2,param_6,param_7), iVar2 != 0)) ||
     (((param_3 != 0 && (param_6 != 0)) &&
      (iVar2 = mbedtls_mpi_is_prime(param_3,param_6,param_7), iVar2 != 0)))) goto LAB_001daff0;
  if ((param_1 != 0) && (param_2 != 0 && param_3 != 0)) {
    iVar2 = mbedtls_mpi_mul_mpi(auStack_70,param_2,param_3);
    if (iVar2 == 0) {
      iVar2 = mbedtls_mpi_cmp_int(param_1,1);
      if ((iVar2 < 1) || (iVar2 = mbedtls_mpi_cmp_mpi(auStack_70,param_1), iVar2 != 0))
      goto LAB_001daff0;
      goto LAB_001db0a8;
    }
    goto LAB_001db060;
  }
LAB_001db0a8:
  if (((param_1 == 0) || ((param_4 == 0 || (param_5 == 0)))) ||
     ((iVar2 = mbedtls_mpi_cmp_int(param_4,1), 0 < iVar2 &&
      (((iVar2 = mbedtls_mpi_cmp_int(param_5,1), 0 < iVar2 &&
        (iVar2 = mbedtls_mpi_cmp_mpi(param_4,param_1), iVar2 < 0)) &&
       (iVar2 = mbedtls_mpi_cmp_mpi(param_5,param_1), iVar2 < 0)))))) {
    iVar2 = 0;
    if ((param_4 != 0 && (param_2 != 0 && param_3 != 0)) && (param_5 != 0)) {
      iVar2 = mbedtls_mpi_cmp_int(param_2,1);
      if ((0 < iVar2) && (iVar2 = mbedtls_mpi_cmp_int(param_3,1), 0 < iVar2)) {
        iVar2 = mbedtls_mpi_mul_mpi(auStack_70,param_4,param_5);
        if ((((iVar2 == 0) && (iVar2 = mbedtls_mpi_sub_int(auStack_70,auStack_70,1), iVar2 == 0)) &&
            (iVar2 = mbedtls_mpi_sub_int(auStack_88,param_2,1), iVar2 == 0)) &&
           (iVar2 = mbedtls_mpi_mod_mpi(auStack_70,auStack_70,auStack_88), iVar2 == 0)) {
          iVar2 = mbedtls_mpi_cmp_int(auStack_70,0);
          if (iVar2 != 0) goto LAB_001daff0;
          iVar2 = mbedtls_mpi_mul_mpi(auStack_70,param_4,param_5);
          if ((((iVar2 == 0) && (iVar2 = mbedtls_mpi_sub_int(auStack_70,auStack_70,1), iVar2 == 0))
              && (iVar2 = mbedtls_mpi_sub_int(auStack_88,param_3,1), iVar2 == 0)) &&
             (iVar2 = mbedtls_mpi_mod_mpi(auStack_70,auStack_70,auStack_88), iVar2 == 0)) {
            iVar3 = mbedtls_mpi_cmp_int(auStack_70,0);
            iVar2 = 0;
            if (iVar3 != 0) {
              iVar2 = -0x4200;
            }
            goto LAB_001daff4;
          }
        }
LAB_001db060:
        mbedtls_mpi_free(auStack_70);
        mbedtls_mpi_free(auStack_88);
        if (iVar2 != -0x4200) {
          iVar2 = iVar2 + -0x4200;
        }
        goto LAB_001db004;
      }
      goto LAB_001daff0;
    }
  }
  else {
LAB_001daff0:
    iVar2 = -0x4200;
  }
LAB_001daff4:
  mbedtls_mpi_free(auStack_70);
  mbedtls_mpi_free(auStack_88);
LAB_001db004:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


