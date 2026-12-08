
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool Normalize(uint param_1,uint param_2,long param_3,long param_4)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  bool bVar31;
  undefined8 *puVar32;
  ulong uVar33;
  byte *pbVar34;
  long lVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  uint uVar40;
  ulong uVar41;
  ulong *puVar42;
  char *pcVar43;
  ulong *puVar44;
  undefined1 (*pauVar45) [16];
  byte bVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  byte bVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  int iVar54;
  int iVar55;
  uint uVar56;
  undefined1 auVar57 [16];
  int iVar59;
  int iVar60;
  int iVar61;
  undefined1 auVar58 [16];
  int iVar62;
  undefined8 uVar63;
  int iVar66;
  int iVar67;
  int iVar68;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined2 uVar73;
  undefined2 uVar74;
  undefined2 uVar75;
  undefined2 uVar76;
  undefined2 uVar77;
  undefined2 uVar78;
  int iVar79;
  undefined1 auVar80 [12];
  int iVar87;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  int iVar88;
  int iVar89;
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  int iVar90;
  int iVar95;
  int iVar96;
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  int iVar97;
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  int iVar104;
  int iVar107;
  int iVar108;
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  int iVar109;
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  int iVar116;
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  int iVar117;
  int iVar118;
  int iVar122;
  int iVar123;
  int iVar124;
  int iVar125;
  undefined1 auVar119 [16];
  int iVar126;
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  int iVar127;
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  int iVar132;
  int iVar133;
  
  iVar79 = param_2 * param_1;
  if ((int)param_2 < 1) {
    iVar55 = 0;
  }
  else {
    uVar37 = (ulong)param_1;
    uVar40 = 0;
    uVar36 = 0;
    uVar39 = uVar37 & 0x7ffffff8;
    iVar54 = 0;
    uVar38 = uVar37 & 0x7fffffe0;
    do {
      uVar41 = (ulong)uVar40;
      if (0 < (int)param_1) {
        if (param_1 < 8) {
          uVar33 = 0;
        }
        else {
          if (param_1 < 0x20) {
            uVar33 = 0;
          }
          else {
            iVar55 = 0;
            iVar88 = 0;
            iVar87 = 0;
            iVar89 = 0;
            iVar90 = 0;
            iVar95 = 0;
            iVar96 = 0;
            iVar97 = 0;
            iVar59 = 0;
            iVar60 = 0;
            iVar61 = 0;
            iVar62 = 0;
            iVar66 = 0;
            iVar67 = 0;
            iVar68 = 0;
            puVar32 = (undefined8 *)(param_3 + 0x10 + uVar41);
            uVar33 = uVar38;
            auVar57 = ZEXT816(0);
            auVar58 = ZEXT816(0);
            auVar64 = ZEXT816(0);
            auVar100 = ZEXT816(0);
            do {
              pbVar34 = (byte *)(puVar32 + -2);
              pbVar16 = (byte *)((long)puVar32 + -0xf);
              pbVar17 = (byte *)((long)puVar32 + -0xe);
              pbVar18 = (byte *)((long)puVar32 + -0xd);
              pbVar19 = (byte *)((long)puVar32 + -0xc);
              pbVar20 = (byte *)((long)puVar32 + -0xb);
              pbVar21 = (byte *)((long)puVar32 + -10);
              pbVar22 = (byte *)((long)puVar32 + -9);
              pbVar23 = (byte *)(puVar32 + -1);
              pbVar24 = (byte *)((long)puVar32 + -7);
              pbVar25 = (byte *)((long)puVar32 + -6);
              pbVar26 = (byte *)((long)puVar32 + -5);
              pbVar27 = (byte *)((long)puVar32 + -4);
              pbVar28 = (byte *)((long)puVar32 + -3);
              pbVar29 = (byte *)((long)puVar32 + -2);
              pbVar30 = (byte *)((long)puVar32 + -1);
              uVar8 = puVar32[1];
              uVar63 = *puVar32;
              uVar33 = uVar33 - 0x20;
              puVar32 = puVar32 + 4;
              bVar46 = (byte)((ulong)uVar8 >> 8);
              bVar51 = (byte)((ulong)uVar63 >> 0x28);
              iVar62 = iVar62 + (CONCAT12(*pbVar28,(ushort)*pbVar27) & 0xffff);
              iVar66 = iVar66 + (uint)*pbVar28;
              iVar67 = iVar67 + (uint)*pbVar29;
              iVar68 = iVar68 + (uint)*pbVar30;
              iVar97 = iVar97 + (uint)*pbVar23;
              iVar59 = iVar59 + (uint)*pbVar24;
              iVar60 = iVar60 + (uint)*pbVar25;
              iVar61 = iVar61 + (uint)*pbVar26;
              iVar89 = iVar89 + (uint)*pbVar19;
              iVar90 = iVar90 + (uint)*pbVar20;
              iVar95 = iVar95 + (uint)*pbVar21;
              iVar96 = iVar96 + (uint)*pbVar22;
              iVar54 = iVar54 + (CONCAT12(*pbVar16,(ushort)*pbVar34) & 0xffff);
              iVar55 = iVar55 + (uint)*pbVar16;
              iVar88 = iVar88 + (uint)*pbVar17;
              iVar87 = iVar87 + (uint)*pbVar18;
              auVar114._0_4_ = auVar100._0_4_ + (uint)(byte)((ulong)uVar8 >> 0x20);
              auVar114._4_4_ = auVar100._4_4_ + (uint)(byte)((ulong)uVar8 >> 0x28);
              auVar114._8_4_ = auVar100._8_4_ + (uint)(byte)((ulong)uVar8 >> 0x30);
              auVar114._12_4_ = auVar100._12_4_ + (uint)(byte)((ulong)uVar8 >> 0x38);
              auVar99._0_4_ = auVar58._0_4_ + (CONCAT12(bVar46,(ushort)(byte)uVar8) & 0xffff);
              auVar99._4_4_ = auVar58._4_4_ + (uint)bVar46;
              auVar99._8_4_ = auVar58._8_4_ + (uint)(byte)((ulong)uVar8 >> 0x10);
              auVar99._12_4_ = auVar58._12_4_ + (uint)(byte)((ulong)uVar8 >> 0x18);
              auVar111._0_4_ =
                   auVar64._0_4_ + (CONCAT12(bVar51,(ushort)(byte)((ulong)uVar63 >> 0x20)) & 0xffff)
              ;
              auVar111._4_4_ = auVar64._4_4_ + (uint)bVar51;
              auVar111._8_4_ = auVar64._8_4_ + (uint)(byte)((ulong)uVar63 >> 0x30);
              auVar111._12_4_ = auVar64._12_4_ + (uint)(byte)((ulong)uVar63 >> 0x38);
              auVar112._0_4_ = auVar57._0_4_ + (uint)(byte)uVar63;
              auVar112._4_4_ = auVar57._4_4_ + (uint)(byte)((ulong)uVar63 >> 8);
              auVar112._8_4_ = auVar57._8_4_ + (uint)(byte)((ulong)uVar63 >> 0x10);
              auVar112._12_4_ = auVar57._12_4_ + (uint)(byte)((ulong)uVar63 >> 0x18);
              auVar57 = auVar112;
              auVar58 = auVar99;
              auVar64 = auVar111;
              auVar100 = auVar114;
            } while (uVar33 != 0);
            iVar54 = auVar112._0_4_ + iVar54 + auVar99._0_4_ + iVar97 +
                     auVar111._0_4_ + iVar89 + auVar114._0_4_ + iVar62 +
                     auVar112._4_4_ + iVar55 + auVar99._4_4_ + iVar59 +
                     auVar111._4_4_ + iVar90 + auVar114._4_4_ + iVar66 +
                     auVar112._8_4_ + iVar88 + auVar99._8_4_ + iVar60 +
                     auVar111._8_4_ + iVar95 + auVar114._8_4_ + iVar67 +
                     auVar112._12_4_ + iVar87 + auVar99._12_4_ + iVar61 +
                     auVar111._12_4_ + iVar96 + auVar114._12_4_ + iVar68;
            if (uVar38 == uVar37) goto LAB_00193c50;
            uVar33 = uVar38;
            if ((param_1 & 0x18) == 0) goto LAB_00193d78;
          }
          iVar55 = 0;
          iVar88 = 0;
          iVar87 = 0;
          iVar89 = 0;
          iVar90 = 0;
          iVar95 = 0;
          iVar96 = 0;
          lVar35 = uVar33 - uVar39;
          puVar32 = (undefined8 *)(param_3 + uVar33 + uVar41);
          do {
            uVar63 = *puVar32;
            lVar35 = lVar35 + 8;
            bVar46 = (byte)((ulong)uVar63 >> 8);
            iVar89 = iVar89 + (uint)(byte)((ulong)uVar63 >> 0x20);
            iVar90 = iVar90 + (uint)(byte)((ulong)uVar63 >> 0x28);
            iVar95 = iVar95 + (uint)(byte)((ulong)uVar63 >> 0x30);
            iVar96 = iVar96 + (uint)(byte)((ulong)uVar63 >> 0x38);
            iVar54 = iVar54 + (CONCAT12(bVar46,(ushort)(byte)uVar63) & 0xffff);
            iVar55 = iVar55 + (uint)bVar46;
            iVar88 = iVar88 + (uint)(byte)((ulong)uVar63 >> 0x10);
            iVar87 = iVar87 + (uint)(byte)((ulong)uVar63 >> 0x18);
            puVar32 = puVar32 + 1;
          } while (lVar35 != 0);
          iVar54 = iVar54 + iVar89 + iVar55 + iVar90 + iVar88 + iVar95 + iVar87 + iVar96;
          uVar33 = uVar39;
          if (uVar39 == uVar37) goto LAB_00193c50;
        }
LAB_00193d78:
        lVar35 = uVar37 - uVar33;
        pbVar34 = (byte *)(param_3 + uVar33 + uVar41);
        do {
          lVar35 = lVar35 + -1;
          iVar54 = iVar54 + (uint)*pbVar34;
          pbVar34 = pbVar34 + 1;
        } while (lVar35 != 0);
      }
LAB_00193c50:
      uVar36 = uVar36 + 1;
      uVar40 = uVar40 + param_1;
    } while (uVar36 != param_2);
    iVar55 = 0;
    if (iVar79 != 0) {
      iVar55 = iVar54 / iVar79;
    }
    if (0 < (int)param_2) {
      uVar39 = uVar37 & 0x7ffffff8;
      uVar40 = 0;
      uVar36 = 0;
      uVar56 = 0;
      uVar38 = uVar37 & 0x7fffffe0;
      do {
        uVar41 = (ulong)uVar40;
        if (0 < (int)param_1) {
          if (param_1 < 8) {
            uVar33 = 0;
          }
          else {
            if (param_1 < 0x20) {
              uVar33 = 0;
            }
            else {
              auVar58 = ZEXT816(0);
              auVar64 = ZEXT816(0);
              auVar100 = ZEXT816(0);
              auVar112 = ZEXT816(0);
              auVar111 = ZEXT816(0);
              auVar99 = ZEXT816(0);
              auVar114 = ZEXT816(0);
              auVar57 = ZEXT416(uVar56);
              puVar32 = (undefined8 *)(param_3 + 0x10 + uVar41);
              uVar33 = uVar38;
              do {
                uVar8 = puVar32[-1];
                uVar63 = puVar32[-2];
                uVar13 = puVar32[1];
                uVar12 = *puVar32;
                uVar33 = uVar33 - 0x20;
                puVar32 = puVar32 + 4;
                uVar50 = (undefined1)((ulong)uVar8 >> 8);
                uVar47 = (undefined1)((ulong)uVar63 >> 8);
                uVar52 = (undefined1)((ulong)uVar63 >> 0x28);
                uVar48 = (undefined1)((ulong)uVar13 >> 8);
                uVar49 = (undefined1)((ulong)uVar12 >> 8);
                uVar53 = (undefined1)((ulong)uVar12 >> 0x28);
                auVar98._6_2_ = 0;
                auVar98._0_6_ =
                     (uint6)CONCAT14(uVar50,(uint)CONCAT12(uVar50,(ushort)(byte)uVar8)) &
                     0xffff0000ffff;
                auVar98[8] = (char)((ulong)uVar8 >> 0x10);
                auVar98._9_3_ = 0;
                auVar98[0xc] = (char)((ulong)uVar8 >> 0x18);
                auVar98._13_3_ = 0;
                auVar81._1_3_ = 0;
                auVar81[0] = (byte)((ulong)uVar8 >> 0x20);
                auVar81[4] = (char)((ulong)uVar8 >> 0x28);
                auVar81._5_3_ = 0;
                auVar81[8] = (char)((ulong)uVar8 >> 0x30);
                auVar81._9_3_ = 0;
                auVar81[0xc] = (char)((ulong)uVar8 >> 0x38);
                auVar81._13_3_ = 0;
                auVar105._6_2_ = 0;
                auVar105._0_6_ =
                     (uint6)CONCAT14(uVar47,(uint)CONCAT12(uVar47,(ushort)(byte)uVar63)) &
                     0xffff0000ffff;
                auVar105[8] = (char)((ulong)uVar63 >> 0x10);
                auVar105._9_3_ = 0;
                auVar105[0xc] = (char)((ulong)uVar63 >> 0x18);
                auVar105._13_3_ = 0;
                auVar110._1_3_ = 0;
                auVar110[0] = (byte)((ulong)uVar13 >> 0x20);
                auVar110[4] = (char)((ulong)uVar13 >> 0x28);
                auVar110._5_3_ = 0;
                auVar110[8] = (char)((ulong)uVar13 >> 0x30);
                auVar110._9_3_ = 0;
                auVar110[0xc] = (char)((ulong)uVar13 >> 0x38);
                auVar110._13_3_ = 0;
                auVar119._6_2_ = 0;
                auVar119._0_6_ =
                     (uint6)CONCAT14(uVar49,(uint)CONCAT12(uVar49,(ushort)(byte)uVar12)) &
                     0xffff0000ffff;
                auVar119[8] = (char)((ulong)uVar12 >> 0x10);
                auVar119._9_3_ = 0;
                auVar119[0xc] = (char)((ulong)uVar12 >> 0x18);
                auVar119._13_3_ = 0;
                auVar91._6_2_ = 0;
                auVar91._0_6_ =
                     (uint6)CONCAT14(uVar48,(uint)CONCAT12(uVar48,(ushort)(byte)uVar13)) &
                     0xffff0000ffff;
                auVar91[8] = (char)((ulong)uVar13 >> 0x10);
                auVar91._9_3_ = 0;
                auVar91[0xc] = (char)((ulong)uVar13 >> 0x18);
                auVar91._13_3_ = 0;
                auVar121._4_4_ = iVar55;
                auVar121._0_4_ = iVar55;
                auVar121._8_4_ = iVar55;
                auVar121._12_4_ = iVar55;
                auVar100 = NEON_saba(auVar100,auVar121,auVar81,4);
                auVar128._4_4_ = iVar55;
                auVar128._0_4_ = iVar55;
                auVar128._8_4_ = iVar55;
                auVar128._12_4_ = iVar55;
                auVar64 = NEON_saba(auVar64,auVar128,auVar98,4);
                auVar130._4_4_ = iVar55;
                auVar130._0_4_ = iVar55;
                auVar130._8_4_ = iVar55;
                auVar130._12_4_ = iVar55;
                auVar57 = NEON_saba(auVar57,auVar130,auVar105,4);
                auVar2._4_4_ = iVar55;
                auVar2._0_4_ = iVar55;
                auVar2._8_4_ = iVar55;
                auVar2._12_4_ = iVar55;
                auVar7._6_2_ = 0;
                auVar7._0_6_ = (uint6)CONCAT14(uVar52,(uint)CONCAT12(uVar52,(ushort)(byte)((ulong)
                                                  uVar63 >> 0x20))) & 0xffff0000ffff;
                auVar7[8] = (char)((ulong)uVar63 >> 0x30);
                auVar7._9_3_ = 0;
                auVar7[0xc] = (char)((ulong)uVar63 >> 0x38);
                auVar7._13_3_ = 0;
                auVar58 = NEON_saba(auVar58,auVar2,auVar7,4);
                auVar3._4_4_ = iVar55;
                auVar3._0_4_ = iVar55;
                auVar3._8_4_ = iVar55;
                auVar3._12_4_ = iVar55;
                auVar114 = NEON_saba(auVar114,auVar3,auVar110,4);
                auVar4._4_4_ = iVar55;
                auVar4._0_4_ = iVar55;
                auVar4._8_4_ = iVar55;
                auVar4._12_4_ = iVar55;
                auVar112 = NEON_saba(auVar112,auVar4,auVar119,4);
                auVar5._4_4_ = iVar55;
                auVar5._0_4_ = iVar55;
                auVar5._8_4_ = iVar55;
                auVar5._12_4_ = iVar55;
                auVar99 = NEON_saba(auVar99,auVar5,auVar91,4);
                auVar6._4_4_ = iVar55;
                auVar6._0_4_ = iVar55;
                auVar6._8_4_ = iVar55;
                auVar6._12_4_ = iVar55;
                auVar11._6_2_ = 0;
                auVar11._0_6_ =
                     (uint6)CONCAT14(uVar53,(uint)CONCAT12(uVar53,(ushort)(byte)((ulong)uVar12 >>
                                                                                0x20))) &
                     0xffff0000ffff;
                auVar11[8] = (char)((ulong)uVar12 >> 0x30);
                auVar11._9_3_ = 0;
                auVar11[0xc] = (char)((ulong)uVar12 >> 0x38);
                auVar11._13_3_ = 0;
                auVar111 = NEON_saba(auVar111,auVar6,auVar11,4);
              } while (uVar33 != 0);
              uVar56 = auVar112._0_4_ + auVar57._0_4_ + auVar99._0_4_ + auVar64._0_4_ +
                       auVar111._0_4_ + auVar58._0_4_ + auVar114._0_4_ + auVar100._0_4_ +
                       auVar112._4_4_ + auVar57._4_4_ + auVar99._4_4_ + auVar64._4_4_ +
                       auVar111._4_4_ + auVar58._4_4_ + auVar114._4_4_ + auVar100._4_4_ +
                       auVar112._8_4_ + auVar57._8_4_ + auVar99._8_4_ + auVar64._8_4_ +
                       auVar111._8_4_ + auVar58._8_4_ + auVar114._8_4_ + auVar100._8_4_ +
                       auVar112._12_4_ + auVar57._12_4_ + auVar99._12_4_ + auVar64._12_4_ +
                       auVar111._12_4_ + auVar58._12_4_ + auVar114._12_4_ + auVar100._12_4_;
              if (uVar38 == uVar37) goto LAB_00193dcc;
              uVar33 = uVar38;
              if ((param_1 & 0x18) == 0) goto LAB_00193f1c;
            }
            auVar58 = ZEXT816(0);
            auVar57 = ZEXT416(uVar56);
            lVar35 = uVar33 - uVar39;
            puVar32 = (undefined8 *)(param_3 + uVar33 + uVar41);
            do {
              uVar63 = *puVar32;
              lVar35 = lVar35 + 8;
              uVar50 = (undefined1)((ulong)uVar63 >> 8);
              auVar69._6_2_ = 0;
              auVar69._0_6_ =
                   (uint6)CONCAT14(uVar50,(uint)CONCAT12(uVar50,(ushort)(byte)uVar63)) &
                   0xffff0000ffff;
              auVar69[8] = (char)((ulong)uVar63 >> 0x10);
              auVar69._9_3_ = 0;
              auVar69[0xc] = (char)((ulong)uVar63 >> 0x18);
              auVar69._13_3_ = 0;
              auVar65._1_3_ = 0;
              auVar65[0] = (byte)((ulong)uVar63 >> 0x20);
              auVar65[4] = (char)((ulong)uVar63 >> 0x28);
              auVar65._5_3_ = 0;
              auVar65[8] = (char)((ulong)uVar63 >> 0x30);
              auVar65._9_3_ = 0;
              auVar65[0xc] = (char)((ulong)uVar63 >> 0x38);
              auVar65._13_3_ = 0;
              auVar64._4_4_ = iVar55;
              auVar64._0_4_ = iVar55;
              auVar64._8_4_ = iVar55;
              auVar64._12_4_ = iVar55;
              auVar58 = NEON_saba(auVar58,auVar64,auVar65,4);
              auVar100._4_4_ = iVar55;
              auVar100._0_4_ = iVar55;
              auVar100._8_4_ = iVar55;
              auVar100._12_4_ = iVar55;
              auVar57 = NEON_saba(auVar57,auVar100,auVar69,4);
              puVar32 = puVar32 + 1;
            } while (lVar35 != 0);
            uVar56 = auVar57._0_4_ + auVar58._0_4_ + auVar57._4_4_ + auVar58._4_4_ +
                     auVar57._8_4_ + auVar58._8_4_ + auVar57._12_4_ + auVar58._12_4_;
            uVar33 = uVar39;
            if (uVar39 == uVar37) goto LAB_00193dcc;
          }
LAB_00193f1c:
          lVar35 = uVar37 - uVar33;
          pbVar34 = (byte *)(param_3 + uVar33 + uVar41);
          do {
            iVar88 = iVar55 - (uint)*pbVar34;
            iVar54 = -iVar88;
            if (-1 < iVar88) {
              iVar54 = iVar88;
            }
            lVar35 = lVar35 + -1;
            uVar56 = iVar54 + uVar56;
            pbVar34 = pbVar34 + 1;
          } while (lVar35 != 0);
        }
LAB_00193dcc:
        uVar36 = uVar36 + 1;
        uVar40 = uVar40 + param_1;
      } while (uVar36 != param_2);
      goto LAB_00193f4c;
    }
  }
  uVar56 = 0;
