
void des(undefined8 *param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined *puVar8;
  undefined *puVar9;
  undefined1 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  long lVar14;
  byte *pbVar15;
  long lVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  byte bVar20;
  byte bVar21;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  byte bVar40;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  ulong uVar84;
  byte bVar85;
  ulong uVar86;
  byte bVar87;
  undefined8 uVar88;
  undefined8 uVar89;
  ulong uVar90;
  undefined8 uVar91;
  undefined8 uVar92;
  ulong uVar93;
  byte local_190 [48];
  undefined1 local_160;
  byte abStack_15f [7];
  undefined1 auStack_158 [2];
  byte bStack_156;
  byte bStack_155;
  byte bStack_154;
  byte bStack_153;
  byte bStack_152;
  byte bStack_151;
  undefined1 local_150 [2];
  byte local_14e;
  byte local_14d;
  byte local_14c;
  byte local_14b;
  byte local_14a;
  byte local_149;
  undefined1 local_148 [2];
  byte local_146;
  byte local_145;
  byte local_144;
  byte local_143;
  byte local_142;
  byte local_141;
  undefined1 local_140 [2];
  byte bStack_13e;
  byte bStack_13d;
  byte bStack_13c;
  byte bStack_13b;
  byte bStack_13a;
  byte bStack_139;
  undefined1 auStack_138 [2];
  byte bStack_136;
  byte bStack_135;
  byte bStack_134;
  byte bStack_133;
  byte bStack_132;
  byte abStack_131 [2];
  undefined7 uStack_12f;
  undefined8 uStack_128;
  undefined1 local_120;
  undefined1 uStack_11f;
  undefined6 uStack_11e;
  undefined1 uStack_118;
  undefined1 uStack_117;
  undefined1 local_116;
  undefined1 local_115;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 uStack_104;
  undefined1 uStack_103;
  undefined2 uStack_102;
  undefined5 uStack_100;
  undefined1 uStack_fb;
  undefined1 uStack_fa;
  undefined1 uStack_f9;
  byte local_f0 [104];
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  local_190[0x18] = 0;
  local_190[0x19] = 0;
  local_190[0x1a] = 0;
  local_190[0x1b] = 0;
  local_190[0x1c] = 0;
  local_190[0x1d] = 0;
  local_190[0x1e] = 0;
  local_190[0x1f] = 0;
  local_190[0x10] = 0;
  local_190[0x11] = 0;
  local_190[0x12] = 0;
  local_190[0x13] = 0;
  local_190[0x14] = 0;
  local_190[0x15] = 0;
  local_190[0x16] = 0;
  local_190[0x17] = 0;
  local_190[0x28] = 0;
  local_190[0x29] = 0;
  local_190[0x2a] = 0;
  local_190[0x2b] = 0;
  local_190[0x2c] = 0;
  local_190[0x2d] = 0;
  local_190[0x2e] = 0;
  local_190[0x2f] = 0;
  local_190[0x20] = 0;
  local_190[0x21] = 0;
  local_190[0x22] = 0;
  local_190[0x23] = 0;
  local_190[0x24] = 0;
  local_190[0x25] = 0;
  local_190[0x26] = 0;
  local_190[0x27] = 0;
  local_190[8] = 0;
  local_190[9] = 0;
  local_190[10] = 0;
  local_190[0xb] = 0;
  local_190[0xc] = 0;
  local_190[0xd] = 0;
  local_190[0xe] = 0;
  local_190[0xf] = 0;
  local_190[0] = 0;
  local_190[1] = 0;
  local_190[2] = 0;
  local_190[3] = 0;
  local_190[4] = 0;
  local_190[5] = 0;
  local_190[6] = 0;
  local_190[7] = 0;
  local_f0[8] = 0;
  local_f0[9] = 0;
  local_f0[10] = 0;
  local_f0[0xb] = 0;
  local_f0[0xc] = 0;
  local_f0[0xd] = 0;
  local_f0[0xe] = 0;
  local_f0[0xf] = 0;
  local_f0[0] = 0;
  local_f0[1] = 0;
  local_f0[2] = 0;
  local_f0[3] = 0;
  local_f0[4] = 0;
  local_f0[5] = 0;
  local_f0[6] = 0;
  local_f0[7] = 0;
  local_f0[0x18] = 0;
  local_f0[0x19] = 0;
  local_f0[0x1a] = 0;
  local_f0[0x1b] = 0;
  local_f0[0x1c] = 0;
  local_f0[0x1d] = 0;
  local_f0[0x1e] = 0;
  local_f0[0x1f] = 0;
  local_f0[0x10] = 0;
  local_f0[0x11] = 0;
  local_f0[0x12] = 0;
  local_f0[0x13] = 0;
  local_f0[0x14] = 0;
  local_f0[0x15] = 0;
  local_f0[0x16] = 0;
  local_f0[0x17] = 0;
  local_f0[0x28] = 0;
  local_f0[0x29] = 0;
  local_f0[0x2a] = 0;
  local_f0[0x2b] = 0;
  local_f0[0x2c] = 0;
  local_f0[0x2d] = 0;
  local_f0[0x2e] = 0;
  local_f0[0x2f] = 0;
  local_f0[0x20] = 0;
  local_f0[0x21] = 0;
  local_f0[0x22] = 0;
  local_f0[0x23] = 0;
  local_f0[0x24] = 0;
  local_f0[0x25] = 0;
  local_f0[0x26] = 0;
  local_f0[0x27] = 0;
  local_f0[0x38] = 0;
  local_f0[0x39] = 0;
  local_f0[0x3a] = 0;
  local_f0[0x3b] = 0;
  local_f0[0x3c] = 0;
  local_f0[0x3d] = 0;
  local_f0[0x3e] = 0;
  local_f0[0x3f] = 0;
  local_f0[0x30] = 0;
  local_f0[0x31] = 0;
  local_f0[0x32] = 0;
  local_f0[0x33] = 0;
  local_f0[0x34] = 0;
  local_f0[0x35] = 0;
  local_f0[0x36] = 0;
  local_f0[0x37] = 0;
  local_f0[0x48] = 0;
  local_f0[0x49] = 0;
  local_f0[0x4a] = 0;
  local_f0[0x4b] = 0;
  local_f0[0x4c] = 0;
  local_f0[0x4d] = 0;
  local_f0[0x4e] = 0;
  local_f0[0x4f] = 0;
  local_f0[0x40] = 0;
  local_f0[0x41] = 0;
  local_f0[0x42] = 0;
  local_f0[0x43] = 0;
  local_f0[0x44] = 0;
  local_f0[0x45] = 0;
  local_f0[0x46] = 0;
  local_f0[0x47] = 0;
  local_f0[0x58] = 0;
  local_f0[0x59] = 0;
  local_f0[0x5a] = 0;
  local_f0[0x5b] = 0;
  local_f0[0x5c] = 0;
  local_f0[0x5d] = 0;
  local_f0[0x5e] = 0;
  local_f0[0x5f] = 0;
  local_f0[0x50] = 0;
  local_f0[0x51] = 0;
  local_f0[0x52] = 0;
  local_f0[0x53] = 0;
  local_f0[0x54] = 0;
  local_f0[0x55] = 0;
  local_f0[0x56] = 0;
  local_f0[0x57] = 0;
  uStack_128 = 0;
  abStack_131[1] = 0;
  uStack_12f = 0;
  uStack_118 = 0;
  uStack_117 = 0;
  local_116 = 0;
  local_115 = 0;
  local_114 = 0;
  local_120 = 0;
  uStack_11f = 0;
  uStack_11e = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  uStack_103 = 0;
  uStack_102 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  uStack_100 = 0;
  uStack_fb = 0;
  uStack_fa = 0;
  uStack_f9 = 0;
  _auStack_158 = 0;
  _local_160 = 0;
  _local_148 = 0;
  _local_150 = 0;
  _auStack_138 = 0;
  _local_140 = 0;
  hex2bin(local_f0 + 0x20,param_2,0x40);
  lVar16 = 0;
  do {
    lVar14 = lVar16 + 2;
    bVar20 = local_f0[(ulong)(byte)(PTR_pc1_table_00226ac0 + lVar16)[1] + 0x1f];
    abStack_131[lVar16 + 1] = local_f0[(ulong)(byte)PTR_pc1_table_00226ac0[lVar16] + 0x1f];
    *(byte *)((long)&uStack_12f + lVar16) = bVar20;
    lVar16 = lVar14;
  } while (lVar14 != 0x38);
  hex2bin(local_f0 + 0x20,param_1,0x40);
  puVar11 = (undefined8 *)Aerox_CoreAPI_Mem_Alloc(0x40);
  uVar92 = CONCAT17(local_f0[0x47],
                    CONCAT16(local_f0[0x46],
                             CONCAT15(local_f0[0x45],
                                      CONCAT14(local_f0[0x44],
                                               CONCAT13(local_f0[0x43],
                                                        CONCAT12(local_f0[0x42],
                                                                 CONCAT11(local_f0[0x41],
                                                                          local_f0[0x40])))))));
  auVar23[8] = local_f0[0x48];
  auVar23._0_8_ = uVar92;
  auVar23[9] = local_f0[0x49];
  auVar23[10] = local_f0[0x4a];
  auVar23[0xb] = local_f0[0x4b];
  auVar23[0xc] = local_f0[0x4c];
  auVar23[0xd] = local_f0[0x4d];
  auVar23[0xe] = local_f0[0x4e];
  auVar23[0xf] = local_f0[0x4f];
  uVar88 = CONCAT17(local_f0[0x57],
                    CONCAT16(local_f0[0x56],
                             CONCAT15(local_f0[0x55],
                                      CONCAT14(local_f0[0x54],
                                               CONCAT13(local_f0[0x53],
                                                        CONCAT12(local_f0[0x52],
                                                                 CONCAT11(local_f0[0x51],
                                                                          local_f0[0x50])))))));
  auVar41[8] = local_f0[0x58];
  auVar41._0_8_ = uVar88;
  auVar41[9] = local_f0[0x59];
  auVar41[10] = local_f0[0x5a];
  auVar41[0xb] = local_f0[0x5b];
  auVar41[0xc] = local_f0[0x5c];
  auVar41[0xd] = local_f0[0x5d];
  auVar41[0xe] = local_f0[0x5e];
  auVar41[0xf] = local_f0[0x5f];
  uVar89 = CONCAT17(local_f0[0x37],
                    CONCAT16(local_f0[0x36],
                             CONCAT15(local_f0[0x35],
                                      CONCAT14(local_f0[0x34],
                                               CONCAT13(local_f0[0x33],
                                                        CONCAT12(local_f0[0x32],
                                                                 CONCAT11(local_f0[0x31],
                                                                          local_f0[0x30])))))));
  auVar22[8] = local_f0[0x38];
  auVar22._0_8_ = uVar89;
  auVar22[9] = local_f0[0x39];
  auVar22[10] = local_f0[0x3a];
  auVar22[0xb] = local_f0[0x3b];
  auVar22[0xc] = local_f0[0x3c];
  auVar22[0xd] = local_f0[0x3d];
  auVar22[0xe] = local_f0[0x3e];
  auVar22[0xf] = local_f0[0x3f];
  puVar11[5] = auVar23._8_8_;
  puVar11[4] = uVar92;
  puVar11[7] = auVar41._8_8_;
  puVar11[6] = uVar88;
  puVar8 = PTR_ip_table_00226ac8;
  puVar11[1] = CONCAT17(local_f0[0x2f],
                        CONCAT16(local_f0[0x2e],
                                 CONCAT15(local_f0[0x2d],
                                          CONCAT14(local_f0[0x2c],
                                                   CONCAT13(local_f0[0x2b],
                                                            CONCAT12(local_f0[0x2a],
                                                                     CONCAT11(local_f0[0x29],
                                                                              local_f0[0x28])))))));
  *puVar11 = CONCAT17(local_f0[0x27],
                      CONCAT16(local_f0[0x26],
                               CONCAT15(local_f0[0x25],
                                        CONCAT14(local_f0[0x24],
                                                 CONCAT13(local_f0[0x23],
                                                          CONCAT12(local_f0[0x22],
                                                                   CONCAT11(local_f0[0x21],
                                                                            local_f0[0x20])))))));
  puVar11[3] = auVar22._8_8_;
  puVar11[2] = uVar89;
  lVar16 = 0;
  do {
    lVar14 = lVar16 + 2;
    bVar20 = *(byte *)((long)puVar11 + ((ulong)(byte)(puVar8 + lVar16)[1] - 1));
    local_f0[lVar16 + 0x20] = *(byte *)((long)puVar11 + ((ulong)(byte)puVar8[lVar16] - 1));
    local_f0[lVar16 + 0x21] = bVar20;
    lVar16 = lVar14;
  } while (lVar14 != 0x40);
  Aerox_CoreAPI_Mem_Free();
  puVar9 = PTR_p_table_00226ae0;
  puVar8 = PTR_pc2_table_00226ad8;
  lVar16 = 0;
  puVar11 = (undefined8 *)((ulong)(abStack_131 + 1) | 1);
  uVar19 = uStack_fa;
  uVar18 = uStack_f9;
  do {
    lVar14 = 0;
    do {
      lVar1 = lVar14 + 2;
      bVar20 = local_f0[(ulong)(byte)(PTR_ep_table_00226ad0 + lVar14)[1] + 0x3f];
      (&local_160)[lVar14] = local_f0[(ulong)(byte)PTR_ep_table_00226ad0[lVar14] + 0x3f];
      abStack_15f[lVar14] = bVar20;
      lVar14 = lVar1;
    } while (lVar1 != 0x30);
    if (param_3 == 1) {
      uVar13 = (uint)(byte)PTR_shift_left_00226ab0[lVar16];
      if (PTR_shift_left_00226ab0[lVar16] != 0) {
        auVar24._7_8_ = uStack_128;
        auVar24._0_7_ = uStack_12f;
        auVar24[0xf] = local_120;
        auVar43._3_4_ = uStack_110;
        auVar43._0_3_ = local_114._1_3_;
        auVar43._7_4_ = uStack_10c;
        auVar43._11_4_ = uStack_108;
        auVar43[0xf] = uStack_104;
        uVar89 = CONCAT17(uStack_117,CONCAT16(uStack_118,uStack_11e));
        uVar92 = CONCAT17(uStack_fb,CONCAT52(uStack_100,uStack_102));
        uVar10 = uVar19;
        uVar17 = uVar18;
        do {
          uStack_104 = uStack_103;
          local_120 = uStack_11f;
          uStack_117 = local_116;
          local_116 = local_115;
          local_115 = abStack_131[1];
          uVar18 = (undefined1)local_114;
          uVar19 = uVar17;
          uStack_fb = uVar10;
          uVar91 = uVar92;
          uVar88 = uVar89;
          auVar41 = auVar43;
          auVar22 = auVar24;
          auVar23 = NEON_ext(auVar22,auVar22,1,1);
          abStack_131[1] = auVar22[0];
          auVar42 = NEON_ext(auVar41,auVar23,1,1);
          uVar89 = NEON_ext(uVar88,auVar23._0_8_,1,1);
          uVar92 = NEON_ext(uVar91,auVar23._0_8_,1,1);
          auVar24._0_15_ = auVar23._0_15_;
          auVar24[0xf] = local_120;
          uStack_11f = (undefined1)uVar88;
          uVar13 = uVar13 - 1;
          auVar43._0_15_ = auVar42._0_15_;
          auVar43[0xf] = uStack_104;
          uStack_103 = (undefined1)uVar91;
          uVar89 = CONCAT17(uStack_117,(int7)uVar89);
          uVar92 = CONCAT17(uStack_fb,(int7)uVar92);
          uVar10 = uVar19;
          uVar17 = uVar18;
          local_114._0_1_ = auVar41[0];
        } while (uVar13 != 0);
        uStack_128 = auVar22._8_8_;
        uStack_12f = auVar22._1_7_;
        uStack_10c = auVar41._8_4_;
        uStack_108 = auVar41._12_4_;
        local_114 = auVar41._0_4_;
        uStack_110 = auVar41._4_4_;
        uStack_11e = (undefined6)((ulong)uVar88 >> 8);
        uStack_118 = (undefined1)((ulong)uVar88 >> 0x38);
        uStack_102 = (undefined2)((ulong)uVar91 >> 8);
        uStack_100 = (undefined5)((ulong)uVar91 >> 0x18);
        uStack_fa = uVar19;
        uStack_f9 = uVar18;
      }
    }
    else {
      uVar13 = (uint)(byte)PTR_shift_right_00226ab8[lVar16];
      if (PTR_shift_right_00226ab8[lVar16] != 0) {
        auVar42._4_4_ = uStack_110;
        auVar42._0_4_ = local_114;
        auVar42._8_4_ = uStack_10c;
        auVar42._12_4_ = uStack_108;
        uVar89 = CONCAT53(uStack_100,CONCAT21(uStack_102,uStack_103));
        uVar10 = uVar19;
        do {
          uStack_103 = uStack_104;
          uVar19 = uStack_fb;
          uVar17 = uVar18;
          uVar18 = uVar10;
          uVar92 = uVar89;
          auVar22 = auVar42;
          auVar23 = NEON_ext(auVar22,auVar22,0xf,1);
          uVar89 = NEON_ext(auVar22._0_8_,uVar92,7,1);
          uStack_104 = auVar22[0xf];
          uStack_fb = (undefined1)((ulong)uVar92 >> 0x38);
          uVar13 = uVar13 - 1;
          puVar11[1] = uStack_128;
          *puVar11 = CONCAT71(uStack_12f,abStack_131[1]);
          *(undefined1 *)((long)puVar11 + 0x1a) = local_116;
          auVar42._1_15_ = auVar23._1_15_;
          auVar42[0] = uVar17;
          *(ushort *)(puVar11 + 3) = CONCAT11(uStack_117,uStack_118);
          puVar11[2] = CONCAT62(uStack_11e,CONCAT11(uStack_11f,local_120));
          abStack_131[1] = local_115;
          uVar89 = CONCAT71((int7)((ulong)uVar89 >> 8),uStack_103);
          uVar10 = uVar19;
        } while (uVar13 != 0);
        uStack_f9 = uVar18;
        uStack_fa = uVar19;
        uStack_102 = (undefined2)uVar92;
        uStack_100 = (undefined5)((ulong)uVar92 >> 0x10);
        uStack_108 = auVar22._11_4_;
        local_114._1_3_ = auVar22._0_3_;
        uStack_110 = auVar22._3_4_;
        uStack_10c = auVar22._7_4_;
        local_114 = CONCAT31(local_114._1_3_,uVar17);
      }
    }
    lVar14 = 0;
    do {
      lVar1 = lVar14 + 2;
      bVar20 = auStack_138[(ulong)(byte)(puVar8 + lVar14)[1] + 7];
      local_190[lVar14] = auStack_138[(ulong)(byte)puVar8[lVar14] + 7];
      local_190[lVar14 + 1] = bVar20;
      lVar14 = lVar1;
    } while (lVar1 != 0x30);
    local_160 = local_160 ^ local_190[0];
    abStack_15f[0] = abStack_15f[0] ^ local_190[1];
    abStack_15f[1] = abStack_15f[1] ^ local_190[2];
    abStack_15f[2] = abStack_15f[2] ^ local_190[3];
    abStack_15f[3] = abStack_15f[3] ^ local_190[4];
    abStack_15f[4] = abStack_15f[4] ^ local_190[5];
    abStack_15f[5] = abStack_15f[5] ^ local_190[6];
    abStack_15f[6] = abStack_15f[6] ^ local_190[7];
    auStack_158[0] = auStack_158[0] ^ local_190[8];
    auStack_158[1] = auStack_158[1] ^ local_190[9];
    bStack_156 = bStack_156 ^ local_190[10];
    bStack_155 = bStack_155 ^ local_190[0xb];
    bStack_154 = bStack_154 ^ local_190[0xc];
    bStack_153 = bStack_153 ^ local_190[0xd];
    bStack_152 = bStack_152 ^ local_190[0xe];
    bStack_151 = bStack_151 ^ local_190[0xf];
    bVar20 = (byte)_local_150;
    bVar44 = (byte)((ulong)_local_150 >> 8) ^ local_190[0x11];
    bVar45 = (byte)((ulong)_local_150 >> 0x10) ^ local_190[0x12];
    bVar47 = (byte)((ulong)_local_150 >> 0x18) ^ local_190[0x13];
    bVar49 = (byte)((ulong)_local_150 >> 0x20) ^ local_190[0x14];
    bVar51 = (byte)((ulong)_local_150 >> 0x28) ^ local_190[0x15];
    bVar53 = (byte)((ulong)_local_150 >> 0x30) ^ local_190[0x16];
    bVar55 = (byte)((ulong)_local_150 >> 0x38) ^ local_190[0x17];
    bVar25 = (byte)_local_148;
    bVar57 = (byte)((ulong)_local_148 >> 8) ^ local_190[0x19];
    bVar58 = (byte)((ulong)_local_148 >> 0x10) ^ local_190[0x1a];
    bVar60 = (byte)((ulong)_local_148 >> 0x18) ^ local_190[0x1b];
    bVar62 = (byte)((ulong)_local_148 >> 0x20) ^ local_190[0x1c];
    bVar64 = (byte)((ulong)_local_148 >> 0x28) ^ local_190[0x1d];
    bVar66 = (byte)((ulong)_local_148 >> 0x30) ^ local_190[0x1e];
    bVar68 = (byte)((ulong)_local_148 >> 0x38) ^ local_190[0x1f];
    bVar85 = (byte)_local_140;
    bVar70 = (byte)((ulong)_local_140 >> 8) ^ SUB81(local_190._32_8_,1);
    bVar71 = (byte)((ulong)_local_140 >> 0x10) ^ SUB81(local_190._32_8_,2);
    bVar72 = (byte)((ulong)_local_140 >> 0x18) ^ SUB81(local_190._32_8_,3);
    bVar73 = (byte)((ulong)_local_140 >> 0x20) ^ SUB81(local_190._32_8_,4);
    bVar74 = (byte)((ulong)_local_140 >> 0x28) ^ SUB81(local_190._32_8_,5);
    bVar75 = (byte)((ulong)_local_140 >> 0x30) ^ SUB81(local_190._32_8_,6);
    bVar76 = (byte)((ulong)_local_140 >> 0x38) ^ SUB81(local_190._32_8_,7);
    bVar87 = (byte)_auStack_138;
    bVar77 = (byte)((ulong)_auStack_138 >> 8) ^ SUB81(local_190._40_8_,1);
    bVar78 = (byte)((ulong)_auStack_138 >> 0x10) ^ SUB81(local_190._40_8_,2);
    bVar79 = (byte)((ulong)_auStack_138 >> 0x18) ^ SUB81(local_190._40_8_,3);
    bVar80 = (byte)((ulong)_auStack_138 >> 0x20) ^ SUB81(local_190._40_8_,4);
    bVar81 = (byte)((ulong)_auStack_138 >> 0x28) ^ SUB81(local_190._40_8_,5);
    bVar82 = (byte)((ulong)_auStack_138 >> 0x30) ^ SUB81(local_190._40_8_,6);
    bVar83 = (byte)((ulong)_auStack_138 >> 0x38) ^ SUB81(local_190._40_8_,7);
    _local_148 = CONCAT16(bVar66,CONCAT15(bVar64,CONCAT14(bVar62,CONCAT13(bVar60,CONCAT12(bVar58,
                                                  CONCAT11(bVar57,bVar25 ^ local_190[0x18]))))));
    _local_148 = CONCAT17(bVar68,_local_148);
    _local_150 = CONCAT16(bVar53,CONCAT15(bVar51,CONCAT14(bVar49,CONCAT13(bVar47,CONCAT12(bVar45,
                                                  CONCAT11(bVar44,bVar20 ^ local_190[0x10]))))));
    _local_150 = CONCAT17(bVar55,_local_150);
    _auStack_138 = CONCAT16(bVar82,CONCAT15(bVar81,CONCAT14(bVar80,CONCAT13(bVar79,CONCAT12(bVar78,
                                                  CONCAT11(bVar77,bVar87 ^ (byte)local_190._40_8_)))
                                                  )));
    _auStack_138 = CONCAT17(bVar83,_auStack_138);
    _local_140 = CONCAT16(bVar75,CONCAT15(bVar74,CONCAT14(bVar73,CONCAT13(bVar72,CONCAT12(bVar71,
                                                  CONCAT11(bVar70,bVar85 ^ (byte)local_190._32_8_)))
                                                  )));
    _local_140 = CONCAT17(bVar76,_local_140);
    bVar20 = PTR_sbox_table_00226aa8
             [(ulong)abStack_15f[3] +
              ((ulong)abStack_15f[1] * 2 + (ulong)abStack_15f[0] * 4 + (ulong)abStack_15f[2]) * 2 +
              ((ulong)abStack_15f[4] + ((ulong)_local_160 & 0xff) * 2) * 0x10];
    bVar25 = PTR_sbox_table_00226aa8
             [(ulong)bStack_156 +
              (((ulong)_auStack_158 & 0xff) * 2 + (ulong)abStack_15f[6] * 4 + (ulong)auStack_158[1])
              * 2 + ((ulong)bStack_155 + (ulong)abStack_15f[5] * 2) * 0x10 + 0x40];
    bVar44 = PTR_sbox_table_00226aa8
             [((ulong)_local_150 & 0xff) +
              ((ulong)bStack_152 * 2 + (ulong)bStack_153 * 4 + (ulong)bStack_151) * 2 +
              ((ulong)bVar44 + (ulong)bStack_154 * 2) * 0x10 + 0x80];
    bVar45 = PTR_sbox_table_00226aa8
             [(ulong)bVar53 + ((ulong)bVar49 * 2 + (ulong)bVar47 * 4 + (ulong)bVar51) * 2 +
              ((ulong)bVar55 + (ulong)bVar45 * 2) * 0x10 + 0xc0];
    bVar47 = PTR_sbox_table_00226aa8
             [(ulong)bVar62 + ((ulong)bVar58 * 2 + (ulong)bVar57 * 4 + (ulong)bVar60) * 2 +
              ((ulong)bVar64 + ((ulong)_local_148 & 0xff) * 2) * 0x10 + 0x100];
    bVar49 = PTR_sbox_table_00226aa8
             [(ulong)bVar71 +
              (((ulong)_local_140 & 0xff) * 2 + (ulong)bVar68 * 4 + (ulong)bVar70) * 2 +
              ((ulong)bVar72 + (ulong)bVar66 * 2) * 0x10 + 0x140];
    bVar51 = PTR_sbox_table_00226aa8
             [((ulong)_auStack_138 & 0xff) +
              ((ulong)bVar75 * 2 + (ulong)bVar74 * 4 + (ulong)bVar76) * 2 +
              ((ulong)bVar77 + (ulong)bVar73 * 2) * 0x10 + 0x180];
    bVar53 = PTR_sbox_table_00226aa8
             [(ulong)bVar82 + ((ulong)bVar80 * 2 + (ulong)bVar79 * 4 + (ulong)bVar81) * 2 +
              ((ulong)bVar83 + (ulong)bVar78 * 2) * 0x10 + 0x1c0];
    uVar84 = CONCAT17(bVar53 >> 3,
                      CONCAT16(bVar51 >> 3,
                               CONCAT15(bVar49 >> 3,
                                        CONCAT14(bVar47 >> 3,
                                                 CONCAT13(bVar45 >> 3,
                                                          CONCAT12(bVar44 >> 3,
                                                                   CONCAT11(bVar25 >> 3,bVar20 >> 3)
                                                                  )))))) & 0x101010101010101;
    uVar86 = CONCAT17(bVar53 >> 2,
                      CONCAT16(bVar51 >> 2,
                               CONCAT15(bVar49 >> 2,
                                        CONCAT14(bVar47 >> 2,
                                                 CONCAT13(bVar45 >> 2,
                                                          CONCAT12(bVar44 >> 2,
                                                                   CONCAT11(bVar25 >> 2,bVar20 >> 2)
                                                                  )))))) & 0x101010101010101;
    uVar90 = CONCAT17(bVar53 >> 1,
                      CONCAT16(bVar51 >> 1,
                               CONCAT15(bVar49 >> 1,
                                        CONCAT14(bVar47 >> 1,
                                                 CONCAT13(bVar45 >> 1,
                                                          CONCAT12(bVar44 >> 1,
                                                                   CONCAT11(bVar25 >> 1,bVar20 >> 1)
                                                                  )))))) & 0x101010101010101;
    uVar93 = CONCAT17(bVar53,CONCAT16(bVar51,CONCAT15(bVar49,CONCAT14(bVar47,CONCAT13(bVar45,
                                                  CONCAT12(bVar44,CONCAT11(bVar25,bVar20))))))) &
             0x101010101010101;
    local_f0[0] = (byte)uVar84;
    local_f0[1] = (byte)uVar86;
    local_f0[2] = (byte)uVar90;
    local_f0[3] = (byte)uVar93;
    local_f0[4] = (byte)(uVar84 >> 8);
    local_f0[5] = (byte)(uVar86 >> 8);
    local_f0[6] = (byte)(uVar90 >> 8);
    local_f0[7] = (byte)(uVar93 >> 8);
    local_f0[8] = (byte)(uVar84 >> 0x10);
    local_f0[9] = (byte)(uVar86 >> 0x10);
    local_f0[10] = (byte)(uVar90 >> 0x10);
    local_f0[0xb] = (byte)(uVar93 >> 0x10);
    local_f0[0xc] = (byte)(uVar84 >> 0x18);
    local_f0[0xd] = (byte)(uVar86 >> 0x18);
    local_f0[0xe] = (byte)(uVar90 >> 0x18);
    local_f0[0xf] = (byte)(uVar93 >> 0x18);
    local_f0[0x10] = (byte)(uVar84 >> 0x20);
    local_f0[0x11] = (byte)(uVar86 >> 0x20);
    local_f0[0x12] = (byte)(uVar90 >> 0x20);
    local_f0[0x13] = (byte)(uVar93 >> 0x20);
    local_f0[0x14] = (byte)(uVar84 >> 0x28);
    local_f0[0x15] = (byte)(uVar86 >> 0x28);
    local_f0[0x16] = (byte)(uVar90 >> 0x28);
    local_f0[0x17] = (byte)(uVar93 >> 0x28);
    local_f0[0x18] = (byte)(uVar84 >> 0x30);
    local_f0[0x19] = (byte)(uVar86 >> 0x30);
    local_f0[0x1a] = (byte)(uVar90 >> 0x30);
    local_f0[0x1b] = (byte)(uVar93 >> 0x30);
    local_f0[0x1c] = (byte)(uVar84 >> 0x38);
    local_f0[0x1d] = (byte)(uVar86 >> 0x38);
    local_f0[0x1e] = (byte)(uVar90 >> 0x38);
    local_f0[0x1f] = (byte)(uVar93 >> 0x38);
    puVar12 = (undefined8 *)Aerox_CoreAPI_Mem_Alloc(0x20);
    uVar89 = CONCAT17(local_f0[7],
                      CONCAT16(local_f0[6],
                               CONCAT15(local_f0[5],
                                        CONCAT14(local_f0[4],
                                                 CONCAT13(local_f0[3],
                                                          CONCAT12(local_f0[2],
                                                                   CONCAT11(local_f0[1],local_f0[0])
                                                                  ))))));
    auVar3[8] = local_f0[8];
    auVar3._0_8_ = uVar89;
    auVar3[9] = local_f0[9];
    auVar3[10] = local_f0[10];
    auVar3[0xb] = local_f0[0xb];
    auVar3[0xc] = local_f0[0xc];
    auVar3[0xd] = local_f0[0xd];
    auVar3[0xe] = local_f0[0xe];
    auVar3[0xf] = local_f0[0xf];
    uVar92 = CONCAT17(local_f0[0x17],
                      CONCAT16(local_f0[0x16],
                               CONCAT15(local_f0[0x15],
                                        CONCAT14(local_f0[0x14],
                                                 CONCAT13(local_f0[0x13],
                                                          CONCAT12(local_f0[0x12],
                                                                   CONCAT11(local_f0[0x11],
                                                                            local_f0[0x10])))))));
    auVar4[8] = local_f0[0x18];
    auVar4._0_8_ = uVar92;
    auVar4[9] = local_f0[0x19];
    auVar4[10] = local_f0[0x1a];
    auVar4[0xb] = local_f0[0x1b];
    auVar4[0xc] = local_f0[0x1c];
    auVar4[0xd] = local_f0[0x1d];
    auVar4[0xe] = local_f0[0x1e];
    auVar4[0xf] = local_f0[0x1f];
    puVar12[1] = auVar3._8_8_;
    *puVar12 = uVar89;
    puVar12[3] = auVar4._8_8_;
    puVar12[2] = uVar92;
    lVar14 = 0;
    do {
      lVar1 = lVar14 + 2;
      bVar20 = *(byte *)((long)puVar12 + ((ulong)(byte)(puVar9 + lVar14)[1] - 1));
      local_f0[lVar14] = *(byte *)((long)puVar12 + ((ulong)(byte)puVar9[lVar14] - 1));
      local_f0[lVar14 + 1] = bVar20;
      lVar14 = lVar1;
    } while (lVar1 != 0x20);
    Aerox_CoreAPI_Mem_Free();
    bVar87 = local_f0[0x5f];
    bVar85 = local_f0[0x5e];
    bVar83 = local_f0[0x5d];
    bVar82 = local_f0[0x5c];
    bVar81 = local_f0[0x5b];
    bVar80 = local_f0[0x5a];
    bVar79 = local_f0[0x59];
    bVar78 = local_f0[0x58];
    bVar77 = local_f0[0x57];
    bVar76 = local_f0[0x56];
    bVar75 = local_f0[0x55];
    bVar74 = local_f0[0x54];
    bVar73 = local_f0[0x53];
    bVar72 = local_f0[0x52];
    bVar71 = local_f0[0x51];
    bVar70 = local_f0[0x50];
    bVar68 = local_f0[0x4f];
    bVar66 = local_f0[0x4e];
    bVar64 = local_f0[0x4d];
    bVar62 = local_f0[0x4c];
    bVar60 = local_f0[0x4b];
    bVar58 = local_f0[0x4a];
    bVar57 = local_f0[0x49];
    bVar55 = local_f0[0x48];
    bVar53 = local_f0[0x47];
    bVar51 = local_f0[0x46];
    bVar49 = local_f0[0x45];
    bVar47 = local_f0[0x44];
    bVar45 = local_f0[0x43];
    bVar44 = local_f0[0x42];
    bVar25 = local_f0[0x41];
    bVar20 = local_f0[0x40];
    bVar21 = local_f0[0] ^ local_f0[0x20];
    bVar26 = local_f0[1] ^ local_f0[0x21];
    bVar27 = local_f0[2] ^ local_f0[0x22];
    bVar28 = local_f0[3] ^ local_f0[0x23];
    bVar29 = local_f0[4] ^ local_f0[0x24];
    bVar30 = local_f0[5] ^ local_f0[0x25];
    bVar31 = local_f0[6] ^ local_f0[0x26];
    bVar32 = local_f0[7] ^ local_f0[0x27];
    bVar33 = local_f0[8] ^ local_f0[0x28];
    bVar34 = local_f0[9] ^ local_f0[0x29];
    bVar35 = local_f0[10] ^ local_f0[0x2a];
    bVar36 = local_f0[0xb] ^ local_f0[0x2b];
    bVar37 = local_f0[0xc] ^ local_f0[0x2c];
    bVar38 = local_f0[0xd] ^ local_f0[0x2d];
    bVar39 = local_f0[0xe] ^ local_f0[0x2e];
    bVar40 = local_f0[0xf] ^ local_f0[0x2f];
    local_f0[0x10] = local_f0[0x10] ^ local_f0[0x30];
    local_f0[0x11] = local_f0[0x11] ^ local_f0[0x31];
    bVar46 = local_f0[0x12] ^ local_f0[0x32];
    bVar48 = local_f0[0x13] ^ local_f0[0x33];
    bVar50 = local_f0[0x14] ^ local_f0[0x34];
    bVar52 = local_f0[0x15] ^ local_f0[0x35];
    bVar54 = local_f0[0x16] ^ local_f0[0x36];
    bVar56 = local_f0[0x17] ^ local_f0[0x37];
    local_f0[0x18] = local_f0[0x18] ^ local_f0[0x38];
    local_f0[0x19] = local_f0[0x19] ^ local_f0[0x39];
    bVar59 = local_f0[0x1a] ^ local_f0[0x3a];
    bVar61 = local_f0[0x1b] ^ local_f0[0x3b];
    bVar63 = local_f0[0x1c] ^ local_f0[0x3c];
    bVar65 = local_f0[0x1d] ^ local_f0[0x3d];
    bVar67 = local_f0[0x1e] ^ local_f0[0x3e];
    bVar69 = local_f0[0x1f] ^ local_f0[0x3f];
    lVar16 = lVar16 + 1;
    local_f0[8] = bVar33;
    local_f0[9] = bVar34;
    local_f0[10] = bVar35;
    local_f0[0xb] = bVar36;
    local_f0[0xc] = bVar37;
    local_f0[0xd] = bVar38;
    local_f0[0xe] = bVar39;
    local_f0[0xf] = bVar40;
    local_f0[0] = bVar21;
    local_f0[1] = bVar26;
    local_f0[2] = bVar27;
    local_f0[3] = bVar28;
    local_f0[4] = bVar29;
    local_f0[5] = bVar30;
    local_f0[6] = bVar31;
    local_f0[7] = bVar32;
    local_f0[0x1a] = bVar59;
    local_f0[0x1b] = bVar61;
    local_f0[0x1c] = bVar63;
    local_f0[0x1d] = bVar65;
    local_f0[0x1e] = bVar67;
    local_f0[0x1f] = bVar69;
    local_f0[0x12] = bVar46;
    local_f0[0x13] = bVar48;
    local_f0[0x14] = bVar50;
    local_f0[0x15] = bVar52;
    local_f0[0x16] = bVar54;
    local_f0[0x17] = bVar56;
    local_f0[0x28] = local_f0[0x48];
    local_f0[0x29] = local_f0[0x49];
    local_f0[0x2a] = local_f0[0x4a];
    local_f0[0x2b] = local_f0[0x4b];
    local_f0[0x2c] = local_f0[0x4c];
    local_f0[0x2d] = local_f0[0x4d];
    local_f0[0x2e] = local_f0[0x4e];
    local_f0[0x2f] = local_f0[0x4f];
    local_f0[0x20] = local_f0[0x40];
    local_f0[0x21] = local_f0[0x41];
    local_f0[0x22] = local_f0[0x42];
    local_f0[0x23] = local_f0[0x43];
    local_f0[0x24] = local_f0[0x44];
    local_f0[0x25] = local_f0[0x45];
    local_f0[0x26] = local_f0[0x46];
    local_f0[0x27] = local_f0[0x47];
    local_f0[0x38] = local_f0[0x58];
    local_f0[0x39] = local_f0[0x59];
    local_f0[0x3a] = local_f0[0x5a];
    local_f0[0x3b] = local_f0[0x5b];
    local_f0[0x3c] = local_f0[0x5c];
    local_f0[0x3d] = local_f0[0x5d];
    local_f0[0x3e] = local_f0[0x5e];
    local_f0[0x3f] = local_f0[0x5f];
    local_f0[0x30] = local_f0[0x50];
    local_f0[0x31] = local_f0[0x51];
    local_f0[0x32] = local_f0[0x52];
    local_f0[0x33] = local_f0[0x53];
    local_f0[0x34] = local_f0[0x54];
    local_f0[0x35] = local_f0[0x55];
    local_f0[0x36] = local_f0[0x56];
    local_f0[0x37] = local_f0[0x57];
    local_f0[0x48] = bVar33;
    local_f0[0x49] = bVar34;
    local_f0[0x4a] = bVar35;
    local_f0[0x4b] = bVar36;
    local_f0[0x4c] = bVar37;
    local_f0[0x4d] = bVar38;
    local_f0[0x4e] = bVar39;
    local_f0[0x4f] = bVar40;
    local_f0[0x40] = bVar21;
    local_f0[0x41] = bVar26;
    local_f0[0x42] = bVar27;
    local_f0[0x43] = bVar28;
    local_f0[0x44] = bVar29;
    local_f0[0x45] = bVar30;
    local_f0[0x46] = bVar31;
    local_f0[0x47] = bVar32;
    local_f0[0x58] = local_f0[0x18];
    local_f0[0x59] = local_f0[0x19];
    local_f0[0x5a] = bVar59;
    local_f0[0x5b] = bVar61;
    local_f0[0x5c] = bVar63;
    local_f0[0x5d] = bVar65;
    local_f0[0x5e] = bVar67;
    local_f0[0x5f] = bVar69;
    local_f0[0x50] = local_f0[0x10];
    local_f0[0x51] = local_f0[0x11];
    local_f0[0x52] = bVar46;
    local_f0[0x53] = bVar48;
    local_f0[0x54] = bVar50;
    local_f0[0x55] = bVar52;
    local_f0[0x56] = bVar54;
    local_f0[0x57] = bVar56;
  } while (lVar16 != 0x10);
  local_f0[8] = bVar55;
  local_f0[9] = bVar57;
  local_f0[10] = bVar58;
  local_f0[0xb] = bVar60;
  local_f0[0xc] = bVar62;
  local_f0[0xd] = bVar64;
  local_f0[0xe] = bVar66;
  local_f0[0xf] = bVar68;
  local_f0[0] = bVar20;
  local_f0[1] = bVar25;
  local_f0[2] = bVar44;
  local_f0[3] = bVar45;
  local_f0[4] = bVar47;
  local_f0[5] = bVar49;
  local_f0[6] = bVar51;
  local_f0[7] = bVar53;
  local_f0[0x18] = bVar78;
  local_f0[0x19] = bVar79;
  local_f0[0x1a] = bVar80;
  local_f0[0x1b] = bVar81;
  local_f0[0x1c] = bVar82;
  local_f0[0x1d] = bVar83;
  local_f0[0x1e] = bVar85;
  local_f0[0x1f] = bVar87;
  local_f0[0x10] = bVar70;
  local_f0[0x11] = bVar71;
  local_f0[0x12] = bVar72;
  local_f0[0x13] = bVar73;
  local_f0[0x14] = bVar74;
  local_f0[0x15] = bVar75;
  local_f0[0x16] = bVar76;
  local_f0[0x17] = bVar77;
  local_f0[0x20] = bVar21;
  local_f0[0x21] = bVar26;
  local_f0[0x22] = bVar27;
  local_f0[0x23] = bVar28;
  local_f0[0x24] = bVar29;
  local_f0[0x25] = bVar30;
  local_f0[0x26] = bVar31;
  local_f0[0x27] = bVar32;
  local_f0[0x28] = bVar33;
  local_f0[0x29] = bVar34;
  local_f0[0x2a] = bVar35;
  local_f0[0x2b] = bVar36;
  local_f0[0x2c] = bVar37;
  local_f0[0x2d] = bVar38;
  local_f0[0x2e] = bVar39;
  local_f0[0x2f] = bVar40;
  local_f0[0x30] = local_f0[0x50];
  local_f0[0x31] = local_f0[0x51];
  local_f0[0x32] = bVar46;
  local_f0[0x33] = bVar48;
  local_f0[0x34] = bVar50;
  local_f0[0x35] = bVar52;
  local_f0[0x36] = bVar54;
  local_f0[0x37] = bVar56;
  local_f0[0x38] = local_f0[0x58];
  local_f0[0x39] = local_f0[0x59];
  local_f0[0x3a] = bVar59;
  local_f0[0x3b] = bVar61;
  local_f0[0x3c] = bVar63;
  local_f0[0x3d] = bVar65;
  local_f0[0x3e] = bVar67;
  local_f0[0x3f] = bVar69;
  local_f0[0x40] = bVar20;
  local_f0[0x41] = bVar25;
  local_f0[0x42] = bVar44;
  local_f0[0x43] = bVar45;
  local_f0[0x44] = bVar47;
  local_f0[0x45] = bVar49;
  local_f0[0x46] = bVar51;
  local_f0[0x47] = bVar53;
  local_f0[0x48] = bVar55;
  local_f0[0x49] = bVar57;
  local_f0[0x4a] = bVar58;
  local_f0[0x4b] = bVar60;
  local_f0[0x4c] = bVar62;
  local_f0[0x4d] = bVar64;
  local_f0[0x4e] = bVar66;
  local_f0[0x4f] = bVar68;
  local_f0[0x50] = bVar70;
  local_f0[0x51] = bVar71;
  local_f0[0x52] = bVar72;
  local_f0[0x53] = bVar73;
  local_f0[0x54] = bVar74;
  local_f0[0x55] = bVar75;
  local_f0[0x56] = bVar76;
  local_f0[0x57] = bVar77;
  local_f0[0x58] = bVar78;
  local_f0[0x59] = bVar79;
  local_f0[0x5a] = bVar80;
  local_f0[0x5b] = bVar81;
  local_f0[0x5c] = bVar82;
  local_f0[0x5d] = bVar83;
  local_f0[0x5e] = bVar85;
  local_f0[0x5f] = bVar87;
  puVar11 = (undefined8 *)Aerox_CoreAPI_Mem_Alloc(0x40);
  uVar92 = CONCAT17(local_f0[0x47],
                    CONCAT16(local_f0[0x46],
                             CONCAT15(local_f0[0x45],
                                      CONCAT14(local_f0[0x44],
                                               CONCAT13(local_f0[0x43],
                                                        CONCAT12(local_f0[0x42],
                                                                 CONCAT11(local_f0[0x41],
                                                                          local_f0[0x40])))))));
  auVar6[8] = local_f0[0x48];
  auVar6._0_8_ = uVar92;
  auVar6[9] = local_f0[0x49];
  auVar6[10] = local_f0[0x4a];
  auVar6[0xb] = local_f0[0x4b];
  auVar6[0xc] = local_f0[0x4c];
  auVar6[0xd] = local_f0[0x4d];
  auVar6[0xe] = local_f0[0x4e];
  auVar6[0xf] = local_f0[0x4f];
  uVar88 = CONCAT17(local_f0[0x57],
                    CONCAT16(local_f0[0x56],
                             CONCAT15(local_f0[0x55],
                                      CONCAT14(local_f0[0x54],
                                               CONCAT13(local_f0[0x53],
                                                        CONCAT12(local_f0[0x52],
                                                                 CONCAT11(local_f0[0x51],
                                                                          local_f0[0x50])))))));
  auVar7[8] = local_f0[0x58];
  auVar7._0_8_ = uVar88;
  auVar7[9] = local_f0[0x59];
  auVar7[10] = local_f0[0x5a];
  auVar7[0xb] = local_f0[0x5b];
  auVar7[0xc] = local_f0[0x5c];
  auVar7[0xd] = local_f0[0x5d];
  auVar7[0xe] = local_f0[0x5e];
  auVar7[0xf] = local_f0[0x5f];
  uVar89 = CONCAT17(local_f0[0x37],
                    CONCAT16(local_f0[0x36],
                             CONCAT15(local_f0[0x35],
                                      CONCAT14(local_f0[0x34],
                                               CONCAT13(local_f0[0x33],
                                                        CONCAT12(local_f0[0x32],
                                                                 CONCAT11(local_f0[0x31],
                                                                          local_f0[0x30])))))));
  auVar5[8] = local_f0[0x38];
  auVar5._0_8_ = uVar89;
  auVar5[9] = local_f0[0x39];
  auVar5[10] = local_f0[0x3a];
  auVar5[0xb] = local_f0[0x3b];
  auVar5[0xc] = local_f0[0x3c];
  auVar5[0xd] = local_f0[0x3d];
  auVar5[0xe] = local_f0[0x3e];
  auVar5[0xf] = local_f0[0x3f];
  puVar11[5] = auVar6._8_8_;
  puVar11[4] = uVar92;
  puVar11[7] = auVar7._8_8_;
  puVar11[6] = uVar88;
  puVar8 = PTR_iip_table_00226ae8;
  puVar11[1] = CONCAT17(local_f0[0x2f],
                        CONCAT16(local_f0[0x2e],
                                 CONCAT15(local_f0[0x2d],
                                          CONCAT14(local_f0[0x2c],
                                                   CONCAT13(local_f0[0x2b],
                                                            CONCAT12(local_f0[0x2a],
                                                                     CONCAT11(local_f0[0x29],
                                                                              local_f0[0x28])))))));
  *puVar11 = CONCAT17(local_f0[0x27],
                      CONCAT16(local_f0[0x26],
                               CONCAT15(local_f0[0x25],
                                        CONCAT14(local_f0[0x24],
                                                 CONCAT13(local_f0[0x23],
                                                          CONCAT12(local_f0[0x22],
                                                                   CONCAT11(local_f0[0x21],
                                                                            local_f0[0x20])))))));
  puVar11[3] = auVar5._8_8_;
  puVar11[2] = uVar89;
  lVar16 = 0;
  do {
    lVar14 = lVar16 + 2;
    bVar20 = *(byte *)((long)puVar11 + ((ulong)(byte)(puVar8 + lVar16)[1] - 1));
    local_f0[lVar16 + 0x20] = *(byte *)((long)puVar11 + ((ulong)(byte)puVar8[lVar16] - 1));
    local_f0[lVar16 + 0x21] = bVar20;
    lVar16 = lVar14;
  } while (lVar14 != 0x40);
  Aerox_CoreAPI_Mem_Free();
  pbVar15 = local_f0 + 0x20;
  uVar89 = *param_1;
  *param_1 = CONCAT17(((((char)((ulong)uVar89 >> 0x38) * '\x04' + local_f0[0x59] +
                        local_f0[0x58] * '\x02') * '\x04' + local_f0[0x5a] * '\x02' + local_f0[0x5b]
                       ) * '\x04' + local_f0[0x5c] * '\x02' + local_f0[0x5d]) * '\x04' +
                      local_f0[0x5e] * '\x02' + local_f0[0x5f],
                      CONCAT16(((((char)((ulong)uVar89 >> 0x30) * '\x04' + local_f0[0x51] +
                                 local_f0[0x50] * '\x02') * '\x04' +
                                local_f0[0x52] * '\x02' + local_f0[0x53]) * '\x04' +
                               local_f0[0x54] * '\x02' + local_f0[0x55]) * '\x04' +
                               local_f0[0x56] * '\x02' + local_f0[0x57],
                               CONCAT15(((((char)((ulong)uVar89 >> 0x28) * '\x04' + local_f0[0x49] +
                                          local_f0[0x48] * '\x02') * '\x04' +
                                         local_f0[0x4a] * '\x02' + local_f0[0x4b]) * '\x04' +
                                        local_f0[0x4c] * '\x02' + local_f0[0x4d]) * '\x04' +
                                        local_f0[0x4e] * '\x02' + local_f0[0x4f],
                                        CONCAT14(((((char)((ulong)uVar89 >> 0x20) * '\x04' +
                                                    local_f0[0x41] + local_f0[0x40] * '\x02') *
                                                   '\x04' + local_f0[0x42] * '\x02' + local_f0[0x43]
                                                  ) * '\x04' +
                                                 local_f0[0x44] * '\x02' + local_f0[0x45]) * '\x04'
                                                 + local_f0[0x46] * '\x02' + local_f0[0x47],
                                                 CONCAT13(((((char)((ulong)uVar89 >> 0x18) * '\x04'
                                                             + local_f0[0x39] +
                                                            local_f0[0x38] * '\x02') * '\x04' +
                                                           local_f0[0x3a] * '\x02' + local_f0[0x3b])
                                                           * '\x04' +
                                                          local_f0[0x3c] * '\x02' + local_f0[0x3d])
                                                          * '\x04' +
                                                          local_f0[0x3e] * '\x02' + local_f0[0x3f],
                                                          CONCAT12(((((char)((ulong)uVar89 >> 0x10)
                                                                      * '\x04' + local_f0[0x31] +
                                                                     local_f0[0x30] * '\x02') *
                                                                     '\x04' + local_f0[0x32] *
                                                                              '\x02' + local_f0[0x33
                                                  ]) * '\x04' +
                                                  local_f0[0x34] * '\x02' + local_f0[0x35]) * '\x04'
                                                  + local_f0[0x36] * '\x02' + local_f0[0x37],
                                                  CONCAT11(((((char)((ulong)uVar89 >> 8) * '\x04' +
                                                              *(char *)((ulong)pbVar15 | 9) +
                                                             *(char *)((ulong)pbVar15 | 8) * '\x02')
                                                             * '\x04' +
                                                            *(char *)((ulong)pbVar15 | 10) * '\x02'
                                                            + *(char *)((ulong)pbVar15 | 0xb)) *
                                                            '\x04' + *(char *)((ulong)pbVar15 | 0xc)
                                                                     * '\x02' +
                                                                     *(char *)((ulong)pbVar15 | 0xd)
                                                           ) * '\x04' +
                                                           *(char *)((ulong)pbVar15 | 0xe) * '\x02'
                                                           + *(char *)((ulong)pbVar15 | 0xf),
                                                           ((((char)uVar89 * '\x04' + local_f0[0x21]
                                                             + local_f0[0x20] * '\x02') * '\x04' +
                                                            local_f0[0x22] * '\x02' + local_f0[0x23]
                                                            ) * '\x04' +
                                                           local_f0[0x24] * '\x02' + local_f0[0x25])
                                                           * '\x04' +
                                                           local_f0[0x26] * '\x02' + local_f0[0x27])
                                                  ))))));
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


