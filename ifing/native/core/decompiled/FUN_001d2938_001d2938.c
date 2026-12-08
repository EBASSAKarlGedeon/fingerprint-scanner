
void FUN_001d2938(long param_1,code *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  bool bVar15;
  int iVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  undefined4 *puVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  uint *puVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  undefined1 (*pauVar29) [16];
  ulong uVar30;
  undefined8 *puVar31;
  ulong uVar32;
  ulong uVar33;
  int iVar34;
  uint uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined4 local_4f0 [2];
  long local_4e8;
  long local_4e0;
  int local_4d8 [2];
  ulong local_4d0;
  uint *local_4c8;
  undefined4 local_4c0 [2];
  long local_4b8;
  long local_4b0;
  undefined4 local_4a8 [2];
  ulong local_4a0;
  undefined8 *local_498;
  int local_490 [2];
  ulong local_488;
  uint *local_480;
  undefined4 local_474;
  undefined4 auStack_470 [2];
  undefined8 local_468;
  undefined4 *puStack_460;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  puStack_460 = &local_474;
  local_490[0] = 1;
  local_488 = 0;
  local_480 = (uint *)0x0;
  local_4a8[0] = 1;
  local_4a0 = 0;
  local_498 = (undefined8 *)0x0;
  local_4c0[0] = 1;
  local_4b8 = 0;
  local_4b0 = 0;
  local_4d8[0] = 1;
  local_4d0 = 0;
  local_4c8 = (uint *)0x0;
  local_4f0[0] = 1;
  local_4e8 = 0;
  local_4e0 = 0;
  local_474 = 1;
  auStack_470[0] = 1;
  local_468 = 1;
  iVar16 = mbedtls_mpi_sub_mpi(local_490,param_1,auStack_470);
  if (iVar16 != 0) {
LAB_001d35a4:
    if ((local_480 != (uint *)0x0) &&
       (mbedtls_platform_zeroize(local_480,local_488 << 2), local_480 != (uint *)0x0)) {
      Aerox_CoreAPI_Mem_Free();
    }
    local_490[0] = 1;
    local_488 = 0;
    local_480 = (uint *)0x0;
    if ((local_498 != (undefined8 *)0x0) &&
       (mbedtls_platform_zeroize(local_498,local_4a0 << 2), local_498 != (undefined8 *)0x0)) {
      Aerox_CoreAPI_Mem_Free();
    }
    local_4a8[0] = 1;
    local_4a0 = 0;
    local_498 = (undefined8 *)0x0;
    if ((local_4b0 != 0) && (mbedtls_platform_zeroize(local_4b0,local_4b8 << 2), local_4b0 != 0)) {
      Aerox_CoreAPI_Mem_Free();
    }
    local_4c0[0] = 1;
    local_4b8 = 0;
    local_4b0 = 0;
    if ((local_4c8 != (uint *)0x0) &&
       (mbedtls_platform_zeroize(local_4c8,local_4d0 << 2), local_4c8 != (uint *)0x0)) {
      Aerox_CoreAPI_Mem_Free();
    }
    local_4d8[0] = 1;
    local_4d0 = 0;
    local_4c8 = (uint *)0x0;
    if ((local_4e0 != 0) && (mbedtls_platform_zeroize(local_4e0,local_4e8 << 2), local_4e0 != 0)) {
      Aerox_CoreAPI_Mem_Free();
    }
LAB_001d3680:
    if (*(long *)(lVar4 + 0x28) == local_70) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar16);
  }
  if (local_488 != 0) {
    uVar26 = 0;
    lVar19 = 0;
    do {
      lVar28 = 0;
      do {
        if ((local_480[uVar26] >> (ulong)((uint)lVar28 & 0x1f) & 1) != 0) {
          uVar26 = lVar19 + lVar28;
          goto LAB_001d2a10;
        }
        lVar28 = lVar28 + 1;
      } while (lVar28 != 0x20);
      uVar26 = uVar26 + 1;
      lVar19 = lVar19 + 0x20;
    } while (uVar26 != local_488);
  }
  uVar26 = 0;
