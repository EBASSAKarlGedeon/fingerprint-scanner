
void mbedtls_mpi_exp_mod(undefined4 *param_1,int *param_2,int *param_3,int *param_4,
                        undefined8 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong local_cf8;
  ulong local_cf0;
  int local_ce0 [2];
  long local_cd8;
  long local_cd0;
  undefined4 local_cc8 [2];
  ulong local_cc0;
  long lStack_cb8;
  undefined8 local_cb0;
  long lStack_ca8;
  long local_ca0;
  undefined4 local_c90 [2];
  undefined8 local_c88;
  undefined4 *puStack_c80;
  undefined4 local_c74;
  undefined1 auStack_c70 [16];
  long lStack_c60;
  undefined4 local_c58 [2];
  ulong local_c50;
  long local_c48;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  lVar12 = *(long *)(param_4 + 2);
  if (lVar12 != 0) {
    lVar10 = lVar12 + -1;
    do {
      if ((*(uint **)(param_4 + 4))[lVar10] != 0) {
        if ((0 < *param_4) && (uVar2 = **(uint **)(param_4 + 4), (uVar2 & 1) != 0)) {
          lVar10 = *(long *)(param_3 + 2);
          if (lVar10 == 0) goto LAB_001d0a74;
          lVar8 = lVar10;
          goto LAB_001d0a58;
        }
        break;
      }
      lVar10 = lVar10 + -1;
    } while (lVar10 != -1);
  }
LAB_001d0a10:
  iVar7 = -4;
  goto LAB_001d0a14;
  while (lVar8 = lVar8 + -1, lVar8 != 0) {
LAB_001d0a58:
    if (*(int *)(*(long *)(param_3 + 4) + -4 + lVar8 * 4) != 0) {
      if (*param_3 < 0) goto LAB_001d0a10;
      break;
    }
  }
LAB_001d0a74:
  local_cb0 = CONCAT44(local_cb0._4_4_,1);
  lStack_ca8 = 0;
  local_ca0 = 0;
  local_cc8[0] = 1;
  local_cc0 = 0;
  lStack_cb8 = 0;
  local_ce0[0] = 1;
  local_cd8 = 0;
  local_cd0 = 0;
  memset(auStack_c70,0,0xc00);
  uVar11 = 1;
  if (lVar10 != 0) {
    lVar8 = lVar10 * 0x20 + 0x20;
    do {
      lVar10 = lVar10 + -1;
      if (lVar10 == 0) {
        uVar4 = **(uint **)(param_3 + 4);
        lVar8 = 0x20;
        break;
      }
      uVar4 = (*(uint **)(param_3 + 4))[lVar10];
      lVar8 = lVar8 + -0x20;
    } while (uVar4 == 0);
    if ((int)uVar4 < 0) {
      lVar10 = 0;
    }
    else {
      uVar11 = 0x80000000;
      uVar13 = 0;
      do {
        uVar9 = uVar13 + 1;
        if (0x1e < uVar13) break;
        uVar11 = uVar11 >> 1;
        uVar13 = uVar9;
      } while (((uint)uVar11 & uVar4) == 0);
      lVar10 = -uVar9;
    }
    uVar13 = lVar10 + lVar8;
    if (uVar13 < 0x2a0) {
      if (uVar13 < 0xf0) {
        uVar9 = 3;
        if (uVar13 < 0x18) {
          uVar9 = 1;
        }
        uVar11 = 4;
        if (uVar13 < 0x50) {
          uVar11 = uVar9;
        }
      }
      else {
        uVar11 = 5;
      }
    }
    else {
      uVar11 = 6;
    }
  }
  uVar13 = lVar12 + 1;
  iVar7 = mbedtls_mpi_grow(param_1,uVar13);
  if (iVar7 == 0) {
    if (10000 < uVar13) goto LAB_001d0b94;
    if (uVar13 == 0) {
      lVar12 = 0;
      uVar13 = 0;
      uVar9 = local_cc0;
      lVar10 = lStack_cb8;
LAB_001d0bec:
      lStack_cb8 = lVar10;
      local_cc0 = uVar9;
      iVar3 = *param_2;
      if (iVar3 == -1) {
        iVar7 = mbedtls_mpi_copy(local_ce0);
        if (iVar7 != 0) goto LAB_001d0d74;
        param_2 = local_ce0;
        local_ce0[0] = 1;
      }
      if ((param_5 == (undefined8 *)0x0) || (param_5[2] == 0)) {
        iVar7 = mbedtls_mpi_lset(&local_cb0,1);
        if ((iVar7 != 0) ||
           ((iVar7 = mbedtls_mpi_shift_l(&local_cb0,*(long *)(param_4 + 2) << 6), iVar7 != 0 ||
            (iVar7 = mbedtls_mpi_mod_mpi(&local_cb0,&local_cb0,param_4), iVar7 != 0))))
        goto LAB_001d0d74;
        if (param_5 != (undefined8 *)0x0) {
          param_5[1] = lStack_ca8;
          *param_5 = local_cb0;
          param_5[2] = local_ca0;
        }
      }
      else {
        lStack_ca8 = param_5[1];
        local_cb0 = *param_5;
        local_ca0 = param_5[2];
      }
      iVar7 = mbedtls_mpi_cmp_mpi(param_2,param_4);
      if (iVar7 < 0) {
        iVar7 = mbedtls_mpi_copy(local_c58,param_2);
      }
      else {
        iVar7 = mbedtls_mpi_mod_mpi(local_c58,param_2,param_4);
      }
      if (iVar7 == 0) {
        iVar1 = (uVar2 * 2 + 4 & 8) + uVar2;
        iVar1 = (2 - iVar1 * uVar2) * iVar1;
        iVar1 = (2 - iVar1 * uVar2) * iVar1;
        iVar1 = (iVar1 * uVar2 + -2) * iVar1;
        iVar7 = FUN_001d12ac(local_c58,&local_cb0,param_4,iVar1,local_cc8);
        if ((iVar7 == 0) && (iVar7 = mbedtls_mpi_copy(param_1,&local_cb0), iVar7 == 0)) {
          puStack_c80 = &local_c74;
          local_c74 = 1;
          local_c90[0] = 1;
          local_c88 = 1;
          iVar7 = FUN_001d12ac(param_1,local_c90,param_4,iVar1,local_cc8);
          if (iVar7 == 0) {
            if (uVar11 < 2) {
LAB_001d0f6c:
              lVar8 = *(long *)(param_3 + 2);
              lVar10 = 0;
              local_cf8 = 0;
              local_cf0 = 0;
              iVar6 = 0;
              do {
                while( true ) {
                  do {
                    iVar7 = iVar6;
                    if (lVar10 == 0) {
                      if (lVar8 == 0) {
                        if (local_cf8 == 0) goto LAB_001d1198;
                        goto LAB_001d1144;
                      }
                      lVar8 = lVar8 + -1;
                      lVar10 = 0x20;
                    }
                    lVar10 = lVar10 + -1;
                    uVar2 = *(uint *)(*(long *)(param_3 + 4) + lVar8 * 4) >>
                            (ulong)((uint)lVar10 & 0x1f) & 1;
                    iVar6 = 0;
                  } while (uVar2 == 0 && iVar7 == 0);
                  if ((iVar7 == 1) && (uVar2 == 0)) break;
                  local_cf8 = local_cf8 + 1;
                  local_cf0 = local_cf0 | uVar2 << (ulong)((int)uVar11 - (int)local_cf8 & 0x1f);
                  iVar6 = 2;
                  if (uVar11 == local_cf8) {
                    iVar7 = FUN_001d12ac(param_1,param_1,param_4,iVar1,local_cc8);
                    if ((iVar7 != 0) ||
                       ((uVar11 != 1 &&
                        (((iVar7 = FUN_001d12ac(param_1,param_1,param_4,iVar1,local_cc8), iVar7 != 0
                          || (iVar7 = FUN_001d12ac(param_1,param_1,param_4,iVar1,local_cc8),
                             iVar7 != 0)) ||
                         ((uVar11 != 3 &&
                          ((iVar7 = FUN_001d12ac(param_1,param_1,param_4,iVar1,local_cc8),
                           iVar7 != 0 ||
                           ((uVar11 != 4 &&
                            ((iVar7 = FUN_001d12ac(param_1,param_1,param_4,iVar1,local_cc8),
                             iVar7 != 0 ||
                             ((uVar11 != 5 &&
                              (iVar7 = FUN_001d12ac(param_1,param_1,param_4,iVar1,local_cc8),
                              iVar7 != 0)))))))))))))))) goto LAB_001d0d74;
                    iVar7 = FUN_001d12ac(param_1,auStack_c70 + local_cf0 * 0x18,param_4,iVar1,
                                         local_cc8);
                    local_cf8 = 0;
                    local_cf0 = 0;
                    iVar6 = 1;
                    if (iVar7 != 0) goto LAB_001d0d74;
                  }
                }
                iVar7 = FUN_001d12ac(param_1,param_1,param_4,iVar1,local_cc8);
                iVar6 = 1;
              } while (iVar7 == 0);
            }
            else {
              uVar16 = uVar11 - 1;
              uVar9 = 1L << (uVar16 & 0x3f);
              puVar15 = auStack_c70 + uVar9 * 0x18;
              iVar7 = mbedtls_mpi_grow(puVar15,*(long *)(param_4 + 2) + 1);
              if ((((iVar7 == 0) && (iVar7 = mbedtls_mpi_copy(puVar15,local_c58), iVar7 == 0)) &&
                  (iVar7 = FUN_001d12ac(puVar15,puVar15,param_4,iVar1,local_cc8), iVar7 == 0)) &&
                 ((uVar16 == 1 ||
                  ((iVar7 = FUN_001d12ac(puVar15,puVar15,param_4,iVar1,local_cc8), iVar7 == 0 &&
                   ((uVar16 == 2 ||
                    ((iVar7 = FUN_001d12ac(puVar15,puVar15,param_4,iVar1,local_cc8), iVar7 == 0 &&
                     ((uVar16 == 3 ||
                      ((iVar7 = FUN_001d12ac(puVar15,puVar15,param_4,iVar1,local_cc8), iVar7 == 0 &&
                       ((uVar16 == 4 ||
                        (iVar7 = FUN_001d12ac(puVar15,puVar15,param_4,iVar1,local_cc8), iVar7 == 0))
                       )))))))))))))) {
                puVar15 = auStack_c70 + uVar9 * 0x18;
                do {
                  uVar9 = uVar9 + 1;
                  if (uVar9 >> uVar11 != 0) goto LAB_001d0f6c;
                  iVar7 = mbedtls_mpi_grow(puVar15 + 0x18,*(long *)(param_4 + 2) + 1);
                  if ((iVar7 != 0) || (iVar7 = mbedtls_mpi_copy(puVar15 + 0x18,puVar15), iVar7 != 0)
                     ) break;
                  iVar7 = FUN_001d12ac(puVar15 + 0x18,local_c58,param_4,iVar1,local_cc8);
                  puVar15 = puVar15 + 0x18;
                } while (iVar7 == 0);
              }
            }
          }
        }
      }
      goto LAB_001d0d74;
    }
    lVar12 = Aerox_CoreAPI_Mem_Calloc(uVar13 & 0xffffffff,4);
    if (lVar12 == 0) {
LAB_001d0b94:
      lVar12 = 0;
    }
    else {
      local_c50 = uVar13;
      local_c48 = lVar12;
      if (5000 < uVar13) goto LAB_001d0b94;
      uVar13 = uVar13 * 2;
      lVar12 = Aerox_CoreAPI_Mem_Calloc(uVar13 & 0xffffffff,4);
      uVar9 = uVar13;
      lVar10 = lVar12;
      if (lVar12 != 0) goto LAB_001d0bec;
    }
    uVar13 = 0;
    iVar7 = -0x10;
  }
  else {
    uVar13 = 0;
    lVar12 = 0;
  }
  goto LAB_001d0d74;
  while (local_cf8 = local_cf8 - 1, local_cf8 != 0) {
LAB_001d1144:
    iVar7 = FUN_001d12ac(param_1,param_1,param_4,iVar1,local_cc8);
    if ((iVar7 != 0) ||
       ((local_cf0 = local_cf0 << 1, (local_cf0 & 1L << uVar11) != 0 &&
        (iVar7 = FUN_001d12ac(param_1,local_c58,param_4,iVar1,local_cc8), iVar7 != 0))))
    goto LAB_001d0d74;
  }
LAB_001d1198:
  puStack_c80 = &local_c74;
  local_c74 = 1;
  local_c90[0] = 1;
  local_c88 = 1;
  iVar7 = FUN_001d12ac(param_1,local_c90,param_4,iVar1,local_cc8);
  if ((iVar3 == -1) && (iVar7 == 0)) {
    if ((*(long *)(param_3 + 2) == 0) || ((**(byte **)(param_3 + 4) & 1) == 0)) {
      iVar7 = 0;
    }
    else {
      *param_1 = 0xffffffff;
      iVar7 = mbedtls_mpi_add_mpi(param_1,param_4,param_1);
    }
  }
LAB_001d0d74:
  uVar9 = 1L << (uVar11 - 1 & 0x3f);
  if (uVar9 >> uVar11 == 0) {
    plVar14 = &lStack_c60 + uVar9 * 3;
    do {
      uVar9 = uVar9 + 1;
      if ((*plVar14 != 0) && (mbedtls_platform_zeroize(*plVar14,plVar14[-1] << 2), *plVar14 != 0)) {
        Aerox_CoreAPI_Mem_Free();
      }
      *(undefined4 *)(plVar14 + -2) = 1;
      plVar14[-1] = 0;
      *plVar14 = 0;
      plVar14 = plVar14 + 3;
    } while (uVar9 >> uVar11 == 0);
  }
  if ((local_c48 != 0) && (mbedtls_platform_zeroize(local_c48,local_c50 << 2), local_c48 != 0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  local_c50 = 0;
  local_c48 = 0;
  local_c58[0] = 1;
  if (lVar12 != 0) {
    mbedtls_platform_zeroize(lVar12,uVar13 << 2);
    Aerox_CoreAPI_Mem_Free(lVar12);
  }
  if ((local_cd0 != 0) && (mbedtls_platform_zeroize(local_cd0,local_cd8 << 2), local_cd0 != 0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  local_cd8 = 0;
  local_cd0 = 0;
  local_ce0[0] = 1;
  if ((((param_5 == (undefined8 *)0x0) || (param_5[2] == 0)) && (local_ca0 != 0)) &&
     (mbedtls_platform_zeroize(local_ca0,lStack_ca8 << 2), local_ca0 != 0)) {
    Aerox_CoreAPI_Mem_Free();
  }
LAB_001d0a14:
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar7);
}


