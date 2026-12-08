
void mbedtls_mpi_div_mpi(int *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong local_120;
  ulong local_110;
  undefined4 local_108 [2];
  long local_100;
  undefined4 *local_f8;
  undefined4 local_f0 [2];
  long local_e8;
  undefined4 *local_e0;
  undefined4 local_d8 [2];
  ulong local_d0;
  long local_c8;
  undefined4 local_c0 [2];
  ulong local_b8;
  long local_b0;
  int local_a8 [2];
  ulong local_a0;
  long local_98;
  undefined4 local_90 [2];
  undefined8 local_88;
  undefined4 *local_80;
  undefined4 local_74;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  uVar11 = *(ulong *)(param_4 + 2);
  if (uVar11 != 0) {
    lVar8 = *(long *)(param_4 + 4) + -4;
    uVar12 = uVar11;
    do {
      if (*(int *)(lVar8 + uVar12 * 4) != 0) {
        if (*param_4 != 0) {
          local_a0 = 0;
          local_98 = 0;
          local_a8[0] = 1;
          local_c0[0] = 1;
          local_d8[0] = 1;
          local_f0[0] = 1;
          local_108[0] = 1;
          uVar12 = *(ulong *)(param_3 + 2);
          local_b8 = 0;
          local_b0 = 0;
          local_d0 = 0;
          local_c8 = 0;
          local_e8 = 0;
          local_e0 = (undefined4 *)0x0;
          local_100 = 0;
          local_f8 = (undefined4 *)0x0;
          if (uVar12 == 0) goto LAB_001d0148;
          goto LAB_001d0128;
        }
        break;
      }
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
  uVar11 = 0xfffffff4;
  goto LAB_001d01d0;
  while (uVar12 = uVar12 - 1, uVar12 != 0) {
LAB_001d0128:
    if (*(int *)(*(long *)(param_3 + 4) + -4 + uVar12 * 4) != 0) break;
  }
LAB_001d0148:
  do {
    if (*(int *)(lVar8 + uVar11 * 4) != 0) break;
    uVar11 = uVar11 - 1;
  } while (uVar11 != 0);
  if ((uVar11 < uVar12) || (uVar11 == 0 && uVar12 == 0)) {
LAB_001d0200:
    uVar11 = mbedtls_mpi_copy(local_a8,param_3);
    if (((int)uVar11 == 0) && (uVar11 = mbedtls_mpi_copy(local_c0,param_4), (int)uVar11 == 0)) {
      local_c0[0] = 1;
      local_a8[0] = 1;
      uVar11 = *(long *)(param_3 + 2) + 2;
      if ((uVar11 < 0x2711) &&
         ((uVar12 = local_d0, lVar8 = local_c8, uVar11 == 0 ||
          (lVar8 = Aerox_CoreAPI_Mem_Calloc(uVar11 & 0xffffffff,4), uVar12 = uVar11, lVar8 != 0))))
      {
        local_c8 = lVar8;
        local_d0 = uVar12;
        uVar11 = mbedtls_mpi_lset(local_d8,0);
        if (((int)uVar11 == 0) &&
           ((uVar11 = mbedtls_mpi_grow(local_f0,2), (int)uVar11 == 0 &&
            (uVar11 = mbedtls_mpi_grow(local_108,3), (int)uVar11 == 0)))) {
          uVar11 = mbedtls_mpi_bitlen(local_c0);
          if ((uVar11 & 0x1f) == 0x1f) {
            local_110 = 0;
          }
          else {
            local_110 = uVar11 & 0x1f ^ 0x1f;
            uVar11 = mbedtls_mpi_shift_l(local_a8);
            if (((int)uVar11 != 0) ||
               (uVar11 = mbedtls_mpi_shift_l(local_c0,local_110), (int)uVar11 != 0))
            goto LAB_001d02a8;
          }
          uVar10 = local_a0;
          uVar12 = local_b8;
          lVar8 = local_a0 - local_b8;
          local_120 = local_a0;
          uVar11 = mbedtls_mpi_shift_l(local_c0);
          if ((int)uVar11 == 0) {
            lVar14 = lVar8 * 4;
            uVar9 = uVar12 - 1;
            do {
              iVar6 = mbedtls_mpi_cmp_mpi(local_a8,local_c0);
              if (iVar6 < 0) {
                uVar11 = mbedtls_mpi_shift_r(local_c0,lVar8 * 0x20);
                if ((int)uVar11 == 0) {
                  if (uVar10 - 1 <= uVar9) goto LAB_001d0678;
                  uVar11 = uVar10 - 1;
                  goto LAB_001d0450;
                }
                break;
              }
              *(int *)(local_c8 + lVar14) = *(int *)(local_c8 + lVar14) + 1;
              uVar11 = mbedtls_mpi_sub_mpi(local_a8,local_a8,local_c0);
            } while ((int)uVar11 == 0);
          }
        }
      }
      else {
        uVar11 = 0xfffffff0;
      }
    }
  }
  else {
    if (uVar11 <= uVar12) {
      do {
        if (uVar12 == 0) goto LAB_001d0200;
        uVar3 = *(uint *)(lVar8 + uVar12 * 4);
        uVar2 = *(uint *)(*(long *)(param_3 + 4) + uVar12 * 4 + -4);
        if (uVar3 < uVar2) goto LAB_001d0200;
        uVar12 = uVar12 - 1;
      } while (uVar3 <= uVar2);
    }
    if ((param_1 == (int *)0x0) || (uVar11 = mbedtls_mpi_lset(param_1,0), (int)uVar11 == 0)) {
      if (param_2 == (undefined4 *)0x0) {
        uVar11 = 0;
        goto LAB_001d01d0;
      }
      uVar11 = mbedtls_mpi_copy(param_2,param_3);
      if ((int)uVar11 == 0) goto LAB_001d01d0;
    }
  }
  goto LAB_001d02a8;
  while( true ) {
    uVar11 = mbedtls_mpi_shift_l(local_f0);
    if (((int)uVar11 != 0) ||
       (uVar11 = mbedtls_mpi_sub_mpi(local_a8,local_a8,local_f0), (int)uVar11 != 0))
    goto LAB_001d02a8;
    iVar6 = mbedtls_mpi_cmp_int(local_a8,0);
    if (iVar6 < 0) {
      uVar11 = mbedtls_mpi_copy(local_f0,local_c0);
      if ((((int)uVar11 != 0) ||
          (uVar11 = mbedtls_mpi_shift_l(local_f0,lVar14 * 0x20), (int)uVar11 != 0)) ||
         (uVar11 = mbedtls_mpi_add_mpi(local_a8,local_a8,local_f0), (int)uVar11 != 0))
      goto LAB_001d02a8;
      *(int *)(lVar8 + lVar13) = *(int *)(lVar8 + lVar13) + -1;
    }
    uVar11 = uVar10 - 1;
    local_120 = uVar10;
    if (uVar10 - 1 <= uVar9) break;
LAB_001d0450:
    uVar10 = uVar11;
    lVar8 = local_c8;
    uVar2 = *(uint *)(local_98 + uVar10 * 4);
    uVar3 = *(uint *)(local_b0 + uVar9 * 4);
    if (uVar2 < uVar3) {
      uVar11 = 0;
      if ((ulong)uVar3 != 0) {
        uVar11 = CONCAT44(uVar2,*(undefined4 *)(local_98 + local_120 * 4 + -8)) / (ulong)uVar3;
      }
      if (0xfffffffe < uVar11) {
        uVar11 = 0xffffffff;
      }
      uVar7 = (undefined4)uVar11;
    }
    else {
      uVar7 = 0xffffffff;
    }
    lVar14 = local_120 + ~uVar12;
    lVar13 = lVar14 * 4;
    *(undefined4 *)(local_c8 + local_120 * 4 + ~uVar12 * 4) = uVar7;
    *(int *)(local_c8 + lVar13) = *(int *)(local_c8 + lVar13) + 1;
    do {
      *(int *)(lVar8 + lVar13) = *(int *)(lVar8 + lVar13) + -1;
      uVar11 = mbedtls_mpi_lset(local_f0,0);
      if ((int)uVar11 != 0) goto LAB_001d02a8;
      uVar7 = 0;
      if (uVar9 != 0) {
        uVar7 = *(undefined4 *)(local_b0 + uVar12 * 4 + -8);
      }
      *local_e0 = uVar7;
      local_e0[1] = *(undefined4 *)(local_b0 + uVar9 * 4);
      local_74 = *(undefined4 *)(lVar8 + lVar14 * 4);
      local_90[0] = 1;
      local_88 = 1;
      local_80 = &local_74;
      uVar11 = mbedtls_mpi_mul_mpi(local_f0,local_f0,local_90);
      if (((int)uVar11 != 0) || (uVar11 = mbedtls_mpi_lset(local_108,0), (int)uVar11 != 0))
      goto LAB_001d02a8;
      lVar1 = local_98 + local_120 * 4;
      if (uVar10 < 2) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(lVar1 + -0xc);
      }
      *local_f8 = uVar7;
      local_f8[1] = *(undefined4 *)(lVar1 + -8);
      local_f8[2] = *(undefined4 *)(local_98 + uVar10 * 4);
      iVar6 = mbedtls_mpi_cmp_mpi(local_f0,local_108);
    } while (0 < iVar6);
    local_74 = *(undefined4 *)(lVar8 + lVar14 * 4);
    local_90[0] = 1;
    local_88 = 1;
    local_80 = &local_74;
    uVar11 = mbedtls_mpi_mul_mpi(local_f0,local_c0,local_90);
    if ((int)uVar11 != 0) goto LAB_001d02a8;
  }
LAB_001d0678:
  if (param_1 != (int *)0x0) {
    uVar11 = mbedtls_mpi_copy(param_1,local_d8);
    if ((int)uVar11 != 0) goto LAB_001d02a8;
    *param_1 = *param_4 * *param_3;
  }
  if (param_2 == (undefined4 *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = mbedtls_mpi_shift_r(local_a8,local_110);
    if ((int)uVar11 == 0) {
      local_a8[0] = *param_3;
      uVar11 = mbedtls_mpi_copy(param_2,local_a8);
      if ((int)uVar11 == 0) {
        iVar6 = mbedtls_mpi_cmp_int(param_2,0);
        uVar11 = 0;
        if (iVar6 == 0) {
          uVar11 = 0;
          *param_2 = 1;
        }
      }
    }
  }
LAB_001d02a8:
  uVar11 = uVar11 & 0xffffffff;
  if ((local_98 != 0) && (mbedtls_platform_zeroize(local_98,local_a0 << 2), local_98 != 0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  local_a0 = 0;
  local_98 = 0;
  local_a8[0] = 1;
  if ((local_b0 != 0) && (mbedtls_platform_zeroize(local_b0,local_b8 << 2), local_b0 != 0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  local_c0[0] = 1;
  local_b8 = 0;
  local_b0 = 0;
  if ((local_c8 != 0) && (mbedtls_platform_zeroize(local_c8,local_d0 << 2), local_c8 != 0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  local_d8[0] = 1;
  local_d0 = 0;
  local_c8 = 0;
  if ((local_e0 != (undefined4 *)0x0) &&
     (mbedtls_platform_zeroize(local_e0,local_e8 << 2), local_e0 != (undefined4 *)0x0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  puVar5 = local_f8;
  local_f0[0] = 1;
  local_e8 = 0;
  local_e0 = (undefined4 *)0x0;
  if (local_f8 != (undefined4 *)0x0) {
    mbedtls_platform_zeroize(local_f8,local_100 << 2);
    Aerox_CoreAPI_Mem_Free(puVar5);
  }
LAB_001d01d0:
  if (*(long *)(lVar4 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar11);
  }
  return;
}


