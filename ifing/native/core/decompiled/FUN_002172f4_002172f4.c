
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002172f4(ulong param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  undefined1 auVar29 [16];
  
  uVar2 = (uint)param_1;
  if (((uint)(param_1 >> 0x3e) & 1) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(ulong *)(param_2 + 0x10);
  }
  auVar10._8_8_ = param_1;
  auVar10._0_8_ = param_1;
  auVar6 = NEON_ushl(auVar10,_DAT_00126ed0,8);
  auVar7 = NEON_ushl(auVar10,_DAT_00126c30,8);
  auVar9 = NEON_ushl(auVar10,_DAT_00126d70,8);
  auVar8 = NEON_ushl(auVar10,_DAT_00126e20,8);
  auVar11._8_8_ = uVar3;
  auVar11._0_8_ = uVar3;
  uVar5 = uVar3 >> 1;
  bVar13 = auVar9[0] & (byte)_DAT_00127000 | auVar8[0] & DAT_00127190 |
           auVar7[0] & (byte)_DAT_00127010 | auVar6[0] & DAT_00126fa0;
  bVar14 = auVar9[1] & (byte)((ulong)_DAT_00127000 >> 8) | auVar8[1] & UNK_00127191 |
           auVar7[1] & (byte)((ulong)_DAT_00127010 >> 8) | auVar6[1] & UNK_00126fa1;
  bVar15 = auVar9[2] & (byte)((ulong)_DAT_00127000 >> 0x10) | auVar8[2] & UNK_00127192 |
           auVar7[2] & (byte)((ulong)_DAT_00127010 >> 0x10) | auVar6[2] & UNK_00126fa2;
  bVar16 = auVar9[3] & (byte)((ulong)_DAT_00127000 >> 0x18) | auVar8[3] & UNK_00127193 |
           auVar7[3] & (byte)((ulong)_DAT_00127010 >> 0x18) | auVar6[3] & UNK_00126fa3;
  bVar17 = auVar9[4] & (byte)((ulong)_DAT_00127000 >> 0x20) | auVar8[4] & UNK_00127194 |
           auVar7[4] & (byte)((ulong)_DAT_00127010 >> 0x20) | auVar6[4] & UNK_00126fa4;
  bVar18 = auVar9[5] & (byte)((ulong)_DAT_00127000 >> 0x28) | auVar8[5] & UNK_00127195 |
           auVar7[5] & (byte)((ulong)_DAT_00127010 >> 0x28) | auVar6[5] & UNK_00126fa5;
  bVar19 = auVar9[6] & (byte)((ulong)_DAT_00127000 >> 0x30) | auVar8[6] & UNK_00127196 |
           auVar7[6] & (byte)((ulong)_DAT_00127010 >> 0x30) | auVar6[6] & UNK_00126fa6;
  bVar20 = auVar9[7] & (byte)((ulong)_DAT_00127000 >> 0x38) | auVar8[7] & UNK_00127197 |
           auVar7[7] & (byte)((ulong)_DAT_00127010 >> 0x38) | auVar6[7] & UNK_00126fa7;
  bVar21 = auVar9[8] & (byte)_UNK_00127008 | auVar8[8] & UNK_00127198 |
           auVar7[8] & (byte)_UNK_00127018 | auVar6[8] & UNK_00126fa8;
  bVar22 = auVar9[9] & (byte)((ulong)_UNK_00127008 >> 8) | auVar8[9] & UNK_00127199 |
           auVar7[9] & (byte)((ulong)_UNK_00127018 >> 8) | auVar6[9] & UNK_00126fa9;
  bVar23 = auVar9[10] & (byte)((ulong)_UNK_00127008 >> 0x10) | auVar8[10] & UNK_0012719a |
           auVar7[10] & (byte)((ulong)_UNK_00127018 >> 0x10) | auVar6[10] & UNK_00126faa;
  bVar24 = auVar9[0xb] & (byte)((ulong)_UNK_00127008 >> 0x18) | auVar8[0xb] & UNK_0012719b |
           auVar7[0xb] & (byte)((ulong)_UNK_00127018 >> 0x18) | auVar6[0xb] & UNK_00126fab;
  bVar25 = auVar9[0xc] & (byte)((ulong)_UNK_00127008 >> 0x20) | auVar8[0xc] & UNK_0012719c |
           auVar7[0xc] & (byte)((ulong)_UNK_00127018 >> 0x20) | auVar6[0xc] & UNK_00126fac;
  bVar26 = auVar9[0xd] & (byte)((ulong)_UNK_00127008 >> 0x28) | auVar8[0xd] & UNK_0012719d |
           auVar7[0xd] & (byte)((ulong)_UNK_00127018 >> 0x28) | auVar6[0xd] & UNK_00126fad;
  bVar27 = auVar9[0xe] & (byte)((ulong)_UNK_00127008 >> 0x30) | auVar8[0xe] & UNK_0012719e |
           auVar7[0xe] & (byte)((ulong)_UNK_00127018 >> 0x30) | auVar6[0xe] & UNK_00126fae;
  bVar28 = auVar9[0xf] & (byte)((ulong)_UNK_00127008 >> 0x38) | auVar8[0xf] & UNK_0012719f |
           auVar7[0xf] & (byte)((ulong)_UNK_00127018 >> 0x38) | auVar6[0xf] & UNK_00126faf;
  auVar29 = NEON_ushl(auVar11,_DAT_00126fe0,8);
  auVar10 = NEON_ushl(auVar11,_DAT_00126fb0,8);
  auVar8[1] = bVar14;
  auVar8[0] = bVar13;
  auVar8[2] = bVar15;
  auVar8[3] = bVar16;
  auVar8[4] = bVar17;
  auVar8[5] = bVar18;
  auVar8[6] = bVar19;
  auVar8[7] = bVar20;
  auVar8[8] = bVar21;
  auVar8[9] = bVar22;
  auVar8[10] = bVar23;
  auVar8[0xb] = bVar24;
  auVar8[0xc] = bVar25;
  auVar8[0xd] = bVar26;
  auVar8[0xe] = bVar27;
  auVar8[0xf] = bVar28;
  auVar9[1] = bVar14;
  auVar9[0] = bVar13;
  auVar9[2] = bVar15;
  auVar9[3] = bVar16;
  auVar9[4] = bVar17;
  auVar9[5] = bVar18;
  auVar9[6] = bVar19;
  auVar9[7] = bVar20;
  auVar9[8] = bVar21;
  auVar9[9] = bVar22;
  auVar9[10] = bVar23;
  auVar9[0xb] = bVar24;
  auVar9[0xc] = bVar25;
  auVar9[0xd] = bVar26;
  auVar9[0xe] = bVar27;
  auVar9[0xf] = bVar28;
  auVar12 = NEON_ext(auVar8,auVar9,8,1);
  auVar8 = NEON_ushl(auVar11,_DAT_00126980,8);
  auVar9 = NEON_ushl(auVar11,_DAT_00126b50,8);
  auVar11 = NEON_ushl(auVar11,_DAT_00126cf0,8);
  uVar4 = CONCAT17(bVar20 | auVar12[7],
                   CONCAT16(bVar19 | auVar12[6],
                            CONCAT15(bVar18 | auVar12[5],
                                     CONCAT14(bVar17 | auVar12[4],
                                              CONCAT13(bVar16 | auVar12[3],
                                                       CONCAT12(bVar15 | auVar12[2],
                                                                CONCAT11(bVar14 | auVar12[1],
                                                                         bVar13 | auVar12[0])))))))
          | auVar7._0_8_ & 0x8000 |
          auVar6._0_8_ & 0x10000 | ((ulong)(uVar2 >> 7) & 1) << 10 |
          (param_1 & 0x1000000) >> 7 | (param_1 & 0x1000) >> 6 | uVar3 >> 5 & 4;
  if ((param_1 & 0x10000000) != 0) {
    uVar4 = uVar4 | 0x3000000000000;
  }
  auVar7[0] = auVar10[0] & DAT_00127450 | auVar9[0] & DAT_00127240 |
              auVar29[0] & DAT_00126d00 | auVar8[0] & (byte)_DAT_00126ae0;
  auVar7[1] = auVar10[1] & UNK_00127451 | auVar9[1] & UNK_00127241 |
              auVar29[1] & UNK_00126d01 | auVar8[1] & (byte)((ulong)_DAT_00126ae0 >> 8);
  auVar7[2] = auVar10[2] & UNK_00127452 | auVar9[2] & UNK_00127242 |
              auVar29[2] & UNK_00126d02 | auVar8[2] & (byte)((ulong)_DAT_00126ae0 >> 0x10);
  auVar7[3] = auVar10[3] & UNK_00127453 | auVar9[3] & UNK_00127243 |
              auVar29[3] & UNK_00126d03 | auVar8[3] & (byte)((ulong)_DAT_00126ae0 >> 0x18);
  auVar7[4] = auVar10[4] & UNK_00127454 | auVar9[4] & UNK_00127244 |
              auVar29[4] & UNK_00126d04 | auVar8[4] & (byte)((ulong)_DAT_00126ae0 >> 0x20);
  auVar7[5] = auVar10[5] & UNK_00127455 | auVar9[5] & UNK_00127245 |
              auVar29[5] & UNK_00126d05 | auVar8[5] & (byte)((ulong)_DAT_00126ae0 >> 0x28);
  auVar7[6] = auVar10[6] & UNK_00127456 | auVar9[6] & UNK_00127246 |
              auVar29[6] & UNK_00126d06 | auVar8[6] & (byte)((ulong)_DAT_00126ae0 >> 0x30);
  auVar7[7] = auVar10[7] & UNK_00127457 | auVar9[7] & UNK_00127247 |
              auVar29[7] & UNK_00126d07 | auVar8[7] & (byte)((ulong)_DAT_00126ae0 >> 0x38);
  auVar7[8] = auVar10[8] & UNK_00127458 | auVar9[8] & UNK_00127248 |
              auVar29[8] & UNK_00126d08 | auVar8[8] & (byte)_UNK_00126ae8;
  auVar7[9] = auVar10[9] & UNK_00127459 | auVar9[9] & UNK_00127249 |
              auVar29[9] & UNK_00126d09 | auVar8[9] & (byte)((ulong)_UNK_00126ae8 >> 8);
  auVar7[10] = auVar10[10] & UNK_0012745a | auVar9[10] & UNK_0012724a |
               auVar29[10] & UNK_00126d0a | auVar8[10] & (byte)((ulong)_UNK_00126ae8 >> 0x10);
  auVar7[0xb] = auVar10[0xb] & UNK_0012745b | auVar9[0xb] & UNK_0012724b |
                auVar29[0xb] & UNK_00126d0b | auVar8[0xb] & (byte)((ulong)_UNK_00126ae8 >> 0x18);
  auVar7[0xc] = auVar10[0xc] & UNK_0012745c | auVar9[0xc] & UNK_0012724c |
                auVar29[0xc] & UNK_00126d0c | auVar8[0xc] & (byte)((ulong)_UNK_00126ae8 >> 0x20);
  auVar7[0xd] = auVar10[0xd] & UNK_0012745d | auVar9[0xd] & UNK_0012724d |
                auVar29[0xd] & UNK_00126d0d | auVar8[0xd] & (byte)((ulong)_UNK_00126ae8 >> 0x28);
  auVar7[0xe] = auVar10[0xe] & UNK_0012745e | auVar9[0xe] & UNK_0012724e |
                auVar29[0xe] & UNK_00126d0e | auVar8[0xe] & (byte)((ulong)_UNK_00126ae8 >> 0x30);
  auVar7[0xf] = auVar10[0xf] & UNK_0012745f | auVar9[0xf] & UNK_0012724f |
                auVar29[0xf] & UNK_00126d0f | auVar8[0xf] & (byte)((ulong)_UNK_00126ae8 >> 0x38);
  if ((uVar3 & 0x40000) != 0) {
    uVar4 = uVar4 | 0x180000000000;
  }
  auVar12 = NEON_ext(auVar7,auVar7,8,1);
  uVar4 = CONCAT17(auVar7[7] | auVar12[7],
                   CONCAT16(auVar7[6] | auVar12[6],
                            CONCAT15(auVar7[5] | auVar12[5],
                                     CONCAT14(auVar7[4] | auVar12[4],
                                              CONCAT13(auVar7[3] | auVar12[3],
                                                       CONCAT12(auVar7[2] | auVar12[2],
                                                                CONCAT11(auVar7[1] | auVar12[1],
                                                                         auVar7[0] | auVar12[0])))))
                           )) | (param_1 & 0x100) >> 1 |
          auVar9._8_8_ & 0x200000000000 | (uVar3 >> 2 & 0x1f) << 0x25 |
          auVar8._0_8_ & 0x80000 | uVar3 >> 0x10 & 1 |
          uVar3 >> 4 & 0x10000000 | (uVar3 >> 0xd & 1) << 0x1a |
          CONCAT17(auVar11[7] & (byte)((ulong)_DAT_00126990 >> 0x38) |
                   (byte)(uVar3 >> 0x39) & UNK_00126c47 |
                   auVar11[0xf] & (byte)((ulong)_UNK_00126998 >> 0x38) | auVar10[0xf] & UNK_00126c4f
                   ,CONCAT16(auVar11[6] & (byte)((ulong)_DAT_00126990 >> 0x30) |
                             (byte)(uVar5 >> 0x30) & UNK_00126c46 |
                             auVar11[0xe] & (byte)((ulong)_UNK_00126998 >> 0x30) |
                             auVar10[0xe] & UNK_00126c4e,
                             CONCAT15(auVar11[5] & (byte)((ulong)_DAT_00126990 >> 0x28) |
                                      (byte)(uVar5 >> 0x28) & UNK_00126c45 |
                                      auVar11[0xd] & (byte)((ulong)_UNK_00126998 >> 0x28) |
                                      auVar10[0xd] & UNK_00126c4d,
                                      CONCAT14(auVar11[4] & (byte)((ulong)_DAT_00126990 >> 0x20) |
                                               (byte)(uVar5 >> 0x20) & UNK_00126c44 |
                                               auVar11[0xc] & (byte)((ulong)_UNK_00126998 >> 0x20) |
                                               auVar10[0xc] & UNK_00126c4c,
                                               CONCAT13(auVar11[3] &
                                                        (byte)((ulong)_DAT_00126990 >> 0x18) |
                                                        (byte)(uVar5 >> 0x18) & UNK_00126c43 |
                                                        auVar11[0xb] &
                                                        (byte)((ulong)_UNK_00126998 >> 0x18) |
                                                        auVar10[0xb] & UNK_00126c4b,
                                                        CONCAT12(auVar11[2] &
                                                                 (byte)((ulong)_DAT_00126990 >> 0x10
                                                                       ) | (byte)(uVar5 >> 0x10) &
                                                                           UNK_00126c42 |
                                                                 auVar11[10] &
                                                                 (byte)((ulong)_UNK_00126998 >> 0x10
                                                                       ) | auVar10[10] &
                                                                           UNK_00126c4a,
                                                                 CONCAT11(auVar11[1] &
                                                                          (byte)((ulong)
                                                  _DAT_00126990 >> 8) |
                                                  (byte)(uVar5 >> 8) & UNK_00126c41 |
                                                  auVar11[9] & (byte)((ulong)_UNK_00126998 >> 8) |
                                                  auVar10[9] & UNK_00126c49,
                                                  auVar11[0] & (byte)_DAT_00126990 |
                                                  (byte)uVar5 & DAT_00126c40 |
                                                  auVar11[8] & (byte)_UNK_00126998 |
                                                  auVar10[8] & UNK_00126c48))))))) | uVar4;
  if ((uVar2 >> 0xb & 1) != 0) {
    uVar5 = id_aa64isar1_el1;
    if ((uVar5 & 0xf0000000000) != 0) {
      uVar4 = uVar4 | 0x800000000000;
    }
    if (uVar5 >> 0x3c != 0) {
      uVar4 = uVar4 | 0x8000000000000;
    }
    uVar1 = uVar4 | 0x10000000000000;
    if (uVar5 >> 0x3d == 0) {
      uVar1 = uVar4;
    }
    uVar4 = uVar1 | 0x20000000000000;
    if (uVar5 >> 0x3c < 3) {
      uVar4 = uVar1;
    }
  }
  if ((param_1 & 1) != 0) {
    uVar4 = uVar4 | 0x300;
  }
  DAT_00272c38 = auVar6._0_8_ & 0x400000 | ((ulong)(uVar2 >> 0x10) & 1) << 0x12 |
                 (param_1 & 0x4000000) >> 3 | ((ulong)(uVar2 >> 0x16) & 1) << 0x1e |
                 (param_1 & 0x20000) >> 4 | (uVar3 >> 0x2e & 1) << 0x3a |
                 (uVar3 & 0x4000) << 0xd | auVar8._0_8_ & 0x80000000 | (uVar3 & 2) << 0x23 | uVar4 |
                 0x8000000000000000;
  return;
}


