
void mbedtls_rsa_private(long param_1,long param_2,undefined8 param_3,undefined8 param_4,
                        undefined8 param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_158 [24];
  undefined1 auStack_140 [24];
  undefined1 auStack_128 [24];
  undefined1 auStack_110 [24];
  undefined1 auStack_f8 [24];
  undefined1 auStack_e0 [24];
  undefined1 auStack_c8 [24];
  undefined1 auStack_b0 [24];
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [24];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  iVar2 = FUN_001d54cc(param_1,1);
  if (iVar2 != 0) {
    iVar2 = -0x4080;
    goto LAB_001d6170;
  }
  mbedtls_mpi_init(auStack_80);
  mbedtls_mpi_init(auStack_98);
  mbedtls_mpi_init(auStack_b0);
  mbedtls_mpi_init(auStack_c8);
  if (param_2 != 0) {
    mbedtls_mpi_init(auStack_110);
    mbedtls_mpi_init(auStack_128);
  }
  mbedtls_mpi_init(auStack_e0);
  mbedtls_mpi_init(auStack_f8);
  mbedtls_mpi_init(auStack_140);
  mbedtls_mpi_init(auStack_158);
  iVar3 = mbedtls_mpi_read_binary(auStack_80,param_4,*(undefined8 *)(param_1 + 8));
  if (iVar3 == 0) {
    iVar2 = mbedtls_mpi_cmp_mpi(auStack_80,param_1 + 0x10);
    if (iVar2 < 0) {
      iVar3 = mbedtls_mpi_copy(auStack_140,auStack_80);
      if (iVar3 == 0) {
        puVar5 = (undefined1 *)(param_1 + 0x88);
        puVar4 = (undefined1 *)(param_1 + 0xa0);
        if (param_2 != 0) {
          iVar3 = FUN_001d6404(param_1,param_2,param_3);
          if ((((((iVar3 != 0) ||
                 (iVar3 = mbedtls_mpi_mul_mpi(auStack_80,auStack_80,param_1 + 0x118), iVar3 != 0))
                || (iVar3 = mbedtls_mpi_mod_mpi(auStack_80,auStack_80,param_1 + 0x10), iVar3 != 0))
               || ((iVar3 = mbedtls_mpi_sub_int(auStack_98,param_1 + 0x58,1), iVar3 != 0 ||
                   (iVar3 = mbedtls_mpi_sub_int(auStack_b0,param_1 + 0x70,1), iVar3 != 0)))) ||
              (((iVar3 = mbedtls_mpi_fill_random(auStack_c8,0x1c,param_2,param_3), iVar3 != 0 ||
                ((iVar3 = mbedtls_mpi_mul_mpi(auStack_110,auStack_98,auStack_c8), iVar3 != 0 ||
                 (iVar3 = mbedtls_mpi_add_mpi(auStack_110,auStack_110,puVar5), iVar3 != 0)))) ||
               (iVar3 = mbedtls_mpi_fill_random(auStack_c8,0x1c,param_2,param_3), iVar3 != 0)))) ||
             ((iVar3 = mbedtls_mpi_mul_mpi(auStack_128,auStack_b0,auStack_c8), iVar3 != 0 ||
              (iVar3 = mbedtls_mpi_add_mpi(auStack_128,auStack_128,puVar4), iVar3 != 0))))
          goto LAB_001d610c;
          puVar5 = auStack_110;
          puVar4 = auStack_128;
        }
        iVar3 = mbedtls_mpi_exp_mod(auStack_e0,auStack_80,puVar5,param_1 + 0x58,param_1 + 0xe8);
        if (((((iVar3 == 0) &&
              (iVar3 = mbedtls_mpi_exp_mod(auStack_f8,auStack_80,puVar4,param_1 + 0x70,
                                           param_1 + 0x100), iVar3 == 0)) &&
             (iVar3 = mbedtls_mpi_sub_mpi(auStack_80,auStack_e0,auStack_f8), iVar3 == 0)) &&
            (((iVar3 = mbedtls_mpi_mul_mpi(auStack_e0,auStack_80,param_1 + 0xb8), iVar3 == 0 &&
              (iVar3 = mbedtls_mpi_mod_mpi(auStack_80,auStack_e0,param_1 + 0x58), iVar3 == 0)) &&
             ((iVar3 = mbedtls_mpi_mul_mpi(auStack_e0,auStack_80,param_1 + 0x70), iVar3 == 0 &&
              (iVar3 = mbedtls_mpi_add_mpi(auStack_80,auStack_f8,auStack_e0), iVar3 == 0)))))) &&
           (((param_2 == 0 ||
             ((iVar3 = mbedtls_mpi_mul_mpi(auStack_80,auStack_80,param_1 + 0x130), iVar3 == 0 &&
              (iVar3 = mbedtls_mpi_mod_mpi(auStack_80,auStack_80,param_1 + 0x10), iVar3 == 0)))) &&
            (iVar3 = mbedtls_mpi_exp_mod(auStack_158,auStack_80,param_1 + 0x28,param_1 + 0x10,
                                         param_1 + 0xd0), iVar3 == 0)))) {
          iVar2 = mbedtls_mpi_cmp_mpi(auStack_158,auStack_140);
          if (iVar2 == 0) {
            iVar3 = mbedtls_mpi_write_binary(auStack_80,param_5,*(undefined8 *)(param_1 + 8));
          }
          else {
            iVar3 = -0x4380;
          }
        }
      }
    }
    else {
      iVar3 = -4;
    }
  }
LAB_001d610c:
  mbedtls_mpi_free(auStack_98);
  mbedtls_mpi_free(auStack_b0);
  mbedtls_mpi_free(auStack_c8);
  if (param_2 != 0) {
    mbedtls_mpi_free(auStack_110);
    mbedtls_mpi_free(auStack_128);
  }
  mbedtls_mpi_free(auStack_80);
  mbedtls_mpi_free(auStack_e0);
  mbedtls_mpi_free(auStack_f8);
  mbedtls_mpi_free(auStack_158);
  mbedtls_mpi_free(auStack_140);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = iVar3 + -0x4300;
  }
LAB_001d6170:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


