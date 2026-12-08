
void mbedtls_aria_setkey_enc(char *param_1,undefined1 (*param_2) [16],uint param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  int iVar5;
  undefined1 auVar6 [16];
  uint3 uVar7;
  uint3 uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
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
  undefined1 auVar25 [16];
  ulong uVar26;
  byte *pbVar27;
  undefined3 uVar28;
  uint uVar29;
  undefined8 uVar31;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  uint uVar40;
  uint uVar44;
  uint uVar45;
  undefined1 auVar41 [16];
  uint uVar46;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  int iVar47;
  int iVar52;
  int iVar53;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  int iVar54;
  uint uVar55;
  int iVar58;
  int iVar59;
  int iVar60;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  byte local_90;
  byte bStack_8f;
  byte bStack_8e;
  byte bStack_8d;
  byte bStack_8c;
  byte bStack_8b;
  byte bStack_8a;
  byte bStack_89;
  byte bStack_88;
  byte bStack_87;
  byte bStack_86;
  byte bStack_85;
  byte bStack_84;
  byte bStack_83;
  byte bStack_82;
  byte bStack_81;
  uint local_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  undefined1 auStack_70 [24];
  long local_58;
  uint7 uVar30;
  undefined1 auVar32 [11];
  undefined1 auVar33 [12];
  undefined1 auVar34 [15];
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar29 = param_3 - 0x80;
  if (((uVar29 == 0) || (param_3 == 0x100)) || (param_3 == 0xc0)) {
    auVar41 = *param_2;
    local_90 = 0;
    bStack_8f = 0;
    bStack_8e = 0;
    bStack_8d = 0;
    bStack_8c = 0;
    bStack_8b = 0;
    bStack_8a = 0;
    bStack_89 = 0;
    bStack_88 = 0;
    bStack_87 = 0;
    bStack_86 = 0;
    bStack_85 = 0;
    bStack_84 = 0;
    bStack_83 = 0;
    bStack_82 = 0;
    bStack_81 = 0;
    uStack_98 = auVar41._8_4_;
    uStack_94 = auVar41._12_4_;
    local_a0 = auVar41._0_4_;
    uStack_9c = auVar41._4_4_;
    if (0xbf < param_3) {
      uVar31 = *(undefined8 *)param_2[1];
      local_90 = (byte)uVar31;
      bStack_8f = (byte)((ulong)uVar31 >> 8);
      bStack_8e = (byte)((ulong)uVar31 >> 0x10);
      bStack_8d = (byte)((ulong)uVar31 >> 0x18);
      bStack_8c = (byte)((ulong)uVar31 >> 0x20);
      bStack_8b = (byte)((ulong)uVar31 >> 0x28);
      bStack_8a = (byte)((ulong)uVar31 >> 0x30);
      bStack_89 = (byte)((ulong)uVar31 >> 0x38);
      if (param_3 == 0x100) {
        uVar31 = *(undefined8 *)(param_2[1] + 8);
        bStack_88 = (byte)uVar31;
        bStack_87 = (byte)((ulong)uVar31 >> 8);
        bStack_86 = (byte)((ulong)uVar31 >> 0x10);
        bStack_85 = (byte)((ulong)uVar31 >> 0x18);
        bStack_84 = (byte)((ulong)uVar31 >> 0x20);
        bStack_83 = (byte)((ulong)uVar31 >> 0x28);
        bStack_82 = (byte)((ulong)uVar31 >> 0x30);
        bStack_81 = (byte)((ulong)uVar31 >> 0x38);
      }
    }
    pbVar27 = (byte *)(param_1 + 0x84);
    *param_1 = (char)(uVar29 >> 5) + '\f';
    FUN_001cce08(&local_90,&local_a0,(uVar29 >> 6) * 0x10 + 0x14ecf0,&local_90);
    uVar37 = 0;
    if (uVar29 < 0x80) {
      uVar37 = (uVar29 >> 6) + 1;
    }
    lVar2 = (ulong)uVar37 * 0x10;
    uVar29 = 0;
    if (uVar37 < 2) {
      uVar29 = uVar37 + 1;
    }
    uVar28 = CONCAT12((&UNK_0014ecf2)[lVar2] ^ bStack_8e,
                      CONCAT11((&UNK_0014ecf1)[lVar2] ^ bStack_8f,(&DAT_0014ecf0)[lVar2] ^ local_90)
                     );
    uVar37 = CONCAT13((&UNK_0014ecf3)[lVar2] ^ bStack_8d,uVar28);
    uVar30 = CONCAT16((&UNK_0014ecf6)[lVar2] ^ bStack_8a,
                      CONCAT15((&UNK_0014ecf5)[lVar2] ^ bStack_8b,
                               CONCAT14((&UNK_0014ecf4)[lVar2] ^ bStack_8c,uVar37)));
    auVar32._0_8_ = CONCAT17((&UNK_0014ecf7)[lVar2] ^ bStack_89,uVar30);
    auVar32[8] = (&UNK_0014ecf8)[lVar2] ^ bStack_88;
    auVar32[9] = (&UNK_0014ecf9)[lVar2] ^ bStack_87;
    auVar32[10] = (&UNK_0014ecfa)[lVar2] ^ bStack_86;
    auVar33[0xb] = (&UNK_0014ecfb)[lVar2] ^ bStack_85;
    auVar33._0_11_ = auVar32;
    auVar34[0xc] = (&UNK_0014ecfc)[lVar2] ^ bStack_84;
    auVar34._0_12_ = auVar33;
    auVar34[0xd] = (&UNK_0014ecfd)[lVar2] ^ bStack_83;
    auVar34[0xe] = (&UNK_0014ecfe)[lVar2] ^ bStack_82;
    auVar41[0xf] = (&UNK_0014ecff)[lVar2] ^ bStack_81;
    auVar41._0_15_ = auVar34;
    uVar38 = (uint)((ulong)auVar32._0_8_ >> 0x20);
    uVar39 = auVar33._8_4_;
    uVar55 = auVar41._12_4_;
    uVar7 = CONCAT12((&DAT_0014ed20)[(ulong)(uVar38 >> 0x10) & 0xff],
                     CONCAT11((&DAT_0014f020)[(ulong)(ushort)(uVar30 >> 0x28) & 0xff],
                              (&DAT_0014ef20)[(ulong)uVar38 & 0xff]));
    uVar40 = CONCAT13((&DAT_0014ee20)[(&UNK_0014ecf3)[lVar2] ^ bStack_8d],
                      CONCAT12((&DAT_0014ed20)[(ulong)(uVar37 >> 0x10) & 0xff],
                               CONCAT11((&DAT_0014f020)[(ulong)(ushort)((uint3)uVar28 >> 8) & 0xff],
                                        (&DAT_0014ef20)[(ulong)uVar30 & 0xff])));
    uVar44 = CONCAT13((&DAT_0014ee20)[uVar38 >> 0x18],uVar7);
    uVar45 = (uint)CONCAT11((&DAT_0014ef20)[(ulong)uVar39 & 0xff],
                            (&DAT_0014f020)[(ulong)auVar32._9_2_ & 0xff]) |
             (uint)(byte)(&DAT_0014ed20)[(ulong)(uVar39 >> 0x10) & 0xff] << 0x18 |
             (uint)(byte)(&DAT_0014ee20)[uVar39 >> 0x18] << 0x10;
    uVar8 = CONCAT12((&DAT_0014ed20)[(ulong)(uVar55 >> 0x10) & 0xff],
                     CONCAT11((&DAT_0014f020)[(ulong)auVar34._13_2_ & 0xff],
                              (&DAT_0014ef20)[(ulong)uVar55 & 0xff]));
    uVar46 = uVar40 >> 0x10 | uVar40 << 0x10;
    uVar37 = (uVar44 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
    uVar38 = CONCAT13((&DAT_0014ee20)[uVar55 >> 0x18],uVar8);
    uVar37 = uVar46 ^ (uVar37 >> 0x10 | uVar37 << 0x10);
    uVar39 = (uVar38 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
    local_78 = uVar39 >> 0x10 | uVar39 << 0x10;
    uVar38 = uVar38 ^ uVar45;
    uVar39 = uVar46 ^ (((uVar45 ^ uVar44) & 0xff00ff00) >> 8 | ((uVar45 ^ uVar44) & 0xff00ff) << 8)
             ^ local_78;
    uVar46 = (uVar37 & 0xff00ff00) >> 8 | (uVar37 & 0xff00ff) << 8;
    uStack_7c = uStack_9c ^ uVar40 ^ (uVar38 >> 0x10 | uVar38 << 0x10) ^ uVar39;
    local_80 = local_a0 ^
               (((uVar38 ^ uVar39) & 0xff00ff00) >> 8 | ((uVar38 ^ uVar39) & 0xff00ff) << 8) ^
               (uVar44 >> 0x10 | uVar44 << 0x10);
    uVar38 = (uVar39 & 0xff00ff00) >> 8 | (uVar39 & 0xff00ff) << 8;
    local_78 = (uVar46 >> 0x10 | uVar46 << 0x10) ^ uStack_98 ^ (uVar39 >> 0x10 | uVar39 << 0x10) ^
               local_78;
    uStack_74 = (uVar38 >> 0x10 | uVar38 << 0x10) ^ uStack_94 ^ uVar45 ^ uVar37;
    FUN_001cce08(auStack_70,&local_80,&DAT_0014ecf0 + (ulong)uVar29 * 0x10,&local_90);
    auVar50._8_8_ = 0xff00ff00ff00ff;
    auVar50._0_8_ = 0xff00ff00ff00ff;
    uVar26 = 0;
    do {
      uVar1 = uVar26 + 1;
      auVar41 = NEON_rev32(*(undefined1 (*) [16])(&local_a0 + (uVar1 & 3) * 4),1);
      auVar48 = NEON_ext(auVar41,auVar41,0xc,1);
      iVar47 = auVar48._0_4_;
      iVar52 = auVar48._4_4_;
      iVar53 = auVar48._8_4_;
      iVar54 = auVar48._12_4_;
      uVar40 = auVar41._0_4_;
      uVar44 = auVar41._4_4_;
      uVar45 = auVar41._8_4_;
      uVar46 = auVar41._12_4_;
      uVar55 = iVar47 * 0x2000 + (uVar40 >> 0x13);
      iVar58 = iVar52 * 0x2000 + (uVar44 >> 0x13);
      iVar59 = iVar53 * 0x2000 + (uVar45 >> 0x13);
      iVar60 = iVar54 * 0x2000 + (uVar46 >> 0x13);
      uVar29 = iVar47 * 2 - ((int)uVar40 >> 0x1f);
      uVar37 = iVar52 * 2 - ((int)uVar44 >> 0x1f);
      uVar38 = iVar53 * 2 - ((int)uVar45 >> 0x1f);
      uVar39 = iVar54 * 2 - ((int)uVar46 >> 0x1f);
      auVar67._0_4_ = iVar47 * 0x20000000 + (uVar40 >> 3);
      auVar67._4_4_ = iVar52 * 0x20000000 + (uVar44 >> 3);
      auVar67._8_4_ = iVar53 * 0x20000000 + (uVar45 >> 3);
      auVar67._12_4_ = iVar54 * 0x20000000 + (uVar46 >> 3);
      auVar49._0_4_ = iVar47 * -0x80000000 + (uVar40 >> 1);
      auVar49._4_4_ = iVar52 * -0x80000000 + (uVar44 >> 1);
      auVar49._8_4_ = iVar53 * -0x80000000 + (uVar45 >> 1);
      auVar49._12_4_ = iVar54 * -0x80000000 + (uVar46 >> 1);
      auVar42._8_8_ = 0xff00ff00ff00ff;
      auVar42._0_8_ = 0xff00ff00ff00ff;
      auVar56._0_4_ = uVar55 * 0x100;
      auVar56._4_4_ = iVar58 * 0x100;
      auVar56._8_4_ = iVar59 * 0x100;
      auVar56._12_4_ = iVar60 * 0x100;
      uVar61 = (undefined1)(uVar37 >> 8);
      uVar62 = (undefined1)(uVar37 >> 0x10);
      uVar63 = (undefined1)(uVar38 >> 8);
      uVar64 = (undefined1)(uVar38 >> 0x10);
      uVar65 = (undefined1)(uVar39 >> 8);
      uVar66 = (undefined1)(uVar39 >> 0x10);
      auVar67 = NEON_ext(auVar67,auVar67,8,1);
      auVar4[4] = (char)((uint)iVar58 >> 8);
      auVar4._0_4_ = uVar55 >> 8;
      auVar4[5] = (char)((uint)iVar58 >> 0x10);
      auVar4[6] = (char)((uint)iVar58 >> 0x18);
      auVar4[7] = 0;
      auVar4[8] = (char)((uint)iVar59 >> 8);
      auVar4[9] = (char)((uint)iVar59 >> 0x10);
      auVar4[10] = (char)((uint)iVar59 >> 0x18);
      auVar4[0xb] = 0;
      auVar4[0xc] = (char)((uint)iVar60 >> 8);
      auVar4[0xd] = (char)((uint)iVar60 >> 0x10);
      auVar4[0xe] = (char)((uint)iVar60 >> 0x18);
      auVar4[0xf] = 0;
      auVar56 = auVar56 ^ (auVar56 ^ auVar4) & auVar50;
      uVar7 = (uint3)uVar29;
      auVar48[5] = (char)uVar37;
      auVar48._0_5_ = (uint5)uVar7 << 8;
      auVar48[6] = uVar61;
      auVar48[7] = uVar62;
      auVar48[8] = 0;
      auVar48[9] = (char)uVar38;
      auVar48[10] = uVar63;
      auVar48[0xb] = uVar64;
      auVar48[0xc] = 0;
      auVar48[0xd] = (char)uVar39;
      auVar48[0xe] = uVar65;
      auVar48[0xf] = uVar66;
      auVar6._4_4_ = uVar37 >> 8;
      auVar6._0_4_ = uVar29 >> 8;
      auVar6._8_4_ = uVar38 >> 8;
      auVar6._12_4_ = uVar39 >> 8;
      auVar43[5] = (char)uVar37;
      auVar43._0_5_ = (uint5)uVar7 << 8;
      auVar43[6] = uVar61;
      auVar43[7] = uVar62;
      auVar43[8] = 0;
      auVar43[9] = (char)uVar38;
      auVar43[10] = uVar63;
      auVar43[0xb] = uVar64;
      auVar43[0xc] = 0;
      auVar43[0xd] = (char)uVar39;
      auVar43[0xe] = uVar65;
      auVar43[0xf] = uVar66;
      auVar43 = auVar43 ^ (auVar48 ^ auVar6) & auVar42;
      iVar47 = (uint)auVar56._0_2_ * 0x10000 + (auVar56._0_4_ >> 0x10);
      iVar52 = (uint)auVar56._4_2_ * 0x10000 + (auVar56._4_4_ >> 0x10);
      iVar53 = (uint)auVar56._8_2_ * 0x10000 + (auVar56._8_4_ >> 0x10);
      iVar54 = (uint)auVar56._12_2_ * 0x10000 + (auVar56._12_4_ >> 0x10);
      lVar2 = uVar26 * 0x10;
      bVar9 = *(byte *)(&local_a0 + uVar26 * 4);
      bVar10 = *(byte *)((long)&local_a0 + lVar2 + 1);
      bVar11 = *(byte *)((long)&local_a0 + lVar2 + 2);
      bVar12 = *(byte *)((long)&local_a0 + lVar2 + 3);
      bVar13 = *(byte *)(&uStack_9c + uVar26 * 4);
      bVar14 = *(byte *)((long)&uStack_9c + lVar2 + 1);
      bVar15 = *(byte *)((long)&uStack_9c + lVar2 + 2);
      bVar16 = *(byte *)((long)&uStack_9c + lVar2 + 3);
      bVar17 = *(byte *)(&uStack_98 + uVar26 * 4);
      bVar18 = *(byte *)((long)&uStack_98 + lVar2 + 1);
      bVar19 = *(byte *)((long)&uStack_98 + lVar2 + 2);
      bVar20 = *(byte *)((long)&uStack_98 + lVar2 + 3);
      bVar21 = *(byte *)(&uStack_94 + uVar26 * 4);
      bVar22 = *(byte *)((long)&uStack_94 + lVar2 + 1);
      bVar23 = *(byte *)((long)&uStack_94 + lVar2 + 2);
      bVar24 = *(byte *)((long)&uStack_94 + lVar2 + 3);
      iVar58 = (uint)auVar43._0_2_ * 0x10000 + (auVar43._0_4_ >> 0x10);
      iVar59 = (uint)auVar43._4_2_ * 0x10000 + (auVar43._4_4_ >> 0x10);
      iVar60 = (uint)auVar43._8_2_ * 0x10000 + (auVar43._8_4_ >> 0x10);
      iVar5 = (uint)auVar43._12_2_ * 0x10000 + (auVar43._12_4_ >> 0x10);
      auVar41 = NEON_ext(auVar49,auVar49,4,1);
      auVar48 = NEON_rev32(auVar67,1);
      auVar41 = NEON_rev32(auVar41,1);
      pbVar27[8] = bVar17 ^ auVar48[8];
      pbVar27[9] = bVar18 ^ auVar48[9];
      pbVar27[10] = bVar19 ^ auVar48[10];
      pbVar27[0xb] = bVar20 ^ auVar48[0xb];
      pbVar27[0xc] = bVar21 ^ auVar48[0xc];
      pbVar27[0xd] = bVar22 ^ auVar48[0xd];
      pbVar27[0xe] = bVar23 ^ auVar48[0xe];
      pbVar27[0xf] = bVar24 ^ auVar48[0xf];
      *pbVar27 = bVar9 ^ auVar48[0];
      pbVar27[1] = bVar10 ^ auVar48[1];
      pbVar27[2] = bVar11 ^ auVar48[2];
      pbVar27[3] = bVar12 ^ auVar48[3];
      pbVar27[4] = bVar13 ^ auVar48[4];
      pbVar27[5] = bVar14 ^ auVar48[5];
      pbVar27[6] = bVar15 ^ auVar48[6];
      pbVar27[7] = bVar16 ^ auVar48[7];
      auVar68._0_8_ =
           CONCAT17((byte)((uint)iVar59 >> 0x18) ^ bVar16,
                    CONCAT16((byte)((uint)iVar59 >> 0x10) ^ bVar15,
                             CONCAT15((byte)((uint)iVar59 >> 8) ^ bVar14,
                                      CONCAT14((byte)iVar59 ^ bVar13,
                                               CONCAT13((byte)((uint)iVar58 >> 0x18) ^ bVar12,
                                                        CONCAT12((byte)((uint)iVar58 >> 0x10) ^
                                                                 bVar11,CONCAT11((byte)((uint)iVar58
                                                                                       >> 8) ^
                                                                                 bVar10,(byte)iVar58
                                                                                        ^ bVar9)))))
                            ));
      auVar68[8] = (byte)iVar60 ^ bVar17;
      auVar68[9] = (byte)((uint)iVar60 >> 8) ^ bVar18;
      auVar68[10] = (byte)((uint)iVar60 >> 0x10) ^ bVar19;
      auVar68[0xb] = (byte)((uint)iVar60 >> 0x18) ^ bVar20;
      auVar68[0xc] = (byte)iVar5 ^ bVar21;
      auVar68[0xd] = (byte)((uint)iVar5 >> 8) ^ bVar22;
      auVar68[0xe] = (byte)((uint)iVar5 >> 0x10) ^ bVar23;
      auVar68[0xf] = (byte)((uint)iVar5 >> 0x18) ^ bVar24;
      *(ulong *)(pbVar27 + -0x78) =
           CONCAT17((byte)((uint)iVar54 >> 0x18) ^ bVar24,
                    CONCAT16((byte)((uint)iVar54 >> 0x10) ^ bVar23,
                             CONCAT15((byte)((uint)iVar54 >> 8) ^ bVar22,
                                      CONCAT14((byte)iVar54 ^ bVar21,
                                               CONCAT13((byte)((uint)iVar53 >> 0x18) ^ bVar20,
                                                        CONCAT12((byte)((uint)iVar53 >> 0x10) ^
                                                                 bVar19,CONCAT11((byte)((uint)iVar53
                                                                                       >> 8) ^
                                                                                 bVar18,(byte)iVar53
                                                                                        ^ bVar17))))
                                     )));
      *(ulong *)(pbVar27 + -0x80) =
           CONCAT17((byte)((uint)iVar52 >> 0x18) ^ bVar16,
                    CONCAT16((byte)((uint)iVar52 >> 0x10) ^ bVar15,
                             CONCAT15((byte)((uint)iVar52 >> 8) ^ bVar14,
                                      CONCAT14((byte)iVar52 ^ bVar13,
                                               CONCAT13((byte)((uint)iVar47 >> 0x18) ^ bVar12,
                                                        CONCAT12((byte)((uint)iVar47 >> 0x10) ^
                                                                 bVar11,CONCAT11((byte)((uint)iVar47
                                                                                       >> 8) ^
                                                                                 bVar10,(byte)iVar47
                                                                                        ^ bVar9)))))
                            ));
      *(long *)(pbVar27 + -0x38) = auVar68._8_8_;
      *(undefined8 *)(pbVar27 + -0x40) = auVar68._0_8_;
      pbVar27[0x48] = bVar17 ^ auVar41[8];
      pbVar27[0x49] = bVar18 ^ auVar41[9];
      pbVar27[0x4a] = bVar19 ^ auVar41[10];
      pbVar27[0x4b] = bVar20 ^ auVar41[0xb];
      pbVar27[0x4c] = bVar21 ^ auVar41[0xc];
      pbVar27[0x4d] = bVar22 ^ auVar41[0xd];
      pbVar27[0x4e] = bVar23 ^ auVar41[0xe];
      pbVar27[0x4f] = bVar24 ^ auVar41[0xf];
      pbVar27[0x40] = bVar9 ^ auVar41[0];
      pbVar27[0x41] = bVar10 ^ auVar41[1];
      pbVar27[0x42] = bVar11 ^ auVar41[2];
      pbVar27[0x43] = bVar12 ^ auVar41[3];
      pbVar27[0x44] = bVar13 ^ auVar41[4];
      pbVar27[0x45] = bVar14 ^ auVar41[5];
      pbVar27[0x46] = bVar15 ^ auVar41[6];
      pbVar27[0x47] = bVar16 ^ auVar41[7];
      pbVar27 = pbVar27 + 0x10;
      uVar26 = uVar1;
    } while (uVar1 != 4);
    auVar25[1] = bStack_8f;
    auVar25[0] = local_90;
    auVar25[2] = bStack_8e;
    auVar25[3] = bStack_8d;
    auVar25[4] = bStack_8c;
    auVar25[5] = bStack_8b;
    auVar25[6] = bStack_8a;
    auVar25[7] = bStack_89;
    auVar25[8] = bStack_88;
    auVar25[9] = bStack_87;
    auVar25[10] = bStack_86;
    auVar25[0xb] = bStack_85;
    auVar25[0xc] = bStack_84;
    auVar25[0xd] = bStack_83;
    auVar25[0xe] = bStack_82;
    auVar25[0xf] = bStack_81;
    auVar41 = NEON_rev32(auVar25,1);
    auVar50 = NEON_ext(auVar41,auVar41,4,1);
    uVar29 = auVar41._0_4_ * 0x80000 + (auVar50._0_4_ >> 0xd);
    uVar37 = auVar41._4_4_ * 0x80000 + (auVar50._4_4_ >> 0xd);
    uVar38 = auVar41._8_4_ * 0x80000 + (auVar50._8_4_ >> 0xd);
    uVar39 = auVar41._12_4_ * 0x80000 + (auVar50._12_4_ >> 0xd);
    auVar51._8_8_ = 0xff00ff00ff00ff;
    auVar51._0_8_ = 0xff00ff00ff00ff;
    auVar57._0_4_ = uVar29 >> 8;
    auVar57._4_4_ = uVar37 >> 8;
    auVar57._8_4_ = uVar38 >> 8;
    auVar57._12_4_ = uVar39 >> 8;
    auVar35._0_4_ = uVar29 * 0x100;
    auVar35._4_4_ = uVar37 * 0x100;
    auVar35._8_4_ = uVar38 * 0x100;
    auVar35._12_4_ = uVar39 * 0x100;
    auVar35 = auVar35 ^ (auVar35 ^ auVar57) & auVar51;
    iVar47 = auVar35._0_4_ * 0x10000 + (auVar35._0_4_ >> 0x10);
    iVar52 = auVar35._4_4_ * 0x10000 + (auVar35._4_4_ >> 0x10);
    iVar53 = auVar35._8_4_ * 0x10000 + (auVar35._8_4_ >> 0x10);
    iVar54 = auVar35._12_4_ * 0x10000 + (auVar35._12_4_ >> 0x10);
    auVar36._0_8_ =
         CONCAT17((byte)((uint)iVar52 >> 0x18) ^ (byte)(uStack_9c >> 0x18),
                  CONCAT16((byte)((uint)iVar52 >> 0x10) ^ (byte)(uStack_9c >> 0x10),
                           CONCAT15((byte)((uint)iVar52 >> 8) ^ (byte)(uStack_9c >> 8),
                                    CONCAT14((byte)iVar52 ^ (byte)uStack_9c,
                                             CONCAT13((byte)((uint)iVar47 >> 0x18) ^
                                                      (byte)(local_a0 >> 0x18),
                                                      CONCAT12((byte)((uint)iVar47 >> 0x10) ^
                                                               (byte)(local_a0 >> 0x10),
                                                               CONCAT11((byte)((uint)iVar47 >> 8) ^
                                                                        (byte)(local_a0 >> 8),
                                                                        (byte)iVar47 ^
                                                                        (byte)local_a0)))))));
    auVar36[8] = (byte)iVar53 ^ (byte)uStack_98;
    auVar36[9] = (byte)((uint)iVar53 >> 8) ^ (byte)(uStack_98 >> 8);
    auVar36[10] = (byte)((uint)iVar53 >> 0x10) ^ (byte)(uStack_98 >> 0x10);
    auVar36[0xb] = (byte)((uint)iVar53 >> 0x18) ^ (byte)(uStack_98 >> 0x18);
    auVar36[0xc] = (byte)iVar54 ^ (byte)uStack_94;
    auVar36[0xd] = (byte)((uint)iVar54 >> 8) ^ (byte)(uStack_94 >> 8);
    auVar36[0xe] = (byte)((uint)iVar54 >> 0x10) ^ (byte)(uStack_94 >> 0x10);
    auVar36[0xf] = (byte)((uint)iVar54 >> 0x18) ^ (byte)(uStack_94 >> 0x18);
    *(long *)(param_1 + 0x10c) = auVar36._8_8_;
    *(undefined8 *)(param_1 + 0x104) = auVar36._0_8_;
    mbedtls_platform_zeroize(&local_a0,0x40);
    uVar31 = 0;
  }
  else {
    uVar31 = 0xffffffa4;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar31);
}


