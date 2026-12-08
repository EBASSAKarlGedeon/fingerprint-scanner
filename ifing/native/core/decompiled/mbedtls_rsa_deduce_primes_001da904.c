
void mbedtls_rsa_deduce_primes
               (long param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5)

{
  uint uVar1;
  undefined1 *puVar2;
  long lVar3;
  ushort uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ushort uVar8;
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [24];
  long local_58;
  
  lVar3 = tpidr_el0;
  iVar5 = -4;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((((param_4 != 0) && (param_5 != 0)) && (*(long *)(param_4 + 0x10) == 0)) &&
     (*(long *)(param_5 + 0x10) == 0)) {
    iVar5 = mbedtls_mpi_cmp_int(param_1,0);
    if (((iVar5 < 1) || (iVar5 = mbedtls_mpi_cmp_int(param_3,1), iVar5 < 1)) ||
       ((iVar5 = mbedtls_mpi_cmp_mpi(param_3,param_1), -1 < iVar5 ||
        ((iVar5 = mbedtls_mpi_cmp_int(param_2,1), iVar5 < 1 ||
         (iVar5 = mbedtls_mpi_cmp_mpi(param_2,param_1), -1 < iVar5)))))) {
      iVar5 = -4;
    }
    else {
      mbedtls_mpi_init(auStack_88);
      mbedtls_mpi_init(auStack_70);
      iVar5 = mbedtls_mpi_mul_mpi(auStack_70,param_3,param_2);
      if ((iVar5 == 0) && (iVar5 = mbedtls_mpi_sub_int(auStack_70,auStack_70,1), iVar5 == 0)) {
        uVar4 = mbedtls_mpi_lsb(auStack_70);
        if (uVar4 == 0) {
LAB_001dabe4:
          iVar5 = -4;
        }
        else {
          iVar5 = mbedtls_mpi_shift_r(auStack_70,uVar4);
          if (iVar5 == 0) {
            uVar1 = **(uint **)(param_1 + 0x10) & 7;
            puVar2 = &DAT_0014f4a8;
            if (uVar1 == 1) {
              puVar2 = &DAT_0014f4a9;
            }
            mbedtls_mpi_lset(auStack_88,*puVar2);
            iVar5 = mbedtls_mpi_gcd(param_4,auStack_88,param_1);
            if (iVar5 == 0) {
              uVar7 = (ulong)(uVar1 == 1);
              do {
                iVar5 = mbedtls_mpi_cmp_int(param_4,1);
                if (iVar5 == 0) {
                  iVar5 = mbedtls_mpi_exp_mod(auStack_88,auStack_88,auStack_70,param_1,param_5);
                  if (iVar5 != 0) break;
                  uVar8 = 1;
                  do {
                    iVar5 = mbedtls_mpi_cmp_int(auStack_88,1);
                    if (iVar5 == 0) break;
                    iVar5 = mbedtls_mpi_add_int(auStack_88,auStack_88,1);
                    if ((iVar5 != 0) ||
                       (iVar5 = mbedtls_mpi_gcd(param_4,auStack_88,param_1), iVar5 != 0))
                    goto LAB_001daa24;
                    iVar5 = mbedtls_mpi_cmp_int(param_4,1);
                    if ((iVar5 == 1) && (iVar5 = mbedtls_mpi_cmp_mpi(param_4,param_1), iVar5 == -1))
                    {
                      iVar5 = mbedtls_mpi_div_mpi(param_5,0,param_1,param_4);
                      goto LAB_001daa24;
                    }
                    iVar5 = mbedtls_mpi_sub_int(auStack_88,auStack_88,1);
                    if (((iVar5 != 0) ||
                        (iVar5 = mbedtls_mpi_mul_mpi(auStack_88,auStack_88,auStack_88), iVar5 != 0))
                       || (iVar5 = mbedtls_mpi_mod_mpi(auStack_88,auStack_88,param_1), iVar5 != 0))
                    goto LAB_001daa24;
                    uVar8 = uVar8 + 1;
                  } while (uVar8 <= uVar4);
                  iVar5 = mbedtls_mpi_cmp_int(auStack_88,1);
                  if (iVar5 != 0) goto LAB_001dabe4;
                  iVar5 = -4;
                  if (0x34 < ((uint)uVar7 & 0xffff)) break;
                }
                else if (0x34 < ((uint)uVar7 & 0xffff)) goto LAB_001dabe4;
                uVar6 = uVar7 & 0xffff;
                uVar7 = uVar6 + 1;
                mbedtls_mpi_lset(auStack_88,(&DAT_0014f4a9)[uVar6]);
                iVar5 = mbedtls_mpi_gcd(param_4,auStack_88,param_1);
              } while (iVar5 == 0);
            }
          }
        }
      }
LAB_001daa24:
      mbedtls_mpi_free(auStack_88);
      mbedtls_mpi_free(auStack_70);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}


