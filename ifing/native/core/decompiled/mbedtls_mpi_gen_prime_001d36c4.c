
void mbedtls_mpi_gen_prime(int *param_1,ulong param_2,int param_3,code *param_4,undefined8 param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  uint *puVar17;
  undefined1 (*pauVar18) [16];
  ulong uVar19;
  long lVar20;
  uint *puVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined4 local_490 [2];
  long local_488;
  long local_480;
  undefined4 local_474;
  undefined4 auStack_470 [2];
  undefined8 local_468;
  undefined4 *puStack_460;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  if (param_2 - 0x2001 < 0xffffffffffffe002) {
    uVar7 = 0xfffffffc;
  }
  else {
    uVar8 = param_2 >> 5;
    local_488 = 0;
    local_480 = 0;
    if ((param_2 & 0x1f) != 0) {
      uVar8 = uVar8 + 1;
    }
    local_490[0] = 1;
    if (uVar8 < 0x101) {
      lVar20 = uVar8 << 2;
      uVar6 = (*param_4)(param_5,auStack_470,lVar20);
      if (uVar6 == 0) {
        uVar9 = uVar8 * 0x20 - param_2;
        uVar12 = uVar9 & 0x1f;
        uVar15 = uVar9 >> 5;
        iVar11 = (int)uVar12;
        uVar3 = 0x20 - iVar11;
        auVar23._0_8_ = CONCAT44(-iVar11,-iVar11);
        auVar23._8_4_ = -iVar11;
        auVar23._12_4_ = -iVar11;
        auVar22._0_8_ = CONCAT44(uVar3,uVar3);
        auVar22._8_4_ = uVar3;
        auVar22._12_4_ = uVar3;
LAB_001d3838:
        uVar6 = mbedtls_mpi_read_binary(param_1,auStack_470,lVar20);
        mbedtls_platform_zeroize(auStack_470,0x400);
        if (uVar6 != 0) {
          uVar7 = (ulong)uVar6;
          goto LAB_001d3774;
        }
        puVar21 = *(uint **)(param_1 + 4);
        if (puVar21[uVar8 - 1] < 0xb504f334) goto LAB_001d3824;
        if (param_2 < uVar8 * 0x20) {
          uVar7 = *(ulong *)(param_1 + 2);
          if ((uVar7 < uVar15) || ((uVar12 != 0 && (uVar7 == uVar15)))) {
            uVar7 = mbedtls_mpi_lset(param_1,0);
            if ((int)uVar7 != 0) goto LAB_001d3774;
            puVar21 = *(uint **)(param_1 + 4);
          }
          else {
            if (0x1f < uVar9) {
              uVar19 = uVar7 - uVar15;
              if (uVar19 != 0) {
                uVar13 = 0;
                if ((7 < uVar19) && (0x1f < uVar15 * -4)) {
                  uVar13 = uVar19 & 0xfffffffffffffff8;
                  uVar16 = uVar13;
                  puVar17 = puVar21;
                  do {
                    puVar1 = puVar17 + uVar15;
                    uVar16 = uVar16 - 8;
                    uVar5 = *(undefined8 *)puVar1;
                    auVar26 = *(undefined1 (*) [16])(puVar1 + 4);
                    *(undefined8 *)(puVar17 + 2) = *(undefined8 *)(puVar1 + 2);
                    *(undefined8 *)puVar17 = uVar5;
                    *(long *)(puVar17 + 6) = auVar26._8_8_;
                    *(long *)(puVar17 + 4) = auVar26._0_8_;
                    puVar17 = puVar17 + 8;
                  } while (uVar16 != 0);
                  if (uVar19 == uVar13) goto LAB_001d395c;
                }
                lVar14 = (uVar7 - uVar15) - uVar13;
                puVar17 = puVar21 + uVar13;
                do {
                  lVar14 = lVar14 + -1;
                  *puVar17 = puVar17[uVar15];
                  puVar17 = puVar17 + 1;
                } while (lVar14 != 0);
              }
LAB_001d395c:
              if (uVar19 <= uVar7 && uVar7 - uVar19 != 0) {
                memset(puVar21 + uVar19,0,(uVar7 - uVar19) * 4);
              }
            }
            if ((uVar12 != 0) && (uVar7 != 0)) {
              if (uVar7 < 8) {
                uVar6 = 0;
                uVar13 = uVar7;
              }
              else {
                uVar13 = uVar7 & 7;
                pauVar18 = (undefined1 (*) [16])(puVar21 + (uVar7 - 4));
                uVar19 = uVar7 & 0xfffffffffffffff8;
                auVar26 = ZEXT816(0);
                do {
                  uVar19 = uVar19 - 8;
                  auVar24 = NEON_rev64(*pauVar18,4);
                  auVar27 = NEON_rev64(pauVar18[-1],4);
                  auVar25 = NEON_ext(auVar24,auVar24,8,1);
                  auVar28 = NEON_ext(auVar27,auVar27,8,1);
                  auVar27._8_8_ = auVar22._8_8_;
                  auVar27._0_8_ = auVar22._0_8_;
                  auVar29 = NEON_ushl(auVar25,auVar27,4);
                  auVar30._8_8_ = auVar22._8_8_;
                  auVar30._0_8_ = auVar22._0_8_;
                  auVar27 = NEON_ushl(auVar28,auVar30,4);
                  auVar24._8_8_ = auVar23._8_8_;
                  auVar24._0_8_ = auVar23._0_8_;
                  auVar24 = NEON_ushl(auVar25,auVar24,4);
                  auVar25._8_8_ = auVar23._8_8_;
                  auVar25._0_8_ = auVar23._0_8_;
                  auVar25 = NEON_ushl(auVar28,auVar25,4);
                  auVar28 = NEON_ext(auVar26,auVar29,0xc,1);
                  auVar30 = NEON_ext(auVar29,auVar27,0xc,1);
                  auVar26[0] = auVar24[0] | auVar28[0];
                  auVar26[1] = auVar24[1] | auVar28[1];
                  auVar26[2] = auVar24[2] | auVar28[2];
                  auVar26[3] = auVar24[3] | auVar28[3];
                  auVar26[4] = auVar24[4] | auVar28[4];
                  auVar26[5] = auVar24[5] | auVar28[5];
                  auVar26[6] = auVar24[6] | auVar28[6];
                  auVar26[7] = auVar24[7] | auVar28[7];
                  auVar26[8] = auVar24[8] | auVar28[8];
                  auVar26[9] = auVar24[9] | auVar28[9];
                  auVar26[10] = auVar24[10] | auVar28[10];
                  auVar26[0xb] = auVar24[0xb] | auVar28[0xb];
                  auVar26[0xc] = auVar24[0xc] | auVar28[0xc];
                  auVar26[0xd] = auVar24[0xd] | auVar28[0xd];
                  auVar26[0xe] = auVar24[0xe] | auVar28[0xe];
                  auVar26[0xf] = auVar24[0xf] | auVar28[0xf];
                  auVar28[0] = auVar25[0] | auVar30[0];
                  auVar28[1] = auVar25[1] | auVar30[1];
                  auVar28[2] = auVar25[2] | auVar30[2];
                  auVar28[3] = auVar25[3] | auVar30[3];
                  auVar28[4] = auVar25[4] | auVar30[4];
                  auVar28[5] = auVar25[5] | auVar30[5];
                  auVar28[6] = auVar25[6] | auVar30[6];
                  auVar28[7] = auVar25[7] | auVar30[7];
                  auVar28[8] = auVar25[8] | auVar30[8];
                  auVar28[9] = auVar25[9] | auVar30[9];
                  auVar28[10] = auVar25[10] | auVar30[10];
                  auVar28[0xb] = auVar25[0xb] | auVar30[0xb];
                  auVar28[0xc] = auVar25[0xc] | auVar30[0xc];
                  auVar28[0xd] = auVar25[0xd] | auVar30[0xd];
                  auVar28[0xe] = auVar25[0xe] | auVar30[0xe];
                  auVar28[0xf] = auVar25[0xf] | auVar30[0xf];
                  auVar26 = NEON_rev64(auVar26,4);
                  auVar24 = NEON_rev64(auVar28,4);
                  auVar26 = NEON_ext(auVar26,auVar26,8,1);
                  auVar24 = NEON_ext(auVar24,auVar24,8,1);
                  *(long *)((long)pauVar18[-1] + 8) = auVar24._8_8_;
                  *(long *)pauVar18[-1] = auVar24._0_8_;
                  *(long *)((long)*pauVar18 + 8) = auVar26._8_8_;
                  *(long *)*pauVar18 = auVar26._0_8_;
                  pauVar18 = pauVar18 + -2;
                  auVar26 = auVar27;
                } while (uVar19 != 0);
                if (uVar7 == (uVar7 & 0xfffffffffffffff8)) goto LAB_001d38b8;
                uVar6 = auVar27._12_4_;
              }
              lVar14 = uVar13 - 1;
              do {
                lVar10 = lVar14 + -1;
                uVar2 = puVar21[lVar14];
                puVar21[lVar14] = uVar2 >> uVar12 | uVar6;
                lVar14 = lVar10;
                uVar6 = uVar2 << (ulong)(uVar3 & 0x1f);
              } while (lVar10 != -1);
            }
          }
        }
LAB_001d38b8:
        uVar6 = *puVar21;
        *puVar21 = uVar6 | 1;
        if (param_3 == 0) {
          uVar7 = mbedtls_mpi_is_prime(param_1,param_4,param_5);
          if ((int)uVar7 == -0xe) goto LAB_001d3824;
          goto LAB_001d3774;
        }
        *puVar21 = uVar6 | 3;
        lVar20 = *(long *)(param_1 + 2);
        if (lVar20 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          do {
            lVar14 = lVar20 + -1;
            lVar20 = lVar20 + -1;
            uVar8 = CONCAT44(uVar6,puVar21[lVar14]);
            uVar6 = puVar21[lVar14] & 0xffff |
                    ((int)(uVar8 >> 0x10) + (int)((uVar8 >> 0x10 & 0xffffffff) / 3) * -3) * 0x10000;
            uVar6 = uVar6 + (int)((ulong)uVar6 * 0x55555556 >> 0x20) * -3;
          } while (lVar20 != 0);
        }
        uVar3 = uVar6 ^ 3;
        if (-1 < *param_1 || uVar6 == 0) {
          uVar3 = uVar6;
        }
        if (uVar3 == 1) {
          local_474 = 4;
LAB_001d3ae4:
          auStack_470[0] = 1;
          puStack_460 = &local_474;
          local_468 = 1;
          uVar7 = mbedtls_mpi_add_mpi(param_1,param_1,auStack_470);
          if ((int)uVar7 == 0) goto LAB_001d3b08;
        }
        else {
          if (uVar3 == 0) {
            local_474 = 8;
            goto LAB_001d3ae4;
          }
LAB_001d3b08:
          uVar7 = mbedtls_mpi_copy(local_490,param_1);
          if (((int)uVar7 == 0) && (uVar7 = mbedtls_mpi_shift_r(local_490,1), (int)uVar7 == 0)) {
            while( true ) {
              uVar7 = FUN_001d2840(param_1);
              if ((((int)uVar7 == 0) && (uVar7 = FUN_001d2840(local_490), (int)uVar7 == 0)) &&
                 (uVar7 = FUN_001d2938(param_1,param_4,param_5), (int)uVar7 == 0)) {
                uVar7 = FUN_001d2938(local_490,param_4,param_5);
              }
              if ((int)uVar7 != -0xe) break;
              local_474 = 0xc;
              auStack_470[0] = 1;
              local_468 = 1;
              puStack_460 = &local_474;
              uVar7 = mbedtls_mpi_add_mpi(param_1,param_1,auStack_470);
              if ((int)uVar7 != 0) break;
              local_474 = 6;
              auStack_470[0] = 1;
              local_468 = 1;
              puStack_460 = &local_474;
              uVar7 = mbedtls_mpi_add_mpi(local_490,local_490,auStack_470);
              if ((int)uVar7 != 0) break;
            }
          }
        }
      }
      else {
LAB_001d3760:
        uVar7 = (ulong)uVar6;
        mbedtls_platform_zeroize(auStack_470,0x400);
      }
    }
    else {
      uVar7 = 0xfffffffc;
    }
LAB_001d3774:
    if (local_480 != 0) {
      uVar7 = uVar7 & 0xffffffff;
      mbedtls_platform_zeroize(local_480,local_488 << 2);
      if (local_480 != 0) {
        Aerox_CoreAPI_Mem_Free();
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
LAB_001d3824:
  uVar6 = (*param_4)(param_5,auStack_470,lVar20);
  if (uVar6 != 0) goto LAB_001d3760;
  goto LAB_001d3838;
}


