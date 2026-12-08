
undefined8 mbedtls_mpi_shift_l(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  uint *puVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined1 (*pauVar17) [16];
  ulong uVar18;
  int iVar19;
  undefined1 auVar20 [16];
  uint uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  
  lVar8 = *(long *)(param_1 + 8);
  if (lVar8 == 0) {
    lVar14 = 0;
  }
  else {
    lVar11 = lVar8 * 0x20 + 0x20;
    lVar14 = lVar8;
    do {
      lVar14 = lVar14 + -1;
      if (lVar14 == 0) {
        uVar4 = **(uint **)(param_1 + 0x10);
        lVar11 = 0x20;
        break;
      }
      uVar4 = (*(uint **)(param_1 + 0x10))[lVar14];
      lVar11 = lVar11 + -0x20;
    } while (uVar4 == 0);
    if ((int)uVar4 < 0) {
      lVar14 = 0;
    }
    else {
      uVar13 = 0x80000000;
      uVar9 = 0;
      do {
        uVar1 = uVar9 + 1;
        if (0x1e < uVar9) break;
        uVar13 = uVar13 >> 1;
        uVar9 = uVar1;
      } while (((uint)uVar13 & uVar4) == 0);
      lVar14 = -uVar1;
    }
    lVar14 = lVar14 + lVar11;
  }
  uVar13 = lVar14 + param_2;
  if ((ulong)(lVar8 * 0x20) < uVar13) {
    uVar9 = uVar13 >> 5;
    if ((uVar13 & 0x1f) != 0) {
      uVar9 = uVar9 + 1;
    }
    uVar7 = mbedtls_mpi_grow(param_1,uVar9);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
  }
  uVar13 = param_2 >> 5;
  uVar9 = param_2 & 0x1f;
  if (param_2 < 0x20) goto LAB_001cf008;
  uVar10 = *(ulong *)(param_1 + 8);
  uVar1 = uVar10 - uVar13;
  if (uVar13 <= uVar10 && uVar1 != 0) {
    lVar8 = *(long *)(param_1 + 0x10);
    if (0x27 < uVar1) {
      lVar14 = uVar10 * 4;
      uVar18 = uVar10 + ~uVar13;
      uVar15 = (lVar8 + lVar14) - 4;
      if ((((uVar15 + uVar18 * -4 <= uVar15) &&
           (uVar15 = (lVar14 + uVar13 * -4 + lVar8) - 4, uVar15 + uVar18 * -4 <= uVar15)) &&
          (uVar18 >> 0x3e == 0)) && (0x1f < uVar13 * -4)) {
        uVar15 = uVar1 & 0xfffffffffffffff8;
        uVar10 = uVar10 - uVar15;
        puVar16 = (undefined8 *)(lVar14 + lVar8 + -0x10);
        uVar18 = uVar15;
        do {
          puVar2 = (undefined8 *)((long)puVar16 + uVar13 * -4);
          uVar18 = uVar18 - 8;
          uVar7 = puVar2[-2];
          uVar5 = *puVar2;
          uVar6 = puVar2[1];
          puVar16[-1] = puVar2[-1];
          puVar16[-2] = uVar7;
          puVar16[1] = uVar6;
          *puVar16 = uVar5;
          puVar16 = puVar16 + -4;
        } while (uVar18 != 0);
        if (uVar1 == uVar15) goto LAB_001ceff4;
      }
    }
    do {
      uVar10 = uVar10 - 1;
      *(undefined4 *)(lVar8 + uVar10 * 4) = *(undefined4 *)(lVar8 + uVar13 * -4 + uVar10 * 4);
    } while (uVar13 < uVar10);
  }
LAB_001ceff4:
  if (uVar10 != 0) {
    memset(*(void **)(param_1 + 0x10),0,uVar10 << 2);
  }
LAB_001cf008:
  if (uVar9 != 0) {
    uVar10 = *(ulong *)(param_1 + 8);
    uVar1 = uVar10 - uVar13;
    if (uVar13 <= uVar10 && uVar1 != 0) {
      lVar8 = *(long *)(param_1 + 0x10);
      iVar19 = (int)uVar9;
      uVar4 = 0x20 - iVar19;
      if (uVar1 < 8) {
        uVar21 = 0;
      }
      else {
        lVar14 = uVar13 * 4;
        uVar15 = uVar1 & 0xfffffffffffffff8;
        uVar13 = uVar13 + uVar15;
        pauVar17 = (undefined1 (*) [16])(lVar8 + lVar14 + 0x10);
        uVar18 = uVar15;
        auVar25 = ZEXT816(0);
        do {
          uVar18 = uVar18 - 8;
          auVar20._4_4_ = -uVar4;
          auVar20._0_4_ = -uVar4;
          auVar20._8_4_ = -uVar4;
          auVar20._12_4_ = -uVar4;
          auVar24 = NEON_ushl(pauVar17[-1],auVar20,4);
          auVar22._4_4_ = -uVar4;
          auVar22._0_4_ = -uVar4;
          auVar22._8_4_ = -uVar4;
          auVar22._12_4_ = -uVar4;
          auVar20 = NEON_ushl(*pauVar17,auVar22,4);
          auVar23._4_4_ = iVar19;
          auVar23._0_4_ = iVar19;
          auVar23._8_4_ = iVar19;
          auVar23._12_4_ = iVar19;
          auVar22 = NEON_ushl(pauVar17[-1],auVar23,4);
          auVar26._4_4_ = iVar19;
          auVar26._0_4_ = iVar19;
          auVar26._8_4_ = iVar19;
          auVar26._12_4_ = iVar19;
          auVar23 = NEON_ushl(*pauVar17,auVar26,4);
          auVar26 = NEON_ext(auVar25,auVar24,0xc,1);
          auVar25 = NEON_ext(auVar24,auVar20,0xc,1);
          pauVar17[-1][8] = auVar22[8] | auVar26[8];
          pauVar17[-1][9] = auVar22[9] | auVar26[9];
          pauVar17[-1][10] = auVar22[10] | auVar26[10];
          pauVar17[-1][0xb] = auVar22[0xb] | auVar26[0xb];
          pauVar17[-1][0xc] = auVar22[0xc] | auVar26[0xc];
          pauVar17[-1][0xd] = auVar22[0xd] | auVar26[0xd];
          pauVar17[-1][0xe] = auVar22[0xe] | auVar26[0xe];
          pauVar17[-1][0xf] = auVar22[0xf] | auVar26[0xf];
          pauVar17[-1][0] = auVar22[0] | auVar26[0];
          pauVar17[-1][1] = auVar22[1] | auVar26[1];
          pauVar17[-1][2] = auVar22[2] | auVar26[2];
          pauVar17[-1][3] = auVar22[3] | auVar26[3];
          pauVar17[-1][4] = auVar22[4] | auVar26[4];
          pauVar17[-1][5] = auVar22[5] | auVar26[5];
          pauVar17[-1][6] = auVar22[6] | auVar26[6];
          pauVar17[-1][7] = auVar22[7] | auVar26[7];
          (*pauVar17)[8] = auVar23[8] | auVar25[8];
          (*pauVar17)[9] = auVar23[9] | auVar25[9];
          (*pauVar17)[10] = auVar23[10] | auVar25[10];
          (*pauVar17)[0xb] = auVar23[0xb] | auVar25[0xb];
          (*pauVar17)[0xc] = auVar23[0xc] | auVar25[0xc];
          (*pauVar17)[0xd] = auVar23[0xd] | auVar25[0xd];
          (*pauVar17)[0xe] = auVar23[0xe] | auVar25[0xe];
          (*pauVar17)[0xf] = auVar23[0xf] | auVar25[0xf];
          (*pauVar17)[0] = auVar23[0] | auVar25[0];
          (*pauVar17)[1] = auVar23[1] | auVar25[1];
          (*pauVar17)[2] = auVar23[2] | auVar25[2];
          (*pauVar17)[3] = auVar23[3] | auVar25[3];
          (*pauVar17)[4] = auVar23[4] | auVar25[4];
          (*pauVar17)[5] = auVar23[5] | auVar25[5];
          (*pauVar17)[6] = auVar23[6] | auVar25[6];
          (*pauVar17)[7] = auVar23[7] | auVar25[7];
          pauVar17 = pauVar17 + 2;
          auVar25 = auVar20;
        } while (uVar18 != 0);
        if (uVar1 == uVar15) {
          return 0;
        }
        uVar21 = auVar20._12_4_;
      }
      lVar14 = uVar10 - uVar13;
      puVar12 = (uint *)(lVar8 + uVar13 * 4);
      do {
        uVar3 = *puVar12;
        lVar14 = lVar14 + -1;
        *puVar12 = uVar3 << uVar9 | uVar21;
        puVar12 = puVar12 + 1;
        uVar21 = uVar3 >> (ulong)(uVar4 & 0x1f);
      } while (lVar14 != 0);
    }
  }
  return 0;
}


