
undefined8 mbedtls_internal_sha1_process(long param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar10;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar6;
  uint uVar9;
  uint uVar11;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar2 = *(uint *)(param_1 + 0x14);
  uVar4 = *(uint *)(param_1 + 8);
  uVar5 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
  uVar6 = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar5 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
  uVar7 = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar14 = uVar1 >> 2 | uVar1 << 0x1e;
  uVar15 = uVar4 >> 2 | uVar4 << 0x1e;
  uVar5 = uVar6 + *(int *)(param_1 + 0x18) + (uVar4 >> 0x1b | uVar4 << 5) +
          (uVar3 & uVar1 | uVar2 & (uVar1 ^ 0xffffffff)) + 0x5a827999;
  uVar8 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
  uVar9 = uVar8 >> 0x10 | uVar8 << 0x10;
  uVar16 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar8 = uVar7 + uVar2 + (uVar14 & uVar4 | uVar3 & (uVar4 ^ 0xffffffff)) + 0x5a827999 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar10 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
  uVar11 = uVar10 >> 0x10 | uVar10 << 0x10;
  uVar17 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar5 = uVar9 + uVar3 + (uVar15 & uVar5 | uVar14 & (uVar5 ^ 0xffffffff)) + 0x5a827999 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar10 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
  uVar12 = uVar10 >> 0x10 | uVar10 << 0x10;
  uVar8 = uVar11 + uVar14 + (uVar16 & uVar8 | uVar15 & (uVar8 ^ 0xffffffff)) + 0x5a827999 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar10 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
  uVar14 = uVar10 >> 0x10 | uVar10 << 0x10;
  uVar18 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar10 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
  uVar13 = uVar10 >> 0x10 | uVar10 << 0x10;
  uVar5 = uVar12 + uVar15 + (uVar17 & uVar5 | uVar16 & (uVar5 ^ 0xffffffff)) + 0x5a827999 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar19 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar10 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
  uVar15 = uVar10 >> 0x10 | uVar10 << 0x10;
  uVar8 = uVar14 + uVar16 + (uVar18 & uVar8 | uVar17 & (uVar8 ^ 0xffffffff)) + 0x5a827999 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar20 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = uVar13 + uVar17 + (uVar19 & uVar5 | uVar18 & (uVar5 ^ 0xffffffff)) + 0x5a827999 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar21 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar10 = (param_2[8] & 0xff00ff00) >> 8 | (param_2[8] & 0xff00ff) << 8;
  uVar16 = uVar10 >> 0x10 | uVar10 << 0x10;
  uVar8 = uVar15 + uVar18 + (uVar20 & uVar8 | uVar19 & (uVar8 ^ 0xffffffff)) + 0x5a827999 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar22 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar10 = (param_2[9] & 0xff00ff00) >> 8 | (param_2[9] & 0xff00ff) << 8;
  uVar17 = uVar10 >> 0x10 | uVar10 << 0x10;
  uVar5 = uVar16 + uVar19 + (uVar21 & uVar5 | uVar20 & (uVar5 ^ 0xffffffff)) + 0x5a827999 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar23 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar10 = (param_2[10] & 0xff00ff00) >> 8 | (param_2[10] & 0xff00ff) << 8;
  uVar18 = uVar10 >> 0x10 | uVar10 << 0x10;
  uVar10 = (param_2[0xb] & 0xff00ff00) >> 8 | (param_2[0xb] & 0xff00ff) << 8;
  uVar19 = uVar10 >> 0x10 | uVar10 << 0x10;
  uVar8 = uVar17 + uVar20 + (uVar22 & uVar8 | uVar21 & (uVar8 ^ 0xffffffff)) + 0x5a827999 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar24 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar25 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar10 = (param_2[0xc] & 0xff00ff00) >> 8 | (param_2[0xc] & 0xff00ff) << 8;
  uVar20 = uVar10 >> 0x10 | uVar10 << 0x10;
  uVar5 = uVar18 + uVar21 + (uVar23 & uVar5 | uVar22 & (uVar5 ^ 0xffffffff)) + 0x5a827999 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar10 = (param_2[0xd] & 0xff00ff00) >> 8 | (param_2[0xd] & 0xff00ff) << 8;
  uVar21 = uVar10 >> 0x10 | uVar10 << 0x10;
  uVar8 = uVar19 + uVar22 + (uVar24 & uVar8 | uVar23 & (uVar8 ^ 0xffffffff)) + 0x5a827999 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar26 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar27 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar5 = uVar20 + uVar23 + (uVar25 & uVar5 | uVar24 & (uVar5 ^ 0xffffffff)) + 0x5a827999 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar10 = (param_2[0xe] & 0xff00ff00) >> 8 | (param_2[0xe] & 0xff00ff) << 8;
  uVar22 = uVar10 >> 0x10 | uVar10 << 0x10;
  uVar8 = uVar21 + uVar24 + (uVar26 & uVar8 | uVar25 & (uVar8 ^ 0xffffffff)) + 0x5a827999 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar10 = (param_2[0xf] & 0xff00ff00) >> 8 | (param_2[0xf] & 0xff00ff) << 8;
  uVar23 = uVar10 >> 0x10 | uVar10 << 0x10;
  uVar10 = uVar9 ^ uVar6 ^ uVar16 ^ uVar21;
  uVar6 = uVar22 + uVar25 + (uVar27 & uVar5 | uVar26 & (uVar5 ^ 0xffffffff)) + 0x5a827999 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar24 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar25 = uVar10 >> 0x1f | uVar10 << 1;
  uVar28 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar5 = uVar23 + uVar26 + (uVar24 & uVar8 | uVar27 & (uVar8 ^ 0xffffffff)) + 0x5a827999 +
          (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar26 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar10 = uVar11 ^ uVar7 ^ uVar17 ^ uVar22;
  uVar8 = uVar25 + uVar27 + (uVar28 & uVar6 | uVar24 & (uVar6 ^ 0xffffffff)) + 0x5a827999 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar27 = uVar10 >> 0x1f | uVar10 << 1;
  uVar10 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar12 ^ uVar9 ^ uVar18 ^ uVar23;
  uVar9 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar27 + uVar24 + (uVar26 & uVar5 | uVar28 & (uVar5 ^ 0xffffffff)) + 0x5a827999 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar7 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar14 ^ uVar11 ^ uVar19 ^ uVar25;
  uVar11 = uVar6 >> 0x1f | uVar6 << 1;
  uVar8 = uVar9 + uVar28 + (uVar10 & uVar8 | uVar26 & (uVar8 ^ 0xffffffff)) + 0x5a827999 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar24 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar13 ^ uVar12 ^ uVar20 ^ uVar27;
  uVar12 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar11 + uVar26 + (uVar7 & uVar5 | uVar10 & (uVar5 ^ 0xffffffff)) + 0x5a827999 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar26 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar15 ^ uVar14 ^ uVar21 ^ uVar9;
  uVar14 = uVar6 >> 0x1f | uVar6 << 1;
  uVar8 = uVar12 + uVar10 + (uVar24 ^ uVar7 ^ uVar8) + 0x6ed9eba1 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar6 = uVar16 ^ uVar13 ^ uVar22 ^ uVar11;
  uVar13 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar10 = uVar17 ^ uVar15 ^ uVar23 ^ uVar12;
  uVar5 = uVar14 + uVar7 + (uVar26 ^ uVar24 ^ uVar5) + 0x6ed9eba1 + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar15 = uVar6 >> 0x1f | uVar6 << 1;
  uVar7 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar28 = uVar10 >> 0x1f | uVar10 << 1;
  uVar29 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar8 = uVar15 + uVar24 + (uVar13 ^ uVar26 ^ uVar8) + 0x6ed9eba1 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar6 = uVar19 ^ uVar17 ^ uVar27 ^ uVar15;
  uVar10 = uVar18 ^ uVar16 ^ uVar25 ^ uVar14;
  uVar16 = uVar10 >> 0x1f | uVar10 << 1;
  uVar5 = uVar28 + uVar26 + (uVar7 ^ uVar13 ^ uVar5) + 0x6ed9eba1 + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar17 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar24 = uVar6 >> 0x1f | uVar6 << 1;
  uVar6 = uVar20 ^ uVar18 ^ uVar9 ^ uVar28;
  uVar10 = uVar21 ^ uVar19 ^ uVar11 ^ uVar16;
  uVar8 = uVar16 + uVar13 + (uVar29 ^ uVar7 ^ uVar8) + 0x6ed9eba1 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar13 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar18 = uVar10 >> 0x1f | uVar10 << 1;
  uVar10 = uVar22 ^ uVar20 ^ uVar12 ^ uVar24;
  uVar5 = uVar24 + uVar7 + (uVar17 ^ uVar29 ^ uVar5) + 0x6ed9eba1 + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar19 = uVar6 >> 0x1f | uVar6 << 1;
  uVar20 = uVar10 >> 0x1f | uVar10 << 1;
  uVar26 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar23 ^ uVar21 ^ uVar14 ^ uVar19;
  uVar8 = uVar19 + uVar29 + (uVar13 ^ uVar17 ^ uVar8) + 0x6ed9eba1 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar21 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar10 = uVar22 ^ uVar25 ^ uVar15 ^ uVar18;
  uVar5 = uVar18 + uVar17 + (uVar26 ^ uVar13 ^ uVar5) + 0x6ed9eba1 + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar17 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar7 = uVar23 ^ uVar27 ^ uVar28 ^ uVar20;
  uVar22 = uVar6 >> 0x1f | uVar6 << 1;
  uVar8 = uVar20 + uVar13 + (uVar21 ^ uVar26 ^ uVar8) + 0x6ed9eba1 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar13 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar9 ^ uVar25 ^ uVar16 ^ uVar22;
  uVar5 = uVar22 + uVar26 + (uVar17 ^ uVar21 ^ uVar5) + 0x6ed9eba1 + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar23 = uVar10 >> 0x1f | uVar10 << 1;
  uVar25 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar10 = uVar27 ^ uVar11 ^ uVar24 ^ uVar23;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar26 = uVar10 >> 0x1f | uVar10 << 1;
  uVar8 = uVar23 + uVar21 + (uVar13 ^ uVar17 ^ uVar8) + 0x6ed9eba1 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar10 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = uVar7 + uVar17 + (uVar25 ^ uVar13 ^ uVar5) + 0x6ed9eba1 + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar17 = uVar6 >> 0x1f | uVar6 << 1;
  uVar21 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar8 = uVar17 + uVar13 + (uVar10 ^ uVar25 ^ uVar8) + 0x6ed9eba1 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar13 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar9 ^ uVar12 ^ uVar19 ^ uVar7;
  uVar9 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar26 + uVar25 + (uVar21 ^ uVar10 ^ uVar5) + 0x6ed9eba1 + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar25 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar14 ^ uVar11 ^ uVar18 ^ uVar17;
  uVar11 = uVar6 >> 0x1f | uVar6 << 1;
  uVar8 = uVar9 + uVar10 + (uVar13 ^ uVar21 ^ uVar8) + 0x6ed9eba1 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar10 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar12 ^ uVar15 ^ uVar20 ^ uVar26;
  uVar5 = uVar11 + uVar21 + (uVar25 ^ uVar13 ^ uVar5) + 0x6ed9eba1 + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar12 = uVar6 >> 0x1f | uVar6 << 1;
  uVar21 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar14 ^ uVar28 ^ uVar22 ^ uVar9;
  uVar14 = uVar6 >> 0x1f | uVar6 << 1;
  uVar27 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar8 = uVar12 + uVar13 + (uVar10 ^ uVar25 ^ uVar8) + 0x6ed9eba1 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar6 = uVar16 ^ uVar15 ^ uVar23 ^ uVar11;
  uVar13 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar14 + uVar25 + (uVar21 ^ uVar10 ^ uVar5) + 0x6ed9eba1 + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar15 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar28 ^ uVar24 ^ uVar7 ^ uVar12;
  uVar25 = uVar6 >> 0x1f | uVar6 << 1;
  uVar28 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar8 = uVar13 + uVar10 + (uVar27 ^ uVar21 ^ uVar8) + 0x6ed9eba1 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar6 = uVar18 ^ uVar24 ^ uVar26 ^ uVar13;
  uVar10 = uVar16 ^ uVar19 ^ uVar17 ^ uVar14;
  uVar5 = uVar25 + uVar21 + (uVar15 ^ uVar27 ^ uVar5) + 0x6ed9eba1 + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar10 = uVar10 >> 0x1f | uVar10 << 1;
  uVar16 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar21 = uVar6 >> 0x1f | uVar6 << 1;
  uVar24 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar8 = uVar10 + uVar27 + ((uVar8 | uVar28) & uVar15 | uVar8 & uVar28) + -0x70e44324 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar6 = uVar19 ^ uVar20 ^ uVar9 ^ uVar25;
  uVar19 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar21 + uVar15 + ((uVar5 | uVar16) & uVar28 | uVar5 & uVar16) + -0x70e44324 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar15 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar18 ^ uVar22 ^ uVar11 ^ uVar10;
  uVar18 = uVar6 >> 0x1f | uVar6 << 1;
  uVar8 = uVar19 + uVar28 + ((uVar8 | uVar24) & uVar16 | uVar8 & uVar24) + -0x70e44324 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar27 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar23 ^ uVar20 ^ uVar12 ^ uVar21;
  uVar20 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar18 + uVar16 + ((uVar5 | uVar15) & uVar24 | uVar5 & uVar15) + -0x70e44324 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar16 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar22 ^ uVar7 ^ uVar14 ^ uVar19;
  uVar22 = uVar6 >> 0x1f | uVar6 << 1;
  uVar8 = uVar20 + uVar24 + ((uVar8 | uVar27) & uVar15 | uVar8 & uVar27) + -0x70e44324 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar24 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar23 ^ uVar17 ^ uVar13 ^ uVar18;
  uVar23 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar22 + uVar15 + ((uVar5 | uVar16) & uVar27 | uVar5 & uVar16) + -0x70e44324 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar15 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar26 ^ uVar7 ^ uVar25 ^ uVar20;
  uVar7 = uVar6 >> 0x1f | uVar6 << 1;
  uVar8 = uVar23 + uVar27 + ((uVar8 | uVar24) & uVar16 | uVar8 & uVar24) + -0x70e44324 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar27 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar17 ^ uVar9 ^ uVar10 ^ uVar22;
  uVar17 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar7 + uVar16 + ((uVar5 | uVar15) & uVar24 | uVar5 & uVar15) + -0x70e44324 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar16 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar26 ^ uVar11 ^ uVar21 ^ uVar23;
  uVar26 = uVar6 >> 0x1f | uVar6 << 1;
  uVar8 = uVar17 + uVar24 + ((uVar8 | uVar27) & uVar15 | uVar8 & uVar27) + -0x70e44324 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar24 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar12 ^ uVar9 ^ uVar19 ^ uVar7;
  uVar9 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar26 + uVar15 + ((uVar5 | uVar16) & uVar27 | uVar5 & uVar16) + -0x70e44324 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar15 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar11 ^ uVar14 ^ uVar18 ^ uVar17;
  uVar11 = uVar6 >> 0x1f | uVar6 << 1;
  uVar8 = uVar9 + uVar27 + ((uVar8 | uVar24) & uVar16 | uVar8 & uVar24) + -0x70e44324 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar27 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar12 ^ uVar13 ^ uVar20 ^ uVar26;
  uVar12 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar11 + uVar16 + ((uVar5 | uVar15) & uVar24 | uVar5 & uVar15) + -0x70e44324 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar16 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar25 ^ uVar14 ^ uVar22 ^ uVar9;
  uVar14 = uVar6 >> 0x1f | uVar6 << 1;
  uVar8 = uVar12 + uVar24 + ((uVar8 | uVar27) & uVar15 | uVar8 & uVar27) + -0x70e44324 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar24 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar13 ^ uVar10 ^ uVar23 ^ uVar11;
  uVar13 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar14 + uVar15 + ((uVar5 | uVar16) & uVar27 | uVar5 & uVar16) + -0x70e44324 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar15 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar25 ^ uVar21 ^ uVar7 ^ uVar12;
  uVar25 = uVar6 >> 0x1f | uVar6 << 1;
  uVar8 = uVar13 + uVar27 + ((uVar8 | uVar24) & uVar16 | uVar8 & uVar24) + -0x70e44324 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar27 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar19 ^ uVar10 ^ uVar17 ^ uVar14;
  uVar28 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar25 + uVar16 + ((uVar5 | uVar15) & uVar24 | uVar5 & uVar15) + -0x70e44324 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar10 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar21 ^ uVar18 ^ uVar26 ^ uVar13;
  uVar16 = uVar6 >> 0x1f | uVar6 << 1;
  uVar8 = uVar28 + uVar24 + ((uVar8 | uVar27) & uVar15 | uVar8 & uVar27) + -0x70e44324 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar21 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar19 ^ uVar20 ^ uVar9 ^ uVar25;
  uVar19 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar16 + uVar15 + ((uVar5 | uVar10) & uVar27 | uVar5 & uVar10) + -0x70e44324 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar15 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar22 ^ uVar18 ^ uVar11 ^ uVar28;
  uVar18 = uVar6 >> 0x1f | uVar6 << 1;
  uVar8 = uVar19 + uVar27 + ((uVar8 | uVar21) & uVar10 | uVar8 & uVar21) + -0x70e44324 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar24 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar20 ^ uVar23 ^ uVar12 ^ uVar16;
  uVar20 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar18 + uVar10 + ((uVar5 | uVar15) & uVar21 | uVar5 & uVar15) + -0x70e44324 +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar27 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar22 ^ uVar7 ^ uVar14 ^ uVar19;
  uVar10 = uVar17 ^ uVar23 ^ uVar13 ^ uVar18;
  uVar8 = uVar20 + uVar21 + (uVar24 ^ uVar15 ^ uVar8) + -0x359d3e2a + (uVar5 >> 0x1b | uVar5 * 0x20)
  ;
  uVar21 = uVar6 >> 0x1f | uVar6 << 1;
  uVar22 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar23 = uVar10 >> 0x1f | uVar10 << 1;
  uVar29 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar5 = uVar21 + uVar15 + (uVar27 ^ uVar24 ^ uVar5) + -0x359d3e2a + (uVar8 >> 0x1b | uVar8 * 0x20)
  ;
  uVar6 = uVar7 ^ uVar26 ^ uVar25 ^ uVar20;
  uVar15 = uVar6 >> 0x1f | uVar6 << 1;
  uVar7 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar8 = uVar23 + uVar24 + (uVar22 ^ uVar27 ^ uVar8) + -0x359d3e2a + (uVar5 >> 0x1b | uVar5 * 0x20)
  ;
  uVar6 = uVar9 ^ uVar12 ^ uVar19 ^ uVar15;
  uVar10 = uVar17 ^ uVar9 ^ uVar28 ^ uVar21;
  uVar9 = uVar10 >> 0x1f | uVar10 << 1;
  uVar5 = uVar15 + uVar27 + (uVar29 ^ uVar22 ^ uVar5) + -0x359d3e2a + (uVar8 >> 0x1b | uVar8 * 0x20)
  ;
  uVar17 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar24 = uVar6 >> 0x1f | uVar6 << 1;
  uVar6 = uVar11 ^ uVar14 ^ uVar18 ^ uVar9;
  uVar27 = uVar6 >> 0x1f | uVar6 << 1;
  uVar6 = uVar11 ^ uVar26 ^ uVar16 ^ uVar23;
  uVar10 = uVar14 ^ uVar25 ^ uVar21 ^ uVar24;
  uVar11 = uVar6 >> 0x1f | uVar6 << 1;
  uVar8 = uVar9 + uVar22 + (uVar7 ^ uVar29 ^ uVar8) + -0x359d3e2a + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar14 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar13 ^ uVar12 ^ uVar20 ^ uVar11;
  uVar12 = uVar6 >> 0x1f | uVar6 << 1;
  uVar22 = uVar10 >> 0x1f | uVar10 << 1;
  uVar5 = uVar11 + uVar29 + (uVar17 ^ uVar7 ^ uVar5) + -0x359d3e2a + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar26 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar13 ^ uVar28 ^ uVar23 ^ uVar27;
  uVar10 = uVar16 ^ uVar25 ^ uVar15 ^ uVar12;
  uVar8 = uVar24 + uVar7 + (uVar14 ^ uVar17 ^ uVar8) + -0x359d3e2a + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar7 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar13 = uVar6 >> 0x1f | uVar6 << 1;
  uVar25 = uVar10 >> 0x1f | uVar10 << 1;
  uVar5 = uVar27 + uVar17 + (uVar26 ^ uVar14 ^ uVar5) + -0x359d3e2a + (uVar8 >> 0x1b | uVar8 * 0x20)
  ;
  uVar17 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar28 ^ uVar19 ^ uVar9 ^ uVar22;
  uVar10 = uVar16 ^ uVar18 ^ uVar11 ^ uVar13;
  uVar8 = uVar12 + uVar14 + (uVar7 ^ uVar26 ^ uVar8) + -0x359d3e2a + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar14 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar16 = uVar6 >> 0x1f | uVar6 << 1;
  uVar28 = uVar10 >> 0x1f | uVar10 << 1;
  uVar5 = uVar22 + uVar26 + (uVar17 ^ uVar7 ^ uVar5) + -0x359d3e2a + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar26 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar6 = uVar20 ^ uVar19 ^ uVar24 ^ uVar25;
  uVar8 = uVar13 + uVar7 + (uVar14 ^ uVar17 ^ uVar8) + -0x359d3e2a + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar19 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar10 = uVar6 >> 0x1f | uVar6 << 1;
  uVar6 = uVar18 ^ uVar21 ^ uVar27 ^ uVar16;
  uVar7 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar25 + uVar17 + (uVar26 ^ uVar14 ^ uVar5) + -0x359d3e2a + (uVar8 >> 0x1b | uVar8 * 0x20)
  ;
  uVar17 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar18 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar20 ^ uVar23 ^ uVar12 ^ uVar28;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar8 = uVar16 + uVar14 + (uVar19 ^ uVar26 ^ uVar8) + -0x359d3e2a + (uVar5 >> 0x1b | uVar5 * 0x20)
  ;
  uVar12 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar5 = uVar28 + uVar26 + (uVar17 ^ uVar19 ^ uVar5) + -0x359d3e2a + (uVar8 >> 0x1b | uVar8 * 0x20)
  ;
  uVar14 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar8 = uVar10 + uVar19 + (uVar18 ^ uVar17 ^ uVar8) + -0x359d3e2a + (uVar5 >> 0x1b | uVar5 * 0x20)
  ;
  uVar10 = uVar15 ^ uVar21 ^ uVar22 ^ uVar10;
  uVar5 = uVar7 + uVar17 + (uVar12 ^ uVar18 ^ uVar5) + -0x359d3e2a + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar16 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar8 = uVar6 + uVar18 + (uVar14 ^ uVar12 ^ uVar8) + -0x359d3e2a + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar17 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar7 = uVar23 ^ uVar9 ^ uVar13 ^ uVar7;
  uVar6 = uVar15 ^ uVar11 ^ uVar25 ^ uVar6;
  uVar5 = (uVar10 >> 0x1f | uVar10 << 1) + uVar12 + (uVar16 ^ uVar14 ^ uVar5) + -0x359d3e2a +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar10 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar8 = (uVar7 >> 0x1f | uVar7 << 1) + uVar14 + (uVar17 ^ uVar16 ^ uVar8) + -0x359d3e2a +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  *(uint *)(param_1 + 8) =
       uVar4 + (uVar6 >> 0x1f | uVar6 << 1) + uVar16 + (uVar10 ^ uVar17 ^ uVar5) + -0x359d3e2a +
       (uVar8 >> 0x1b | uVar8 * 0x20);
  *(uint *)(param_1 + 0xc) = uVar8 + uVar1;
  *(uint *)(param_1 + 0x10) = (uVar5 >> 2 | uVar5 * 0x40000000) + uVar3;
  *(uint *)(param_1 + 0x14) = uVar10 + uVar2;
  *(uint *)(param_1 + 0x18) = uVar17 + *(int *)(param_1 + 0x18);
  return 0;
}


