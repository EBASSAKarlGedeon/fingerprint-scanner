
void mbedtls_rsa_public(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar5 = *(long *)(param_1 + 8);
  lVar4 = mbedtls_mpi_size(param_1 + 0x10);
  if ((((lVar5 == lVar4) && (*(ulong *)(param_1 + 8) < 0x401)) &&
      (iVar2 = mbedtls_mpi_cmp_int(param_1 + 0x10,0), 0 < iVar2)) &&
     ((iVar2 = mbedtls_mpi_get_bit(param_1 + 0x10,0), iVar2 != 0 &&
      (iVar2 = mbedtls_mpi_cmp_int(param_1 + 0x28,0), 0 < iVar2)))) {
    mbedtls_mpi_init(auStack_60);
    iVar2 = mbedtls_mpi_read_binary(auStack_60,param_2,*(undefined8 *)(param_1 + 8));
    if (iVar2 == 0) {
      iVar2 = mbedtls_mpi_cmp_mpi(auStack_60,param_1 + 0x10);
      if (iVar2 < 0) {
        uVar6 = *(undefined8 *)(param_1 + 8);
        iVar2 = mbedtls_mpi_exp_mod(auStack_60,auStack_60,param_1 + 0x28,param_1 + 0x10,
                                    param_1 + 0xd0);
        if (iVar2 == 0) {
          iVar3 = mbedtls_mpi_write_binary(auStack_60,param_3,uVar6);
          mbedtls_mpi_free(auStack_60);
          iVar2 = 0;
          if (iVar3 != 0) {
            iVar2 = iVar3 + -0x4280;
          }
          goto LAB_001d5f8c;
        }
      }
      else {
        iVar2 = -4;
      }
    }
    mbedtls_mpi_free(auStack_60);
    iVar2 = iVar2 + -0x4280;
  }
  else {
    iVar2 = -0x4080;
  }
LAB_001d5f8c:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