LAB_00193f4c:
  iVar54 = 0;
  if (iVar79 != 0) {
    iVar54 = (int)uVar56 / iVar79;
  }
  bVar31 = iVar54 == 0;
  if (!bVar31 && 0 < (int)param_2) {
    auVar64 = ZEXT816(0);
    auVar70._8_8_ = 0xff000000ff;
    auVar70._0_8_ = 0xff000000ff;
    auVar71._8_4_ = 0x69;
    auVar71._0_8_ = 0x6900000069;
    auVar71._12_4_ = 0x69;
    uVar37 = (ulong)param_1;
    auVar72._8_4_ = 0xffffff6a;
    auVar72._0_8_ = 0xffffff6affffff6a;
    auVar72._12_4_ = 0xffffff6a;
    uVar39 = uVar37 & 0x7ffffff8;
    uVar73 = (undefined2)_UNK_00126e7a;
    uVar74 = (undefined2)((uint6)_UNK_00126e7a >> 0x10);
    uVar75 = (undefined2)((uint6)_UNK_00126e7a >> 0x20);
    auVar58._8_2_ = _UNK_00126e78;
    auVar58._0_8_ = _DAT_00126e70;
    auVar57._8_2_ = _UNK_00126e78;
    auVar57._0_8_ = _DAT_00126e70;
    uVar76 = (undefined2)_UNK_001272da;
    uVar77 = (undefined2)((uint6)_UNK_001272da >> 0x10);
    uVar78 = (undefined2)((uint6)_UNK_001272da >> 0x20);
    auVar10._8_2_ = _UNK_001272d8;
    auVar10._0_8_ = _DAT_001272d0;
    auVar9._8_2_ = _UNK_001272d8;
    auVar9._0_8_ = _DAT_001272d0;
    uVar40 = 0;
    uVar36 = 0;
    uVar38 = uVar37 & 0x7ffffff0;
    do {
      uVar41 = (ulong)uVar40;
      if (0 < (int)param_1) {
        if (param_1 < 8 || (ulong)(param_4 - param_3) < 0x10) {
          uVar33 = 0;
        }
        else {
          if (param_1 < 0x10) {
            uVar33 = 0;
          }
          else {
            pauVar45 = (undefined1 (*) [16])(param_3 + uVar41);
            puVar32 = (undefined8 *)(param_4 + uVar41);
            uVar33 = uVar38;
            do {
              auVar100 = *pauVar45;
              auVar58._10_2_ = uVar73;
              auVar58._12_2_ = uVar74;
              auVar58._14_2_ = uVar75;
              auVar99 = a64_TBL(ZEXT816(0),auVar100,auVar58);
              auVar10._10_2_ = uVar76;
              auVar10._12_2_ = uVar77;
              auVar10._14_2_ = uVar78;
              auVar112 = a64_TBL(ZEXT816(0),auVar100,auVar10);
              iVar79 = auVar112._0_4_;
              iVar88 = auVar112._4_4_;
              iVar87 = auVar112._8_4_;
              iVar89 = auVar112._12_4_;
              iVar90 = auVar99._0_4_;
              iVar95 = auVar99._4_4_;
              iVar96 = auVar99._8_4_;
              bVar46 = -(iVar96 <= iVar55);
              iVar97 = auVar99._12_4_;
              auVar86[1] = -(iVar95 <= iVar55);
              auVar86[0] = -(iVar90 <= iVar55);
              auVar86[2] = bVar46;
              auVar86[3] = -(iVar97 <= iVar55);
              auVar86[4] = -(iVar79 <= iVar55);
              auVar86[5] = -(iVar88 <= iVar55);
              auVar86[6] = -(iVar87 <= iVar55);
              auVar86[7] = -(iVar89 <= iVar55);
              auVar86._8_8_ = 0;
              if ((-(iVar90 <= iVar55) & 1U) != 0) {
                uVar56 = 0;
                if (iVar54 != 0) {
                  uVar56 = ((iVar55 - iVar90) * 0x4b) / iVar54;
                }
                auVar86 = ZEXT416(uVar56);
              }
              auVar112 = a64_TBL(ZEXT816(0),auVar100,_DAT_001269a0);
              auVar100 = a64_TBL(ZEXT816(0),auVar100,_DAT_001270d0);
              iVar66 = auVar100._0_4_;
              iVar67 = auVar100._4_4_;
              iVar68 = auVar100._8_4_;
              iVar116 = auVar100._12_4_;
              iVar59 = auVar112._0_4_;
              iVar60 = auVar112._4_4_;
              iVar61 = auVar112._8_4_;
              iVar62 = auVar112._12_4_;
              if ((-(iVar95 <= iVar55) & 1U) == 0) {
                if ((bVar46 & 1) == 0) goto LAB_00194388;
LAB_001943cc:
                iVar117 = 0;
                if (iVar54 != 0) {
                  iVar117 = ((iVar55 - iVar96) * 0x4b) / iVar54;
                }
                auVar80._0_8_ = auVar86._0_8_;
                auVar80._8_4_ = iVar117;
                auVar86._0_12_ = auVar80;
              }
              else {
                iVar117 = 0;
                if (iVar54 != 0) {
                  iVar117 = ((iVar55 - iVar95) * 0x4b) / iVar54;
                }
                auVar86._4_4_ = iVar117;
                if ((bVar46 & 1) != 0) goto LAB_001943cc;
LAB_00194388:
                auVar80 = auVar86._0_12_;
              }
              if ((-(iVar97 <= iVar55) & 1U) != 0) {
                iVar117 = 0;
                if (iVar54 != 0) {
                  iVar117 = ((iVar55 - iVar97) * 0x4b) / iVar54;
                }
                auVar86._12_4_ = iVar117;
                auVar86._0_12_ = auVar80;
              }
              iVar117 = iVar55 - iVar79;
              iVar122 = iVar55 - iVar88;
              iVar124 = iVar55 - iVar87;
              iVar126 = iVar55 - iVar89;
              iVar104 = iVar117 * 0x4b;
              iVar107 = iVar122 * 0x4b;
              iVar108 = iVar124 * 0x4b;
              iVar109 = iVar126 * 0x4b;
              if (((-(iVar79 <= iVar55) & 1U) != 0) && (iVar117 = 0, iVar54 != 0)) {
                iVar117 = iVar104 / iVar54;
              }
              if (((-(iVar88 <= iVar55) & 1U) != 0) && (iVar122 = 0, iVar54 != 0)) {
                iVar122 = iVar107 / iVar54;
              }
              if (((-(iVar87 <= iVar55) & 1U) != 0) && (iVar124 = 0, iVar54 != 0)) {
                iVar124 = iVar108 / iVar54;
              }
              if (((-(iVar89 <= iVar55) & 1U) != 0) && (iVar126 = 0, iVar54 != 0)) {
                iVar126 = iVar109 / iVar54;
              }
              iVar104 = iVar55 - iVar66;
              iVar107 = iVar55 - iVar67;
              iVar108 = iVar55 - iVar68;
              iVar109 = iVar55 - iVar116;
              iVar118 = iVar104 * 0x4b;
              iVar123 = iVar107 * 0x4b;
              iVar125 = iVar108 * 0x4b;
              iVar127 = iVar109 * 0x4b;
              if ((iVar66 <= iVar55) && (iVar104 = 0, iVar54 != 0)) {
                iVar104 = iVar118 / iVar54;
              }
              if ((iVar67 <= iVar55) && (iVar107 = 0, iVar54 != 0)) {
                iVar107 = iVar123 / iVar54;
              }
              if ((iVar68 <= iVar55) && (iVar108 = 0, iVar54 != 0)) {
                iVar108 = iVar125 / iVar54;
              }
              if ((iVar116 <= iVar55) && (iVar109 = 0, iVar54 != 0)) {
                iVar109 = iVar127 / iVar54;
              }
              iVar118 = iVar55 - iVar59;
              iVar123 = iVar55 - iVar60;
              iVar125 = iVar55 - iVar61;
              iVar127 = iVar55 - iVar62;
              iVar14 = iVar118 * 0x4b;
              iVar132 = iVar123 * 0x4b;
              iVar133 = iVar125 * 0x4b;
              iVar15 = iVar127 * 0x4b;
              if ((iVar59 <= iVar55) && (iVar118 = 0, iVar54 != 0)) {
                iVar118 = iVar14 / iVar54;
              }
              if ((iVar60 <= iVar55) && (iVar123 = 0, iVar54 != 0)) {
                iVar123 = iVar132 / iVar54;
              }
              if ((iVar61 <= iVar55) && (iVar125 = 0, iVar54 != 0)) {
                iVar125 = iVar133 / iVar54;
              }
              if ((iVar62 <= iVar55) && (iVar127 = 0, iVar54 != 0)) {
                iVar127 = iVar15 / iVar54;
              }
              auVar131._0_4_ = iVar90 - iVar55;
              auVar131._4_4_ = iVar95 - iVar55;
              auVar131._8_4_ = iVar96 - iVar55;
              auVar131._12_4_ = iVar97 - iVar55;
              iVar14 = auVar131._4_4_ * 0x4b;
              iVar132 = auVar131._8_4_ * 0x4b;
              iVar133 = auVar131._12_4_ * 0x4b;
              if (iVar55 < iVar90) {
                uVar56 = 0;
                if (iVar54 != 0) {
                  uVar56 = (auVar131._0_4_ * 0x4b) / iVar54;
                }
                auVar131 = ZEXT416(uVar56);
              }
              if ((-(iVar55 < iVar95) & 1U) != 0) {
                iVar15 = 0;
                if (iVar54 != 0) {
                  iVar15 = iVar14 / iVar54;
                }
                auVar131._4_4_ = iVar15;
              }
              if ((-(iVar55 < iVar96) & 1U) != 0) {
                iVar14 = 0;
                if (iVar54 != 0) {
                  iVar14 = iVar132 / iVar54;
                }
                auVar131._8_4_ = iVar14;
              }
              if ((-(iVar55 < iVar97) & 1U) != 0) {
                iVar14 = 0;
                if (iVar54 != 0) {
                  iVar14 = iVar133 / iVar54;
                }
                auVar131._12_4_ = iVar14;
              }
              auVar129._0_4_ = iVar79 - iVar55;
              auVar129._4_4_ = iVar88 - iVar55;
              auVar129._8_4_ = iVar87 - iVar55;
              auVar129._12_4_ = iVar89 - iVar55;
              iVar14 = auVar129._4_4_ * 0x4b;
              iVar132 = auVar129._8_4_ * 0x4b;
              iVar133 = auVar129._12_4_ * 0x4b;
              if (iVar55 < iVar79) {
                iVar15 = 0;
                if (iVar54 != 0) {
                  iVar15 = (auVar129._0_4_ * 0x4b) / iVar54;
                }
                auVar129._0_4_ = iVar15;
              }
              if ((-(iVar55 < iVar88) & 1U) != 0) {
                iVar15 = 0;
                if (iVar54 != 0) {
                  iVar15 = iVar14 / iVar54;
                }
                auVar129._4_4_ = iVar15;
              }
              if ((-(iVar55 < iVar87) & 1U) != 0) {
                iVar14 = 0;
                if (iVar54 != 0) {
                  iVar14 = iVar132 / iVar54;
                }
                auVar129._8_4_ = iVar14;
              }
              if ((-(iVar55 < iVar89) & 1U) != 0) {
                iVar14 = 0;
                if (iVar54 != 0) {
                  iVar14 = iVar133 / iVar54;
                }
                auVar129._12_4_ = iVar14;
              }
              auVar115._0_4_ = iVar66 - iVar55;
              auVar115._4_4_ = iVar67 - iVar55;
              auVar115._8_4_ = iVar68 - iVar55;
              auVar115._12_4_ = iVar116 - iVar55;
              iVar14 = auVar115._4_4_ * 0x4b;
              iVar132 = auVar115._8_4_ * 0x4b;
              iVar133 = auVar115._12_4_ * 0x4b;
              if (iVar55 < iVar66) {
                iVar15 = 0;
                if (iVar54 != 0) {
                  iVar15 = (auVar115._0_4_ * 0x4b) / iVar54;
                }
                auVar115._0_4_ = iVar15;
              }
              if ((-(iVar55 < iVar67) & 1U) != 0) {
                iVar15 = 0;
                if (iVar54 != 0) {
                  iVar15 = iVar14 / iVar54;
                }
                auVar115._4_4_ = iVar15;
              }
              if ((-(iVar55 < iVar68) & 1U) != 0) {
                iVar14 = 0;
                if (iVar54 != 0) {
                  iVar14 = iVar132 / iVar54;
                }
                auVar115._8_4_ = iVar14;
              }
              if ((-(iVar55 < iVar116) & 1U) != 0) {
                iVar14 = 0;
                if (iVar54 != 0) {
                  iVar14 = iVar133 / iVar54;
                }
                auVar115._12_4_ = iVar14;
              }
              auVar103._0_4_ = iVar59 - iVar55;
              auVar103._4_4_ = iVar60 - iVar55;
              auVar103._8_4_ = iVar61 - iVar55;
              auVar103._12_4_ = iVar62 - iVar55;
              iVar14 = auVar103._4_4_ * 0x4b;
              iVar132 = auVar103._8_4_ * 0x4b;
              iVar133 = auVar103._12_4_ * 0x4b;
              if (iVar55 < iVar59) {
                iVar15 = 0;
                if (iVar54 != 0) {
                  iVar15 = (auVar103._0_4_ * 0x4b) / iVar54;
                }
                auVar103._0_4_ = iVar15;
              }
              if ((-(iVar55 < iVar60) & 1U) != 0) {
                iVar15 = 0;
                if (iVar54 != 0) {
                  iVar15 = iVar14 / iVar54;
                }
                auVar103._4_4_ = iVar15;
              }
              if (iVar55 < iVar61) {
                iVar14 = 0;
                if (iVar54 != 0) {
                  iVar14 = iVar132 / iVar54;
                }
                auVar103._8_4_ = iVar14;
              }
              if ((-(iVar55 < iVar62) & 1U) != 0) {
                iVar14 = 0;
                if (iVar54 != 0) {
                  iVar14 = iVar133 / iVar54;
                }
                auVar103._12_4_ = iVar14;
              }
              auVar106._0_4_ = 0x96 - iVar104;
              auVar106._4_4_ = 0x96 - iVar107;
              auVar106._8_4_ = 0x96 - iVar108;
              auVar106._12_4_ = 0x96 - iVar109;
              auVar93._0_4_ = 0x96 - iVar117;
              auVar93._4_4_ = 0x96 - iVar122;
              auVar93._8_4_ = 0x96 - iVar124;
              auVar93._12_4_ = 0x96 - iVar126;
              uVar33 = uVar33 - 0x10;
              auVar120._0_4_ = 0x96 - iVar118;
              auVar120._4_4_ = 0x96 - iVar123;
              auVar120._8_4_ = 0x96 - iVar125;
              auVar120._12_4_ = 0x96 - iVar127;
              auVar84._0_4_ = 0x96 - auVar86._0_4_;
              auVar84._4_4_ = 0x96 - auVar86._4_4_;
              auVar84._8_4_ = 0x96 - auVar86._8_4_;
              auVar84._12_4_ = 0x96 - auVar86._12_4_;
              pauVar45 = pauVar45 + 1;
              auVar114 = NEON_smax(auVar115,auVar72,4);
              auVar128 = NEON_smax(auVar129,auVar72,4);
              auVar130 = NEON_smax(auVar131,auVar72,4);
              auVar99 = NEON_smax(auVar103,auVar72,4);
              auVar112 = NEON_smax(auVar93,auVar64,4);
              auVar111 = NEON_smax(auVar106,auVar64,4);
              auVar100 = NEON_smax(auVar84,auVar64,4);
              auVar121 = NEON_smax(auVar120,auVar64,4);
              auVar114 = NEON_smin(auVar114,auVar71,4);
              auVar130 = NEON_smin(auVar130,auVar71,4);
              auVar128 = NEON_smin(auVar128,auVar71,4);
              auVar99 = NEON_smin(auVar99,auVar71,4);
              auVar111 = NEON_umin(auVar111,auVar70,4);
              auVar112 = NEON_umin(auVar112,auVar70,4);
              auVar121 = NEON_umin(auVar121,auVar70,4);
              auVar100 = NEON_umin(auVar100,auVar70,4);
              auVar85[1] = auVar100[4];
              auVar85[0] = auVar100[0];
              auVar85[2] = auVar100[8];
              auVar85[3] = auVar100[0xc];
              auVar85[4] = auVar112[0];
              auVar85[5] = auVar112[4];
              auVar85[6] = auVar112[8];
              auVar85[7] = auVar112[0xc];
              auVar85[8] = auVar111[0];
              auVar85[9] = auVar111[4];
              auVar85[10] = auVar111[8];
              auVar85[0xb] = auVar111[0xc];
              auVar85[0xc] = auVar121[0];
              auVar85[0xd] = auVar121[4];
              auVar85[0xe] = auVar121[8];
              auVar85[0xf] = auVar121[0xc];
              auVar94[1] = -(iVar55 < iVar95);
              auVar94[0] = iVar55 < iVar90;
              auVar94[2] = -(iVar55 < iVar96);
              auVar94[3] = -(iVar55 < iVar97);
              auVar94[4] = iVar55 < iVar79;
              auVar94[5] = -(iVar55 < iVar88);
              auVar94[6] = -(iVar55 < iVar87);
              auVar94[7] = -(iVar55 < iVar89);
              auVar94[8] = iVar55 < iVar66;
              auVar94[9] = -(iVar55 < iVar67);
              auVar94[10] = -(iVar55 < iVar68);
              auVar94[0xb] = -(iVar55 < iVar116);
              auVar94[0xc] = iVar55 < iVar59;
              auVar94[0xd] = -(iVar55 < iVar60);
              auVar94[0xe] = iVar55 < iVar61;
              auVar94[0xf] = -(iVar55 < iVar62);
              auVar102[0] = auVar130[0] + -0x6a;
              auVar102[1] = auVar130[4] + -0x6a;
              auVar102[2] = auVar130[8] + -0x6a;
              auVar102[3] = auVar130[0xc] + -0x6a;
              auVar102[4] = auVar128[0] + -0x6a;
              auVar102[5] = auVar128[4] + -0x6a;
              auVar102[6] = auVar128[8] + -0x6a;
              auVar102[7] = auVar128[0xc] + -0x6a;
              auVar102[8] = auVar114[0] + -0x6a;
              auVar102[9] = auVar114[4] + -0x6a;
              auVar102[10] = auVar114[8] + -0x6a;
              auVar102[0xb] = auVar114[0xc] + -0x6a;
              auVar102[0xc] = auVar99[0] + -0x6a;
              auVar102[0xd] = auVar99[4] + -0x6a;
              auVar102[0xe] = auVar99[8] + -0x6a;
              auVar102[0xf] = auVar99[0xc] + -0x6a;
              auVar85 = auVar85 ^ (auVar85 ^ auVar102) & auVar94;
              puVar32[1] = auVar85._8_8_;
              *puVar32 = auVar85._0_8_;
              puVar32 = puVar32 + 2;
            } while (uVar33 != 0);
            if (uVar38 == uVar37) goto LAB_00193fe0;
            uVar33 = uVar38;
            if ((param_1 >> 3 & 1) == 0) goto LAB_001946f0;
          }
          lVar35 = uVar33 - uVar39;
          puVar44 = (ulong *)(param_3 + uVar33 + uVar41);
          puVar42 = (ulong *)(param_4 + uVar33 + uVar41);
          do {
            auVar83._0_8_ = *puVar44;
            auVar83._8_8_ = 0;
            auVar57._10_2_ = uVar73;
            auVar57._12_2_ = uVar74;
            auVar57._14_2_ = uVar75;
            auVar112 = a64_TBL(ZEXT816(0),auVar83,auVar57);
            auVar9._10_2_ = uVar76;
            auVar9._12_2_ = uVar77;
            auVar9._14_2_ = uVar78;
            auVar100 = a64_TBL(ZEXT816(0),auVar83,auVar9);
            iVar59 = auVar100._0_4_;
            iVar60 = auVar100._4_4_;
            iVar61 = auVar100._8_4_;
            iVar62 = auVar100._12_4_;
            iVar66 = auVar112._0_4_;
            iVar67 = auVar112._4_4_;
            iVar68 = auVar112._8_4_;
            iVar116 = auVar112._12_4_;
            iVar79 = iVar55 - iVar66;
            iVar87 = iVar55 - iVar67;
            iVar88 = iVar55 - iVar68;
            iVar89 = iVar55 - iVar116;
            iVar90 = iVar79 * 0x4b;
            iVar95 = iVar87 * 0x4b;
            iVar96 = iVar88 * 0x4b;
            iVar97 = iVar89 * 0x4b;
            if (iVar66 <= iVar55) {
              iVar79 = 0;
              if (iVar54 != 0) {
                iVar79 = iVar90 / iVar54;
              }
              iVar87 = 0;
              iVar88 = 0;
              iVar89 = 0;
            }
            if ((iVar67 <= iVar55) && (iVar87 = 0, iVar54 != 0)) {
              iVar87 = iVar95 / iVar54;
            }
            if ((iVar68 <= iVar55) && (iVar88 = 0, iVar54 != 0)) {
              iVar88 = iVar96 / iVar54;
            }
            if ((iVar116 <= iVar55) && (iVar89 = 0, iVar54 != 0)) {
              iVar89 = iVar97 / iVar54;
            }
            iVar90 = iVar55 - iVar59;
            iVar95 = iVar55 - iVar60;
            iVar96 = iVar55 - iVar61;
            iVar97 = iVar55 - iVar62;
            iVar117 = iVar90 * 0x4b;
            iVar122 = iVar95 * 0x4b;
            iVar124 = iVar96 * 0x4b;
            iVar126 = iVar97 * 0x4b;
            if ((iVar59 <= iVar55) && (iVar90 = 0, iVar54 != 0)) {
              iVar90 = iVar117 / iVar54;
            }
            if ((iVar60 <= iVar55) && (iVar95 = 0, iVar54 != 0)) {
              iVar95 = iVar122 / iVar54;
            }
            if ((iVar61 <= iVar55) && (iVar96 = 0, iVar54 != 0)) {
              iVar96 = iVar124 / iVar54;
            }
            if ((iVar62 <= iVar55) && (iVar97 = 0, iVar54 != 0)) {
              iVar97 = iVar126 / iVar54;
            }
            auVar113._0_4_ = iVar66 - iVar55;
            auVar113._4_4_ = iVar67 - iVar55;
            auVar113._8_4_ = iVar68 - iVar55;
            auVar113._12_4_ = iVar116 - iVar55;
            iVar117 = auVar113._4_4_ * 0x4b;
            iVar122 = auVar113._8_4_ * 0x4b;
            iVar124 = auVar113._12_4_ * 0x4b;
            if ((-(iVar55 < iVar66) & 1U) != 0) {
              uVar56 = 0;
              if (iVar54 != 0) {
                uVar56 = (auVar113._0_4_ * 0x4b) / iVar54;
              }
              auVar113 = ZEXT416(uVar56);
            }
            if ((-(iVar55 < iVar67) & 1U) != 0) {
              iVar126 = 0;
              if (iVar54 != 0) {
                iVar126 = iVar117 / iVar54;
              }
              auVar113._4_4_ = iVar126;
            }
            if ((-(iVar55 < iVar68) & 1U) != 0) {
              iVar117 = 0;
              if (iVar54 != 0) {
                iVar117 = iVar122 / iVar54;
              }
              auVar113._8_4_ = iVar117;
            }
            if ((-(iVar55 < iVar116) & 1U) != 0) {
              iVar117 = 0;
              if (iVar54 != 0) {
                iVar117 = iVar124 / iVar54;
              }
              auVar113._12_4_ = iVar117;
            }
            auVar101._0_4_ = iVar59 - iVar55;
            auVar101._4_4_ = iVar60 - iVar55;
            auVar101._8_4_ = iVar61 - iVar55;
            auVar101._12_4_ = iVar62 - iVar55;
            iVar117 = auVar101._4_4_ * 0x4b;
            iVar122 = auVar101._8_4_ * 0x4b;
            iVar124 = auVar101._12_4_ * 0x4b;
            if ((-(iVar55 < iVar59) & 1U) != 0) {
              iVar126 = 0;
              if (iVar54 != 0) {
                iVar126 = (auVar101._0_4_ * 0x4b) / iVar54;
              }
              auVar101._0_4_ = iVar126;
            }
            if ((-(iVar55 < iVar60) & 1U) != 0) {
              iVar126 = 0;
              if (iVar54 != 0) {
                iVar126 = iVar117 / iVar54;
              }
              auVar101._4_4_ = iVar126;
            }
            if ((-(iVar55 < iVar61) & 1U) != 0) {
              iVar117 = 0;
              if (iVar54 != 0) {
                iVar117 = iVar122 / iVar54;
              }
              auVar101._8_4_ = iVar117;
            }
            if ((-(iVar55 < iVar62) & 1U) != 0) {
              iVar117 = 0;
              if (iVar54 != 0) {
                iVar117 = iVar124 / iVar54;
              }
              auVar101._12_4_ = iVar117;
            }
            auVar82._0_4_ = 0x96 - iVar79;
            auVar82._4_4_ = 0x96 - iVar87;
            auVar82._8_4_ = 0x96 - iVar88;
            auVar82._12_4_ = 0x96 - iVar89;
            auVar92._0_4_ = 0x96 - iVar90;
            auVar92._4_4_ = 0x96 - iVar95;
            auVar92._8_4_ = 0x96 - iVar96;
            auVar92._12_4_ = 0x96 - iVar97;
            lVar35 = lVar35 + 8;
            auVar99 = NEON_smax(auVar101,auVar72,4);
            auVar111 = NEON_smax(auVar113,auVar72,4);
            puVar44 = puVar44 + 1;
            auVar112 = NEON_smax(auVar92,auVar64,4);
            auVar100 = NEON_smax(auVar82,auVar64,4);
            auVar111 = NEON_smin(auVar111,auVar71,4);
            auVar99 = NEON_smin(auVar99,auVar71,4);
            auVar100 = NEON_umin(auVar100,auVar70,4);
            auVar112 = NEON_umin(auVar112,auVar70,4);
            uVar33 = CONCAT17(auVar112[0xc],
                              CONCAT16(auVar112[8],
                                       CONCAT15(auVar112[4],
                                                CONCAT14(auVar112[0],
                                                         CONCAT13(auVar100[0xc],
                                                                  CONCAT12(auVar100[8],
                                                                           CONCAT11(auVar100[4],
                                                                                    auVar100[0])))))
                                      ));
            *puVar42 = uVar33 ^ (uVar33 ^ CONCAT17(auVar99[0xc] + -0x6a,
                                                   CONCAT16(auVar99[8] + -0x6a,
                                                            CONCAT15(auVar99[4] + -0x6a,
                                                                     CONCAT14(auVar99[0] + -0x6a,
                                                                              CONCAT13(auVar111[0xc]
                                                                                       + -0x6a,
                                                  CONCAT12(auVar111[8] + -0x6a,
                                                           CONCAT11(auVar111[4] + -0x6a,
                                                                    auVar111[0] + -0x6a)))))))) &
                                CONCAT17(-(iVar55 < iVar62),
                                         CONCAT16(-(iVar55 < iVar61),
                                                  CONCAT15(-(iVar55 < iVar60),
                                                           CONCAT14(-(iVar55 < iVar59),
                                                                    CONCAT13(-(iVar55 < iVar116),
                                                                             CONCAT12(-(iVar55 < 
                                                  iVar68),CONCAT11(-(iVar55 < iVar67),
                                                                   -(iVar55 < iVar66))))))));
            puVar42 = puVar42 + 1;
          } while (lVar35 != 0);
          uVar33 = uVar39;
          if (uVar39 == uVar37) goto LAB_00193fe0;
        }
LAB_001946f0:
        lVar35 = uVar37 - uVar33;
        pcVar43 = (char *)(param_4 + uVar33 + uVar41);
        pbVar34 = (byte *)(param_3 + uVar33 + uVar41);
        do {
          bVar46 = *pbVar34;
          iVar79 = 0;
          if (iVar54 != 0) {
            iVar79 = (int)((iVar55 - (uint)bVar46) * 0x4b) / iVar54;
          }
          iVar88 = 0;
          if (iVar54 != 0) {
            iVar88 = (int)(((uint)bVar46 - iVar55) * 0x4b) / iVar54;
          }
          uVar56 = 0x96U - iVar79 & ((int)(0x96U - iVar79) >> 0x1f ^ 0xffffffffU);
          if (0xfe < uVar56) {
            uVar56 = 0xff;
          }
          if (iVar88 < -0x95) {
            iVar88 = -0x96;
          }
          if (0x68 < iVar88) {
            iVar88 = 0x69;
          }
          cVar1 = (char)uVar56;
          if (iVar55 < (int)(uint)bVar46) {
            cVar1 = (char)iVar88 + -0x6a;
          }
          lVar35 = lVar35 + -1;
          *pcVar43 = cVar1;
          pcVar43 = pcVar43 + 1;
          pbVar34 = pbVar34 + 1;
        } while (lVar35 != 0);
      }
LAB_00193fe0:
      uVar36 = uVar36 + 1;
      uVar40 = uVar40 + param_1;
    } while (uVar36 != param_2);
    bVar31 = false;
  }
  return bVar31;
}


