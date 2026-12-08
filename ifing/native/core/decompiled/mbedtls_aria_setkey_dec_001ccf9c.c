
undefined8 mbedtls_aria_setkey_dec(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  uint *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  undefined8 uVar19;
  uint uVar20;
  uint uVar21;
  undefined8 uVar22;
  uint uVar23;
  undefined1 auVar24 [16];
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined1 auVar25 [16];
  byte bVar29;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  undefined1 auVar30 [16];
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
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar82;
  uint uVar76;
  byte bVar78;
  byte bVar80;
  undefined1 auVar67 [12];
  undefined1 auVar70 [16];
  undefined1 auVar83 [16];
  byte bVar84;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  int iVar85;
  byte bVar89;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  int iVar90;
  byte bVar94;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  int iVar95;
  byte bVar99;
  byte bVar101;
  byte bVar102;
  byte bVar103;
  int iVar100;
  undefined1 auVar104 [16];
  int iVar105;
  int iVar106;
  int iVar107;
  int iVar108;
  undefined1 auVar109 [16];
  uint uVar66;
  undefined1 auVar68 [12];
  undefined1 auVar69 [16];
  undefined1 auVar71 [16];
  byte bVar77;
  byte bVar79;
  byte bVar81;
  
  uVar9 = mbedtls_aria_setkey_enc();
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  bVar91 = *param_1;
  uVar10 = (ulong)bVar91;
  if (bVar91 != 0) {
    lVar11 = 0;
    uVar14 = uVar10;
    do {
      lVar16 = uVar14 * 0x10;
      lVar17 = lVar11 * 0x10;
      lVar11 = lVar11 + 1;
      uVar14 = uVar14 - 1;
      uVar9 = *(undefined8 *)(param_1 + lVar16 + 4);
      uVar22 = *(undefined8 *)(param_1 + lVar17 + 4 + 8);
      uVar19 = *(undefined8 *)(param_1 + lVar17 + 4);
      *(undefined8 *)(param_1 + lVar17 + 4 + 8) = *(undefined8 *)(param_1 + lVar16 + 4 + 8);
      *(undefined8 *)(param_1 + lVar17 + 4) = uVar9;
      *(undefined8 *)(param_1 + lVar16 + 4 + 8) = uVar22;
      *(undefined8 *)(param_1 + lVar16 + 4) = uVar19;
    } while (lVar11 < (long)uVar14);
    if (bVar91 != 1) {
      if (bVar91 < 5) {
        uVar12 = 1;
      }
      else {
        puVar13 = (uint *)(param_1 + 0x14);
        uVar15 = uVar10 - 1 & 0xfffffffffffffffc;
        uVar12 = uVar15 | 1;
        uVar14 = uVar15;
        do {
          uVar18 = *puVar13;
          auVar24._0_4_ = puVar13[1];
          uVar66 = puVar13[3];
          uVar20 = puVar13[4];
          auVar24._4_4_ = puVar13[5];
          uVar26 = puVar13[6];
          uVar76 = puVar13[7];
          bVar91 = (byte)(uVar76 >> 8);
          bVar92 = (byte)(uVar76 >> 0x10);
          bVar93 = (byte)(uVar76 >> 0x18);
          uVar21 = puVar13[8];
          auVar24._8_4_ = puVar13[9];
          uVar27 = puVar13[10];
          uVar2 = puVar13[0xb];
          bVar96 = (byte)(uVar2 >> 8);
          bVar97 = (byte)(uVar2 >> 0x10);
          bVar98 = (byte)(uVar2 >> 0x18);
          uVar23 = puVar13[0xc];
          auVar24._12_4_ = puVar13[0xd];
          uVar28 = puVar13[0xe];
          uVar1 = puVar13[0xf];
          bVar101 = (byte)(uVar1 >> 8);
          bVar102 = (byte)(uVar1 >> 0x10);
          bVar103 = (byte)(uVar1 >> 0x18);
          uVar14 = uVar14 - 4;
          auVar30._0_4_ = puVar13[2] >> 8;
          auVar30._4_4_ = uVar26 >> 8;
          auVar30._8_4_ = uVar27 >> 8;
          auVar30._12_4_ = uVar28 >> 8;
          auVar83[4] = (byte)uVar76;
          auVar83._0_4_ = uVar66;
          auVar83[5] = bVar91;
          auVar83[6] = bVar92;
          auVar83[7] = bVar93;
          auVar83[8] = (byte)uVar2;
          auVar83[9] = bVar96;
          auVar83[10] = bVar97;
          auVar83[0xb] = bVar98;
          auVar83[0xc] = (byte)uVar1;
          auVar83[0xd] = bVar101;
          auVar83[0xe] = bVar102;
          auVar83[0xf] = bVar103;
          auVar83 = NEON_rev32(auVar83,1);
          auVar104 = NEON_rev32(auVar24,1);
          auVar3[5] = (char)uVar26;
          auVar3._0_5_ = (uint5)(uint3)puVar13[2] << 8;
          auVar3[6] = (char)(uVar26 >> 8);
          auVar3[7] = (char)(uVar26 >> 0x10);
          auVar3[8] = 0;
          auVar3[9] = (char)uVar27;
          auVar3[10] = (char)(uVar27 >> 8);
          auVar3[0xb] = (char)(uVar27 >> 0x10);
          auVar3[0xc] = 0;
          auVar3[0xd] = (char)uVar28;
          auVar3[0xe] = (char)(uVar28 >> 8);
          auVar3[0xf] = (char)(uVar28 >> 0x10);
          auVar25._8_8_ = 0xff00ff00ff00ff;
          auVar25._0_8_ = 0xff00ff00ff00ff;
          auVar30 = auVar30 ^ (auVar30 ^ auVar3) & ~auVar25;
          iVar105 = auVar24._0_4_ * 0x10000 + (auVar24._0_4_ >> 0x10);
          iVar106 = auVar24._4_4_ * 0x10000 + (auVar24._4_4_ >> 0x10);
          iVar107 = auVar24._8_4_ * 0x10000 + (auVar24._8_4_ >> 0x10);
          iVar108 = auVar24._12_4_ * 0x10000 + (auVar24._12_4_ >> 0x10);
          iVar4 = uVar18 * 0x10000 + (uVar18 >> 0x10);
          bVar72 = (byte)((uint)iVar4 >> 8);
          bVar73 = (byte)((uint)iVar4 >> 0x10);
          bVar74 = (byte)((uint)iVar4 >> 0x18);
          iVar5 = uVar20 * 0x10000 + (uVar20 >> 0x10);
          bVar78 = (byte)((uint)iVar5 >> 8);
          bVar80 = (byte)((uint)iVar5 >> 0x10);
          bVar82 = (byte)((uint)iVar5 >> 0x18);
          iVar6 = uVar21 * 0x10000 + (uVar21 >> 0x10);
          bVar52 = (byte)((uint)iVar6 >> 8);
          bVar54 = (byte)((uint)iVar6 >> 0x10);
          bVar56 = (byte)((uint)iVar6 >> 0x18);
          iVar7 = uVar23 * 0x10000 + (uVar23 >> 0x10);
          bVar59 = (byte)((uint)iVar7 >> 8);
          bVar61 = (byte)((uint)iVar7 >> 0x10);
          bVar63 = (byte)((uint)iVar7 >> 0x18);
          bVar29 = auVar30[0];
          bVar31 = auVar30[1];
          bVar32 = auVar30[2];
          bVar33 = auVar30[3];
          uVar26 = CONCAT13(bVar33 ^ (byte)(auVar24._0_4_ >> 0x18),
                            CONCAT12(bVar32 ^ (byte)(auVar24._0_4_ >> 0x10),
                                     CONCAT11(bVar31 ^ (byte)(auVar24._0_4_ >> 8),
                                              bVar29 ^ (byte)auVar24._0_4_)));
          bVar34 = auVar30[4];
          bVar35 = auVar30[5];
          bVar77 = bVar35 ^ (byte)(auVar24._4_4_ >> 8);
          bVar36 = auVar30[6];
          bVar79 = bVar36 ^ (byte)(auVar24._4_4_ >> 0x10);
          bVar37 = auVar30[7];
          bVar81 = bVar37 ^ (byte)(auVar24._4_4_ >> 0x18);
          auVar67._0_8_ =
               CONCAT17(bVar81,CONCAT16(bVar79,CONCAT15(bVar77,CONCAT14(bVar34 ^ (byte)auVar24._4_4_
                                                                        ,uVar26))));
          bVar38 = auVar30[8];
          auVar67[8] = bVar38 ^ (byte)auVar24._8_4_;
          bVar39 = auVar30[9];
          auVar67[9] = bVar39 ^ (byte)(auVar24._8_4_ >> 8);
          bVar40 = auVar30[10];
          auVar67[10] = bVar40 ^ (byte)(auVar24._8_4_ >> 0x10);
          bVar41 = auVar30[0xb];
          auVar67[0xb] = bVar41 ^ (byte)(auVar24._8_4_ >> 0x18);
          bVar42 = auVar30[0xc];
          auVar69[0xc] = bVar42 ^ (byte)auVar24._12_4_;
          auVar69._0_12_ = auVar67;
          bVar43 = auVar30[0xd];
          auVar69[0xd] = bVar43 ^ (byte)(auVar24._12_4_ >> 8);
          bVar44 = auVar30[0xe];
          auVar69[0xe] = bVar44 ^ (byte)(auVar24._12_4_ >> 0x10);
          bVar45 = auVar30[0xf];
          auVar69[0xf] = bVar45 ^ (byte)(auVar24._12_4_ >> 0x18);
          bVar84 = bVar29 ^ (byte)uVar66;
          bVar86 = bVar31 ^ (byte)(uVar66 >> 8);
          bVar87 = bVar32 ^ (byte)(uVar66 >> 0x10);
          bVar88 = bVar33 ^ (byte)(uVar66 >> 0x18);
          bVar89 = bVar34 ^ (byte)uVar76;
          bVar91 = bVar35 ^ bVar91;
          bVar92 = bVar36 ^ bVar92;
          bVar93 = bVar37 ^ bVar93;
          bVar94 = bVar38 ^ (byte)uVar2;
          bVar96 = bVar39 ^ bVar96;
          bVar97 = bVar40 ^ bVar97;
          bVar98 = bVar41 ^ bVar98;
          bVar99 = bVar42 ^ (byte)uVar1;
          bVar101 = bVar43 ^ bVar101;
          bVar102 = bVar44 ^ bVar102;
          bVar103 = bVar45 ^ bVar103;
          auVar70._0_4_ = uVar26 << 8;
          auVar70._4_4_ = (int)((ulong)auVar67._0_8_ >> 0x20) << 8;
          auVar70._8_4_ = auVar67._8_4_ << 8;
          auVar70._12_4_ = auVar69._12_4_ << 8;
          auVar8[4] = bVar77;
          auVar8._0_4_ = uVar26 >> 8;
          auVar8[5] = bVar79;
          auVar8[6] = bVar81;
          auVar8[7] = 0;
          auVar8[8] = auVar67[9];
          auVar8[9] = auVar67[10];
          auVar8[10] = auVar67[0xb];
          auVar8[0xb] = 0;
          auVar8[0xc] = auVar69[0xd];
          auVar8[0xd] = auVar69[0xe];
          auVar8[0xe] = auVar69[0xf];
          auVar8[0xf] = 0;
          auVar109._8_8_ = 0xff00ff00ff00ff;
          auVar109._0_8_ = 0xff00ff00ff00ff;
          auVar70 = auVar70 ^ (auVar70 ^ auVar8) & auVar109;
          bVar77 = (byte)iVar4 ^ auVar104[0];
          bVar79 = bVar72 ^ auVar104[1];
          bVar81 = bVar73 ^ auVar104[2];
          bVar46 = bVar74 ^ auVar104[3];
          bVar47 = (byte)iVar5 ^ auVar104[4];
          bVar48 = bVar78 ^ auVar104[5];
          bVar49 = bVar80 ^ auVar104[6];
          bVar50 = bVar82 ^ auVar104[7];
          bVar51 = (byte)iVar6 ^ auVar104[8];
          bVar53 = bVar52 ^ auVar104[9];
          bVar55 = bVar54 ^ auVar104[10];
          bVar57 = bVar56 ^ auVar104[0xb];
          bVar58 = (byte)iVar7 ^ auVar104[0xc];
          bVar60 = bVar59 ^ auVar104[0xd];
          bVar62 = bVar61 ^ auVar104[0xe];
          bVar64 = bVar63 ^ auVar104[0xf];
          bVar65 = (byte)iVar4 ^ auVar83[0] ^ auVar70[0];
          bVar72 = bVar72 ^ auVar83[1] ^ auVar70[1];
          bVar73 = bVar73 ^ auVar83[2] ^ auVar70[2];
          bVar74 = bVar74 ^ auVar83[3] ^ auVar70[3];
          uVar66 = CONCAT13(bVar74,CONCAT12(bVar73,CONCAT11(bVar72,bVar65)));
          bVar75 = (byte)iVar5 ^ auVar83[4] ^ auVar70[4];
          bVar78 = bVar78 ^ auVar83[5] ^ auVar70[5];
          bVar80 = bVar80 ^ auVar83[6] ^ auVar70[6];
          bVar82 = bVar82 ^ auVar83[7] ^ auVar70[7];
          auVar68._0_8_ = CONCAT17(bVar82,CONCAT16(bVar80,CONCAT15(bVar78,CONCAT14(bVar75,uVar66))))
          ;
          auVar68[8] = (byte)iVar6 ^ auVar83[8] ^ auVar70[8];
          auVar68[9] = bVar52 ^ auVar83[9] ^ auVar70[9];
          auVar68[10] = bVar54 ^ auVar83[10] ^ auVar70[10];
          auVar68[0xb] = bVar56 ^ auVar83[0xb] ^ auVar70[0xb];
          auVar71[0xc] = (byte)iVar7 ^ auVar83[0xc] ^ auVar70[0xc];
          auVar71._0_12_ = auVar68;
          auVar71[0xd] = bVar59 ^ auVar83[0xd] ^ auVar70[0xd];
          auVar71[0xe] = bVar61 ^ auVar83[0xe] ^ auVar70[0xe];
          auVar71[0xf] = bVar63 ^ auVar83[0xf] ^ auVar70[0xf];
          auVar104[1] = bVar79;
          auVar104[0] = bVar77;
          auVar104[2] = bVar81;
          auVar104[3] = bVar46;
          auVar104[4] = bVar47;
          auVar104[5] = bVar48;
          auVar104[6] = bVar49;
          auVar104[7] = bVar50;
          auVar104[8] = bVar51;
          auVar104[9] = bVar53;
          auVar104[10] = bVar55;
          auVar104[0xb] = bVar57;
          auVar104[0xc] = bVar58;
          auVar104[0xd] = bVar60;
          auVar104[0xe] = bVar62;
          auVar104[0xf] = bVar64;
          auVar109 = NEON_rev32(auVar104,1);
          iVar4 = (uint)CONCAT11(bVar86,bVar84) * 0x10000 + (uint)CONCAT11(bVar88,bVar87);
          iVar5 = (uint)CONCAT11(bVar91,bVar89) * 0x10000 + (uint)CONCAT11(bVar93,bVar92);
          iVar6 = (uint)CONCAT11(bVar96,bVar94) * 0x10000 + (uint)CONCAT11(bVar98,bVar97);
          iVar7 = (uint)CONCAT11(bVar101,bVar99) * 0x10000 + (uint)CONCAT11(bVar103,bVar102);
          uVar76 = (uint)((ulong)auVar68._0_8_ >> 0x20);
          auVar25 = NEON_rev32(auVar71,1);
          iVar85 = uVar66 * 0x10000 + (uVar66 >> 0x10);
          iVar90 = uVar76 * 0x10000 + (uVar76 >> 0x10);
          iVar95 = auVar68._8_4_ * 0x10000 + (auVar68._8_4_ >> 0x10);
          iVar100 = auVar71._12_4_ * 0x10000 + (auVar71._12_4_ >> 0x10);
          *puVar13 = CONCAT13(bVar73 ^ bVar87 ^ (byte)((uint)iVar105 >> 0x18),
                              CONCAT12(bVar74 ^ bVar88 ^ (byte)((uint)iVar105 >> 0x10),
                                       CONCAT11(bVar65 ^ bVar84 ^ (byte)((uint)iVar105 >> 8),
                                                bVar72 ^ bVar86 ^ (byte)iVar105)));
          puVar13[1] = CONCAT13((byte)((uint)iVar4 >> 0x18) ^ (byte)(uVar18 >> 0x18) ^ bVar74,
                                CONCAT12((byte)((uint)iVar4 >> 0x10) ^
                                         (byte)(uVar18 >> 0x10) ^ bVar73,
                                         CONCAT11((byte)((uint)iVar4 >> 8) ^
                                                  (byte)(uVar18 >> 8) ^ bVar72,
                                                  (byte)iVar4 ^ (byte)uVar18 ^ bVar65)));
          puVar13[2] = CONCAT13(auVar109[3] ^ auVar83[3] ^ (byte)((uint)iVar85 >> 0x18),
                                CONCAT12(auVar109[2] ^ auVar83[2] ^ (byte)((uint)iVar85 >> 0x10),
                                         CONCAT11(auVar109[1] ^ auVar83[1] ^
                                                  (byte)((uint)iVar85 >> 8),
                                                  auVar109[0] ^ auVar83[0] ^ (byte)iVar85)));
          puVar13[3] = CONCAT13(bVar46 ^ bVar33 ^ auVar25[3],
                                CONCAT12(bVar81 ^ bVar32 ^ auVar25[2],
                                         CONCAT11(bVar79 ^ bVar31 ^ auVar25[1],
                                                  bVar77 ^ bVar29 ^ auVar25[0])));
          puVar13[4] = CONCAT13(bVar80 ^ bVar92 ^ (byte)((uint)iVar106 >> 0x18),
                                CONCAT12(bVar82 ^ bVar93 ^ (byte)((uint)iVar106 >> 0x10),
                                         CONCAT11(bVar75 ^ bVar89 ^ (byte)((uint)iVar106 >> 8),
                                                  bVar78 ^ bVar91 ^ (byte)iVar106)));
          puVar13[5] = CONCAT13((byte)((uint)iVar5 >> 0x18) ^ (byte)(uVar20 >> 0x18) ^ bVar82,
                                CONCAT12((byte)((uint)iVar5 >> 0x10) ^
                                         (byte)(uVar20 >> 0x10) ^ bVar80,
                                         CONCAT11((byte)((uint)iVar5 >> 8) ^
                                                  (byte)(uVar20 >> 8) ^ bVar78,
                                                  (byte)iVar5 ^ (byte)uVar20 ^ bVar75)));
          puVar13[6] = CONCAT13(auVar109[7] ^ auVar83[7] ^ (byte)((uint)iVar90 >> 0x18),
                                CONCAT12(auVar109[6] ^ auVar83[6] ^ (byte)((uint)iVar90 >> 0x10),
                                         CONCAT11(auVar109[5] ^ auVar83[5] ^
                                                  (byte)((uint)iVar90 >> 8),
                                                  auVar109[4] ^ auVar83[4] ^ (byte)iVar90)));
          puVar13[7] = CONCAT13(bVar50 ^ bVar37 ^ auVar25[7],
                                CONCAT12(bVar49 ^ bVar36 ^ auVar25[6],
                                         CONCAT11(bVar48 ^ bVar35 ^ auVar25[5],
                                                  bVar47 ^ bVar34 ^ auVar25[4])));
          puVar13[8] = CONCAT13(auVar68[10] ^ bVar97 ^ (byte)((uint)iVar107 >> 0x18),
                                CONCAT12(auVar68[0xb] ^ bVar98 ^ (byte)((uint)iVar107 >> 0x10),
                                         CONCAT11(auVar68[8] ^ bVar94 ^ (byte)((uint)iVar107 >> 8),
                                                  auVar68[9] ^ bVar96 ^ (byte)iVar107)));
          puVar13[9] = CONCAT13((byte)((uint)iVar6 >> 0x18) ^ (byte)(uVar21 >> 0x18) ^ auVar68[0xb],
                                CONCAT12((byte)((uint)iVar6 >> 0x10) ^
                                         (byte)(uVar21 >> 0x10) ^ auVar68[10],
                                         CONCAT11((byte)((uint)iVar6 >> 8) ^
                                                  (byte)(uVar21 >> 8) ^ auVar68[9],
                                                  (byte)iVar6 ^ (byte)uVar21 ^ auVar68[8])));
          puVar13[10] = CONCAT13(auVar109[0xb] ^ auVar83[0xb] ^ (byte)((uint)iVar95 >> 0x18),
                                 CONCAT12(auVar109[10] ^ auVar83[10] ^ (byte)((uint)iVar95 >> 0x10),
                                          CONCAT11(auVar109[9] ^ auVar83[9] ^
                                                   (byte)((uint)iVar95 >> 8),
                                                   auVar109[8] ^ auVar83[8] ^ (byte)iVar95)));
          puVar13[0xb] = CONCAT13(bVar57 ^ bVar41 ^ auVar25[0xb],
                                  CONCAT12(bVar55 ^ bVar40 ^ auVar25[10],
                                           CONCAT11(bVar53 ^ bVar39 ^ auVar25[9],
                                                    bVar51 ^ bVar38 ^ auVar25[8])));
          puVar13[0xc] = CONCAT13(auVar71[0xe] ^ bVar102 ^ (byte)((uint)iVar108 >> 0x18),
                                  CONCAT12(auVar71[0xf] ^ bVar103 ^ (byte)((uint)iVar108 >> 0x10),
                                           CONCAT11(auVar71[0xc] ^ bVar99 ^
                                                    (byte)((uint)iVar108 >> 8),
                                                    auVar71[0xd] ^ bVar101 ^ (byte)iVar108)));
          puVar13[0xd] = CONCAT13((byte)((uint)iVar7 >> 0x18) ^
                                  (byte)(uVar23 >> 0x18) ^ auVar71[0xf],
                                  CONCAT12((byte)((uint)iVar7 >> 0x10) ^
                                           (byte)(uVar23 >> 0x10) ^ auVar71[0xe],
                                           CONCAT11((byte)((uint)iVar7 >> 8) ^
                                                    (byte)(uVar23 >> 8) ^ auVar71[0xd],
                                                    (byte)iVar7 ^ (byte)uVar23 ^ auVar71[0xc])));
          puVar13[0xe] = CONCAT13(auVar109[0xf] ^ auVar83[0xf] ^ (byte)((uint)iVar100 >> 0x18),
                                  CONCAT12(auVar109[0xe] ^ auVar83[0xe] ^
                                           (byte)((uint)iVar100 >> 0x10),
                                           CONCAT11(auVar109[0xd] ^ auVar83[0xd] ^
                                                    (byte)((uint)iVar100 >> 8),
                                                    auVar109[0xc] ^ auVar83[0xc] ^ (byte)iVar100)));
          puVar13[0xf] = CONCAT13(bVar64 ^ bVar45 ^ auVar25[0xf],
                                  CONCAT12(bVar62 ^ bVar44 ^ auVar25[0xe],
                                           CONCAT11(bVar60 ^ bVar43 ^ auVar25[0xd],
                                                    bVar58 ^ bVar42 ^ auVar25[0xc])));
          puVar13 = puVar13 + 0x10;
        } while (uVar14 != 0);
        if (uVar10 - 1 == uVar15) {
          return 0;
        }
      }
      lVar11 = uVar10 - uVar12;
      puVar13 = (uint *)(param_1 + uVar12 * 0x10 + 8);
      do {
        uVar1 = *puVar13;
        uVar18 = puVar13[-1];
        lVar11 = lVar11 + -1;
        uVar2 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar20 = puVar13[1] >> 8 & 0xff00ff | (puVar13[1] & 0xff00ff) << 8;
        uVar66 = puVar13[2];
        uVar76 = (uVar66 & 0xff00ff00) >> 8 | (uVar66 & 0xff00ff) << 8;
        uVar21 = uVar76 >> 0x10 | uVar76 << 0x10;
        uVar66 = uVar20 ^ uVar66;
        uVar76 = uVar2 ^ uVar21 ^
                 ((uVar20 ^ uVar1) >> 8 & 0xff00ff | ((uVar20 ^ uVar1) & 0xff00ff) << 8);
        uVar23 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        uVar2 = uVar2 ^ (uVar23 >> 0x10 | uVar23 << 0x10);
        uVar23 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
        uVar26 = (uVar76 & 0xff00ff00) >> 8 | (uVar76 & 0xff00ff) << 8;
        puVar13[-1] = ((uVar76 ^ uVar66) >> 8 & 0xff00ff | ((uVar76 ^ uVar66) & 0xff00ff) << 8) ^
                      (uVar1 >> 0x10 | uVar1 << 0x10);
        *puVar13 = uVar18 ^ (uVar66 >> 0x10 | uVar66 << 0x10) ^ uVar76;
        puVar13[1] = (uVar23 >> 0x10 | uVar23 << 0x10) ^ (uVar76 >> 0x10 | uVar76 << 0x10) ^ uVar21;
        puVar13[2] = uVar2 ^ uVar20 ^ (uVar26 >> 0x10 | uVar26 << 0x10);
        puVar13 = puVar13 + 4;
      } while (lVar11 != 0);
    }
  }
  return 0;
}


