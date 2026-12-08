
int Aerox_Palm_CreaseFeature_Match(int param_1,int param_2,long param_3,long param_4)

{
  uint3 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 uVar18;
  undefined8 uVar19;
  ulong uVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int in_w8;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  ulong uVar36;
  int iVar37;
  int iVar38;
  long lVar39;
  ulong uVar40;
  int iVar41;
  uint uVar42;
  int iVar43;
  int iVar44;
  uint uVar45;
  long lVar46;
  uint uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  byte bVar58;
  undefined1 uVar59;
  undefined4 uVar60;
  uint uVar61;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined8 uVar62;
  ulong uVar63;
  undefined1 uVar70;
  byte bVar71;
  undefined4 uVar66;
  undefined1 uVar72;
  undefined4 uVar67;
  undefined4 uVar73;
  undefined8 uVar68;
  ulong uVar69;
  uint5 uVar74;
  uint5 uVar75;
  undefined1 auVar76 [16];
  uint5 uVar77;
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  
  if (10 < param_2) {
    uVar10 = param_1 * 4;
    iVar23 = param_1 * 3;
    uVar36 = 0;
    uVar5 = (param_1 - 0xbU >> 2) + 1;
    iVar35 = 0;
    iVar24 = param_1 * 6 + 2;
    iVar32 = 0;
    iVar37 = param_1 * 2 + 2;
    iVar26 = param_1 * 5 + 2;
    uVar28 = uVar10 | 2;
    iVar30 = iVar23 + 2;
    do {
      if (10 < param_1) {
        uVar40 = 0;
        iVar6 = iVar37;
        iVar31 = iVar30;
        uVar29 = uVar28;
        iVar27 = iVar26;
        iVar25 = iVar24;
        do {
          lVar39 = (long)(int)(iVar23 + 3 + uVar10 * (int)uVar36) + uVar40 * 4;
          lVar46 = 0;
          uVar61 = 0;
          iVar33 = (int)lVar39;
          puVar1 = (uint3 *)(param_3 + (iVar33 + param_1));
          puVar2 = (undefined4 *)(param_3 + (param_1 * 2 + iVar33));
          puVar7 = (undefined2 *)((long)puVar1 + 3);
          uVar12 = *puVar2;
          uVar57 = (undefined1)((uint)uVar12 >> 8);
          bVar58 = (byte)((uint)uVar12 >> 0x10);
          uVar59 = (undefined1)((uint)uVar12 >> 0x18);
          uVar21 = *puVar7;
          puVar8 = (undefined4 *)(param_3 + lVar39);
          puVar3 = (undefined4 *)(param_3 + (int)(uVar10 + iVar33));
          uVar11 = NEON_ext(0xc8c8c8c8c8c8c8c8,(ulong)*puVar1,3,1);
          uVar55 = *(undefined1 *)(puVar2 + 1);
          puVar4 = (undefined1 *)(param_3 + (iVar23 + iVar33));
          auVar79[0xc] = *(undefined1 *)(puVar8 + 1);
          auVar79._8_4_ = *puVar8;
          uVar56 = *puVar4;
          uVar13 = *(undefined4 *)(puVar4 + 1);
          auVar79._0_8_ = uVar11;
          auVar79._13_3_ = 0;
          uVar11 = a64_TBL(ZEXT816(0),auVar79,DAT_0012bf18);
          uVar60 = *puVar3;
          uVar48 = (undefined1)((ushort)uVar21 >> 8);
          uVar49 = (undefined1)((uint)uVar13 >> 8);
          uVar53 = (undefined1)((uint)uVar60 >> 8);
          uVar50 = (undefined1)((ulong)uVar11 >> 8);
          uVar54 = (undefined1)((ulong)uVar11 >> 0x28);
          iVar33 = iVar6;
          iVar41 = iVar31;
          uVar42 = uVar29;
          iVar43 = iVar27;
          iVar44 = iVar25;
          do {
            lVar39 = 0;
            uVar45 = uVar61;
            do {
              iVar38 = (int)lVar39;
              puVar1 = (uint3 *)(param_4 + (iVar41 + iVar38));
              puVar2 = (undefined4 *)(param_4 + (int)(uVar42 + iVar38));
              uVar66 = *puVar2;
              uVar22 = *(undefined2 *)((long)puVar1 + 3);
              puVar4 = (undefined1 *)(param_4 + (iVar43 + iVar38));
              uVar70 = (undefined1)((uint)uVar66 >> 8);
              bVar71 = (byte)((uint)uVar66 >> 0x10);
              uVar72 = (undefined1)((uint)uVar66 >> 0x18);
              uVar64 = *(undefined1 *)(puVar2 + 1);
              puVar2 = (undefined4 *)(param_4 + (iVar44 + iVar38));
              puVar8 = (undefined4 *)(param_4 + iVar33 + lVar39);
              lVar39 = lVar39 + 1;
              uVar65 = *puVar4;
              uVar67 = *(undefined4 *)(puVar4 + 1);
              uVar73 = *puVar2;
              uVar18 = *puVar8;
              uVar51 = (undefined1)((ushort)uVar22 >> 8);
              uVar62 = NEON_umax(CONCAT17(uVar56,CONCAT16(uVar55,CONCAT15(uVar59,CONCAT14(bVar58,
                                                  CONCAT13(uVar57,CONCAT12((char)uVar12,*puVar7)))))
                                         ),
                                 CONCAT17(uVar65,CONCAT16(uVar64,CONCAT15(uVar72,CONCAT14(bVar71,
                                                  CONCAT13(uVar70,CONCAT12((char)uVar66,uVar22))))))
                                 ,1);
              uVar52 = (undefined1)((uint)uVar67 >> 8);
              uVar68 = NEON_umax(CONCAT44(uVar60,uVar13),CONCAT44(uVar73,uVar67),1);
              auVar83._1_3_ = 0;
              auVar83[0] = bVar71;
              auVar83[4] = uVar72;
              auVar83._5_3_ = 0;
              auVar83[8] = uVar64;
              auVar83._9_3_ = 0;
              auVar83[0xc] = uVar65;
              auVar83._13_3_ = 0;
              auVar78._6_2_ = 0;
              auVar78._0_6_ =
                   (uint6)CONCAT14(uVar51,(uint)(CONCAT12(uVar51,uVar22) & 0xff00ff)) &
                   0xffff0000ffff;
              auVar78[8] = (char)uVar66;
              auVar78._9_3_ = 0;
              auVar78[0xc] = uVar70;
              auVar78._13_3_ = 0;
              auVar85._6_2_ = 0;
              auVar85._0_6_ =
                   (uint6)CONCAT14(uVar52,(uint)CONCAT12(uVar52,(ushort)(byte)uVar67)) &
                   0xffff0000ffff;
              auVar85[8] = (char)((uint)uVar67 >> 0x10);
              auVar85._9_3_ = 0;
              auVar85[0xc] = (char)((uint)uVar67 >> 0x18);
              auVar85._13_3_ = 0;
              auVar80._5_3_ = 0;
              auVar80._0_5_ = CONCAT14((char)((uint)uVar73 >> 8),uVar73) & 0xff000000ff;
              auVar80[8] = (char)((uint)uVar73 >> 0x10);
              auVar80._9_3_ = 0;
              auVar80[0xc] = (char)((uint)uVar73 >> 0x18);
              auVar80._13_3_ = 0;
              auVar84._6_2_ = 0;
              auVar84._0_6_ =
                   (uint6)CONCAT14(uVar48,(uint)(CONCAT12(uVar48,uVar21) & 0xff00ff)) &
                   0xffff0000ffff;
              auVar84[8] = (char)uVar12;
              auVar84._9_3_ = 0;
              auVar84[0xc] = uVar57;
              auVar84._13_3_ = 0;
              auVar79 = NEON_uabd(auVar78,auVar84,4);
              auVar81._6_2_ = 0;
              auVar81._0_6_ =
                   (uint6)CONCAT14(uVar59,(uint)CONCAT12(uVar59,(ushort)bVar58)) & 0xffff0000ffff;
              auVar81[8] = uVar55;
              auVar81._9_3_ = 0;
              auVar81[0xc] = uVar56;
              auVar81._13_3_ = 0;
              auVar84 = NEON_uabd(auVar83,auVar81,4);
              auVar86._6_2_ = 0;
              auVar86._0_6_ =
                   (uint6)CONCAT14(uVar49,(uint)CONCAT12(uVar49,(ushort)(byte)uVar13)) &
                   0xffff0000ffff;
              auVar86[8] = (char)((uint)uVar13 >> 0x10);
              auVar86._9_3_ = 0;
              auVar86[0xc] = (char)((uint)uVar13 >> 0x18);
              auVar86._13_3_ = 0;
              auVar86 = NEON_uabd(auVar85,auVar86,4);
              auVar16._6_2_ = 0;
              auVar16._0_6_ =
                   (uint6)CONCAT14(uVar53,(uint)CONCAT12(uVar53,(ushort)(byte)uVar60)) &
                   0xffff0000ffff;
              auVar16[8] = (char)((uint)uVar60 >> 0x10);
              auVar16._9_3_ = 0;
              auVar16[0xc] = (char)((uint)uVar60 >> 0x18);
              auVar16._13_3_ = 0;
              auVar81 = NEON_uabd(auVar80,auVar16,4);
              uVar19 = NEON_ext(0xc8c8c8c8c8c8c8c8,(ulong)*puVar1,3,1);
              uVar34 = (uint)*(byte *)(puVar2 + 1);
              uVar47 = (uint)*(byte *)(puVar3 + 1);
              uVar61 = uVar47 - uVar34;
              uVar9 = -uVar61;
              if (-1 < (int)uVar61) {
                uVar9 = uVar61;
              }
              uVar63 = CONCAT17(-((byte)((ulong)uVar62 >> 0x38) < 200),
                                CONCAT16(-((byte)((ulong)uVar62 >> 0x30) < 200),
                                         CONCAT15(-((byte)((ulong)uVar62 >> 0x28) < 200),
                                                  CONCAT14(-((byte)((ulong)uVar62 >> 0x20) < 200),
                                                           CONCAT13(-((byte)((ulong)uVar62 >> 0x18)
                                                                     < 200),CONCAT12(-((byte)((ulong
                                                  )uVar62 >> 0x10) < 200),
                                                  CONCAT11(-((byte)((ulong)uVar62 >> 8) < 200),
                                                           -((byte)uVar62 < 200)))))))) &
                       CONCAT17(-(auVar84._12_4_ < 0x40),
                                CONCAT16(-(auVar84._8_4_ < 0x40),
                                         CONCAT15(-(auVar84._4_4_ < 0x40),
                                                  CONCAT14(-(auVar84._0_4_ < 0x40),
                                                           CONCAT13(-(auVar79._12_4_ < 0x40),
                                                                    CONCAT12(-(auVar79._8_4_ < 0x40)
                                                                             ,CONCAT11(-(auVar79.
                                                  _4_4_ < 0x40),-(auVar79._0_4_ < 0x40))))))));
              auVar17[8] = (char)uVar18;
              auVar17._0_8_ = uVar19;
              auVar17[9] = (char)((uint)uVar18 >> 8);
              auVar17[10] = (char)((uint)uVar18 >> 0x10);
              auVar17[0xb] = (char)((uint)uVar18 >> 0x18);
              auVar17[0xc] = *(undefined1 *)(puVar8 + 1);
              auVar17._13_3_ = 0;
              uVar19 = a64_TBL(ZEXT816(0),auVar17,DAT_0012bf18);
              uVar51 = (undefined1)((ulong)uVar19 >> 8);
              uVar62 = NEON_umax(uVar11,uVar19,1);
              auVar82._1_3_ = 0;
              auVar82[0] = (byte)((ulong)uVar19 >> 0x20);
              auVar82[4] = (char)((ulong)uVar19 >> 0x28);
              auVar82._5_3_ = 0;
              auVar82[8] = (char)((ulong)uVar19 >> 0x30);
              auVar82._9_3_ = 0;
              auVar82[0xc] = (char)((ulong)uVar19 >> 0x38);
              auVar82._13_3_ = 0;
              auVar76._6_2_ = 0;
              auVar76._0_6_ =
                   (uint6)CONCAT14(uVar51,(uint)CONCAT12(uVar51,(ushort)(byte)uVar19)) &
                   0xffff0000ffff;
              auVar76[8] = (char)((ulong)uVar19 >> 0x10);
              auVar76._9_3_ = 0;
              auVar76[0xc] = (char)((ulong)uVar19 >> 0x18);
              auVar76._13_3_ = 0;
              uVar77 = CONCAT14((char)(uVar63 >> 0x28),(uint)((byte)(uVar63 >> 0x20) & 1)) &
                       0x1ffffffff;
              auVar15._6_2_ = 0;
              auVar15._0_6_ =
                   (uint6)CONCAT14(uVar50,(uint)CONCAT12(uVar50,(ushort)(byte)uVar11)) &
                   0xffff0000ffff;
              auVar15[8] = (char)((ulong)uVar11 >> 0x10);
              auVar15._9_3_ = 0;
              auVar15[0xc] = (char)((ulong)uVar11 >> 0x18);
              auVar15._13_3_ = 0;
              auVar79 = NEON_uabd(auVar76,auVar15,4);
              auVar14._6_2_ = 0;
              auVar14._0_6_ =
                   (uint6)CONCAT14(uVar54,(uint)CONCAT12(uVar54,(ushort)(byte)((ulong)uVar11 >> 0x20
                                                                              ))) & 0xffff0000ffff;
              auVar14[8] = (char)((ulong)uVar11 >> 0x30);
              auVar14._9_3_ = 0;
              auVar14[0xc] = (char)((ulong)uVar11 >> 0x38);
              auVar14._13_3_ = 0;
              auVar84 = NEON_uabd(auVar82,auVar14,4);
              uVar20 = CONCAT17(-((byte)((ulong)uVar62 >> 0x38) < 200),
                                CONCAT16(-((byte)((ulong)uVar62 >> 0x30) < 200),
                                         CONCAT15(-((byte)((ulong)uVar62 >> 0x28) < 200),
                                                  CONCAT14(-((byte)((ulong)uVar62 >> 0x20) < 200),
                                                           CONCAT13(-((byte)((ulong)uVar62 >> 0x18)
                                                                     < 200),CONCAT12(-((byte)((ulong
                                                  )uVar62 >> 0x10) < 200),
                                                  CONCAT11(-((byte)((ulong)uVar62 >> 8) < 200),
                                                           -((byte)uVar62 < 200)))))))) &
                       CONCAT17(-(auVar84._12_4_ < 0x40),
                                CONCAT16(-(auVar84._8_4_ < 0x40),
                                         CONCAT15(-(auVar84._4_4_ < 0x40),
                                                  CONCAT14(-(auVar84._0_4_ < 0x40),
                                                           CONCAT13(-(auVar79._12_4_ < 0x40),
                                                                    CONCAT12(-(auVar79._8_4_ < 0x40)
                                                                             ,CONCAT11(-(auVar79.
                                                  _4_4_ < 0x40),-(auVar79._0_4_ < 0x40))))))));
              uVar69 = CONCAT17(-((byte)((ulong)uVar68 >> 0x38) < 200),
                                CONCAT16(-((byte)((ulong)uVar68 >> 0x30) < 200),
                                         CONCAT15(-((byte)((ulong)uVar68 >> 0x28) < 200),
                                                  CONCAT14(-((byte)((ulong)uVar68 >> 0x20) < 200),
                                                           CONCAT13(-((byte)((ulong)uVar68 >> 0x18)
                                                                     < 200),CONCAT12(-((byte)((ulong
                                                  )uVar68 >> 0x10) < 200),
                                                  CONCAT11(-((byte)((ulong)uVar68 >> 8) < 200),
                                                           -((byte)uVar68 < 200)))))))) &
                       CONCAT17(-(auVar81._12_4_ < 0x40),
                                CONCAT16(-(auVar81._8_4_ < 0x40),
                                         CONCAT15(-(auVar81._4_4_ < 0x40),
                                                  CONCAT14(-(auVar81._0_4_ < 0x40),
                                                           CONCAT13(-(auVar86._12_4_ < 0x40),
                                                                    CONCAT12(-(auVar86._8_4_ < 0x40)
                                                                             ,CONCAT11(-(auVar86.
                                                  _4_4_ < 0x40),-(auVar86._0_4_ < 0x40))))))));
              uVar74 = CONCAT14((char)(uVar20 >> 0x28),(uint)((byte)(uVar20 >> 0x20) & 1)) &
                       0x1ffffffff;
              uVar75 = CONCAT14((char)(uVar69 >> 8),(uint)((byte)uVar69 & 1)) & 0x1ffffffff;
              uVar61 = (uint)((byte)uVar20 & 1) + (uint)((byte)uVar63 & 1) + (int)uVar75 +
                       (int)uVar74 + (int)uVar77 + (uint)((byte)(uVar69 >> 0x20) & 1) +
                       (uint)((byte)(uVar20 >> 8) & 1) + (uint)((byte)(uVar63 >> 8) & 1) +
                       (uint)(byte)(uVar75 >> 0x20) +
                       (uint)(byte)(uVar74 >> 0x20) + (uint)(byte)(uVar77 >> 0x20) +
                       (uint)((byte)(uVar69 >> 0x28) & 1) +
                       (uint)((byte)(uVar20 >> 0x10) & 1) + (uint)((byte)(uVar63 >> 0x10) & 1) +
                       (uint)((byte)(uVar69 >> 0x10) & 1) +
                       (uint)((byte)(uVar20 >> 0x30) & 1) + (uint)((byte)(uVar63 >> 0x30) & 1) +
                       (uint)((byte)(uVar69 >> 0x30) & 1) +
                       (uint)((byte)(uVar20 >> 0x18) & 1) + (uint)((byte)(uVar63 >> 0x18) & 1) +
                       (uint)((byte)(uVar69 >> 0x18) & 1) +
                       (uint)((byte)(uVar20 >> 0x38) & 1) + (uint)((byte)(uVar63 >> 0x38) & 1) +
                       (uint)((byte)(uVar69 >> 0x38) & 1);
              if ((uVar47 < 200 && uVar34 < 200) && uVar9 < 0x40) {
                uVar61 = uVar61 + 1;
              }
              if (uVar61 <= uVar45) {
                uVar61 = uVar45;
              }
              uVar45 = uVar61;
            } while (lVar39 != 3);
            lVar46 = lVar46 + 1;
            iVar33 = iVar33 + param_1;
            iVar44 = iVar44 + param_1;
            iVar43 = iVar43 + param_1;
            uVar42 = uVar42 + param_1;
            iVar41 = iVar41 + param_1;
          } while (lVar46 != 3);
          uVar40 = uVar40 + 1;
          iVar32 = uVar61 + iVar32;
          iVar6 = iVar6 + 4;
          iVar25 = iVar25 + 4;
          iVar27 = iVar27 + 4;
          uVar29 = uVar29 + 4;
          iVar31 = iVar31 + 4;
        } while (uVar40 != uVar5);
        iVar35 = uVar5 + iVar35;
      }
      uVar36 = uVar36 + 1;
      iVar37 = iVar37 + uVar10;
      iVar24 = iVar24 + uVar10;
      iVar26 = iVar26 + uVar10;
      uVar28 = uVar28 + uVar10;
      iVar30 = iVar30 + uVar10;
    } while (uVar36 != (param_2 - 0xbU >> 2) + 1);
    in_w8 = 0;
    if (iVar35 / 100 != 0) {
      in_w8 = iVar32 / (iVar35 / 100);
    }
  }
  return in_w8;
}


