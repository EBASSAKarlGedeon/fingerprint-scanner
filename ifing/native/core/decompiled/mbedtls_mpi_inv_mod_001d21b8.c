
int mbedtls_mpi_inv_mod(undefined8 param_1,undefined8 param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 local_130 [2];
  long local_128;
  byte *local_120;
  undefined4 local_118 [2];
  long local_110;
  byte *local_108;
  undefined4 local_100 [2];
  long local_f8;
  byte *local_f0;
  undefined4 local_e8 [2];
  long local_e0;
  long local_d8;
  undefined4 local_d0 [2];
  long local_c8;
  byte *local_c0;
  undefined4 local_b8 [2];
  long local_b0;
  byte *local_a8;
  undefined4 local_a0 [2];
  long local_98;
  byte *local_90;
  undefined4 local_88 [2];
  long local_80;
  long local_78;
  int local_70 [2];
  ulong local_68;
  uint *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar6 = *(ulong *)(param_3 + 2);
  if (uVar6 != 0) {
    do {
      if ((*(uint **)(param_3 + 4))[uVar6 - 1] != 0) {
        iVar3 = *param_3;
        if (uVar6 < 2) {
          if (iVar3 < 0) break;
          iVar2 = -4;
          if ((**(uint **)(param_3 + 4) < 2) || (iVar3 == 0)) goto LAB_001d2204;
        }
        else if (iVar3 < 1) break;
        local_88[0] = 1;
        local_80 = 0;
        local_78 = 0;
        local_a0[0] = 1;
        local_98 = 0;
        local_90 = (byte *)0x0;
        local_b8[0] = 1;
        local_b0 = 0;
        local_a8 = (byte *)0x0;
        local_d0[0] = 1;
        local_c8 = 0;
        local_c0 = (byte *)0x0;
        local_70[0] = 1;
        local_68 = 0;
        local_60 = (uint *)0x0;
        local_e8[0] = 1;
        local_e0 = 0;
        local_d8 = 0;
        local_100[0] = 1;
        local_f8 = 0;
        local_f0 = (byte *)0x0;
        local_118[0] = 1;
        local_110 = 0;
        local_108 = (byte *)0x0;
        local_130[0] = 1;
        local_128 = 0;
        local_120 = (byte *)0x0;
        iVar2 = mbedtls_mpi_gcd(local_70);
        if (iVar2 != 0) goto LAB_001d2324;
        uVar6 = local_68;
        if (local_68 == 0) goto LAB_001d2320;
        goto LAB_001d22e0;
      }
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  iVar2 = -4;
  goto LAB_001d2204;
  while (uVar6 = uVar6 - 1, uVar6 != 0) {
LAB_001d22e0:
    if (local_60[uVar6 - 1] != 0) {
      iVar3 = local_70[0];
      if (uVar6 < 2) {
        if (local_70[0] < 0) break;
        if (1 < *local_60) goto LAB_001d231c;
        if (*local_60 == 0) {
          iVar3 = -local_70[0];
          goto LAB_001d231c;
        }
      }
      else {
LAB_001d231c:
        if (iVar3 != 0) break;
      }
      iVar2 = mbedtls_mpi_mod_mpi(local_88,param_2,param_3);
      if (((((iVar2 != 0) || (iVar2 = mbedtls_mpi_copy(local_a0,local_88), iVar2 != 0)) ||
           (iVar2 = mbedtls_mpi_copy(local_e8,param_3), iVar2 != 0)) ||
          ((iVar2 = mbedtls_mpi_copy(local_100,param_3), iVar2 != 0 ||
           (iVar2 = mbedtls_mpi_lset(local_b8,1), iVar2 != 0)))) ||
         ((iVar2 = mbedtls_mpi_lset(local_d0,0), iVar2 != 0 ||
          (iVar2 = mbedtls_mpi_lset(local_118,0), iVar2 != 0)))) goto LAB_001d2324;
      iVar2 = mbedtls_mpi_lset(local_130,1);
      goto joined_r0x001d2530;
    }
  }
LAB_001d2320:
  iVar2 = -0xe;
  goto LAB_001d2324;
joined_r0x001d2530:
  if (iVar2 != 0) goto LAB_001d2324;
  while ((*local_90 & 1) != 0) {
    while ((*local_f0 & 1) == 0) {
      iVar2 = mbedtls_mpi_shift_r(local_100,1);
      if (((iVar2 != 0) ||
          ((((*local_108 & 1) != 0 || ((*local_120 & 1) != 0)) &&
           ((iVar2 = mbedtls_mpi_add_mpi(local_118,local_118,local_e8), iVar2 != 0 ||
            (iVar2 = mbedtls_mpi_sub_mpi(local_130,local_130,local_88), iVar2 != 0)))))) ||
         ((iVar2 = mbedtls_mpi_shift_r(local_118,1), iVar2 != 0 ||
          (iVar2 = mbedtls_mpi_shift_r(local_130,1), iVar2 != 0)))) goto LAB_001d2324;
    }
    iVar3 = mbedtls_mpi_cmp_mpi(local_a0,local_100);
    if (iVar3 < 0) {
      iVar2 = mbedtls_mpi_sub_mpi(local_100,local_100,local_a0);
      if ((iVar2 != 0) || (iVar2 = mbedtls_mpi_sub_mpi(local_118,local_118,local_b8), iVar2 != 0))
      goto LAB_001d2324;
      puVar5 = local_d0;
      puVar4 = local_130;
    }
    else {
      iVar2 = mbedtls_mpi_sub_mpi(local_a0,local_a0,local_100);
      if ((iVar2 != 0) || (iVar2 = mbedtls_mpi_sub_mpi(local_b8,local_b8,local_118), iVar2 != 0))
      goto LAB_001d2324;
      puVar4 = local_d0;
      puVar5 = local_130;
    }
    iVar2 = mbedtls_mpi_sub_mpi(puVar4,puVar4,puVar5);
    if (iVar2 != 0) goto LAB_001d2324;
    iVar3 = mbedtls_mpi_cmp_int(local_a0,0);
    if (iVar3 == 0) goto LAB_001d26ec;
  }
  iVar2 = mbedtls_mpi_shift_r(local_a0,1);
  if ((iVar2 != 0) ||
     (((((*local_a8 & 1) != 0 || ((*local_c0 & 1) != 0)) &&
       ((iVar2 = mbedtls_mpi_add_mpi(local_b8,local_b8,local_e8), iVar2 != 0 ||
        (iVar2 = mbedtls_mpi_sub_mpi(local_d0,local_d0,local_88), iVar2 != 0)))) ||
      (iVar2 = mbedtls_mpi_shift_r(local_b8,1), iVar2 != 0)))) goto LAB_001d2324;
  iVar2 = mbedtls_mpi_shift_r(local_d0,1);
  goto joined_r0x001d2530;
  while (iVar2 = mbedtls_mpi_add_mpi(local_118,local_118,param_3), iVar2 == 0) {
LAB_001d26ec:
    iVar3 = mbedtls_mpi_cmp_int(local_118,0);
    if (-1 < iVar3) goto LAB_001d2714;
  }
  goto LAB_001d2324;
  while (iVar2 = mbedtls_mpi_sub_mpi(local_118,local_118,param_3), iVar2 == 0) {
LAB_001d2714:
    iVar3 = mbedtls_mpi_cmp_mpi(local_118,param_3);
    if (iVar3 < 0) {
      iVar2 = mbedtls_mpi_copy(param_1,local_118);
      break;
    }
  }
LAB_001d2324:
  if ((local_78 != 0) && (mbedtls_platform_zeroize(local_78,local_80 << 2), local_78 != 0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  local_88[0] = 1;
  local_80 = 0;
  local_78 = 0;
  if ((local_90 != (byte *)0x0) &&
     (mbedtls_platform_zeroize(local_90,local_98 << 2), local_90 != (byte *)0x0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  local_a0[0] = 1;
  local_98 = 0;
  local_90 = (byte *)0x0;
  if ((local_a8 != (byte *)0x0) &&
     (mbedtls_platform_zeroize(local_a8,local_b0 << 2), local_a8 != (byte *)0x0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  local_b8[0] = 1;
  local_b0 = 0;
  local_a8 = (byte *)0x0;
  if ((local_c0 != (byte *)0x0) &&
     (mbedtls_platform_zeroize(local_c0,local_c8 << 2), local_c0 != (byte *)0x0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  local_d0[0] = 1;
  local_c8 = 0;
  local_c0 = (byte *)0x0;
  if ((local_60 != (uint *)0x0) &&
     (mbedtls_platform_zeroize(local_60,local_68 << 2), local_60 != (uint *)0x0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  local_70[0] = 1;
  local_68 = 0;
  local_60 = (uint *)0x0;
  if ((local_d8 != 0) && (mbedtls_platform_zeroize(local_d8,local_e0 << 2), local_d8 != 0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  local_e8[0] = 1;
  local_e0 = 0;
  local_d8 = 0;
  if ((local_f0 != (byte *)0x0) &&
     (mbedtls_platform_zeroize(local_f0,local_f8 << 2), local_f0 != (byte *)0x0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  local_100[0] = 1;
  local_f8 = 0;
  local_f0 = (byte *)0x0;
  if ((local_108 != (byte *)0x0) &&
     (mbedtls_platform_zeroize(local_108,local_110 << 2), local_108 != (byte *)0x0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  local_118[0] = 1;
  local_110 = 0;
  local_108 = (byte *)0x0;
  if ((local_120 != (byte *)0x0) &&
     (mbedtls_platform_zeroize(local_120,local_128 << 2), local_120 != (byte *)0x0)) {
    Aerox_CoreAPI_Mem_Free();
  }
LAB_001d2204:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


