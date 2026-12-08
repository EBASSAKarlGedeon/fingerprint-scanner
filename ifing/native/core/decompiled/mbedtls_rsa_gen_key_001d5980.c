
void mbedtls_rsa_gen_key(long param_1,long param_2,undefined8 param_3,uint param_4,int param_5)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  int local_60 [6];
  long local_48;
  
  lVar2 = tpidr_el0;
  iVar4 = -0x4080;
  local_48 = *(long *)(lVar2 + 0x28);
  if (((((param_4 & 1) == 0) && (param_2 != 0)) && (0x7f < param_4)) && (2 < param_5)) {
    mbedtls_mpi_init(local_60);
    mbedtls_mpi_init(auStack_78);
    mbedtls_mpi_init(auStack_90);
    iVar4 = mbedtls_mpi_lset(param_1 + 0x28,param_5);
    if (iVar4 == 0) {
      uVar3 = (ulong)(param_4 >> 1);
      iVar4 = mbedtls_mpi_gen_prime(param_1 + 0x58,uVar3,0,param_2,param_3);
      if (iVar4 == 0) {
        uVar1 = (param_4 >> 1) - 99;
        if (param_4 < 200) {
          uVar1 = 0;
        }
        do {
          iVar4 = mbedtls_mpi_gen_prime(param_1 + 0x70,uVar3,0,param_2,param_3);
          if ((iVar4 != 0) ||
             (iVar4 = mbedtls_mpi_sub_mpi(local_60,param_1 + 0x58,param_1 + 0x70), iVar4 != 0))
          break;
          uVar5 = mbedtls_mpi_bitlen(local_60);
          if (uVar1 < uVar5) {
            if (local_60[0] < 0) {
              mbedtls_mpi_swap(param_1 + 0x58,param_1 + 0x70);
            }
            iVar4 = mbedtls_mpi_sub_int(param_1 + 0x58,param_1 + 0x58,1);
            if (((iVar4 != 0) ||
                (iVar4 = mbedtls_mpi_sub_int(param_1 + 0x70,param_1 + 0x70,1), iVar4 != 0)) ||
               ((iVar4 = mbedtls_mpi_mul_mpi(local_60,param_1 + 0x58,param_1 + 0x70), iVar4 != 0 ||
                (iVar4 = mbedtls_mpi_gcd(auStack_78,param_1 + 0x28,local_60), iVar4 != 0)))) break;
            iVar4 = mbedtls_mpi_cmp_int(auStack_78,1);
            if (iVar4 == 0) {
              iVar4 = mbedtls_mpi_gcd(auStack_78,param_1 + 0x58,param_1 + 0x70);
              if (((iVar4 != 0) ||
                  (iVar4 = mbedtls_mpi_div_mpi(auStack_90,0,local_60,auStack_78), iVar4 != 0)) ||
                 (iVar4 = mbedtls_mpi_inv_mod(param_1 + 0x40,param_1 + 0x28,auStack_90), iVar4 != 0)
                 ) break;
              uVar5 = mbedtls_mpi_bitlen(param_1 + 0x40);
              if (uVar3 < uVar5) {
                iVar4 = mbedtls_mpi_add_int(param_1 + 0x58,param_1 + 0x58,1);
                if (((iVar4 == 0) &&
                    (iVar4 = mbedtls_mpi_add_int(param_1 + 0x70,param_1 + 0x70,1), iVar4 == 0)) &&
                   (iVar4 = mbedtls_mpi_mul_mpi(param_1 + 0x10,param_1 + 0x58,param_1 + 0x70),
                   iVar4 == 0)) {
                  uVar6 = mbedtls_mpi_size(param_1 + 0x10);
                  *(undefined8 *)(param_1 + 8) = uVar6;
                  iVar4 = mbedtls_rsa_deduce_crt
                                    (param_1 + 0x58,param_1 + 0x70,param_1 + 0x40,param_1 + 0x88,
                                     param_1 + 0xa0,param_1 + 0xb8);
                  if (iVar4 == 0) {
                    iVar4 = mbedtls_rsa_check_privkey(param_1);
                  }
                }
                break;
              }
            }
          }
          iVar4 = mbedtls_mpi_gen_prime(param_1 + 0x58,uVar3,0,param_2,param_3);
        } while (iVar4 == 0);
      }
    }
    mbedtls_mpi_free(local_60);
    mbedtls_mpi_free(auStack_78);
    mbedtls_mpi_free(auStack_90);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      mbedtls_rsa_free(param_1);
      iVar4 = iVar4 + -0x4180;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


