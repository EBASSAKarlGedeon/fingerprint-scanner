
/* WARNING: Type propagation algorithm not settling */

int mbedtls_mpi_gcd(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined1 (*pauVar16) [16];
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  int iVar20;
  ulong uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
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
  int local_98 [2];
  ulong local_90;
  undefined8 *local_88;
  int local_80 [2];
  ulong local_78;
  undefined8 *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_80[0] = 1;
  local_78 = 0;
  local_70 = (undefined8 *)0x0;
  local_98[0] = 1;
  local_90 = 0;
  local_88 = (undefined8 *)0x0;
  iVar5 = mbedtls_mpi_copy(local_80);
  if ((iVar5 != 0) ||
     (iVar5 = mbedtls_mpi_copy(local_98,param_3), uVar7 = local_78, uVar19 = local_90, iVar5 != 0))
  goto LAB_001d2098;
  if (local_78 != 0) {
    uVar10 = 0;
    lVar14 = 0;
    do {
      lVar12 = 0;
      do {
        if ((*(uint *)((long)local_70 + uVar10 * 4) >> (ulong)((uint)lVar12 & 0x1f) & 1) != 0) {
          uVar10 = lVar14 + lVar12;
          goto joined_r0x001d1658;
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 != 0x20);
      uVar10 = uVar10 + 1;
      lVar14 = lVar14 + 0x20;
    } while (uVar10 != local_78);
  }
  uVar10 = 0;
joined_r0x001d1658:
  if (local_90 != 0) {
    uVar8 = 0;
    lVar14 = 0;
    do {
      lVar12 = 0;
      do {
        if ((*(uint *)((long)local_88 + uVar8 * 4) >> (ulong)((uint)lVar12 & 0x1f) & 1) != 0) {
          uVar8 = lVar14 + lVar12;
          goto LAB_001d16a4;
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 != 0x20);
      uVar8 = uVar8 + 1;
      lVar14 = lVar14 + 0x20;
    } while (uVar8 != local_90);
  }
  uVar8 = 0;
LAB_001d16a4:
  if (uVar10 <= uVar8) {
    uVar8 = uVar10;
  }
  uVar21 = uVar8 >> 5;
  uVar10 = uVar8 & 0x1f;
  iVar20 = (int)uVar10;
  if ((local_78 < uVar21) || ((uVar10 != 0 && (local_78 == uVar21)))) {
    iVar5 = mbedtls_mpi_lset(local_80,0);
    uVar19 = local_90;
    if (iVar5 != 0) goto LAB_001d2098;
  }
  else {
    if (0x1f < uVar8) {
      uVar13 = local_78 - uVar21;
      if (uVar13 != 0) {
        if (uVar13 < 8) {
          uVar11 = 0;
        }
        else {
          uVar11 = 0;
          if (0x1f < uVar21 * -4) {
            uVar11 = uVar13 & 0xfffffffffffffff8;
            uVar15 = uVar11;
            puVar17 = local_70;
            do {
              pauVar16 = (undefined1 (*) [16])((long)puVar17 + uVar21 * 4);
              uVar15 = uVar15 - 8;
              auVar22 = *pauVar16;
              auVar30 = pauVar16[1];
              puVar17[1] = auVar22._8_8_;
              *puVar17 = auVar22._0_8_;
              puVar17[3] = auVar30._8_8_;
              puVar17[2] = auVar30._0_8_;
              puVar17 = puVar17 + 4;
            } while (uVar15 != 0);
            if (uVar13 == uVar11) goto LAB_001d1760;
          }
        }
        lVar14 = (uVar11 + uVar21) - local_78;
        puVar9 = (undefined4 *)((long)local_70 + uVar11 * 4);
        do {
          bVar4 = lVar14 != -1;
          lVar14 = lVar14 + 1;
          *puVar9 = puVar9[uVar21];
          puVar9 = puVar9 + 1;
        } while (bVar4);
      }
LAB_001d1760:
      if (uVar13 <= local_78 && local_78 - uVar13 != 0) {
        memset((void *)((long)local_70 + uVar13 * 4),0,(local_78 - uVar13) * 4);
      }
    }
    if ((uVar7 != 0) && (uVar10 != 0)) {
      auVar22._12_4_ = 0x20 - iVar20;
      if (uVar7 < 8) {
        auVar36._12_4_ = 0;
        uVar11 = uVar7;
      }
      else {
        auVar26._4_4_ = auVar22._12_4_;
        auVar26._0_4_ = auVar22._12_4_;
        auVar26._8_4_ = auVar22._12_4_;
        auVar26._12_4_ = auVar22._12_4_;
        uVar11 = uVar7 & 7;
        pauVar16 = (undefined1 (*) [16])((long)local_70 + uVar7 * 4 + -0x10);
        auVar23._0_4_ = -iVar20;
        auVar23._4_4_ = -iVar20;
        auVar23._8_4_ = -iVar20;
        auVar23._12_4_ = -iVar20;
        uVar13 = uVar7 & 0xfffffffffffffff8;
        auVar30 = ZEXT816(0);
        do {
          uVar13 = uVar13 - 8;
          auVar36 = NEON_rev64(*pauVar16,4);
          auVar45 = NEON_rev64(pauVar16[-1],4);
          auVar42 = NEON_ext(auVar36,auVar36,8,1);
          auVar45 = NEON_ext(auVar45,auVar45,8,1);
          auVar41 = NEON_ushl(auVar42,auVar26,4);
          auVar36 = NEON_ushl(auVar45,auVar26,4);
          auVar42 = NEON_ushl(auVar42,auVar23,4);
          auVar45 = NEON_ushl(auVar45,auVar23,4);
          auVar43 = NEON_ext(auVar30,auVar41,0xc,1);
          auVar41 = NEON_ext(auVar41,auVar36,0xc,1);
          auVar30[0] = auVar42[0] | auVar43[0];
          auVar30[1] = auVar42[1] | auVar43[1];
          auVar30[2] = auVar42[2] | auVar43[2];
          auVar30[3] = auVar42[3] | auVar43[3];
          auVar30[4] = auVar42[4] | auVar43[4];
          auVar30[5] = auVar42[5] | auVar43[5];
          auVar30[6] = auVar42[6] | auVar43[6];
          auVar30[7] = auVar42[7] | auVar43[7];
          auVar30[8] = auVar42[8] | auVar43[8];
          auVar30[9] = auVar42[9] | auVar43[9];
          auVar30[10] = auVar42[10] | auVar43[10];
          auVar30[0xb] = auVar42[0xb] | auVar43[0xb];
          auVar30[0xc] = auVar42[0xc] | auVar43[0xc];
          auVar30[0xd] = auVar42[0xd] | auVar43[0xd];
          auVar30[0xe] = auVar42[0xe] | auVar43[0xe];
          auVar30[0xf] = auVar42[0xf] | auVar43[0xf];
          auVar42[0] = auVar45[0] | auVar41[0];
          auVar42[1] = auVar45[1] | auVar41[1];
          auVar42[2] = auVar45[2] | auVar41[2];
          auVar42[3] = auVar45[3] | auVar41[3];
          auVar42[4] = auVar45[4] | auVar41[4];
          auVar42[5] = auVar45[5] | auVar41[5];
          auVar42[6] = auVar45[6] | auVar41[6];
          auVar42[7] = auVar45[7] | auVar41[7];
          auVar42[8] = auVar45[8] | auVar41[8];
          auVar42[9] = auVar45[9] | auVar41[9];
          auVar42[10] = auVar45[10] | auVar41[10];
          auVar42[0xb] = auVar45[0xb] | auVar41[0xb];
          auVar42[0xc] = auVar45[0xc] | auVar41[0xc];
          auVar42[0xd] = auVar45[0xd] | auVar41[0xd];
          auVar42[0xe] = auVar45[0xe] | auVar41[0xe];
          auVar42[0xf] = auVar45[0xf] | auVar41[0xf];
          auVar30 = NEON_rev64(auVar30,4);
          auVar42 = NEON_rev64(auVar42,4);
          auVar30 = NEON_ext(auVar30,auVar30,8,1);
          auVar42 = NEON_ext(auVar42,auVar42,8,1);
          *(long *)(pauVar16[-1] + 8) = auVar42._8_8_;
          *(long *)pauVar16[-1] = auVar42._0_8_;
          *(long *)(*pauVar16 + 8) = auVar30._8_8_;
          *(long *)*pauVar16 = auVar30._0_8_;
          pauVar16 = pauVar16 + -2;
          auVar30 = auVar36;
        } while (uVar13 != 0);
        if (uVar7 == (uVar7 & 0xfffffffffffffff8)) goto LAB_001d1854;
      }
      do {
        uVar7 = uVar11 - 1;
        uVar1 = *(uint *)((long)local_70 + uVar11 * 4 + -4);
        *(uint *)((long)local_70 + uVar11 * 4 + -4) = uVar1 >> uVar10 | auVar36._12_4_;
        uVar11 = uVar7;
        auVar36._12_4_ = uVar1 << (ulong)(auVar22._12_4_ & 0x1f);
      } while (uVar7 != 0);
    }
  }
LAB_001d1854:
  if ((uVar19 < uVar21) || ((uVar10 != 0 && (uVar19 == uVar21)))) {
    iVar5 = mbedtls_mpi_lset(local_98,0);
    if (iVar5 != 0) goto LAB_001d2098;
  }
  else {
    if (0x1f < uVar8) {
      uVar7 = uVar19 - uVar21;
      if (uVar7 != 0) {
        if (uVar7 < 8) {
          uVar13 = 0;
        }
        else {
          uVar13 = 0;
          if (0x1f < uVar21 * -4) {
            uVar13 = uVar7 & 0xfffffffffffffff8;
            uVar11 = uVar13;
            puVar17 = local_88;
            do {
              pauVar16 = (undefined1 (*) [16])((long)puVar17 + uVar21 * 4);
              uVar11 = uVar11 - 8;
              auVar22 = *pauVar16;
              auVar30 = pauVar16[1];
              puVar17[1] = auVar22._8_8_;
              *puVar17 = auVar22._0_8_;
              puVar17[3] = auVar30._8_8_;
              puVar17[2] = auVar30._0_8_;
              puVar17 = puVar17 + 4;
            } while (uVar11 != 0);
            if (uVar7 == uVar13) goto LAB_001d18fc;
          }
        }
        lVar14 = (uVar13 + uVar21) - uVar19;
        puVar9 = (undefined4 *)((long)local_88 + uVar13 * 4);
        do {
          bVar4 = lVar14 != -1;
          lVar14 = lVar14 + 1;
          *puVar9 = puVar9[uVar21];
          puVar9 = puVar9 + 1;
        } while (bVar4);
      }
LAB_001d18fc:
      if (uVar7 <= uVar19 && uVar19 - uVar7 != 0) {
        memset((void *)((long)local_88 + uVar7 * 4),0,(uVar19 - uVar7) * 4);
      }
    }
    if ((uVar10 != 0) && (uVar19 != 0)) {
      auVar22._12_4_ = 0x20 - iVar20;
      if (uVar19 < 8) {
        auVar36._12_4_ = 0;
        uVar21 = uVar19;
      }
      else {
        auVar41._4_4_ = auVar22._12_4_;
        auVar41._0_4_ = auVar22._12_4_;
        auVar41._8_4_ = auVar22._12_4_;
        auVar41._12_4_ = auVar22._12_4_;
        uVar21 = uVar19 & 7;
        pauVar16 = (undefined1 (*) [16])((long)local_88 + uVar19 * 4 + -0x10);
        auVar45._0_4_ = -iVar20;
        auVar45._4_4_ = -iVar20;
        auVar45._8_4_ = -iVar20;
        auVar45._12_4_ = -iVar20;
        uVar7 = uVar19 & 0xfffffffffffffff8;
        auVar30 = ZEXT816(0);
        do {
          uVar7 = uVar7 - 8;
          auVar23 = NEON_rev64(*pauVar16,4);
          auVar36 = NEON_rev64(pauVar16[-1],4);
          auVar26 = NEON_ext(auVar23,auVar23,8,1);
          auVar36 = NEON_ext(auVar36,auVar36,8,1);
          auVar42 = NEON_ushl(auVar26,auVar41,4);
          auVar23 = NEON_ushl(auVar36,auVar41,4);
          auVar26 = NEON_ushl(auVar26,auVar45,4);
          auVar36 = NEON_ushl(auVar36,auVar45,4);
          auVar44 = NEON_ext(auVar30,auVar42,0xc,1);
          auVar30 = NEON_ext(auVar42,auVar23,0xc,1);
          auVar43[0] = auVar26[0] | auVar44[0];
          auVar43[1] = auVar26[1] | auVar44[1];
          auVar43[2] = auVar26[2] | auVar44[2];
          auVar43[3] = auVar26[3] | auVar44[3];
          auVar43[4] = auVar26[4] | auVar44[4];
          auVar43[5] = auVar26[5] | auVar44[5];
          auVar43[6] = auVar26[6] | auVar44[6];
          auVar43[7] = auVar26[7] | auVar44[7];
          auVar43[8] = auVar26[8] | auVar44[8];
          auVar43[9] = auVar26[9] | auVar44[9];
          auVar43[10] = auVar26[10] | auVar44[10];
          auVar43[0xb] = auVar26[0xb] | auVar44[0xb];
          auVar43[0xc] = auVar26[0xc] | auVar44[0xc];
          auVar43[0xd] = auVar26[0xd] | auVar44[0xd];
          auVar43[0xe] = auVar26[0xe] | auVar44[0xe];
          auVar43[0xf] = auVar26[0xf] | auVar44[0xf];
          auVar44[0] = auVar36[0] | auVar30[0];
          auVar44[1] = auVar36[1] | auVar30[1];
          auVar44[2] = auVar36[2] | auVar30[2];
          auVar44[3] = auVar36[3] | auVar30[3];
          auVar44[4] = auVar36[4] | auVar30[4];
          auVar44[5] = auVar36[5] | auVar30[5];
          auVar44[6] = auVar36[6] | auVar30[6];
          auVar44[7] = auVar36[7] | auVar30[7];
          auVar44[8] = auVar36[8] | auVar30[8];
          auVar44[9] = auVar36[9] | auVar30[9];
          auVar44[10] = auVar36[10] | auVar30[10];
          auVar44[0xb] = auVar36[0xb] | auVar30[0xb];
          auVar44[0xc] = auVar36[0xc] | auVar30[0xc];
          auVar44[0xd] = auVar36[0xd] | auVar30[0xd];
          auVar44[0xe] = auVar36[0xe] | auVar30[0xe];
          auVar44[0xf] = auVar36[0xf] | auVar30[0xf];
          auVar30 = NEON_rev64(auVar43,4);
          auVar26 = NEON_rev64(auVar44,4);
          auVar30 = NEON_ext(auVar30,auVar30,8,1);
          auVar26 = NEON_ext(auVar26,auVar26,8,1);
          *(long *)(pauVar16[-1] + 8) = auVar26._8_8_;
          *(long *)pauVar16[-1] = auVar26._0_8_;
          *(long *)(*pauVar16 + 8) = auVar30._8_8_;
          *(long *)*pauVar16 = auVar30._0_8_;
          pauVar16 = pauVar16 + -2;
          auVar30 = auVar23;
        } while (uVar7 != 0);
        if (uVar19 == (uVar19 & 0xfffffffffffffff8)) goto LAB_001d19f0;
        auVar36._12_4_ = auVar23._12_4_;
      }
      do {
        uVar19 = uVar21 - 1;
        uVar1 = *(uint *)((long)local_88 + uVar21 * 4 + -4);
        *(uint *)((long)local_88 + uVar21 * 4 + -4) = uVar1 >> uVar10 | auVar36._12_4_;
        uVar21 = uVar19;
        auVar36._12_4_ = uVar1 << (ulong)(auVar22._12_4_ & 0x1f);
      } while (uVar19 != 0);
    }
  }
LAB_001d19f0:
  local_98[0] = 1;
  local_80[0] = 1;
  uVar19 = local_78;
  puVar17 = local_70;
joined_r0x001d1a00:
  do {
    local_70 = puVar17;
    if (local_78 == 0) {
LAB_001d2074:
      local_78 = uVar19;
      iVar5 = mbedtls_mpi_shift_l(local_98,uVar8);
      if (iVar5 == 0) {
        iVar5 = mbedtls_mpi_copy(param_1,local_98);
      }
      break;
    }
    if (*(int *)((long)puVar17 + local_78 * 4 + -4) == 0) {
      local_78 = local_78 - 1;
      goto joined_r0x001d1a00;
    }
    if (local_80[0] == 0) goto LAB_001d2074;
    uVar7 = 0;
    lVar14 = 0;
    do {
      lVar12 = 0;
      do {
        if ((*(uint *)((long)puVar17 + uVar7 * 4) >> (ulong)((uint)lVar12 & 0x1f) & 1) != 0) {
          uVar7 = lVar14 + lVar12;
          goto LAB_001d1a74;
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 != 0x20);
      uVar7 = uVar7 + 1;
      lVar14 = lVar14 + 0x20;
    } while (uVar7 != uVar19);
    uVar7 = 0;
LAB_001d1a74:
    uVar10 = uVar7 >> 5;
    if ((uVar19 < uVar10) || ((uVar21 = uVar7 & 0x1f, uVar21 != 0 && (uVar19 == uVar10)))) {
      local_78 = uVar19;
      iVar5 = mbedtls_mpi_lset(local_80,0);
      if (iVar5 != 0) break;
    }
    else {
      local_78 = uVar19;
      if (0x1f < uVar7) {
        uVar7 = uVar19 - uVar10;
        if (uVar7 != 0) {
          if (uVar7 < 8) {
            uVar13 = 0;
          }
          else {
            uVar13 = 0;
            if (0x1f < uVar10 * -4) {
              uVar13 = uVar7 & 0xfffffffffffffff8;
              uVar11 = uVar13;
              puVar18 = puVar17;
              do {
                pauVar16 = (undefined1 (*) [16])((long)puVar18 + uVar10 * 4);
                uVar11 = uVar11 - 8;
                auVar22 = *pauVar16;
                auVar30 = pauVar16[1];
                puVar18[1] = auVar22._8_8_;
                *puVar18 = auVar22._0_8_;
                puVar18[3] = auVar30._8_8_;
                puVar18[2] = auVar30._0_8_;
                puVar18 = puVar18 + 4;
              } while (uVar11 != 0);
              if (uVar7 == uVar13) goto LAB_001d1e7c;
            }
          }
          lVar14 = (uVar13 + uVar10) - uVar19;
          puVar9 = (undefined4 *)((long)puVar17 + uVar13 * 4);
          do {
            bVar4 = lVar14 != -1;
            lVar14 = lVar14 + 1;
            *puVar9 = puVar9[uVar10];
            puVar9 = puVar9 + 1;
          } while (bVar4);
        }
LAB_001d1e7c:
        if (uVar7 <= uVar19 && uVar19 - uVar7 != 0) {
          memset((void *)((long)puVar17 + uVar7 * 4),0,(uVar19 - uVar7) * 4);
        }
      }
      if (uVar21 != 0) {
        iVar5 = (int)uVar21;
        auVar22._12_4_ = 0x20 - iVar5;
        if (uVar19 < 8) {
          uVar10 = uVar19;
          auVar36._12_4_ = 0;
        }
        else {
          auVar27._4_4_ = auVar22._12_4_;
          auVar27._0_4_ = auVar22._12_4_;
          auVar27._8_4_ = auVar22._12_4_;
          auVar27._12_4_ = auVar22._12_4_;
          uVar10 = uVar19 & 7;
          pauVar16 = (undefined1 (*) [16])((long)puVar17 + uVar19 * 4 + -0x10);
          auVar24._0_4_ = -iVar5;
          auVar24._4_4_ = -iVar5;
          auVar24._8_4_ = -iVar5;
          auVar24._12_4_ = -iVar5;
          uVar7 = uVar19 & 0xfffffffffffffff8;
          auVar30 = ZEXT816(0);
          do {
            uVar7 = uVar7 - 8;
            auVar23 = NEON_rev64(*pauVar16,4);
            auVar36 = NEON_rev64(pauVar16[-1],4);
            auVar26 = NEON_ext(auVar23,auVar23,8,1);
            auVar36 = NEON_ext(auVar36,auVar36,8,1);
            auVar42 = NEON_ushl(auVar26,auVar27,4);
            auVar23 = NEON_ushl(auVar36,auVar27,4);
            auVar26 = NEON_ushl(auVar26,auVar24,4);
            auVar36 = NEON_ushl(auVar36,auVar24,4);
            auVar45 = NEON_ext(auVar30,auVar42,0xc,1);
            auVar30 = NEON_ext(auVar42,auVar23,0xc,1);
            auVar34[0] = auVar26[0] | auVar45[0];
            auVar34[1] = auVar26[1] | auVar45[1];
            auVar34[2] = auVar26[2] | auVar45[2];
            auVar34[3] = auVar26[3] | auVar45[3];
            auVar34[4] = auVar26[4] | auVar45[4];
            auVar34[5] = auVar26[5] | auVar45[5];
            auVar34[6] = auVar26[6] | auVar45[6];
            auVar34[7] = auVar26[7] | auVar45[7];
            auVar34[8] = auVar26[8] | auVar45[8];
            auVar34[9] = auVar26[9] | auVar45[9];
            auVar34[10] = auVar26[10] | auVar45[10];
            auVar34[0xb] = auVar26[0xb] | auVar45[0xb];
            auVar34[0xc] = auVar26[0xc] | auVar45[0xc];
            auVar34[0xd] = auVar26[0xd] | auVar45[0xd];
            auVar34[0xe] = auVar26[0xe] | auVar45[0xe];
            auVar34[0xf] = auVar26[0xf] | auVar45[0xf];
            auVar39[0] = auVar36[0] | auVar30[0];
            auVar39[1] = auVar36[1] | auVar30[1];
            auVar39[2] = auVar36[2] | auVar30[2];
            auVar39[3] = auVar36[3] | auVar30[3];
            auVar39[4] = auVar36[4] | auVar30[4];
            auVar39[5] = auVar36[5] | auVar30[5];
            auVar39[6] = auVar36[6] | auVar30[6];
            auVar39[7] = auVar36[7] | auVar30[7];
            auVar39[8] = auVar36[8] | auVar30[8];
            auVar39[9] = auVar36[9] | auVar30[9];
            auVar39[10] = auVar36[10] | auVar30[10];
            auVar39[0xb] = auVar36[0xb] | auVar30[0xb];
            auVar39[0xc] = auVar36[0xc] | auVar30[0xc];
            auVar39[0xd] = auVar36[0xd] | auVar30[0xd];
            auVar39[0xe] = auVar36[0xe] | auVar30[0xe];
            auVar39[0xf] = auVar36[0xf] | auVar30[0xf];
            auVar30 = NEON_rev64(auVar34,4);
            auVar26 = NEON_rev64(auVar39,4);
            auVar30 = NEON_ext(auVar30,auVar30,8,1);
            auVar26 = NEON_ext(auVar26,auVar26,8,1);
            *(long *)(pauVar16[-1] + 8) = auVar26._8_8_;
            *(long *)pauVar16[-1] = auVar26._0_8_;
            *(long *)(*pauVar16 + 8) = auVar30._8_8_;
            *(long *)*pauVar16 = auVar30._0_8_;
            pauVar16 = pauVar16 + -2;
            auVar30 = auVar23;
          } while (uVar7 != 0);
          if (uVar19 == (uVar19 & 0xfffffffffffffff8)) goto LAB_001d1aa0;
          auVar36._12_4_ = auVar23._12_4_;
        }
        do {
          lVar14 = uVar10 * 4;
          uVar10 = uVar10 - 1;
          uVar1 = *(uint *)((long)puVar17 + lVar14 + -4);
          *(uint *)((long)puVar17 + lVar14 + -4) = uVar1 >> uVar21 | auVar36._12_4_;
          auVar36._12_4_ = uVar1 << (ulong)(auVar22._12_4_ & 0x1f);
        } while (uVar10 != 0);
      }
    }
LAB_001d1aa0:
    uVar19 = local_90;
    if (local_90 != 0) {
      uVar7 = 0;
      lVar14 = 0;
      do {
        lVar12 = 0;
        do {
          if ((*(uint *)((long)local_88 + uVar7 * 4) >> (ulong)((uint)lVar12 & 0x1f) & 1) != 0) {
            uVar7 = lVar14 + lVar12;
            goto LAB_001d1af0;
          }
          lVar12 = lVar12 + 1;
        } while (lVar12 != 0x20);
        uVar7 = uVar7 + 1;
        lVar14 = lVar14 + 0x20;
      } while (uVar7 != local_90);
    }
    uVar7 = 0;
LAB_001d1af0:
    uVar10 = uVar7 >> 5;
    if ((local_90 < uVar10) || ((uVar21 = uVar7 & 0x1f, uVar21 != 0 && (local_90 == uVar10)))) {
      iVar5 = mbedtls_mpi_lset(local_98,0);
      uVar7 = local_78;
      if (iVar5 != 0) break;
    }
    else {
      if (0x1f < uVar7) {
        uVar7 = local_90 - uVar10;
        if (uVar7 != 0) {
          if (uVar7 < 8) {
            uVar13 = 0;
          }
          else {
            uVar13 = 0;
            if (0x1f < uVar10 * -4) {
              uVar13 = uVar7 & 0xfffffffffffffff8;
              uVar11 = uVar13;
              puVar17 = local_88;
              do {
                puVar18 = (undefined8 *)((long)puVar17 + uVar10 * 4);
                uVar11 = uVar11 - 8;
                uVar3 = *puVar18;
                auVar22 = *(undefined1 (*) [16])(puVar18 + 2);
                puVar17[1] = puVar18[1];
                *puVar17 = uVar3;
                puVar17[3] = auVar22._8_8_;
                puVar17[2] = auVar22._0_8_;
                puVar17 = puVar17 + 4;
              } while (uVar11 != 0);
              if (uVar7 == uVar13) goto LAB_001d1f80;
            }
          }
          lVar14 = (uVar13 + uVar10) - local_90;
          puVar9 = (undefined4 *)((long)local_88 + uVar13 * 4);
          do {
            bVar4 = lVar14 != -1;
            lVar14 = lVar14 + 1;
            *puVar9 = puVar9[uVar10];
            puVar9 = puVar9 + 1;
          } while (bVar4);
        }
LAB_001d1f80:
        if (uVar7 <= local_90 && local_90 - uVar7 != 0) {
          memset((void *)((long)local_88 + uVar7 * 4),0,(local_90 - uVar7) * 4);
        }
      }
      uVar7 = local_78;
      if ((uVar19 != 0) && (uVar21 != 0)) {
        iVar5 = (int)uVar21;
        auVar22._12_4_ = 0x20 - iVar5;
        if (uVar19 < 8) {
          auVar36._12_4_ = 0;
          uVar13 = uVar19;
        }
        else {
          auVar28._4_4_ = auVar22._12_4_;
          auVar28._0_4_ = auVar22._12_4_;
          auVar28._8_4_ = auVar22._12_4_;
          auVar28._12_4_ = auVar22._12_4_;
          uVar13 = uVar19 & 7;
          pauVar16 = (undefined1 (*) [16])((long)local_88 + uVar19 * 4 + -0x10);
          auVar25._0_4_ = -iVar5;
          auVar25._4_4_ = -iVar5;
          auVar25._8_4_ = -iVar5;
          auVar25._12_4_ = -iVar5;
          uVar10 = uVar19 & 0xfffffffffffffff8;
          auVar30 = ZEXT816(0);
          do {
            uVar10 = uVar10 - 8;
            auVar23 = NEON_rev64(*pauVar16,4);
            auVar36 = NEON_rev64(pauVar16[-1],4);
            auVar26 = NEON_ext(auVar23,auVar23,8,1);
            auVar36 = NEON_ext(auVar36,auVar36,8,1);
            auVar42 = NEON_ushl(auVar26,auVar28,4);
            auVar23 = NEON_ushl(auVar36,auVar28,4);
            auVar26 = NEON_ushl(auVar26,auVar25,4);
            auVar36 = NEON_ushl(auVar36,auVar25,4);
            auVar45 = NEON_ext(auVar30,auVar42,0xc,1);
            auVar30 = NEON_ext(auVar42,auVar23,0xc,1);
            auVar35[0] = auVar26[0] | auVar45[0];
            auVar35[1] = auVar26[1] | auVar45[1];
            auVar35[2] = auVar26[2] | auVar45[2];
            auVar35[3] = auVar26[3] | auVar45[3];
            auVar35[4] = auVar26[4] | auVar45[4];
            auVar35[5] = auVar26[5] | auVar45[5];
            auVar35[6] = auVar26[6] | auVar45[6];
            auVar35[7] = auVar26[7] | auVar45[7];
            auVar35[8] = auVar26[8] | auVar45[8];
            auVar35[9] = auVar26[9] | auVar45[9];
            auVar35[10] = auVar26[10] | auVar45[10];
            auVar35[0xb] = auVar26[0xb] | auVar45[0xb];
            auVar35[0xc] = auVar26[0xc] | auVar45[0xc];
            auVar35[0xd] = auVar26[0xd] | auVar45[0xd];
            auVar35[0xe] = auVar26[0xe] | auVar45[0xe];
            auVar35[0xf] = auVar26[0xf] | auVar45[0xf];
            auVar40[0] = auVar36[0] | auVar30[0];
            auVar40[1] = auVar36[1] | auVar30[1];
            auVar40[2] = auVar36[2] | auVar30[2];
            auVar40[3] = auVar36[3] | auVar30[3];
            auVar40[4] = auVar36[4] | auVar30[4];
            auVar40[5] = auVar36[5] | auVar30[5];
            auVar40[6] = auVar36[6] | auVar30[6];
            auVar40[7] = auVar36[7] | auVar30[7];
            auVar40[8] = auVar36[8] | auVar30[8];
            auVar40[9] = auVar36[9] | auVar30[9];
            auVar40[10] = auVar36[10] | auVar30[10];
            auVar40[0xb] = auVar36[0xb] | auVar30[0xb];
            auVar40[0xc] = auVar36[0xc] | auVar30[0xc];
            auVar40[0xd] = auVar36[0xd] | auVar30[0xd];
            auVar40[0xe] = auVar36[0xe] | auVar30[0xe];
            auVar40[0xf] = auVar36[0xf] | auVar30[0xf];
            auVar30 = NEON_rev64(auVar35,4);
            auVar26 = NEON_rev64(auVar40,4);
            auVar30 = NEON_ext(auVar30,auVar30,8,1);
            auVar26 = NEON_ext(auVar26,auVar26,8,1);
            *(long *)(pauVar16[-1] + 8) = auVar26._8_8_;
            *(long *)pauVar16[-1] = auVar26._0_8_;
            *(long *)(*pauVar16 + 8) = auVar30._8_8_;
            *(long *)*pauVar16 = auVar30._0_8_;
            pauVar16 = pauVar16 + -2;
            auVar30 = auVar23;
          } while (uVar10 != 0);
          if (uVar19 == (uVar19 & 0xfffffffffffffff8)) goto joined_r0x001d1b20;
          auVar36._12_4_ = auVar23._12_4_;
        }
        do {
          uVar19 = uVar13 - 1;
          uVar1 = *(uint *)((long)local_88 + uVar13 * 4 + -4);
          *(uint *)((long)local_88 + uVar13 * 4 + -4) = uVar1 >> uVar21 | auVar36._12_4_;
          uVar13 = uVar19;
          auVar36._12_4_ = uVar1 << (ulong)(auVar22._12_4_ & 0x1f);
        } while (uVar19 != 0);
      }
    }
joined_r0x001d1b20:
    while ((uVar19 = local_90, uVar7 != 0 && (*(int *)((long)local_70 + uVar7 * 4 + -4) == 0))) {
      uVar7 = uVar7 - 1;
    }
    while ((uVar19 != 0 && (*(int *)((long)local_88 + uVar19 * 4 + -4) == 0))) {
      uVar19 = uVar19 - 1;
    }
    if (uVar19 == 0 && uVar7 == 0) {
LAB_001d1b88:
      iVar5 = mbedtls_mpi_sub_abs(local_80,local_80,local_98);
      if (iVar5 != 0) break;
      if (local_78 != 0) {
        uVar19 = local_78;
        puVar17 = local_70;
        if (local_78 < 8) {
          auVar22._12_4_ = 0;
          uVar10 = local_78;
        }
        else {
          uVar10 = local_78 & 7;
          pauVar16 = (undefined1 (*) [16])((long)local_70 + local_78 * 4 + -0x10);
          uVar7 = local_78 & 0xfffffffffffffff8;
          auVar30 = ZEXT816(0);
          do {
            uVar7 = uVar7 - 8;
            auVar22 = NEON_rev64(*pauVar16,4);
            auVar26 = NEON_rev64(pauVar16[-1],4);
            auVar23 = NEON_ext(auVar22,auVar22,8,1);
            auVar26 = NEON_ext(auVar26,auVar26,8,1);
            auVar29._0_4_ = auVar23._0_4_ << 0x1f;
            auVar29._4_4_ = auVar23._4_4_ << 0x1f;
            auVar29._8_4_ = auVar23._8_4_ << 0x1f;
            auVar29._12_4_ = auVar23._12_4_ << 0x1f;
            auVar22._0_4_ = auVar26._0_4_ << 0x1f;
            auVar22._4_4_ = auVar26._4_4_ << 0x1f;
            auVar22._8_4_ = auVar26._8_4_ << 0x1f;
            auVar22._12_4_ = auVar26._12_4_ << 0x1f;
            auVar36 = NEON_ext(auVar30,auVar29,0xc,1);
            auVar30 = NEON_ext(auVar29,auVar22,0xc,1);
            auVar37._0_4_ = auVar36._0_4_ + (auVar23._0_4_ >> 1);
            auVar37._4_4_ = auVar36._4_4_ + (auVar23._4_4_ >> 1);
            auVar37._8_4_ = auVar36._8_4_ + (auVar23._8_4_ >> 1);
            auVar37._12_4_ = auVar36._12_4_ + (auVar23._12_4_ >> 1);
            auVar31._0_4_ = auVar30._0_4_ + (auVar26._0_4_ >> 1);
            auVar31._4_4_ = auVar30._4_4_ + (auVar26._4_4_ >> 1);
            auVar31._8_4_ = auVar30._8_4_ + (auVar26._8_4_ >> 1);
            auVar31._12_4_ = auVar30._12_4_ + (auVar26._12_4_ >> 1);
            auVar30 = NEON_rev64(auVar37,4);
            auVar23 = NEON_rev64(auVar31,4);
            auVar30 = NEON_ext(auVar30,auVar30,8,1);
            auVar23 = NEON_ext(auVar23,auVar23,8,1);
            *(long *)(pauVar16[-1] + 8) = auVar23._8_8_;
            *(long *)pauVar16[-1] = auVar23._0_8_;
            *(long *)(*pauVar16 + 8) = auVar30._8_8_;
            *(long *)*pauVar16 = auVar30._0_8_;
            pauVar16 = pauVar16 + -2;
            auVar30 = auVar22;
          } while (uVar7 != 0);
          if (local_78 == (local_78 & 0xfffffffffffffff8)) goto joined_r0x001d1a00;
        }
        do {
          uVar7 = uVar10 - 1;
          auVar36._12_4_ = *(uint *)((long)local_70 + uVar10 * 4 + -4);
          *(uint *)((long)local_70 + uVar10 * 4 + -4) = auVar22._12_4_ | auVar36._12_4_ >> 1;
          uVar10 = uVar7;
          auVar22._12_4_ = auVar36._12_4_ << 0x1f;
        } while (uVar7 != 0);
        goto joined_r0x001d1a00;
      }
      piVar6 = local_80;
    }
    else {
      iVar5 = local_80[0];
      if (uVar19 < uVar7) {
LAB_001d1b84:
        if (-1 < iVar5) goto LAB_001d1b88;
      }
      else {
        if (uVar7 < uVar19) {
          iVar5 = -local_98[0];
          goto LAB_001d1b84;
        }
        if (0 < local_80[0]) {
          if (local_98[0] < 0) goto LAB_001d1b88;
LAB_001d1d38:
          do {
            if (uVar7 == 0) goto LAB_001d1b88;
            auVar22._12_4_ = *(uint *)((long)local_70 + uVar7 * 4 + -4);
            auVar36._12_4_ = *(uint *)((long)local_88 + uVar7 * 4 + -4);
            if (auVar36._12_4_ < auVar22._12_4_) goto LAB_001d1b84;
            uVar7 = uVar7 - 1;
          } while (auVar36._12_4_ <= auVar22._12_4_);
          iVar5 = -local_80[0];
          goto LAB_001d1b84;
        }
        if ((local_80[0] == 0) || (local_98[0] < 1)) goto LAB_001d1d38;
      }
      iVar5 = mbedtls_mpi_sub_abs(local_98,local_98,local_80);
      if (iVar5 != 0) break;
      if (local_90 != 0) {
        uVar19 = local_78;
        puVar17 = local_70;
        if (local_90 < 8) {
          auVar36._12_4_ = 0;
          uVar10 = local_90;
        }
        else {
          uVar10 = local_90 & 7;
          pauVar16 = (undefined1 (*) [16])((long)local_88 + local_90 * 4 + -0x10);
          uVar7 = local_90 & 0xfffffffffffffff8;
          auVar22 = ZEXT816(0);
          do {
            uVar7 = uVar7 - 8;
            auVar30 = NEON_rev64(*pauVar16,4);
            auVar23 = NEON_rev64(pauVar16[-1],4);
            auVar30 = NEON_ext(auVar30,auVar30,8,1);
            auVar23 = NEON_ext(auVar23,auVar23,8,1);
            auVar32._0_4_ = auVar30._0_4_ << 0x1f;
            auVar32._4_4_ = auVar30._4_4_ << 0x1f;
            auVar32._8_4_ = auVar30._8_4_ << 0x1f;
            auVar32._12_4_ = auVar30._12_4_ << 0x1f;
            auVar36._0_4_ = auVar23._0_4_ << 0x1f;
            auVar36._4_4_ = auVar23._4_4_ << 0x1f;
            auVar36._8_4_ = auVar23._8_4_ << 0x1f;
            auVar36._12_4_ = auVar23._12_4_ << 0x1f;
            auVar26 = NEON_ext(auVar22,auVar32,0xc,1);
            auVar22 = NEON_ext(auVar32,auVar36,0xc,1);
            auVar38._0_4_ = auVar26._0_4_ + (auVar30._0_4_ >> 1);
            auVar38._4_4_ = auVar26._4_4_ + (auVar30._4_4_ >> 1);
            auVar38._8_4_ = auVar26._8_4_ + (auVar30._8_4_ >> 1);
            auVar38._12_4_ = auVar26._12_4_ + (auVar30._12_4_ >> 1);
            auVar33._0_4_ = auVar22._0_4_ + (auVar23._0_4_ >> 1);
            auVar33._4_4_ = auVar22._4_4_ + (auVar23._4_4_ >> 1);
            auVar33._8_4_ = auVar22._8_4_ + (auVar23._8_4_ >> 1);
            auVar33._12_4_ = auVar22._12_4_ + (auVar23._12_4_ >> 1);
            auVar22 = NEON_rev64(auVar38,4);
            auVar30 = NEON_rev64(auVar33,4);
            auVar22 = NEON_ext(auVar22,auVar22,8,1);
            auVar30 = NEON_ext(auVar30,auVar30,8,1);
            *(long *)(pauVar16[-1] + 8) = auVar30._8_8_;
            *(long *)pauVar16[-1] = auVar30._0_8_;
            *(long *)(*pauVar16 + 8) = auVar22._8_8_;
            *(long *)*pauVar16 = auVar22._0_8_;
            pauVar16 = pauVar16 + -2;
            auVar22 = auVar36;
          } while (uVar7 != 0);
          if (local_90 == (local_90 & 0xfffffffffffffff8)) goto joined_r0x001d1a00;
        }
        do {
          uVar7 = uVar10 - 1;
          auVar22._12_4_ = *(uint *)((long)local_88 + uVar10 * 4 + -4);
          *(uint *)((long)local_88 + uVar10 * 4 + -4) = auVar36._12_4_ | auVar22._12_4_ >> 1;
          uVar10 = uVar7;
          auVar36._12_4_ = auVar22._12_4_ << 0x1f;
        } while (uVar7 != 0);
        goto joined_r0x001d1a00;
      }
      piVar6 = local_98;
    }
    iVar5 = mbedtls_mpi_lset(piVar6,0);
    uVar19 = local_78;
    puVar17 = local_70;
  } while (iVar5 == 0);
LAB_001d2098:
  if ((local_70 != (undefined8 *)0x0) &&
     (mbedtls_platform_zeroize(local_70,local_78 << 2), local_70 != (undefined8 *)0x0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  local_78 = 0;
  local_70 = (undefined8 *)0x0;
  local_80[0] = 1;
  if ((local_88 != (undefined8 *)0x0) &&
     (mbedtls_platform_zeroize(local_88,local_90 << 2), local_88 != (undefined8 *)0x0)) {
    Aerox_CoreAPI_Mem_Free();
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar5;
}