LAB_001d2a10:
  iVar16 = mbedtls_mpi_copy(local_4a8,local_490);
  uVar22 = local_4a0;
  if (iVar16 != 0) goto LAB_001d35a4;
  uVar17 = uVar26 >> 5;
  if ((local_4a0 < uVar17) || ((uVar32 = uVar26 & 0x1f, uVar32 != 0 && (local_4a0 == uVar17)))) {
    iVar16 = mbedtls_mpi_lset(local_4a8,0);
    if (iVar16 != 0) goto LAB_001d35a4;
    goto LAB_001d2bc4;
  }
  if (0x1f < uVar26) {
    uVar33 = local_4a0 - uVar17;
    if (uVar33 != 0) {
      if (uVar33 < 8) {
        uVar27 = 0;
      }
      else {
        uVar27 = 0;
        if (0x1f < uVar17 * -4) {
          uVar27 = uVar33 & 0xfffffffffffffff8;
          uVar30 = uVar27;
          puVar31 = local_498;
          do {
            puVar1 = (undefined8 *)((long)puVar31 + uVar17 * 4);
            uVar30 = uVar30 - 8;
            uVar14 = *puVar1;
            uVar9 = puVar1[3];
            uVar8 = puVar1[2];
            puVar31[1] = puVar1[1];
            *puVar31 = uVar14;
            puVar31[3] = uVar9;
            puVar31[2] = uVar8;
            puVar31 = puVar31 + 4;
          } while (uVar30 != 0);
          if (uVar33 == uVar27) goto LAB_001d2ad0;
        }
      }
      lVar19 = (uVar27 + uVar17) - local_4a0;
      puVar21 = (undefined4 *)((long)local_498 + uVar27 * 4);
      do {
        bVar15 = lVar19 != -1;
        lVar19 = lVar19 + 1;
        *puVar21 = puVar21[uVar17];
        puVar21 = puVar21 + 1;
      } while (bVar15);
    }
LAB_001d2ad0:
    if (uVar33 <= local_4a0 && local_4a0 - uVar33 != 0) {
      memset((void *)((long)local_498 + uVar33 * 4),0,(local_4a0 - uVar33) * 4);
    }
  }
  if ((uVar32 != 0) && (uVar22 != 0)) {
    iVar16 = (int)uVar32;
    uVar18 = 0x20 - iVar16;
    if (uVar22 < 8) {
      uVar35 = 0;
      uVar33 = uVar22;
    }
    else {
      uVar33 = uVar22 & 7;
      pauVar29 = (undefined1 (*) [16])((long)local_498 + uVar22 * 4 + -0x10);
      uVar17 = uVar22 & 0xfffffffffffffff8;
      auVar45 = ZEXT816(0);
      do {
        uVar17 = uVar17 - 8;
        auVar36 = NEON_rev64(*pauVar29,4);
        auVar40 = NEON_rev64(pauVar29[-1],4);
        auVar37 = NEON_ext(auVar36,auVar36,8,1);
        auVar46 = NEON_ext(auVar40,auVar40,8,1);
        auVar40._4_4_ = uVar18;
        auVar40._0_4_ = uVar18;
        auVar40._8_4_ = uVar18;
        auVar40._12_4_ = uVar18;
        auVar43 = NEON_ushl(auVar37,auVar40,4);
        auVar44._4_4_ = uVar18;
        auVar44._0_4_ = uVar18;
        auVar44._8_4_ = uVar18;
        auVar44._12_4_ = uVar18;
        auVar40 = NEON_ushl(auVar46,auVar44,4);
        auVar36._4_4_ = -iVar16;
        auVar36._0_4_ = -iVar16;
        auVar36._8_4_ = -iVar16;
        auVar36._12_4_ = -iVar16;
        auVar36 = NEON_ushl(auVar37,auVar36,4);
        auVar37._4_4_ = -iVar16;
        auVar37._0_4_ = -iVar16;
        auVar37._8_4_ = -iVar16;
        auVar37._12_4_ = -iVar16;
        auVar37 = NEON_ushl(auVar46,auVar37,4);
        auVar46 = NEON_ext(auVar45,auVar43,0xc,1);
        auVar44 = NEON_ext(auVar43,auVar40,0xc,1);
        auVar45[0] = auVar36[0] | auVar46[0];
        auVar45[1] = auVar36[1] | auVar46[1];
        auVar45[2] = auVar36[2] | auVar46[2];
        auVar45[3] = auVar36[3] | auVar46[3];
        auVar45[4] = auVar36[4] | auVar46[4];
        auVar45[5] = auVar36[5] | auVar46[5];
        auVar45[6] = auVar36[6] | auVar46[6];
        auVar45[7] = auVar36[7] | auVar46[7];
        auVar45[8] = auVar36[8] | auVar46[8];
        auVar45[9] = auVar36[9] | auVar46[9];
        auVar45[10] = auVar36[10] | auVar46[10];
        auVar45[0xb] = auVar36[0xb] | auVar46[0xb];
        auVar45[0xc] = auVar36[0xc] | auVar46[0xc];
        auVar45[0xd] = auVar36[0xd] | auVar46[0xd];
        auVar45[0xe] = auVar36[0xe] | auVar46[0xe];
        auVar45[0xf] = auVar36[0xf] | auVar46[0xf];
        auVar46[0] = auVar37[0] | auVar44[0];
        auVar46[1] = auVar37[1] | auVar44[1];
        auVar46[2] = auVar37[2] | auVar44[2];
        auVar46[3] = auVar37[3] | auVar44[3];
        auVar46[4] = auVar37[4] | auVar44[4];
        auVar46[5] = auVar37[5] | auVar44[5];
        auVar46[6] = auVar37[6] | auVar44[6];
        auVar46[7] = auVar37[7] | auVar44[7];
        auVar46[8] = auVar37[8] | auVar44[8];
        auVar46[9] = auVar37[9] | auVar44[9];
        auVar46[10] = auVar37[10] | auVar44[10];
        auVar46[0xb] = auVar37[0xb] | auVar44[0xb];
        auVar46[0xc] = auVar37[0xc] | auVar44[0xc];
        auVar46[0xd] = auVar37[0xd] | auVar44[0xd];
        auVar46[0xe] = auVar37[0xe] | auVar44[0xe];
        auVar46[0xf] = auVar37[0xf] | auVar44[0xf];
        auVar45 = NEON_rev64(auVar45,4);
        auVar36 = NEON_rev64(auVar46,4);
        auVar45 = NEON_ext(auVar45,auVar45,8,1);
        auVar36 = NEON_ext(auVar36,auVar36,8,1);
        *(long *)(pauVar29[-1] + 8) = auVar36._8_8_;
        *(long *)pauVar29[-1] = auVar36._0_8_;
        *(long *)(*pauVar29 + 8) = auVar45._8_8_;
        *(long *)*pauVar29 = auVar45._0_8_;
        pauVar29 = pauVar29 + -2;
        auVar45 = auVar40;
      } while (uVar17 != 0);
      if (uVar22 == (uVar22 & 0xfffffffffffffff8)) goto LAB_001d2bc4;
      uVar35 = auVar40._12_4_;
    }
    do {
      uVar22 = uVar33 - 1;
      uVar3 = *(uint *)((long)local_498 + uVar33 * 4 + -4);
      *(uint *)((long)local_498 + uVar33 * 4 + -4) = uVar3 >> uVar32 | uVar35;
      uVar33 = uVar22;
      uVar35 = uVar3 << (ulong)(uVar18 & 0x1f);
    } while (uVar22 != 0);
  }
