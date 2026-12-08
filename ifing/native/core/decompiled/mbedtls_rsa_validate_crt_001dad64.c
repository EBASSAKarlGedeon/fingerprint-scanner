
int mbedtls_rsa_validate_crt
              (long param_1,long param_2,undefined8 param_3,long param_4,long param_5,long param_6)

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
  if (param_4 == 0) {
LAB_001dae14:
    if (param_5 != 0) {
      if (param_2 == 0) goto LAB_001dae7c;
      iVar2 = mbedtls_mpi_sub_int(auStack_70,param_2,1);
      if (((iVar2 != 0) || (iVar2 = mbedtls_mpi_sub_mpi(auStack_88,param_5,param_3), iVar2 != 0)) ||
         (iVar2 = mbedtls_mpi_mod_mpi(auStack_88,auStack_88,auStack_70), iVar2 != 0))
      goto LAB_001daedc;
      iVar2 = mbedtls_mpi_cmp_int(auStack_88,0);
      if (iVar2 != 0) goto LAB_001dae74;
    }
    if (param_6 == 0) {
      iVar2 = 0;
      goto LAB_001daf04;
    }
    iVar2 = -0x4080;
    if ((param_1 == 0) || (param_2 == 0)) goto LAB_001daf04;
    iVar2 = mbedtls_mpi_mul_mpi(auStack_70,param_6,param_2);
    if ((iVar2 == 0) &&
       ((iVar2 = mbedtls_mpi_sub_int(auStack_70,auStack_70,1), iVar2 == 0 &&
        (iVar2 = mbedtls_mpi_mod_mpi(auStack_70,auStack_70,param_1), iVar2 == 0)))) {
      iVar3 = mbedtls_mpi_cmp_int(auStack_70,0);
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = -0x4200;
      }
      goto LAB_001daf04;
    }
  }
  else {
    if (param_1 == 0) {
LAB_001dae7c:
      iVar2 = -0x4080;
      goto LAB_001daf04;
    }
    iVar2 = mbedtls_mpi_sub_int(auStack_70,param_1,1);
    if (((iVar2 == 0) && (iVar2 = mbedtls_mpi_sub_mpi(auStack_88,param_4,param_3), iVar2 == 0)) &&
       (iVar2 = mbedtls_mpi_mod_mpi(auStack_88,auStack_88,auStack_70), iVar2 == 0)) {
      iVar2 = mbedtls_mpi_cmp_int(auStack_88,0);
      if (iVar2 == 0) goto LAB_001dae14;
LAB_001dae74:
      iVar2 = -0x4200;
      goto LAB_001daf04;
    }
  }
LAB_001daedc:
  if ((iVar2 != -0x4200) && (iVar2 != -0x4080)) {
    iVar2 = iVar2 + -0x4200;
  }
LAB_001daf04:
  mbedtls_mpi_free(auStack_70);
  mbedtls_mpi_free(auStack_88);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}


