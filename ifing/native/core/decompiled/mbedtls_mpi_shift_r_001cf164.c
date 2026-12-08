
undefined8 mbedtls_mpi_shift_r(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined1 (*pauVar15) [16];
  ulong uVar16;
  undefined8 *puVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  
  uVar8 = param_2 >> 5;
  uVar20 = *(ulong *)(param_1 + 8);
  if ((uVar20 < uVar8) || ((uVar19 = param_2 & 0x1f, uVar19 != 0 && (uVar20 == uVar8)))) {
    uVar7 = mbedtls_mpi_lset(param_1,0);
    return uVar7;
  }
  if (param_2 < 0x20) goto LAB_001cf24c;
  uVar12 = uVar20 - uVar8;
  if (uVar12 != 0) {
    puVar10 = *(undefined8 **)(param_1 + 0x10);
    if (uVar12 < 8) {
      uVar14 = 0;
    }
    else {
      uVar14 = 0;
      if (0x1f < uVar8 * -4) {
        uVar14 = uVar12 & 0xfffffffffffffff8;
        uVar16 = uVar14;
        puVar17 = puVar10;
        do {
          puVar1 = (undefined8 *)((long)puVar17 + uVar8 * 4);
          uVar16 = uVar16 - 8;
          uVar5 = *puVar1;
          uVar4 = puVar1[3];
          uVar7 = puVar1[2];
          puVar17[1] = puVar1[1];
          *puVar17 = uVar5;
          puVar17[3] = uVar4;
          puVar17[2] = uVar7;
          puVar17 = puVar17 + 4;
        } while (uVar16 != 0);
        if (uVar12 == uVar14) goto LAB_001cf224;
      }
    }
    lVar9 = (uVar14 + uVar8) - uVar20;
    puVar11 = (undefined4 *)((long)puVar10 + uVar14 * 4);
    do {
      bVar6 = lVar9 != -1;
      lVar9 = lVar9 + 1;
      *puVar11 = puVar11[uVar8];
      puVar11 = puVar11 + 1;
    } while (bVar6);
  }
LAB_001cf224:
  if (uVar12 <= uVar20 && uVar20 - uVar12 != 0) {
    memset((void *)(*(long *)(param_1 + 0x10) + uVar12 * 4),0,(uVar20 - uVar12) * 4);
  }
LAB_001cf24c:
  if ((uVar20 != 0) && (uVar19 != 0)) {
    lVar9 = *(long *)(param_1 + 0x10);
    iVar18 = (int)uVar19;
    uVar3 = 0x20 - iVar18;
    if (uVar20 < 8) {
      uVar21 = 0;
      uVar12 = uVar20;
    }
    else {
      uVar12 = uVar20 & 7;
      pauVar15 = (undefined1 (*) [16])(lVar9 + uVar20 * 4 + -0x10);
      uVar8 = uVar20 & 0xfffffffffffffff8;
      auVar24 = ZEXT816(0);
      do {
        uVar8 = uVar8 - 8;
        auVar22 = NEON_rev64(*pauVar15,4);
        auVar25 = NEON_rev64(pauVar15[-1],4);
        auVar23 = NEON_ext(auVar22,auVar22,8,1);
        auVar26 = NEON_ext(auVar25,auVar25,8,1);
        auVar25._4_4_ = uVar3;
        auVar25._0_4_ = uVar3;
        auVar25._8_4_ = uVar3;
        auVar25._12_4_ = uVar3;
        auVar27 = NEON_ushl(auVar23,auVar25,4);
        auVar28._4_4_ = uVar3;
        auVar28._0_4_ = uVar3;
        auVar28._8_4_ = uVar3;
        auVar28._12_4_ = uVar3;
        auVar25 = NEON_ushl(auVar26,auVar28,4);
        auVar22._4_4_ = -iVar18;
        auVar22._0_4_ = -iVar18;
        auVar22._8_4_ = -iVar18;
        auVar22._12_4_ = -iVar18;
        auVar22 = NEON_ushl(auVar23,auVar22,4);
        auVar23._4_4_ = -iVar18;
        auVar23._0_4_ = -iVar18;
        auVar23._8_4_ = -iVar18;
        auVar23._12_4_ = -iVar18;
        auVar23 = NEON_ushl(auVar26,auVar23,4);
        auVar26 = NEON_ext(auVar24,auVar27,0xc,1);
        auVar28 = NEON_ext(auVar27,auVar25,0xc,1);
        auVar24[0] = auVar22[0] | auVar26[0];
        auVar24[1] = auVar22[1] | auVar26[1];
        auVar24[2] = auVar22[2] | auVar26[2];
        auVar24[3] = auVar22[3] | auVar26[3];
        auVar24[4] = auVar22[4] | auVar26[4];
        auVar24[5] = auVar22[5] | auVar26[5];
        auVar24[6] = auVar22[6] | auVar26[6];
        auVar24[7] = auVar22[7] | auVar26[7];
        auVar24[8] = auVar22[8] | auVar26[8];
        auVar24[9] = auVar22[9] | auVar26[9];
        auVar24[10] = auVar22[10] | auVar26[10];
        auVar24[0xb] = auVar22[0xb] | auVar26[0xb];
        auVar24[0xc] = auVar22[0xc] | auVar26[0xc];
        auVar24[0xd] = auVar22[0xd] | auVar26[0xd];
        auVar24[0xe] = auVar22[0xe] | auVar26[0xe];
        auVar24[0xf] = auVar22[0xf] | auVar26[0xf];
        auVar26[0] = auVar23[0] | auVar28[0];
        auVar26[1] = auVar23[1] | auVar28[1];
        auVar26[2] = auVar23[2] | auVar28[2];
        auVar26[3] = auVar23[3] | auVar28[3];
        auVar26[4] = auVar23[4] | auVar28[4];
        auVar26[5] = auVar23[5] | auVar28[5];
        auVar26[6] = auVar23[6] | auVar28[6];
        auVar26[7] = auVar23[7] | auVar28[7];
        auVar26[8] = auVar23[8] | auVar28[8];
        auVar26[9] = auVar23[9] | auVar28[9];
        auVar26[10] = auVar23[10] | auVar28[10];
        auVar26[0xb] = auVar23[0xb] | auVar28[0xb];
        auVar26[0xc] = auVar23[0xc] | auVar28[0xc];
        auVar26[0xd] = auVar23[0xd] | auVar28[0xd];
        auVar26[0xe] = auVar23[0xe] | auVar28[0xe];
        auVar26[0xf] = auVar23[0xf] | auVar28[0xf];
        auVar24 = NEON_rev64(auVar24,4);
        auVar22 = NEON_rev64(auVar26,4);
        auVar24 = NEON_ext(auVar24,auVar24,8,1);
        auVar22 = NEON_ext(auVar22,auVar22,8,1);
        *(long *)(pauVar15[-1] + 8) = auVar22._8_8_;
        *(long *)pauVar15[-1] = auVar22._0_8_;
        *(long *)(*pauVar15 + 8) = auVar24._8_8_;
        *(long *)*pauVar15 = auVar24._0_8_;
        pauVar15 = pauVar15 + -2;
        auVar24 = auVar25;
      } while (uVar8 != 0);
      if (uVar20 == (uVar20 & 0xfffffffffffffff8)) {
        return 0;
      }
      uVar21 = auVar25._12_4_;
    }
    lVar9 = lVar9 + -4;
    do {
      lVar13 = uVar12 * 4;
      uVar12 = uVar12 - 1;
      uVar2 = *(uint *)(lVar9 + lVar13);
      *(uint *)(lVar9 + lVar13) = uVar2 >> uVar19 | uVar21;
      uVar21 = uVar2 << (ulong)(uVar3 & 0x1f);
    } while (uVar12 != 0);
  }
  return 0;
}