LAB_001d2bc4:
  lVar19 = *(long *)(param_1 + 8);
  if (lVar19 == 0) {
    lVar19 = 0x1b;
  }
  else {
    lVar28 = lVar19 * 0x20 + 0x20;
    do {
      lVar19 = lVar19 + -1;
      if (lVar19 == 0) {
        uVar18 = **(uint **)(param_1 + 0x10);
        lVar28 = 0x20;
        break;
      }
      uVar18 = (*(uint **)(param_1 + 0x10))[lVar19];
      lVar28 = lVar28 + -0x20;
    } while (uVar18 == 0);
    if ((int)uVar18 < 0) {
      lVar19 = 0;
    }
    else {
      uVar22 = 0x80000000;
      uVar17 = 0;
      do {
        uVar32 = uVar17 + 1;
        if (0x1e < uVar17) break;
        uVar22 = uVar22 >> 1;
        uVar17 = uVar32;
      } while (((uint)uVar22 & uVar18) == 0);
      lVar19 = -uVar32;
    }
    uVar22 = lVar19 + lVar28;
    if (uVar22 < 0x514) {
      if (uVar22 < 0x352) {
        if (uVar22 < 0x28a) {
          if (uVar22 < 0x15e) {
            if (uVar22 < 0xfa) {
              lVar19 = 0x12;
              if (uVar22 < 0x96) {
                lVar19 = 0x1b;
              }
            }
            else {
              lVar19 = 0xc;
            }
          }
          else {
            lVar19 = 8;
          }
        }
        else {
          lVar19 = 4;
        }
      }
      else {
        lVar19 = 3;
      }
    }
    else {
      lVar19 = 2;
    }
  }
  lVar28 = 0;
LAB_001d2ca0:
  uVar22 = *(long *)(param_1 + 8) << 2;
  if (uVar22 < 0x401) {
    iVar16 = (*param_2)(param_3,auStack_470,uVar22);
    if (iVar16 != 0) {
LAB_001d3588:
      mbedtls_platform_zeroize(auStack_470,0x400);
      goto LAB_001d35a4;
    }
    iVar16 = mbedtls_mpi_read_binary(local_4d8,auStack_470,uVar22);
    mbedtls_platform_zeroize(auStack_470,0x400);
    uVar22 = local_4d0;
    if (iVar16 != 0) goto LAB_001d35a4;
    uVar17 = local_4d0;
    if (local_4d0 == 0) {
      uVar17 = 0;
    }
    else {
      do {
        if (local_4c8[uVar17 - 1] != 0) break;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    uVar32 = local_488;
    if (local_488 == 0) {
      uVar32 = 0;
    }
    else {
      do {
        if (local_480[uVar32 - 1] != 0) break;
        uVar32 = uVar32 - 1;
      } while (uVar32 != 0);
    }
    if (uVar32 == 0 && uVar17 == 0) {
LAB_001d2d6c:
      if (local_4d0 == 0) {
        lVar23 = 0;
      }
      else {
        lVar20 = local_4d0 * 0x20 + 0x20;
        uVar17 = local_4d0;
        do {
          uVar17 = uVar17 - 1;
          if (uVar17 == 0) {
            uVar18 = *local_4c8;
            lVar20 = 0x20;
            break;
          }
          uVar18 = local_4c8[uVar17];
          lVar20 = lVar20 + -0x20;
        } while (uVar18 == 0);
        if ((int)uVar18 < 0) {
          lVar23 = 0;
        }
        else {
          uVar17 = 0x80000000;
          uVar32 = 0;
          do {
            uVar33 = uVar32 + 1;
            if (0x1e < uVar32) break;
            uVar17 = uVar17 >> 1;
            uVar32 = uVar33;
          } while (((uint)uVar17 & uVar18) == 0);
          lVar23 = -uVar33;
        }
        lVar23 = lVar23 + lVar20;
      }
      lVar20 = 0;
      if (local_488 != 0) {
        lVar24 = local_488 * 0x20 + 0x20;
        uVar17 = local_488;
        do {
          uVar17 = uVar17 - 1;
          if (uVar17 == 0) {
            uVar18 = *local_480;
            lVar24 = 0x20;
            break;
          }
          uVar18 = local_480[uVar17];
          lVar24 = lVar24 + -0x20;
        } while (uVar18 == 0);
        if ((int)uVar18 < 0) {
          lVar20 = 0;
        }
        else {
          uVar17 = 0x80000000;
          uVar32 = 0;
          do {
            uVar33 = uVar32 + 1;
            if (0x1e < uVar32) break;
            uVar17 = uVar17 >> 1;
            uVar32 = uVar33;
          } while (((uint)uVar17 & uVar18) == 0);
          lVar20 = -uVar33;
        }
        lVar20 = lVar20 + lVar24;
      }
      uVar17 = (lVar23 - lVar20) + 1;
      uVar32 = uVar17 >> 5;
      if ((local_4d0 < uVar32) || ((uVar33 = uVar17 & 0x1f, uVar33 != 0 && (local_4d0 == uVar32))))
      {
        iVar16 = mbedtls_mpi_lset(local_4d8,0);
        if (iVar16 != 0) goto LAB_001d35a4;
      }
      else {
        if (0x1f < uVar17) {
          uVar17 = local_4d0 - uVar32;
          if (uVar17 != 0) {
            if (uVar17 < 8) {
              uVar27 = 0;
            }
            else {
              uVar27 = 0;
              if (0x1f < uVar32 * -4) {
                uVar27 = uVar17 & 0xfffffffffffffff8;
                uVar30 = uVar27;
                puVar25 = local_4c8;
                do {
                  puVar2 = puVar25 + uVar32;
                  uVar30 = uVar30 - 8;
                  uVar14 = *(undefined8 *)puVar2;
                  uVar9 = *(undefined8 *)(puVar2 + 6);
                  uVar8 = *(undefined8 *)(puVar2 + 4);
                  *(undefined8 *)(puVar25 + 2) = *(undefined8 *)(puVar2 + 2);
                  *(undefined8 *)puVar25 = uVar14;
                  *(undefined8 *)(puVar25 + 6) = uVar9;
                  *(undefined8 *)(puVar25 + 4) = uVar8;
                  puVar25 = puVar25 + 8;
                } while (uVar30 != 0);
                if (uVar17 == uVar27) goto LAB_001d3488;
              }
            }
            lVar23 = (uVar27 + uVar32) - local_4d0;
            puVar25 = local_4c8 + uVar27;
            do {
              bVar15 = lVar23 != -1;
              lVar23 = lVar23 + 1;
              *puVar25 = puVar25[uVar32];
              puVar25 = puVar25 + 1;
            } while (bVar15);
          }
LAB_001d3488:
          if (uVar17 <= local_4d0 && local_4d0 - uVar17 != 0) {
            memset(local_4c8 + uVar17,0,(local_4d0 - uVar17) * 4);
          }
        }
        if ((uVar22 != 0) && (uVar33 != 0)) {
          iVar16 = (int)uVar33;
          uVar18 = 0x20 - iVar16;
          if (uVar22 < 8) {
            uVar35 = 0;
            uVar32 = uVar22;
          }
          else {
            uVar32 = uVar22 & 7;
            pauVar29 = (undefined1 (*) [16])(local_4c8 + (uVar22 - 4));
            uVar17 = uVar22 & 0xfffffffffffffff8;
            auVar45 = ZEXT816(0);
            do {
              uVar17 = uVar17 - 8;
              auVar36 = NEON_rev64(*pauVar29,4);
              auVar40 = NEON_rev64(pauVar29[-1],4);
              auVar37 = NEON_ext(auVar36,auVar36,8,1);
              auVar40 = NEON_ext(auVar40,auVar40,8,1);
              auVar12._4_4_ = uVar18;
              auVar12._0_4_ = uVar18;
              auVar12._8_4_ = uVar18;
              auVar12._12_4_ = uVar18;
              auVar44 = NEON_ushl(auVar37,auVar12,4);
              auVar13._4_4_ = uVar18;
              auVar13._0_4_ = uVar18;
              auVar13._8_4_ = uVar18;
              auVar13._12_4_ = uVar18;
              auVar36 = NEON_ushl(auVar40,auVar13,4);
              auVar43._4_4_ = -iVar16;
              auVar43._0_4_ = -iVar16;
              auVar43._8_4_ = -iVar16;
              auVar43._12_4_ = -iVar16;
              auVar37 = NEON_ushl(auVar37,auVar43,4);
              auVar7._4_4_ = -iVar16;
              auVar7._0_4_ = -iVar16;
              auVar7._8_4_ = -iVar16;
              auVar7._12_4_ = -iVar16;
              auVar40 = NEON_ushl(auVar40,auVar7,4);
              auVar46 = NEON_ext(auVar45,auVar44,0xc,1);
              auVar45 = NEON_ext(auVar44,auVar36,0xc,1);
              auVar39[0] = auVar37[0] | auVar46[0];
              auVar39[1] = auVar37[1] | auVar46[1];
              auVar39[2] = auVar37[2] | auVar46[2];
              auVar39[3] = auVar37[3] | auVar46[3];
              auVar39[4] = auVar37[4] | auVar46[4];
              auVar39[5] = auVar37[5] | auVar46[5];
              auVar39[6] = auVar37[6] | auVar46[6];
              auVar39[7] = auVar37[7] | auVar46[7];
              auVar39[8] = auVar37[8] | auVar46[8];
              auVar39[9] = auVar37[9] | auVar46[9];
              auVar39[10] = auVar37[10] | auVar46[10];
              auVar39[0xb] = auVar37[0xb] | auVar46[0xb];
              auVar39[0xc] = auVar37[0xc] | auVar46[0xc];
              auVar39[0xd] = auVar37[0xd] | auVar46[0xd];
              auVar39[0xe] = auVar37[0xe] | auVar46[0xe];
              auVar39[0xf] = auVar37[0xf] | auVar46[0xf];
              auVar42[0] = auVar40[0] | auVar45[0];
              auVar42[1] = auVar40[1] | auVar45[1];
              auVar42[2] = auVar40[2] | auVar45[2];
              auVar42[3] = auVar40[3] | auVar45[3];
              auVar42[4] = auVar40[4] | auVar45[4];
              auVar42[5] = auVar40[5] | auVar45[5];
              auVar42[6] = auVar40[6] | auVar45[6];
              auVar42[7] = auVar40[7] | auVar45[7];
              auVar42[8] = auVar40[8] | auVar45[8];
              auVar42[9] = auVar40[9] | auVar45[9];
              auVar42[10] = auVar40[10] | auVar45[10];
              auVar42[0xb] = auVar40[0xb] | auVar45[0xb];
              auVar42[0xc] = auVar40[0xc] | auVar45[0xc];
              auVar42[0xd] = auVar40[0xd] | auVar45[0xd];
              auVar42[0xe] = auVar40[0xe] | auVar45[0xe];
              auVar42[0xf] = auVar40[0xf] | auVar45[0xf];
              auVar45 = NEON_rev64(auVar39,4);
              auVar37 = NEON_rev64(auVar42,4);
              auVar45 = NEON_ext(auVar45,auVar45,8,1);
              auVar37 = NEON_ext(auVar37,auVar37,8,1);
              *(long *)((long)pauVar29[-1] + 8) = auVar37._8_8_;
              *(long *)pauVar29[-1] = auVar37._0_8_;
              *(long *)((long)*pauVar29 + 8) = auVar45._8_8_;
              *(long *)*pauVar29 = auVar45._0_8_;
              pauVar29 = pauVar29 + -2;
              auVar45 = auVar36;
            } while (uVar17 != 0);
            if (uVar22 == (uVar22 & 0xfffffffffffffff8)) goto LAB_001d2e80;
            uVar35 = auVar36._12_4_;
          }
          do {
            uVar22 = uVar32 - 1;
            uVar3 = local_4c8[uVar32 - 1];
            local_4c8[uVar32 - 1] = uVar3 >> uVar33 | uVar35;
            uVar32 = uVar22;
            uVar35 = uVar3 << (ulong)(uVar18 & 0x1f);
          } while (uVar22 != 0);
        }
      }
    }
    else {
      iVar16 = local_4d8[0];
      if (uVar32 < uVar17) {
LAB_001d2d68:
        if (-1 < iVar16) goto LAB_001d2d6c;
      }
      else {
        if (uVar17 < uVar32) {
          iVar16 = -local_490[0];
          goto LAB_001d2d68;
        }
        if (0 < local_4d8[0]) {
          if (local_490[0] < 0) goto LAB_001d2d6c;
LAB_001d3354:
          do {
            if (uVar17 == 0) goto LAB_001d2d6c;
            lVar23 = uVar17 - 1;
            lVar20 = uVar17 - 1;
            if (local_480[lVar20] < local_4c8[lVar23]) goto LAB_001d2d68;
            uVar17 = uVar17 - 1;
          } while (local_480[lVar20] <= local_4c8[lVar23]);
          iVar16 = -local_4d8[0];
          goto LAB_001d2d68;
        }
        if ((local_4d8[0] == 0) || (local_490[0] < 1)) goto LAB_001d3354;
      }
    }
LAB_001d2e80:
    *local_4c8 = *local_4c8 | 3;
    uVar22 = *(long *)(param_1 + 8) * 4;
    if (uVar22 < 0x401) {
      iVar34 = 0;
      do {
        iVar16 = (*param_2)(param_3,auStack_470,uVar22);
        if (iVar16 != 0) goto LAB_001d3588;
        iVar16 = mbedtls_mpi_read_binary(local_4d8,auStack_470,uVar22);
        mbedtls_platform_zeroize(auStack_470,0x400);
        uVar22 = local_4d0;
        if (iVar16 != 0) goto LAB_001d35a4;
        if (local_4d0 == 0) {
          uVar17 = 0;
          if (local_488 == 0) goto LAB_001d2f6c;
LAB_001d2f98:
          lVar23 = local_488 * 0x20 + 0x20;
          uVar32 = local_488;
          do {
            uVar32 = uVar32 - 1;
            if (uVar32 == 0) {
              uVar18 = *local_480;
              lVar23 = 0x20;
              break;
            }
            uVar18 = local_480[uVar32];
            lVar23 = lVar23 + -0x20;
          } while (uVar18 == 0);
          if ((int)uVar18 < 0) {
            lVar20 = 0;
          }
          else {
            uVar32 = 0x80000000;
            uVar33 = 0;
            do {
              uVar27 = uVar33 + 1;
              if (0x1e < uVar33) break;
              uVar32 = uVar32 >> 1;
              uVar33 = uVar27;
            } while (((uint)uVar32 & uVar18) == 0);
            lVar20 = -uVar27;
          }
          bVar15 = (ulong)(lVar20 + lVar23) <= uVar17;
          uVar17 = uVar17 - (lVar20 + lVar23);
          if (bVar15 && uVar17 != 0) {
LAB_001d3008:
            uVar32 = uVar17 >> 5;
            if ((local_4d0 < uVar32) ||
               ((uVar33 = uVar17 & 0x1f, uVar33 != 0 && (local_4d0 == uVar32)))) {
              iVar16 = mbedtls_mpi_lset(local_4d8,0);
              if (iVar16 != 0) goto LAB_001d35a4;
            }
            else {
              if (0x1f < uVar17) {
                uVar17 = local_4d0 - uVar32;
                if (uVar17 != 0) {
                  if (uVar17 < 8) {
                    uVar27 = 0;
                  }
                  else {
                    uVar27 = 0;
                    if (0x1f < uVar32 * -4) {
                      uVar27 = uVar17 & 0xfffffffffffffff8;
                      uVar30 = uVar27;
                      puVar25 = local_4c8;
                      do {
                        puVar2 = puVar25 + uVar32;
                        uVar30 = uVar30 - 8;
                        uVar14 = *(undefined8 *)puVar2;
                        uVar9 = *(undefined8 *)(puVar2 + 6);
                        uVar8 = *(undefined8 *)(puVar2 + 4);
                        *(undefined8 *)(puVar25 + 2) = *(undefined8 *)(puVar2 + 2);
                        *(undefined8 *)puVar25 = uVar14;
                        *(undefined8 *)(puVar25 + 6) = uVar9;
                        *(undefined8 *)(puVar25 + 4) = uVar8;
                        puVar25 = puVar25 + 8;
                      } while (uVar30 != 0);
                      if (uVar17 == uVar27) goto LAB_001d31dc;
                    }
                  }
                  lVar23 = (uVar27 + uVar32) - local_4d0;
                  puVar25 = local_4c8 + uVar27;
                  do {
                    bVar15 = lVar23 != -1;
                    lVar23 = lVar23 + 1;
                    *puVar25 = puVar25[uVar32];
                    puVar25 = puVar25 + 1;
                  } while (bVar15);
                }
LAB_001d31dc:
                if (uVar17 <= local_4d0 && local_4d0 - uVar17 != 0) {
                  memset(local_4c8 + uVar17,0,(local_4d0 - uVar17) * 4);
                }
              }
              if ((uVar22 != 0) && (uVar33 != 0)) {
                iVar16 = (int)uVar33;
                uVar18 = 0x20 - iVar16;
                if (uVar22 < 8) {
                  uVar35 = 0;
                  uVar32 = uVar22;
                }
                else {
                  uVar32 = uVar22 & 7;
                  pauVar29 = (undefined1 (*) [16])(local_4c8 + (uVar22 - 4));
                  uVar17 = uVar22 & 0xfffffffffffffff8;
                  auVar45 = ZEXT816(0);
                  do {
                    uVar17 = uVar17 - 8;
                    auVar36 = NEON_rev64(*pauVar29,4);
                    auVar40 = NEON_rev64(pauVar29[-1],4);
                    auVar37 = NEON_ext(auVar36,auVar36,8,1);
                    auVar40 = NEON_ext(auVar40,auVar40,8,1);
                    auVar10._4_4_ = uVar18;
                    auVar10._0_4_ = uVar18;
                    auVar10._8_4_ = uVar18;
                    auVar10._12_4_ = uVar18;
                    auVar44 = NEON_ushl(auVar37,auVar10,4);
                    auVar11._4_4_ = uVar18;
                    auVar11._0_4_ = uVar18;
                    auVar11._8_4_ = uVar18;
                    auVar11._12_4_ = uVar18;
                    auVar36 = NEON_ushl(auVar40,auVar11,4);
                    auVar5._4_4_ = -iVar16;
                    auVar5._0_4_ = -iVar16;
                    auVar5._8_4_ = -iVar16;
                    auVar5._12_4_ = -iVar16;
                    auVar37 = NEON_ushl(auVar37,auVar5,4);
                    auVar6._4_4_ = -iVar16;
                    auVar6._0_4_ = -iVar16;
                    auVar6._8_4_ = -iVar16;
                    auVar6._12_4_ = -iVar16;
                    auVar40 = NEON_ushl(auVar40,auVar6,4);
                    auVar46 = NEON_ext(auVar45,auVar44,0xc,1);
                    auVar45 = NEON_ext(auVar44,auVar36,0xc,1);
                    auVar38[0] = auVar37[0] | auVar46[0];
                    auVar38[1] = auVar37[1] | auVar46[1];
                    auVar38[2] = auVar37[2] | auVar46[2];
                    auVar38[3] = auVar37[3] | auVar46[3];
                    auVar38[4] = auVar37[4] | auVar46[4];
                    auVar38[5] = auVar37[5] | auVar46[5];
                    auVar38[6] = auVar37[6] | auVar46[6];
                    auVar38[7] = auVar37[7] | auVar46[7];
                    auVar38[8] = auVar37[8] | auVar46[8];
                    auVar38[9] = auVar37[9] | auVar46[9];
                    auVar38[10] = auVar37[10] | auVar46[10];
                    auVar38[0xb] = auVar37[0xb] | auVar46[0xb];
                    auVar38[0xc] = auVar37[0xc] | auVar46[0xc];
                    auVar38[0xd] = auVar37[0xd] | auVar46[0xd];
                    auVar38[0xe] = auVar37[0xe] | auVar46[0xe];
                    auVar38[0xf] = auVar37[0xf] | auVar46[0xf];
                    auVar41[0] = auVar40[0] | auVar45[0];
                    auVar41[1] = auVar40[1] | auVar45[1];
                    auVar41[2] = auVar40[2] | auVar45[2];
                    auVar41[3] = auVar40[3] | auVar45[3];
                    auVar41[4] = auVar40[4] | auVar45[4];
                    auVar41[5] = auVar40[5] | auVar45[5];
                    auVar41[6] = auVar40[6] | auVar45[6];
                    auVar41[7] = auVar40[7] | auVar45[7];
                    auVar41[8] = auVar40[8] | auVar45[8];
                    auVar41[9] = auVar40[9] | auVar45[9];
                    auVar41[10] = auVar40[10] | auVar45[10];
                    auVar41[0xb] = auVar40[0xb] | auVar45[0xb];
                    auVar41[0xc] = auVar40[0xc] | auVar45[0xc];
                    auVar41[0xd] = auVar40[0xd] | auVar45[0xd];
                    auVar41[0xe] = auVar40[0xe] | auVar45[0xe];
                    auVar41[0xf] = auVar40[0xf] | auVar45[0xf];
                    auVar45 = NEON_rev64(auVar38,4);
                    auVar37 = NEON_rev64(auVar41,4);
                    auVar45 = NEON_ext(auVar45,auVar45,8,1);
                    auVar37 = NEON_ext(auVar37,auVar37,8,1);
                    *(long *)((long)pauVar29[-1] + 8) = auVar37._8_8_;
                    *(long *)pauVar29[-1] = auVar37._0_8_;
                    *(long *)((long)*pauVar29 + 8) = auVar45._8_8_;
                    *(long *)*pauVar29 = auVar45._0_8_;
                    pauVar29 = pauVar29 + -2;
                    auVar45 = auVar36;
                  } while (uVar17 != 0);
                  if (uVar22 == (uVar22 & 0xfffffffffffffff8)) goto LAB_001d3034;
                  uVar35 = auVar36._12_4_;
                }
                do {
                  uVar22 = uVar32 - 1;
                  uVar3 = local_4c8[uVar32 - 1];
                  local_4c8[uVar32 - 1] = uVar3 >> uVar33 | uVar35;
                  uVar32 = uVar22;
                  uVar35 = uVar3 << (ulong)(uVar18 & 0x1f);
                } while (uVar22 != 0);
              }
            }
          }
        }
        else {
          lVar23 = local_4d0 * 0x20 + 0x20;
          uVar17 = local_4d0;
          do {
            uVar17 = uVar17 - 1;
            if (uVar17 == 0) {
              uVar18 = *local_4c8;
              lVar23 = 0x20;
              break;
            }
            uVar18 = local_4c8[uVar17];
            lVar23 = lVar23 + -0x20;
          } while (uVar18 == 0);
          if ((int)uVar18 < 0) {
            lVar20 = 0;
          }
          else {
            uVar17 = 0x80000000;
            uVar32 = 0;
            do {
              uVar33 = uVar32 + 1;
              if (0x1e < uVar32) break;
              uVar17 = uVar17 >> 1;
              uVar32 = uVar33;
            } while (((uint)uVar17 & uVar18) == 0);
            lVar20 = -uVar33;
          }
          uVar17 = lVar20 + lVar23;
          if (local_488 != 0) goto LAB_001d2f98;
LAB_001d2f6c:
          if (uVar17 != 0) goto LAB_001d3008;
        }
LAB_001d3034:
        if (iVar34 == 0x1f) {
          iVar16 = -0xe;
          goto LAB_001d3680;
        }
        uVar22 = local_4d0;
        uVar17 = local_488;
        if (local_4d0 == 0) {
          uVar22 = 0;
        }
        else {
          do {
            if (local_4c8[uVar22 - 1] != 0) break;
            uVar22 = uVar22 - 1;
          } while (uVar22 != 0);
        }
        for (; (uVar17 != 0 && (local_480[uVar17 - 1] == 0)); uVar17 = uVar17 - 1) {
        }
        if (uVar17 != 0 || uVar22 != 0) {
          iVar16 = local_4d8[0];
          uVar32 = local_4d0;
          if (uVar17 < uVar22) {
LAB_001d30b8:
            if (-1 < iVar16) goto LAB_001d2eb8;
          }
          else {
            if (uVar22 < uVar17) {
              iVar16 = -local_490[0];
              goto LAB_001d30b8;
            }
            if (0 < local_4d8[0]) {
              if (local_490[0] < 0) goto LAB_001d2eb8;
LAB_001d3100:
              do {
                if (uVar22 == 0) goto LAB_001d2eb8;
                lVar23 = uVar22 - 1;
                lVar20 = uVar22 - 1;
                if (local_480[lVar20] < local_4c8[lVar23]) goto LAB_001d30b8;
                uVar22 = uVar22 - 1;
              } while (local_480[lVar20] <= local_4c8[lVar23]);
              iVar16 = -local_4d8[0];
              goto LAB_001d30b8;
            }
            if ((local_4d8[0] == 0) || (local_490[0] < 1)) goto LAB_001d3100;
          }
          for (; uVar32 != 0; uVar32 = uVar32 - 1) {
            if (local_4c8[uVar32 - 1] != 0) {
              if (uVar32 < 2) {
                if (((local_4d8[0] < 0) || (*local_4c8 < 2)) || (local_4d8[0] == 0)) break;
              }
              else if (local_4d8[0] < 1) break;
              iVar16 = mbedtls_mpi_exp_mod(local_4d8,local_4d8,local_4a8,param_1,local_4f0);
              if (iVar16 != 0) goto LAB_001d35a4;
              iVar16 = mbedtls_mpi_cmp_mpi(local_4d8,local_490);
              if ((iVar16 == 0) || (iVar16 = mbedtls_mpi_cmp_int(local_4d8,1), iVar16 == 0))
              goto LAB_001d3454;
              if (uVar26 < 2) goto LAB_001d3434;
              uVar22 = 2;
              goto LAB_001d33e0;
            }
          }
        }
LAB_001d2eb8:
        iVar34 = iVar34 + 1;
        uVar22 = *(long *)(param_1 + 8) * 4;
      } while (uVar22 < 0x401);
    }
  }
  iVar16 = -4;
  goto LAB_001d35a4;
LAB_001d33e0:
  iVar16 = mbedtls_mpi_cmp_mpi(local_4d8,local_490);
  if (iVar16 == 0) goto LAB_001d3434;
  iVar16 = mbedtls_mpi_mul_mpi(local_4c0,local_4d8,local_4d8);
  if ((iVar16 != 0) || (iVar16 = mbedtls_mpi_mod_mpi(local_4d8,local_4c0,param_1), iVar16 != 0))
  goto LAB_001d35a4;
  iVar16 = mbedtls_mpi_cmp_int(local_4d8,1);
  if ((iVar16 == 0) || (bVar15 = uVar26 <= uVar22, uVar22 = uVar22 + 1, bVar15)) goto LAB_001d3434;
  goto LAB_001d33e0;
LAB_001d3434:
  iVar16 = mbedtls_mpi_cmp_mpi(local_4d8,local_490);
  if ((iVar16 != 0) || (iVar16 = mbedtls_mpi_cmp_int(local_4d8,1), iVar16 == 0)) {
    iVar16 = -0xe;
    goto LAB_001d35a4;
  }
LAB_001d3454:
  lVar28 = lVar28 + 1;
  iVar16 = 0;
  if (lVar28 == lVar19) goto LAB_001d35a4;
  goto LAB_001d2ca0;
}


