
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Aerox_GuideLine_Palm_Check
               (int param_1,int param_2,long param_3,long param_4,int param_5,uint param_6)

{
  byte *pbVar1;
  int iVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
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
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined8 uVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  byte *pbVar76;
  byte *pbVar77;
  byte *pbVar78;
  byte *pbVar79;
  byte *pbVar80;
  byte *pbVar81;
  byte *pbVar82;
  byte *pbVar83;
  byte *pbVar84;
  byte *pbVar85;
  byte *pbVar86;
  byte *pbVar87;
  byte *pbVar88;
  byte *pbVar89;
  byte *pbVar90;
  byte *pbVar91;
  byte *pbVar92;
  byte *pbVar93;
  byte *pbVar94;
  byte *pbVar95;
  byte *pbVar96;
  byte *pbVar97;
  byte *pbVar98;
  byte *pbVar99;
  byte *pbVar100;
  byte *pbVar101;
  byte *pbVar102;
  byte *pbVar103;
  byte *pbVar104;
  byte *pbVar105;
  ulong uVar106;
  byte *pbVar107;
  undefined8 *puVar108;
  undefined1 (*pauVar109) [16];
  ulong *puVar110;
  byte *pbVar111;
  long lVar112;
  int iVar113;
  ulong uVar114;
  long lVar115;
  undefined1 (*pauVar116) [16];
  int iVar117;
  long lVar118;
  long lVar119;
  uint uVar120;
  long lVar121;
  long lVar122;
  ulong uVar123;
  long lVar124;
  uint uVar125;
  ulong uVar126;
  uint uVar127;
  uint uVar128;
  long lVar129;
  uint uVar130;
  byte bVar131;
  int iVar132;
  int iVar133;
  int iVar134;
  int iVar135;
  int iVar136;
  int iVar137;
  int iVar138;
  int iVar139;
  int iVar140;
  int iVar141;
  int iVar142;
  int iVar143;
  int iVar144;
  int iVar145;
  int iVar146;
  int iVar147;
  int iVar148;
  undefined2 uVar149;
  undefined2 uVar150;
  undefined2 uVar151;
  int iVar152;
  int iVar153;
  int iVar154;
  int iVar155;
  int iVar156;
  int iVar157;
  int iVar158;
  int iVar159;
  uint uVar160;
  uint uVar161;
  int iVar162;
  uint uVar163;
  int iVar165;
  int iVar166;
  int iVar167;
  undefined1 auVar164 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  undefined1 auVar197 [16];
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  int local_6c;
  int local_68;
  
  param_6 = param_6 & ((int)param_6 >> 0x1f ^ 0xffffffffU);
  iVar12 = param_2 * 2;
  if (99 < param_6) {
    param_6 = 100;
  }
  uVar13 = param_2 / 5;
  if (param_5 == 1) {
    uVar163 = uVar13;
    uVar160 = 1;
  }
  else {
    uVar163 = iVar12 / 5;
    uVar160 = uVar13;
  }
  iVar113 = param_1 / 3;
  iVar2 = (param_1 << 1) / 3;
  iVar117 = 0;
  uVar149 = (undefined2)_UNK_001272da;
  uVar150 = (undefined2)((uint6)_UNK_001272da >> 0x10);
  uVar151 = (undefined2)((uint6)_UNK_001272da >> 0x20);
  if ((int)uVar160 < (int)uVar163) {
    lVar115 = (long)iVar113;
    lVar118 = (long)iVar2;
    lVar124 = param_3 + (long)(int)uVar160 * (long)param_1;
    lVar121 = (long)(int)uVar160;
    lVar119 = (long)param_1;
    uVar114 = lVar118 - lVar115;
    iVar132 = 0;
    uVar123 = uVar114 & 0xffffffffffffffe0;
    uVar126 = uVar114 & 0xfffffffffffffff8;
    lVar112 = param_3 + lVar115 + (long)(int)uVar160 * (long)param_1;
    pbVar111 = (byte *)(lVar112 + 0x10);
    do {
      if (iVar113 < iVar2) {
        lVar122 = lVar115;
        if (uVar114 < 8) {
LAB_001bde9c:
          lVar129 = lVar118 - lVar122;
          pbVar107 = (byte *)(lVar124 + lVar122);
          do {
            lVar129 = lVar129 + -1;
            iVar132 = iVar132 + (uint)*pbVar107;
            pbVar107 = pbVar107 + 1;
          } while (lVar129 != 0);
        }
        else if (uVar114 < 0x20) {
          uVar106 = 0;
LAB_001bde58:
          iVar136 = 0;
          iVar133 = 0;
          iVar137 = 0;
          iVar134 = 0;
          iVar135 = 0;
          iVar138 = 0;
          iVar139 = 0;
          lVar122 = uVar106 - uVar126;
          puVar108 = (undefined8 *)(lVar112 + uVar106);
          do {
            uVar63 = *puVar108;
            lVar122 = lVar122 + 8;
            bVar131 = (byte)((ulong)uVar63 >> 0x28);
            iVar134 = iVar134 + (CONCAT12(bVar131,(ushort)(byte)((ulong)uVar63 >> 0x20)) & 0xffff);
            iVar135 = iVar135 + (uint)bVar131;
            iVar138 = iVar138 + (uint)(byte)((ulong)uVar63 >> 0x30);
            iVar139 = iVar139 + (uint)(byte)((ulong)uVar63 >> 0x38);
            iVar132 = iVar132 + (uint)(byte)uVar63;
            iVar136 = iVar136 + (uint)(byte)((ulong)uVar63 >> 8);
            iVar133 = iVar133 + (uint)(byte)((ulong)uVar63 >> 0x10);
            iVar137 = iVar137 + (uint)(byte)((ulong)uVar63 >> 0x18);
            puVar108 = puVar108 + 1;
          } while (lVar122 != 0);
          iVar132 = iVar132 + iVar134 + iVar136 + iVar135 + iVar133 + iVar138 + iVar137 + iVar139;
          lVar122 = uVar126 + lVar115;
          if (uVar114 != uVar126) goto LAB_001bde9c;
        }
        else {
          iVar135 = 0;
          iVar138 = 0;
          iVar139 = 0;
          iVar140 = 0;
          iVar142 = 0;
          iVar144 = 0;
          iVar146 = 0;
          iVar136 = 0;
          iVar133 = 0;
          iVar137 = 0;
          iVar134 = 0;
          iVar148 = 0;
          iVar141 = 0;
          iVar143 = 0;
          iVar145 = 0;
          iVar147 = 0;
          iVar152 = 0;
          iVar153 = 0;
          iVar154 = 0;
          iVar155 = 0;
          iVar156 = 0;
          iVar157 = 0;
          iVar158 = 0;
          pbVar107 = pbVar111;
          uVar106 = uVar123;
          auVar164 = ZEXT816(0);
          auVar170 = ZEXT816(0);
          do {
            pbVar1 = pbVar107 + -0x10;
            pbVar76 = pbVar107 + -0xf;
            pbVar77 = pbVar107 + -0xe;
            pbVar78 = pbVar107 + -0xd;
            pbVar79 = pbVar107 + -0xc;
            pbVar80 = pbVar107 + -0xb;
            pbVar81 = pbVar107 + -10;
            pbVar82 = pbVar107 + -9;
            pbVar83 = pbVar107 + -8;
            pbVar84 = pbVar107 + -7;
            pbVar85 = pbVar107 + -6;
            pbVar86 = pbVar107 + -5;
            pbVar87 = pbVar107 + -4;
            pbVar88 = pbVar107 + -3;
            pbVar89 = pbVar107 + -2;
            pbVar90 = pbVar107 + -1;
            bVar131 = *pbVar107;
            pbVar91 = pbVar107 + 1;
            pbVar92 = pbVar107 + 2;
            pbVar93 = pbVar107 + 3;
            pbVar94 = pbVar107 + 4;
            pbVar95 = pbVar107 + 5;
            pbVar96 = pbVar107 + 6;
            pbVar97 = pbVar107 + 7;
            pbVar98 = pbVar107 + 8;
            pbVar99 = pbVar107 + 9;
            pbVar100 = pbVar107 + 10;
            pbVar101 = pbVar107 + 0xb;
            pbVar102 = pbVar107 + 0xc;
            pbVar103 = pbVar107 + 0xd;
            pbVar104 = pbVar107 + 0xe;
            pbVar105 = pbVar107 + 0xf;
            uVar106 = uVar106 - 0x20;
            pbVar107 = pbVar107 + 0x20;
            iVar148 = iVar148 + (uint)*pbVar87;
            iVar141 = iVar141 + (uint)*pbVar88;
            iVar143 = iVar143 + (uint)*pbVar89;
            iVar145 = iVar145 + (uint)*pbVar90;
            iVar136 = iVar136 + (CONCAT12(*pbVar84,(ushort)*pbVar83) & 0xffff);
            iVar133 = iVar133 + (uint)*pbVar84;
            iVar137 = iVar137 + (uint)*pbVar85;
            iVar134 = iVar134 + (uint)*pbVar86;
            iVar140 = iVar140 + (uint)*pbVar79;
            iVar142 = iVar142 + (uint)*pbVar80;
            iVar144 = iVar144 + (uint)*pbVar81;
            iVar146 = iVar146 + (uint)*pbVar82;
            iVar132 = iVar132 + (CONCAT12(*pbVar76,(ushort)*pbVar1) & 0xffff);
            iVar135 = iVar135 + (uint)*pbVar76;
            iVar138 = iVar138 + (uint)*pbVar77;
            iVar139 = iVar139 + (uint)*pbVar78;
            auVar177._0_4_ = auVar170._0_4_ + (uint)*pbVar102;
            auVar177._4_4_ = auVar170._4_4_ + (uint)*pbVar103;
            auVar177._8_4_ = auVar170._8_4_ + (uint)*pbVar104;
            auVar177._12_4_ = auVar170._12_4_ + (uint)*pbVar105;
            iVar155 = iVar155 + (CONCAT12(*pbVar99,(ushort)*pbVar98) & 0xffff);
            iVar156 = iVar156 + (uint)*pbVar99;
            iVar157 = iVar157 + (uint)*pbVar100;
            iVar158 = iVar158 + (uint)*pbVar101;
            auVar176._0_4_ = auVar164._0_4_ + (uint)*pbVar94;
            auVar176._4_4_ = auVar164._4_4_ + (uint)*pbVar95;
            auVar176._8_4_ = auVar164._8_4_ + (uint)*pbVar96;
            auVar176._12_4_ = auVar164._12_4_ + (uint)*pbVar97;
            iVar147 = iVar147 + (CONCAT12(*pbVar91,(ushort)bVar131) & 0xffff);
            iVar152 = iVar152 + (uint)*pbVar91;
            iVar153 = iVar153 + (uint)*pbVar92;
            iVar154 = iVar154 + (uint)*pbVar93;
            auVar164 = auVar176;
            auVar170 = auVar177;
          } while (uVar106 != 0);
          iVar132 = iVar147 + iVar132 + iVar155 + iVar136 +
                    auVar176._0_4_ + iVar140 + auVar177._0_4_ + iVar148 +
                    iVar152 + iVar135 + iVar156 + iVar133 +
                    auVar176._4_4_ + iVar142 + auVar177._4_4_ + iVar141 +
                    iVar153 + iVar138 + iVar157 + iVar137 +
                    auVar176._8_4_ + iVar144 + auVar177._8_4_ + iVar143 +
                    iVar154 + iVar139 + iVar158 + iVar134 +
                    auVar176._12_4_ + iVar146 + auVar177._12_4_ + iVar145;
          if (uVar114 != uVar123) {
            lVar122 = uVar123 + lVar115;
            uVar106 = uVar123;
            if ((uVar114 & 0x18) == 0) goto LAB_001bde9c;
            goto LAB_001bde58;
          }
        }
        iVar117 = (iVar2 - iVar113) + iVar117;
      }
      lVar121 = lVar121 + 1;
      pbVar111 = pbVar111 + lVar119;
      lVar112 = lVar112 + lVar119;
      lVar124 = lVar124 + lVar119;
    } while (lVar121 != (int)uVar163);
    if ((int)uVar163 <= (int)uVar160) goto LAB_001be088;
    iVar136 = 0;
    if (iVar117 != 0) {
      iVar136 = iVar132 / iVar117;
    }
    lVar122 = (long)iVar113;
    lVar121 = (long)(int)uVar160;
    lVar124 = param_3 + (long)param_1 * (long)(int)uVar160;
    auVar164._8_4_ = _UNK_00126e78;
    auVar164._0_8_ = _DAT_00126e70;
    auVar178._8_4_ = _UNK_00126e78;
    auVar178._0_8_ = _DAT_00126e70;
    auVar170._8_4_ = _UNK_00126e78;
    auVar170._0_8_ = _DAT_00126e70;
    lVar112 = param_3 + lVar115 + (long)param_1 * (long)(int)uVar160;
    uVar123 = uVar114 & 0xffffffffffffffe0;
    uVar126 = uVar114 & 0xfffffffffffffff8;
    auVar179._8_2_ = _UNK_001272d8;
    auVar179._0_8_ = _DAT_001272d0;
    auVar183._8_2_ = _UNK_001272d8;
    auVar183._0_8_ = _DAT_001272d0;
    auVar181._8_2_ = _UNK_001272d8;
    auVar181._0_8_ = _DAT_001272d0;
    auVar187._8_4_ = _UNK_001269a8;
    auVar187._0_8_ = _DAT_001269a0;
    auVar185._8_4_ = _UNK_001269a8;
    auVar185._0_8_ = _DAT_001269a0;
    auVar191._8_4_ = _UNK_001270d8;
    auVar191._0_8_ = _DAT_001270d0;
    auVar189._8_4_ = _UNK_001270d8;
    auVar189._0_8_ = _DAT_001270d0;
    uVar160 = 0;
    pauVar116 = (undefined1 (*) [16])(lVar112 + 0x10);
    do {
      if (iVar113 < iVar2) {
        lVar115 = lVar122;
        if (7 < uVar114) {
          if (uVar114 < 0x20) {
            uVar106 = 0;
          }
          else {
            auVar177 = ZEXT816(0);
            auVar193 = ZEXT816(0);
            auVar195 = ZEXT816(0);
            auVar197 = ZEXT816(0);
            auVar180 = ZEXT816(0);
            auVar199 = ZEXT816(0);
            auVar182 = ZEXT816(0);
            auVar176 = ZEXT416(uVar160);
            pauVar109 = pauVar116;
            uVar106 = uVar123;
            do {
              auVar52 = pauVar109[-1];
              auVar53 = *pauVar109;
              uVar106 = uVar106 - 0x20;
              pauVar109 = pauVar109 + 2;
              auVar181._10_2_ = uVar149;
              auVar181._12_2_ = uVar150;
              auVar181._14_2_ = uVar151;
              auVar188 = a64_TBL(ZEXT816(0),auVar52,auVar181);
              auVar189._12_4_ = _UNK_001270dc;
              auVar190 = a64_TBL(ZEXT816(0),auVar52,auVar189);
              auVar185._12_4_ = _UNK_001269ac;
              auVar192 = a64_TBL(ZEXT816(0),auVar52,auVar185);
              auVar170._12_4_ = _UNK_00126e7c;
              auVar184 = a64_TBL(ZEXT816(0),auVar52,auVar170);
              auVar191._12_4_ = _UNK_001270dc;
              auVar194 = a64_TBL(ZEXT816(0),auVar53,auVar191);
              auVar187._12_4_ = _UNK_001269ac;
              auVar196 = a64_TBL(ZEXT816(0),auVar53,auVar187);
              auVar178._12_4_ = _UNK_00126e7c;
              auVar198 = a64_TBL(ZEXT816(0),auVar53,auVar178);
              auVar183._10_2_ = uVar149;
              auVar183._12_2_ = uVar150;
              auVar183._14_2_ = uVar151;
              auVar186 = a64_TBL(ZEXT816(0),auVar53,auVar183);
              auVar52._4_4_ = iVar136;
              auVar52._0_4_ = iVar136;
              auVar52._8_4_ = iVar136;
              auVar52._12_4_ = iVar136;
              auVar193 = NEON_saba(auVar193,auVar190,auVar52,4);
              auVar53._4_4_ = iVar136;
              auVar53._0_4_ = iVar136;
              auVar53._8_4_ = iVar136;
              auVar53._12_4_ = iVar136;
              auVar177 = NEON_saba(auVar177,auVar188,auVar53,4);
              auVar188._4_4_ = iVar136;
              auVar188._0_4_ = iVar136;
              auVar188._8_4_ = iVar136;
              auVar188._12_4_ = iVar136;
              auVar195 = NEON_saba(auVar195,auVar192,auVar188,4);
              auVar190._4_4_ = iVar136;
              auVar190._0_4_ = iVar136;
              auVar190._8_4_ = iVar136;
              auVar190._12_4_ = iVar136;
              auVar176 = NEON_saba(auVar176,auVar184,auVar190,4);
              auVar184._4_4_ = iVar136;
              auVar184._0_4_ = iVar136;
              auVar184._8_4_ = iVar136;
              auVar184._12_4_ = iVar136;
              auVar199 = NEON_saba(auVar199,auVar194,auVar184,4);
              auVar192._4_4_ = iVar136;
              auVar192._0_4_ = iVar136;
              auVar192._8_4_ = iVar136;
              auVar192._12_4_ = iVar136;
              auVar182 = NEON_saba(auVar182,auVar196,auVar192,4);
              auVar194._4_4_ = iVar136;
              auVar194._0_4_ = iVar136;
              auVar194._8_4_ = iVar136;
              auVar194._12_4_ = iVar136;
              auVar180 = NEON_saba(auVar180,auVar186,auVar194,4);
              auVar186._4_4_ = iVar136;
              auVar186._0_4_ = iVar136;
              auVar186._8_4_ = iVar136;
              auVar186._12_4_ = iVar136;
              auVar197 = NEON_saba(auVar197,auVar198,auVar186,4);
            } while (uVar106 != 0);
            uVar160 = auVar197._0_4_ + auVar176._0_4_ + auVar199._0_4_ + auVar193._0_4_ +
                      auVar180._0_4_ + auVar177._0_4_ + auVar182._0_4_ + auVar195._0_4_ +
                      auVar197._4_4_ + auVar176._4_4_ + auVar199._4_4_ + auVar193._4_4_ +
                      auVar180._4_4_ + auVar177._4_4_ + auVar182._4_4_ + auVar195._4_4_ +
                      auVar197._8_4_ + auVar176._8_4_ + auVar199._8_4_ + auVar193._8_4_ +
                      auVar180._8_4_ + auVar177._8_4_ + auVar182._8_4_ + auVar195._8_4_ +
                      auVar197._12_4_ + auVar176._12_4_ + auVar199._12_4_ + auVar193._12_4_ +
                      auVar180._12_4_ + auVar177._12_4_ + auVar182._12_4_ + auVar195._12_4_;
            if (uVar114 == uVar123) goto LAB_001bdf28;
            lVar115 = uVar123 + lVar122;
            uVar106 = uVar123;
            if ((uVar114 & 0x18) == 0) goto LAB_001be064;
          }
          auVar177 = ZEXT816(0);
          lVar115 = uVar106 - uVar126;
          auVar176 = ZEXT416(uVar160);
          puVar110 = (ulong *)(lVar112 + uVar106);
          do {
            auVar197._0_8_ = *puVar110;
            auVar197._8_8_ = 0;
            lVar115 = lVar115 + 8;
            auVar164._12_4_ = _UNK_00126e7c;
            auVar199 = a64_TBL(ZEXT816(0),auVar197,auVar164);
            auVar179._10_2_ = uVar149;
            auVar179._12_2_ = uVar150;
            auVar179._14_2_ = uVar151;
            auVar195 = a64_TBL(ZEXT816(0),auVar197,auVar179);
            auVar193._4_4_ = iVar136;
            auVar193._0_4_ = iVar136;
            auVar193._8_4_ = iVar136;
            auVar193._12_4_ = iVar136;
            auVar177 = NEON_saba(auVar177,auVar195,auVar193,4);
            auVar195._4_4_ = iVar136;
            auVar195._0_4_ = iVar136;
            auVar195._8_4_ = iVar136;
            auVar195._12_4_ = iVar136;
            auVar176 = NEON_saba(auVar176,auVar199,auVar195,4);
            puVar110 = puVar110 + 1;
          } while (lVar115 != 0);
          uVar160 = auVar176._0_4_ + auVar177._0_4_ + auVar176._4_4_ + auVar177._4_4_ +
                    auVar176._8_4_ + auVar177._8_4_ + auVar176._12_4_ + auVar177._12_4_;
          lVar115 = uVar126 + lVar122;
          if (uVar114 == uVar126) goto LAB_001bdf28;
        }
LAB_001be064:
        lVar129 = lVar118 - lVar115;
        pbVar111 = (byte *)(lVar124 + lVar115);
        do {
          iVar133 = (uint)*pbVar111 - iVar136;
          iVar132 = -iVar133;
          if (-1 < iVar133) {
            iVar132 = iVar133;
          }
          lVar129 = lVar129 + -1;
          uVar160 = iVar132 + uVar160;
          pbVar111 = pbVar111 + 1;
        } while (lVar129 != 0);
      }
LAB_001bdf28:
      lVar121 = lVar121 + 1;
      pauVar116 = (undefined1 (*) [16])(*pauVar116 + lVar119);
      lVar112 = lVar112 + lVar119;
      lVar124 = lVar124 + lVar119;
    } while (lVar121 != (int)uVar163);
  }
  else {
LAB_001be088:
    uVar160 = 0;
  }
  iVar132 = iVar12;
  if (param_5 != 1) {
    iVar132 = param_2 * 3;
  }
  iVar136 = 0;
  iVar132 = iVar132 / 5;
  if ((int)uVar163 < iVar132) {
    lVar119 = (long)iVar113;
    lVar115 = (long)iVar2;
    lVar124 = param_3 + (long)(int)uVar163 * (long)param_1;
    uVar114 = lVar115 - lVar119;
    lVar121 = (long)(int)uVar163;
    uVar123 = uVar114 & 0xffffffffffffffe0;
    lVar118 = (long)param_1;
    uVar126 = uVar114 & 0xfffffffffffffff8;
    lVar112 = param_3 + lVar119 + (long)(int)uVar163 * (long)param_1;
    iVar133 = 0;
    pbVar111 = (byte *)(lVar112 + 0x10);
    do {
      if (iVar113 < iVar2) {
        lVar122 = lVar119;
        if (uVar114 < 8) {
LAB_001be24c:
          lVar129 = lVar115 - lVar122;
          pbVar107 = (byte *)(lVar124 + lVar122);
          do {
            lVar129 = lVar129 + -1;
            iVar133 = iVar133 + (uint)*pbVar107;
            pbVar107 = pbVar107 + 1;
          } while (lVar129 != 0);
        }
        else if (uVar114 < 0x20) {
          uVar106 = 0;
LAB_001be208:
          iVar137 = 0;
          iVar134 = 0;
          iVar135 = 0;
          iVar138 = 0;
          iVar139 = 0;
          iVar140 = 0;
          iVar142 = 0;
          lVar122 = uVar106 - uVar126;
          puVar108 = (undefined8 *)(lVar112 + uVar106);
          do {
            uVar63 = *puVar108;
            lVar122 = lVar122 + 8;
            bVar131 = (byte)((ulong)uVar63 >> 0x28);
            iVar138 = iVar138 + (CONCAT12(bVar131,(ushort)(byte)((ulong)uVar63 >> 0x20)) & 0xffff);
            iVar139 = iVar139 + (uint)bVar131;
            iVar140 = iVar140 + (uint)(byte)((ulong)uVar63 >> 0x30);
            iVar142 = iVar142 + (uint)(byte)((ulong)uVar63 >> 0x38);
            iVar133 = iVar133 + (uint)(byte)uVar63;
            iVar137 = iVar137 + (uint)(byte)((ulong)uVar63 >> 8);
            iVar134 = iVar134 + (uint)(byte)((ulong)uVar63 >> 0x10);
            iVar135 = iVar135 + (uint)(byte)((ulong)uVar63 >> 0x18);
            puVar108 = puVar108 + 1;
          } while (lVar122 != 0);
          iVar133 = iVar133 + iVar138 + iVar137 + iVar139 + iVar134 + iVar140 + iVar135 + iVar142;
          lVar122 = uVar126 + lVar119;
          if (uVar114 != uVar126) goto LAB_001be24c;
        }
        else {
          iVar139 = 0;
          iVar140 = 0;
          iVar142 = 0;
          iVar144 = 0;
          iVar146 = 0;
          iVar148 = 0;
          iVar141 = 0;
          iVar137 = 0;
          iVar134 = 0;
          iVar135 = 0;
          iVar138 = 0;
          iVar143 = 0;
          iVar145 = 0;
          iVar147 = 0;
          iVar152 = 0;
          iVar153 = 0;
          iVar154 = 0;
          iVar155 = 0;
          iVar156 = 0;
          iVar157 = 0;
          iVar158 = 0;
          iVar159 = 0;
          iVar162 = 0;
          pbVar107 = pbVar111;
          uVar106 = uVar123;
          auVar164 = ZEXT816(0);
          auVar170 = ZEXT816(0);
          do {
            pbVar1 = pbVar107 + -0x10;
            pbVar76 = pbVar107 + -0xf;
            pbVar77 = pbVar107 + -0xe;
            pbVar78 = pbVar107 + -0xd;
            pbVar79 = pbVar107 + -0xc;
            pbVar80 = pbVar107 + -0xb;
            pbVar81 = pbVar107 + -10;
            pbVar82 = pbVar107 + -9;
            pbVar83 = pbVar107 + -8;
            pbVar84 = pbVar107 + -7;
            pbVar85 = pbVar107 + -6;
            pbVar86 = pbVar107 + -5;
            pbVar87 = pbVar107 + -4;
            pbVar88 = pbVar107 + -3;
            pbVar89 = pbVar107 + -2;
            pbVar90 = pbVar107 + -1;
            bVar131 = *pbVar107;
            pbVar91 = pbVar107 + 1;
            pbVar92 = pbVar107 + 2;
            pbVar93 = pbVar107 + 3;
            pbVar94 = pbVar107 + 4;
            pbVar95 = pbVar107 + 5;
            pbVar96 = pbVar107 + 6;
            pbVar97 = pbVar107 + 7;
            pbVar98 = pbVar107 + 8;
            pbVar99 = pbVar107 + 9;
            pbVar100 = pbVar107 + 10;
            pbVar101 = pbVar107 + 0xb;
            pbVar102 = pbVar107 + 0xc;
            pbVar103 = pbVar107 + 0xd;
            pbVar104 = pbVar107 + 0xe;
            pbVar105 = pbVar107 + 0xf;
            uVar106 = uVar106 - 0x20;
            pbVar107 = pbVar107 + 0x20;
            iVar143 = iVar143 + (uint)*pbVar87;
            iVar145 = iVar145 + (uint)*pbVar88;
            iVar147 = iVar147 + (uint)*pbVar89;
            iVar152 = iVar152 + (uint)*pbVar90;
            iVar137 = iVar137 + (CONCAT12(*pbVar84,(ushort)*pbVar83) & 0xffff);
            iVar134 = iVar134 + (uint)*pbVar84;
            iVar135 = iVar135 + (uint)*pbVar85;
            iVar138 = iVar138 + (uint)*pbVar86;
            iVar144 = iVar144 + (uint)*pbVar79;
            iVar146 = iVar146 + (uint)*pbVar80;
            iVar148 = iVar148 + (uint)*pbVar81;
            iVar141 = iVar141 + (uint)*pbVar82;
            iVar133 = iVar133 + (CONCAT12(*pbVar76,(ushort)*pbVar1) & 0xffff);
            iVar139 = iVar139 + (uint)*pbVar76;
            iVar140 = iVar140 + (uint)*pbVar77;
            iVar142 = iVar142 + (uint)*pbVar78;
            auVar180._0_4_ = auVar170._0_4_ + (uint)*pbVar102;
            auVar180._4_4_ = auVar170._4_4_ + (uint)*pbVar103;
            auVar180._8_4_ = auVar170._8_4_ + (uint)*pbVar104;
            auVar180._12_4_ = auVar170._12_4_ + (uint)*pbVar105;
            iVar157 = iVar157 + (CONCAT12(*pbVar99,(ushort)*pbVar98) & 0xffff);
            iVar158 = iVar158 + (uint)*pbVar99;
            iVar159 = iVar159 + (uint)*pbVar100;
            iVar162 = iVar162 + (uint)*pbVar101;
            auVar199._0_4_ = auVar164._0_4_ + (uint)*pbVar94;
            auVar199._4_4_ = auVar164._4_4_ + (uint)*pbVar95;
            auVar199._8_4_ = auVar164._8_4_ + (uint)*pbVar96;
            auVar199._12_4_ = auVar164._12_4_ + (uint)*pbVar97;
            iVar153 = iVar153 + (CONCAT12(*pbVar91,(ushort)bVar131) & 0xffff);
            iVar154 = iVar154 + (uint)*pbVar91;
            iVar155 = iVar155 + (uint)*pbVar92;
            iVar156 = iVar156 + (uint)*pbVar93;
            auVar164 = auVar199;
            auVar170 = auVar180;
          } while (uVar106 != 0);
          iVar133 = iVar153 + iVar133 + iVar157 + iVar137 +
                    auVar199._0_4_ + iVar144 + auVar180._0_4_ + iVar143 +
                    iVar154 + iVar139 + iVar158 + iVar134 +
                    auVar199._4_4_ + iVar146 + auVar180._4_4_ + iVar145 +
                    iVar155 + iVar140 + iVar159 + iVar135 +
                    auVar199._8_4_ + iVar148 + auVar180._8_4_ + iVar147 +
                    iVar156 + iVar142 + iVar162 + iVar138 +
                    auVar199._12_4_ + iVar141 + auVar180._12_4_ + iVar152;
          if (uVar114 != uVar123) {
            uVar106 = uVar123;
            lVar122 = uVar123 + lVar119;
            if ((uVar114 & 0x18) == 0) goto LAB_001be24c;
            goto LAB_001be208;
          }
        }
        iVar136 = (iVar2 - iVar113) + iVar136;
      }
      lVar121 = lVar121 + 1;
      pbVar111 = pbVar111 + lVar118;
      lVar112 = lVar112 + lVar118;
      lVar124 = lVar124 + lVar118;
    } while (lVar121 != iVar132);
    if ((int)uVar163 < iVar132) {
      iVar137 = 0;
      if (iVar136 != 0) {
        iVar137 = iVar133 / iVar136;
      }
      lVar122 = (long)iVar113;
      lVar124 = param_3 + (long)param_1 * (long)(int)uVar163;
      lVar121 = (long)(int)uVar163;
      auVar182._8_4_ = _UNK_00126e78;
      auVar182._0_8_ = _DAT_00126e70;
      auVar198._8_4_ = _UNK_00126e78;
      auVar198._0_8_ = _DAT_00126e70;
      auVar196._8_4_ = _UNK_00126e78;
      auVar196._0_8_ = _DAT_00126e70;
      lVar112 = param_3 + lVar119 + (long)param_1 * (long)(int)uVar163;
      uVar123 = uVar114 & 0xffffffffffffffe0;
      uVar126 = uVar114 & 0xfffffffffffffff8;
      auVar60._8_2_ = _UNK_001272d8;
      auVar60._0_8_ = _DAT_001272d0;
      auVar62._8_2_ = _UNK_001272d8;
      auVar62._0_8_ = _DAT_001272d0;
      auVar61._8_2_ = _UNK_001272d8;
      auVar61._0_8_ = _DAT_001272d0;
      auVar69._8_4_ = _UNK_001269a8;
      auVar69._0_8_ = _DAT_001269a0;
      auVar68._8_4_ = _UNK_001269a8;
      auVar68._0_8_ = _DAT_001269a0;
      auVar75._8_4_ = _UNK_001270d8;
      auVar75._0_8_ = _DAT_001270d0;
      auVar74._8_4_ = _UNK_001270d8;
      auVar74._0_8_ = _DAT_001270d0;
      uVar163 = 0;
      pauVar116 = (undefined1 (*) [16])(lVar112 + 0x10);
      do {
        if (iVar113 < iVar2) {
          lVar119 = lVar122;
          if (7 < uVar114) {
            if (uVar114 < 0x20) {
              uVar106 = 0;
            }
            else {
              auVar170 = ZEXT816(0);
              auVar176 = ZEXT816(0);
              auVar177 = ZEXT816(0);
              auVar178 = ZEXT816(0);
              auVar181 = ZEXT816(0);
              auVar179 = ZEXT816(0);
              auVar183 = ZEXT816(0);
              auVar164 = ZEXT416(uVar163);
              uVar106 = uVar123;
              pauVar109 = pauVar116;
              do {
                auVar185 = pauVar109[-1];
                auVar187 = *pauVar109;
                uVar106 = uVar106 - 0x20;
                pauVar109 = pauVar109 + 2;
                auVar61._10_2_ = uVar149;
                auVar61._12_2_ = uVar150;
                auVar61._14_2_ = uVar151;
                auVar189 = a64_TBL(ZEXT816(0),auVar185,auVar61);
                auVar74._12_4_ = _UNK_001270dc;
                auVar191 = a64_TBL(ZEXT816(0),auVar185,auVar74);
                auVar68._12_4_ = _UNK_001269ac;
                auVar193 = a64_TBL(ZEXT816(0),auVar185,auVar68);
                auVar196._12_4_ = _UNK_00126e7c;
                auVar185 = a64_TBL(ZEXT816(0),auVar185,auVar196);
                auVar75._12_4_ = _UNK_001270dc;
                auVar195 = a64_TBL(ZEXT816(0),auVar187,auVar75);
                auVar69._12_4_ = _UNK_001269ac;
                auVar197 = a64_TBL(ZEXT816(0),auVar187,auVar69);
                auVar198._12_4_ = _UNK_00126e7c;
                auVar199 = a64_TBL(ZEXT816(0),auVar187,auVar198);
                auVar62._10_2_ = uVar149;
                auVar62._12_2_ = uVar150;
                auVar62._14_2_ = uVar151;
                auVar187 = a64_TBL(ZEXT816(0),auVar187,auVar62);
                auVar44._4_4_ = iVar137;
                auVar44._0_4_ = iVar137;
                auVar44._8_4_ = iVar137;
                auVar44._12_4_ = iVar137;
                auVar176 = NEON_saba(auVar176,auVar191,auVar44,4);
                auVar45._4_4_ = iVar137;
                auVar45._0_4_ = iVar137;
                auVar45._8_4_ = iVar137;
                auVar45._12_4_ = iVar137;
                auVar170 = NEON_saba(auVar170,auVar189,auVar45,4);
                auVar46._4_4_ = iVar137;
                auVar46._0_4_ = iVar137;
                auVar46._8_4_ = iVar137;
                auVar46._12_4_ = iVar137;
                auVar177 = NEON_saba(auVar177,auVar193,auVar46,4);
                auVar47._4_4_ = iVar137;
                auVar47._0_4_ = iVar137;
                auVar47._8_4_ = iVar137;
                auVar47._12_4_ = iVar137;
                auVar164 = NEON_saba(auVar164,auVar185,auVar47,4);
                auVar48._4_4_ = iVar137;
                auVar48._0_4_ = iVar137;
                auVar48._8_4_ = iVar137;
                auVar48._12_4_ = iVar137;
                auVar179 = NEON_saba(auVar179,auVar195,auVar48,4);
                auVar49._4_4_ = iVar137;
                auVar49._0_4_ = iVar137;
                auVar49._8_4_ = iVar137;
                auVar49._12_4_ = iVar137;
                auVar183 = NEON_saba(auVar183,auVar197,auVar49,4);
                auVar50._4_4_ = iVar137;
                auVar50._0_4_ = iVar137;
                auVar50._8_4_ = iVar137;
                auVar50._12_4_ = iVar137;
                auVar181 = NEON_saba(auVar181,auVar187,auVar50,4);
                auVar51._4_4_ = iVar137;
                auVar51._0_4_ = iVar137;
                auVar51._8_4_ = iVar137;
                auVar51._12_4_ = iVar137;
                auVar178 = NEON_saba(auVar178,auVar199,auVar51,4);
              } while (uVar106 != 0);
              uVar163 = auVar178._0_4_ + auVar164._0_4_ + auVar179._0_4_ + auVar176._0_4_ +
                        auVar181._0_4_ + auVar170._0_4_ + auVar183._0_4_ + auVar177._0_4_ +
                        auVar178._4_4_ + auVar164._4_4_ + auVar179._4_4_ + auVar176._4_4_ +
                        auVar181._4_4_ + auVar170._4_4_ + auVar183._4_4_ + auVar177._4_4_ +
                        auVar178._8_4_ + auVar164._8_4_ + auVar179._8_4_ + auVar176._8_4_ +
                        auVar181._8_4_ + auVar170._8_4_ + auVar183._8_4_ + auVar177._8_4_ +
                        auVar178._12_4_ + auVar164._12_4_ + auVar179._12_4_ + auVar176._12_4_ +
                        auVar181._12_4_ + auVar170._12_4_ + auVar183._12_4_ + auVar177._12_4_;
              if (uVar114 == uVar123) goto LAB_001be2e4;
              lVar119 = uVar123 + lVar122;
              uVar106 = uVar123;
              if ((uVar114 & 0x18) == 0) goto LAB_001be420;
            }
            auVar170 = ZEXT816(0);
            lVar119 = uVar106 - uVar126;
            auVar164 = ZEXT416(uVar163);
            puVar110 = (ulong *)(lVar112 + uVar106);
            do {
              auVar171._0_8_ = *puVar110;
              auVar171._8_8_ = 0;
              lVar119 = lVar119 + 8;
              auVar182._12_4_ = _UNK_00126e7c;
              auVar177 = a64_TBL(ZEXT816(0),auVar171,auVar182);
              auVar60._10_2_ = uVar149;
              auVar60._12_2_ = uVar150;
              auVar60._14_2_ = uVar151;
              auVar176 = a64_TBL(ZEXT816(0),auVar171,auVar60);
              auVar42._4_4_ = iVar137;
              auVar42._0_4_ = iVar137;
              auVar42._8_4_ = iVar137;
              auVar42._12_4_ = iVar137;
              auVar170 = NEON_saba(auVar170,auVar176,auVar42,4);
              auVar43._4_4_ = iVar137;
              auVar43._0_4_ = iVar137;
              auVar43._8_4_ = iVar137;
              auVar43._12_4_ = iVar137;
              auVar164 = NEON_saba(auVar164,auVar177,auVar43,4);
              puVar110 = puVar110 + 1;
            } while (lVar119 != 0);
            uVar163 = auVar164._0_4_ + auVar170._0_4_ + auVar164._4_4_ + auVar170._4_4_ +
                      auVar164._8_4_ + auVar170._8_4_ + auVar164._12_4_ + auVar170._12_4_;
            lVar119 = uVar126 + lVar122;
            if (uVar114 == uVar126) goto LAB_001be2e4;
          }
LAB_001be420:
          lVar129 = lVar115 - lVar119;
          pbVar111 = (byte *)(lVar124 + lVar119);
          do {
            iVar134 = (uint)*pbVar111 - iVar137;
            iVar133 = -iVar134;
            if (-1 < iVar134) {
              iVar133 = iVar134;
            }
            lVar129 = lVar129 + -1;
            uVar163 = iVar133 + uVar163;
            pbVar111 = pbVar111 + 1;
          } while (lVar129 != 0);
        }
LAB_001be2e4:
        lVar121 = lVar121 + 1;
        pauVar116 = (undefined1 (*) [16])(*pauVar116 + lVar118);
        lVar112 = lVar112 + lVar118;
        lVar124 = lVar124 + lVar118;
      } while (lVar121 != iVar132);
    }
    else {
      uVar163 = 0;
    }
  }
  else {
    uVar163 = 0;
  }
  iVar133 = param_2 * 3;
  if (param_5 != 1) {
    iVar133 = param_2 << 2;
  }
  iVar133 = iVar133 / 5;
  if (iVar132 < iVar133) {
    lVar119 = (long)iVar113;
    lVar115 = (long)iVar2;
    lVar124 = param_3 + (long)iVar132 * (long)param_1;
    lVar121 = (long)iVar132;
    lVar118 = (long)param_1;
    uVar123 = lVar115 - lVar119;
    uVar114 = uVar123 & 0xffffffffffffffe0;
    uVar126 = uVar123 & 0xfffffffffffffff8;
    lVar112 = param_3 + lVar119 + (long)iVar132 * (long)param_1;
    iVar137 = 0;
    iVar134 = 0;
    pbVar111 = (byte *)(lVar112 + 0x10);
    do {
      if (iVar113 < iVar2) {
        lVar122 = lVar119;
        if (uVar123 < 8) {
LAB_001be600:
          lVar129 = lVar115 - lVar122;
          pbVar107 = (byte *)(lVar124 + lVar122);
          do {
            lVar129 = lVar129 + -1;
            iVar134 = iVar134 + (uint)*pbVar107;
            pbVar107 = pbVar107 + 1;
          } while (lVar129 != 0);
        }
        else if (uVar123 < 0x20) {
          uVar106 = 0;
LAB_001be5bc:
          iVar135 = 0;
          iVar138 = 0;
          iVar139 = 0;
          iVar140 = 0;
          iVar142 = 0;
          iVar144 = 0;
          iVar146 = 0;
          lVar122 = uVar106 - uVar126;
          puVar108 = (undefined8 *)(lVar112 + uVar106);
          do {
            uVar63 = *puVar108;
            lVar122 = lVar122 + 8;
            bVar131 = (byte)((ulong)uVar63 >> 0x28);
            iVar140 = iVar140 + (CONCAT12(bVar131,(ushort)(byte)((ulong)uVar63 >> 0x20)) & 0xffff);
            iVar142 = iVar142 + (uint)bVar131;
            iVar144 = iVar144 + (uint)(byte)((ulong)uVar63 >> 0x30);
            iVar146 = iVar146 + (uint)(byte)((ulong)uVar63 >> 0x38);
            iVar134 = iVar134 + (uint)(byte)uVar63;
            iVar135 = iVar135 + (uint)(byte)((ulong)uVar63 >> 8);
            iVar138 = iVar138 + (uint)(byte)((ulong)uVar63 >> 0x10);
            iVar139 = iVar139 + (uint)(byte)((ulong)uVar63 >> 0x18);
            puVar108 = puVar108 + 1;
          } while (lVar122 != 0);
          iVar134 = iVar134 + iVar140 + iVar135 + iVar142 + iVar138 + iVar144 + iVar139 + iVar146;
          lVar122 = uVar126 + lVar119;
          if (uVar123 != uVar126) goto LAB_001be600;
        }
        else {
          iVar142 = 0;
          iVar144 = 0;
          iVar146 = 0;
          iVar148 = 0;
          iVar141 = 0;
          iVar143 = 0;
          iVar145 = 0;
          iVar135 = 0;
          iVar138 = 0;
          iVar139 = 0;
          iVar140 = 0;
          iVar147 = 0;
          iVar152 = 0;
          iVar153 = 0;
          iVar154 = 0;
          iVar155 = 0;
          iVar156 = 0;
          iVar157 = 0;
          iVar158 = 0;
          iVar159 = 0;
          iVar162 = 0;
          iVar165 = 0;
          iVar166 = 0;
          pbVar107 = pbVar111;
          uVar106 = uVar114;
          auVar164 = ZEXT816(0);
          auVar170 = ZEXT816(0);
          do {
            pbVar1 = pbVar107 + -0x10;
            pbVar76 = pbVar107 + -0xf;
            pbVar77 = pbVar107 + -0xe;
            pbVar78 = pbVar107 + -0xd;
            pbVar79 = pbVar107 + -0xc;
            pbVar80 = pbVar107 + -0xb;
            pbVar81 = pbVar107 + -10;
            pbVar82 = pbVar107 + -9;
            pbVar83 = pbVar107 + -8;
            pbVar84 = pbVar107 + -7;
            pbVar85 = pbVar107 + -6;
            pbVar86 = pbVar107 + -5;
            pbVar87 = pbVar107 + -4;
            pbVar88 = pbVar107 + -3;
            pbVar89 = pbVar107 + -2;
            pbVar90 = pbVar107 + -1;
            bVar131 = *pbVar107;
            pbVar91 = pbVar107 + 1;
            pbVar92 = pbVar107 + 2;
            pbVar93 = pbVar107 + 3;
            pbVar94 = pbVar107 + 4;
            pbVar95 = pbVar107 + 5;
            pbVar96 = pbVar107 + 6;
            pbVar97 = pbVar107 + 7;
            pbVar98 = pbVar107 + 8;
            pbVar99 = pbVar107 + 9;
            pbVar100 = pbVar107 + 10;
            pbVar101 = pbVar107 + 0xb;
            pbVar102 = pbVar107 + 0xc;
            pbVar103 = pbVar107 + 0xd;
            pbVar104 = pbVar107 + 0xe;
            pbVar105 = pbVar107 + 0xf;
            uVar106 = uVar106 - 0x20;
            pbVar107 = pbVar107 + 0x20;
            iVar147 = iVar147 + (uint)*pbVar87;
            iVar152 = iVar152 + (uint)*pbVar88;
            iVar153 = iVar153 + (uint)*pbVar89;
            iVar154 = iVar154 + (uint)*pbVar90;
            iVar135 = iVar135 + (CONCAT12(*pbVar84,(ushort)*pbVar83) & 0xffff);
            iVar138 = iVar138 + (uint)*pbVar84;
            iVar139 = iVar139 + (uint)*pbVar85;
            iVar140 = iVar140 + (uint)*pbVar86;
            iVar148 = iVar148 + (uint)*pbVar79;
            iVar141 = iVar141 + (uint)*pbVar80;
            iVar143 = iVar143 + (uint)*pbVar81;
            iVar145 = iVar145 + (uint)*pbVar82;
            iVar134 = iVar134 + (CONCAT12(*pbVar76,(ushort)*pbVar1) & 0xffff);
            iVar142 = iVar142 + (uint)*pbVar76;
            iVar144 = iVar144 + (uint)*pbVar77;
            iVar146 = iVar146 + (uint)*pbVar78;
            auVar172._0_4_ = auVar170._0_4_ + (uint)*pbVar102;
            auVar172._4_4_ = auVar170._4_4_ + (uint)*pbVar103;
            auVar172._8_4_ = auVar170._8_4_ + (uint)*pbVar104;
            auVar172._12_4_ = auVar170._12_4_ + (uint)*pbVar105;
            iVar159 = iVar159 + (CONCAT12(*pbVar99,(ushort)*pbVar98) & 0xffff);
            iVar162 = iVar162 + (uint)*pbVar99;
            iVar165 = iVar165 + (uint)*pbVar100;
            iVar166 = iVar166 + (uint)*pbVar101;
            auVar168._0_4_ = auVar164._0_4_ + (uint)*pbVar94;
            auVar168._4_4_ = auVar164._4_4_ + (uint)*pbVar95;
            auVar168._8_4_ = auVar164._8_4_ + (uint)*pbVar96;
            auVar168._12_4_ = auVar164._12_4_ + (uint)*pbVar97;
            iVar155 = iVar155 + (CONCAT12(*pbVar91,(ushort)bVar131) & 0xffff);
            iVar156 = iVar156 + (uint)*pbVar91;
            iVar157 = iVar157 + (uint)*pbVar92;
            iVar158 = iVar158 + (uint)*pbVar93;
            auVar164 = auVar168;
            auVar170 = auVar172;
          } while (uVar106 != 0);
          iVar134 = iVar155 + iVar134 + iVar159 + iVar135 +
                    auVar168._0_4_ + iVar148 + auVar172._0_4_ + iVar147 +
                    iVar156 + iVar142 + iVar162 + iVar138 +
                    auVar168._4_4_ + iVar141 + auVar172._4_4_ + iVar152 +
                    iVar157 + iVar144 + iVar165 + iVar139 +
                    auVar168._8_4_ + iVar143 + auVar172._8_4_ + iVar153 +
                    iVar158 + iVar146 + iVar166 + iVar140 +
                    auVar168._12_4_ + iVar145 + auVar172._12_4_ + iVar154;
          if (uVar123 != uVar114) {
            lVar122 = uVar114 + lVar119;
            uVar106 = uVar114;
            if ((uVar123 & 0x18) == 0) goto LAB_001be600;
            goto LAB_001be5bc;
          }
        }
        iVar137 = (iVar2 - iVar113) + iVar137;
      }
      lVar121 = lVar121 + 1;
      pbVar111 = pbVar111 + lVar118;
      lVar112 = lVar112 + lVar118;
      lVar124 = lVar124 + lVar118;
    } while (lVar121 != iVar133);
    if (iVar132 < iVar133) {
      iVar135 = 0;
      if (iVar137 != 0) {
        iVar135 = iVar134 / iVar137;
      }
      lVar122 = (long)iVar113;
      lVar121 = (long)iVar132;
      lVar124 = param_3 + (long)param_1 * (long)iVar132;
      auVar19._8_4_ = _UNK_00126e78;
      auVar19._0_8_ = _DAT_00126e70;
      auVar21._8_4_ = _UNK_00126e78;
      auVar21._0_8_ = _DAT_00126e70;
      auVar20._8_4_ = _UNK_00126e78;
      auVar20._0_8_ = _DAT_00126e70;
      lVar112 = param_3 + lVar119 + (long)param_1 * (long)iVar132;
      uVar114 = uVar123 & 0xffffffffffffffe0;
      uVar126 = uVar123 & 0xfffffffffffffff8;
      auVar57._8_2_ = _UNK_001272d8;
      auVar57._0_8_ = _DAT_001272d0;
      auVar59._8_2_ = _UNK_001272d8;
      auVar59._0_8_ = _DAT_001272d0;
      auVar58._8_2_ = _UNK_001272d8;
      auVar58._0_8_ = _DAT_001272d0;
      auVar67._8_4_ = _UNK_001269a8;
      auVar67._0_8_ = _DAT_001269a0;
      auVar66._8_4_ = _UNK_001269a8;
      auVar66._0_8_ = _DAT_001269a0;
      auVar73._8_4_ = _UNK_001270d8;
      auVar73._0_8_ = _DAT_001270d0;
      auVar72._8_4_ = _UNK_001270d8;
      auVar72._0_8_ = _DAT_001270d0;
      uVar161 = 0;
      pauVar116 = (undefined1 (*) [16])(lVar112 + 0x10);
      do {
        if (iVar113 < iVar2) {
          lVar119 = lVar122;
          if (7 < uVar123) {
            if (uVar123 < 0x20) {
              uVar106 = 0;
            }
            else {
              auVar170 = ZEXT816(0);
              auVar176 = ZEXT816(0);
              auVar177 = ZEXT816(0);
              auVar178 = ZEXT816(0);
              auVar181 = ZEXT816(0);
              auVar179 = ZEXT816(0);
              auVar183 = ZEXT816(0);
              auVar164 = ZEXT416(uVar161);
              uVar106 = uVar114;
              pauVar109 = pauVar116;
              do {
                auVar185 = pauVar109[-1];
                auVar187 = *pauVar109;
                uVar106 = uVar106 - 0x20;
                pauVar109 = pauVar109 + 2;
                auVar58._10_2_ = uVar149;
                auVar58._12_2_ = uVar150;
                auVar58._14_2_ = uVar151;
                auVar189 = a64_TBL(ZEXT816(0),auVar185,auVar58);
                auVar72._12_4_ = _UNK_001270dc;
                auVar191 = a64_TBL(ZEXT816(0),auVar185,auVar72);
                auVar66._12_4_ = _UNK_001269ac;
                auVar193 = a64_TBL(ZEXT816(0),auVar185,auVar66);
                auVar20._12_4_ = _UNK_00126e7c;
                auVar185 = a64_TBL(ZEXT816(0),auVar185,auVar20);
                auVar73._12_4_ = _UNK_001270dc;
                auVar195 = a64_TBL(ZEXT816(0),auVar187,auVar73);
                auVar67._12_4_ = _UNK_001269ac;
                auVar197 = a64_TBL(ZEXT816(0),auVar187,auVar67);
                auVar21._12_4_ = _UNK_00126e7c;
                auVar199 = a64_TBL(ZEXT816(0),auVar187,auVar21);
                auVar59._10_2_ = uVar149;
                auVar59._12_2_ = uVar150;
                auVar59._14_2_ = uVar151;
                auVar187 = a64_TBL(ZEXT816(0),auVar187,auVar59);
                auVar34._4_4_ = iVar135;
                auVar34._0_4_ = iVar135;
                auVar34._8_4_ = iVar135;
                auVar34._12_4_ = iVar135;
                auVar176 = NEON_saba(auVar176,auVar191,auVar34,4);
                auVar35._4_4_ = iVar135;
                auVar35._0_4_ = iVar135;
                auVar35._8_4_ = iVar135;
                auVar35._12_4_ = iVar135;
                auVar170 = NEON_saba(auVar170,auVar189,auVar35,4);
                auVar36._4_4_ = iVar135;
                auVar36._0_4_ = iVar135;
                auVar36._8_4_ = iVar135;
                auVar36._12_4_ = iVar135;
                auVar177 = NEON_saba(auVar177,auVar193,auVar36,4);
                auVar37._4_4_ = iVar135;
                auVar37._0_4_ = iVar135;
                auVar37._8_4_ = iVar135;
                auVar37._12_4_ = iVar135;
                auVar164 = NEON_saba(auVar164,auVar185,auVar37,4);
                auVar38._4_4_ = iVar135;
                auVar38._0_4_ = iVar135;
                auVar38._8_4_ = iVar135;
                auVar38._12_4_ = iVar135;
                auVar179 = NEON_saba(auVar179,auVar195,auVar38,4);
                auVar39._4_4_ = iVar135;
                auVar39._0_4_ = iVar135;
                auVar39._8_4_ = iVar135;
                auVar39._12_4_ = iVar135;
                auVar183 = NEON_saba(auVar183,auVar197,auVar39,4);
                auVar40._4_4_ = iVar135;
                auVar40._0_4_ = iVar135;
                auVar40._8_4_ = iVar135;
                auVar40._12_4_ = iVar135;
                auVar181 = NEON_saba(auVar181,auVar187,auVar40,4);
                auVar41._4_4_ = iVar135;
                auVar41._0_4_ = iVar135;
                auVar41._8_4_ = iVar135;
                auVar41._12_4_ = iVar135;
                auVar178 = NEON_saba(auVar178,auVar199,auVar41,4);
              } while (uVar106 != 0);
              uVar161 = auVar178._0_4_ + auVar164._0_4_ + auVar179._0_4_ + auVar176._0_4_ +
                        auVar181._0_4_ + auVar170._0_4_ + auVar183._0_4_ + auVar177._0_4_ +
                        auVar178._4_4_ + auVar164._4_4_ + auVar179._4_4_ + auVar176._4_4_ +
                        auVar181._4_4_ + auVar170._4_4_ + auVar183._4_4_ + auVar177._4_4_ +
                        auVar178._8_4_ + auVar164._8_4_ + auVar179._8_4_ + auVar176._8_4_ +
                        auVar181._8_4_ + auVar170._8_4_ + auVar183._8_4_ + auVar177._8_4_ +
                        auVar178._12_4_ + auVar164._12_4_ + auVar179._12_4_ + auVar176._12_4_ +
                        auVar181._12_4_ + auVar170._12_4_ + auVar183._12_4_ + auVar177._12_4_;
              if (uVar123 == uVar114) goto LAB_001be6a4;
              lVar119 = uVar114 + lVar122;
              uVar106 = uVar114;
              if ((uVar123 & 0x18) == 0) goto LAB_001be7e0;
            }
            auVar170 = ZEXT816(0);
            lVar119 = uVar106 - uVar126;
            auVar164 = ZEXT416(uVar161);
            puVar110 = (ulong *)(lVar112 + uVar106);
            do {
              auVar173._0_8_ = *puVar110;
              auVar173._8_8_ = 0;
              lVar119 = lVar119 + 8;
              auVar19._12_4_ = _UNK_00126e7c;
              auVar177 = a64_TBL(ZEXT816(0),auVar173,auVar19);
              auVar57._10_2_ = uVar149;
              auVar57._12_2_ = uVar150;
              auVar57._14_2_ = uVar151;
              auVar176 = a64_TBL(ZEXT816(0),auVar173,auVar57);
              auVar32._4_4_ = iVar135;
              auVar32._0_4_ = iVar135;
              auVar32._8_4_ = iVar135;
              auVar32._12_4_ = iVar135;
              auVar170 = NEON_saba(auVar170,auVar176,auVar32,4);
              auVar33._4_4_ = iVar135;
              auVar33._0_4_ = iVar135;
              auVar33._8_4_ = iVar135;
              auVar33._12_4_ = iVar135;
              auVar164 = NEON_saba(auVar164,auVar177,auVar33,4);
              puVar110 = puVar110 + 1;
            } while (lVar119 != 0);
            uVar161 = auVar164._0_4_ + auVar170._0_4_ + auVar164._4_4_ + auVar170._4_4_ +
                      auVar164._8_4_ + auVar170._8_4_ + auVar164._12_4_ + auVar170._12_4_;
            lVar119 = uVar126 + lVar122;
            if (uVar123 == uVar126) goto LAB_001be6a4;
          }
LAB_001be7e0:
          lVar129 = lVar115 - lVar119;
          pbVar111 = (byte *)(lVar124 + lVar119);
          do {
            iVar134 = (uint)*pbVar111 - iVar135;
            iVar132 = -iVar134;
            if (-1 < iVar134) {
              iVar132 = iVar134;
            }
            lVar129 = lVar129 + -1;
            uVar161 = iVar132 + uVar161;
            pbVar111 = pbVar111 + 1;
          } while (lVar129 != 0);
        }
LAB_001be6a4:
        lVar121 = lVar121 + 1;
        pauVar116 = (undefined1 (*) [16])(*pauVar116 + lVar118);
        lVar112 = lVar112 + lVar118;
        lVar124 = lVar124 + lVar118;
      } while (lVar121 != iVar133);
    }
    else {
      uVar161 = 0;
    }
    if (param_5 == 1) goto LAB_001be820;
LAB_001be62c:
    iVar132 = param_2 + -1;
  }
  else {
    iVar137 = 0;
    uVar161 = 0;
    if (param_5 != 1) goto LAB_001be62c;
LAB_001be820:
    iVar132 = (param_2 << 2) / 5;
  }
  iVar134 = 0;
  if (iVar117 != 0) {
    iVar134 = (int)uVar160 / iVar117;
  }
  iVar117 = 0;
  if (iVar136 != 0) {
    iVar117 = (int)uVar163 / iVar136;
  }
  iVar136 = 0;
  if (iVar137 != 0) {
    iVar136 = (int)uVar161 / iVar137;
  }
  if (iVar133 < iVar132) {
    lVar119 = (long)iVar113;
    lVar115 = (long)iVar2;
    lVar124 = param_3 + (long)iVar133 * (long)param_1;
    lVar121 = (long)iVar133;
    uVar114 = lVar115 - lVar119;
    lVar118 = (long)param_1;
    uVar123 = uVar114 & 0xffffffffffffffe0;
    uVar126 = uVar114 & 0xfffffffffffffff8;
    lVar112 = param_3 + lVar119 + (long)iVar133 * (long)param_1;
    iVar137 = 0;
    iVar135 = 0;
    pbVar111 = (byte *)(lVar112 + 0x10);
    do {
      if (iVar113 < iVar2) {
        lVar122 = lVar119;
        if (uVar114 < 8) {
LAB_001be9cc:
          lVar129 = lVar115 - lVar122;
          pbVar107 = (byte *)(lVar124 + lVar122);
          do {
            lVar129 = lVar129 + -1;
            iVar135 = iVar135 + (uint)*pbVar107;
            pbVar107 = pbVar107 + 1;
          } while (lVar129 != 0);
        }
        else if (uVar114 < 0x20) {
          uVar106 = 0;
LAB_001be988:
          iVar138 = 0;
          iVar139 = 0;
          iVar140 = 0;
          iVar142 = 0;
          iVar144 = 0;
          iVar146 = 0;
          iVar148 = 0;
          lVar122 = uVar106 - uVar126;
          puVar108 = (undefined8 *)(lVar112 + uVar106);
          do {
            uVar63 = *puVar108;
            lVar122 = lVar122 + 8;
            bVar131 = (byte)((ulong)uVar63 >> 0x28);
            iVar142 = iVar142 + (CONCAT12(bVar131,(ushort)(byte)((ulong)uVar63 >> 0x20)) & 0xffff);
            iVar144 = iVar144 + (uint)bVar131;
            iVar146 = iVar146 + (uint)(byte)((ulong)uVar63 >> 0x30);
            iVar148 = iVar148 + (uint)(byte)((ulong)uVar63 >> 0x38);
            iVar135 = iVar135 + (uint)(byte)uVar63;
            iVar138 = iVar138 + (uint)(byte)((ulong)uVar63 >> 8);
            iVar139 = iVar139 + (uint)(byte)((ulong)uVar63 >> 0x10);
            iVar140 = iVar140 + (uint)(byte)((ulong)uVar63 >> 0x18);
            puVar108 = puVar108 + 1;
          } while (lVar122 != 0);
          iVar135 = iVar135 + iVar142 + iVar138 + iVar144 + iVar139 + iVar146 + iVar140 + iVar148;
          lVar122 = uVar126 + lVar119;
          if (uVar114 != uVar126) goto LAB_001be9cc;
        }
        else {
          iVar144 = 0;
          iVar146 = 0;
          iVar148 = 0;
          iVar141 = 0;
          iVar143 = 0;
          iVar145 = 0;
          iVar147 = 0;
          iVar138 = 0;
          iVar139 = 0;
          iVar140 = 0;
          iVar142 = 0;
          iVar152 = 0;
          iVar153 = 0;
          iVar154 = 0;
          iVar155 = 0;
          iVar156 = 0;
          iVar157 = 0;
          iVar158 = 0;
          iVar159 = 0;
          iVar162 = 0;
          iVar165 = 0;
          iVar166 = 0;
          iVar167 = 0;
          pbVar107 = pbVar111;
          uVar106 = uVar123;
          auVar164 = ZEXT816(0);
          auVar170 = ZEXT816(0);
          do {
            pbVar1 = pbVar107 + -0x10;
            pbVar76 = pbVar107 + -0xf;
            pbVar77 = pbVar107 + -0xe;
            pbVar78 = pbVar107 + -0xd;
            pbVar79 = pbVar107 + -0xc;
            pbVar80 = pbVar107 + -0xb;
            pbVar81 = pbVar107 + -10;
            pbVar82 = pbVar107 + -9;
            pbVar83 = pbVar107 + -8;
            pbVar84 = pbVar107 + -7;
            pbVar85 = pbVar107 + -6;
            pbVar86 = pbVar107 + -5;
            pbVar87 = pbVar107 + -4;
            pbVar88 = pbVar107 + -3;
            pbVar89 = pbVar107 + -2;
            pbVar90 = pbVar107 + -1;
            bVar131 = *pbVar107;
            pbVar91 = pbVar107 + 1;
            pbVar92 = pbVar107 + 2;
            pbVar93 = pbVar107 + 3;
            pbVar94 = pbVar107 + 4;
            pbVar95 = pbVar107 + 5;
            pbVar96 = pbVar107 + 6;
            pbVar97 = pbVar107 + 7;
            pbVar98 = pbVar107 + 8;
            pbVar99 = pbVar107 + 9;
            pbVar100 = pbVar107 + 10;
            pbVar101 = pbVar107 + 0xb;
            pbVar102 = pbVar107 + 0xc;
            pbVar103 = pbVar107 + 0xd;
            pbVar104 = pbVar107 + 0xe;
            pbVar105 = pbVar107 + 0xf;
            uVar106 = uVar106 - 0x20;
            pbVar107 = pbVar107 + 0x20;
            iVar152 = iVar152 + (uint)*pbVar87;
            iVar153 = iVar153 + (uint)*pbVar88;
            iVar154 = iVar154 + (uint)*pbVar89;
            iVar155 = iVar155 + (uint)*pbVar90;
            iVar138 = iVar138 + (CONCAT12(*pbVar84,(ushort)*pbVar83) & 0xffff);
            iVar139 = iVar139 + (uint)*pbVar84;
            iVar140 = iVar140 + (uint)*pbVar85;
            iVar142 = iVar142 + (uint)*pbVar86;
            iVar141 = iVar141 + (uint)*pbVar79;
            iVar143 = iVar143 + (uint)*pbVar80;
            iVar145 = iVar145 + (uint)*pbVar81;
            iVar147 = iVar147 + (uint)*pbVar82;
            iVar135 = iVar135 + (CONCAT12(*pbVar76,(ushort)*pbVar1) & 0xffff);
            iVar144 = iVar144 + (uint)*pbVar76;
            iVar146 = iVar146 + (uint)*pbVar77;
            iVar148 = iVar148 + (uint)*pbVar78;
            auVar174._0_4_ = auVar170._0_4_ + (uint)*pbVar102;
            auVar174._4_4_ = auVar170._4_4_ + (uint)*pbVar103;
            auVar174._8_4_ = auVar170._8_4_ + (uint)*pbVar104;
            auVar174._12_4_ = auVar170._12_4_ + (uint)*pbVar105;
            iVar162 = iVar162 + (CONCAT12(*pbVar99,(ushort)*pbVar98) & 0xffff);
            iVar165 = iVar165 + (uint)*pbVar99;
            iVar166 = iVar166 + (uint)*pbVar100;
            iVar167 = iVar167 + (uint)*pbVar101;
            auVar169._0_4_ = auVar164._0_4_ + (uint)*pbVar94;
            auVar169._4_4_ = auVar164._4_4_ + (uint)*pbVar95;
            auVar169._8_4_ = auVar164._8_4_ + (uint)*pbVar96;
            auVar169._12_4_ = auVar164._12_4_ + (uint)*pbVar97;
            iVar156 = iVar156 + (CONCAT12(*pbVar91,(ushort)bVar131) & 0xffff);
            iVar157 = iVar157 + (uint)*pbVar91;
            iVar158 = iVar158 + (uint)*pbVar92;
            iVar159 = iVar159 + (uint)*pbVar93;
            auVar164 = auVar169;
            auVar170 = auVar174;
          } while (uVar106 != 0);
          iVar135 = iVar156 + iVar135 + iVar162 + iVar138 +
                    auVar169._0_4_ + iVar141 + auVar174._0_4_ + iVar152 +
                    iVar157 + iVar144 + iVar165 + iVar139 +
                    auVar169._4_4_ + iVar143 + auVar174._4_4_ + iVar153 +
                    iVar158 + iVar146 + iVar166 + iVar140 +
                    auVar169._8_4_ + iVar145 + auVar174._8_4_ + iVar154 +
                    iVar159 + iVar148 + iVar167 + iVar142 +
                    auVar169._12_4_ + iVar147 + auVar174._12_4_ + iVar155;
          if (uVar114 != uVar123) {
            lVar122 = uVar123 + lVar119;
            uVar106 = uVar123;
            if ((uVar114 & 0x18) == 0) goto LAB_001be9cc;
            goto LAB_001be988;
          }
        }
        iVar137 = (iVar2 - iVar113) + iVar137;
      }
      lVar121 = lVar121 + 1;
      pbVar111 = pbVar111 + lVar118;
      lVar112 = lVar112 + lVar118;
      lVar124 = lVar124 + lVar118;
    } while (lVar121 != iVar132);
    if (iVar133 < iVar132) {
      iVar138 = 0;
      if (iVar137 != 0) {
        iVar138 = iVar135 / iVar137;
      }
      lVar122 = (long)iVar113;
      lVar121 = (long)iVar133;
      lVar124 = param_3 + (long)param_1 * (long)iVar133;
      auVar16._8_4_ = _UNK_00126e78;
      auVar16._0_8_ = _DAT_00126e70;
      auVar18._8_4_ = _UNK_00126e78;
      auVar18._0_8_ = _DAT_00126e70;
      auVar17._8_4_ = _UNK_00126e78;
      auVar17._0_8_ = _DAT_00126e70;
      lVar112 = param_3 + lVar119 + (long)param_1 * (long)iVar133;
      uVar123 = uVar114 & 0xffffffffffffffe0;
      uVar126 = uVar114 & 0xfffffffffffffff8;
      auVar54._8_2_ = _UNK_001272d8;
      auVar54._0_8_ = _DAT_001272d0;
      auVar56._8_2_ = _UNK_001272d8;
      auVar56._0_8_ = _DAT_001272d0;
      auVar55._8_2_ = _UNK_001272d8;
      auVar55._0_8_ = _DAT_001272d0;
      auVar65._8_4_ = _UNK_001269a8;
      auVar65._0_8_ = _DAT_001269a0;
      auVar64._8_4_ = _UNK_001269a8;
      auVar64._0_8_ = _DAT_001269a0;
      auVar71._8_4_ = _UNK_001270d8;
      auVar71._0_8_ = _DAT_001270d0;
      auVar70._8_4_ = _UNK_001270d8;
      auVar70._0_8_ = _DAT_001270d0;
      uVar163 = 0;
      pauVar116 = (undefined1 (*) [16])(lVar112 + 0x10);
      do {
        if (iVar113 < iVar2) {
          lVar119 = lVar122;
          if (7 < uVar114) {
            if (uVar114 < 0x20) {
              uVar106 = 0;
            }
            else {
              auVar170 = ZEXT816(0);
              auVar176 = ZEXT816(0);
              auVar177 = ZEXT816(0);
              auVar178 = ZEXT816(0);
              auVar181 = ZEXT816(0);
              auVar179 = ZEXT816(0);
              auVar183 = ZEXT816(0);
              auVar164 = ZEXT416(uVar163);
              pauVar109 = pauVar116;
              uVar106 = uVar123;
              do {
                auVar185 = pauVar109[-1];
                auVar187 = *pauVar109;
                uVar106 = uVar106 - 0x20;
                pauVar109 = pauVar109 + 2;
                auVar55._10_2_ = uVar149;
                auVar55._12_2_ = uVar150;
                auVar55._14_2_ = uVar151;
                auVar189 = a64_TBL(ZEXT816(0),auVar185,auVar55);
                auVar70._12_4_ = _UNK_001270dc;
                auVar191 = a64_TBL(ZEXT816(0),auVar185,auVar70);
                auVar64._12_4_ = _UNK_001269ac;
                auVar193 = a64_TBL(ZEXT816(0),auVar185,auVar64);
                auVar17._12_4_ = _UNK_00126e7c;
                auVar185 = a64_TBL(ZEXT816(0),auVar185,auVar17);
                auVar71._12_4_ = _UNK_001270dc;
                auVar195 = a64_TBL(ZEXT816(0),auVar187,auVar71);
                auVar65._12_4_ = _UNK_001269ac;
                auVar197 = a64_TBL(ZEXT816(0),auVar187,auVar65);
                auVar18._12_4_ = _UNK_00126e7c;
                auVar199 = a64_TBL(ZEXT816(0),auVar187,auVar18);
                auVar56._10_2_ = uVar149;
                auVar56._12_2_ = uVar150;
                auVar56._14_2_ = uVar151;
                auVar187 = a64_TBL(ZEXT816(0),auVar187,auVar56);
                auVar24._4_4_ = iVar138;
                auVar24._0_4_ = iVar138;
                auVar24._8_4_ = iVar138;
                auVar24._12_4_ = iVar138;
                auVar176 = NEON_saba(auVar176,auVar191,auVar24,4);
                auVar25._4_4_ = iVar138;
                auVar25._0_4_ = iVar138;
                auVar25._8_4_ = iVar138;
                auVar25._12_4_ = iVar138;
                auVar170 = NEON_saba(auVar170,auVar189,auVar25,4);
                auVar26._4_4_ = iVar138;
                auVar26._0_4_ = iVar138;
                auVar26._8_4_ = iVar138;
                auVar26._12_4_ = iVar138;
                auVar177 = NEON_saba(auVar177,auVar193,auVar26,4);
                auVar27._4_4_ = iVar138;
                auVar27._0_4_ = iVar138;
                auVar27._8_4_ = iVar138;
                auVar27._12_4_ = iVar138;
                auVar164 = NEON_saba(auVar164,auVar185,auVar27,4);
                auVar28._4_4_ = iVar138;
                auVar28._0_4_ = iVar138;
                auVar28._8_4_ = iVar138;
                auVar28._12_4_ = iVar138;
                auVar179 = NEON_saba(auVar179,auVar195,auVar28,4);
                auVar29._4_4_ = iVar138;
                auVar29._0_4_ = iVar138;
                auVar29._8_4_ = iVar138;
                auVar29._12_4_ = iVar138;
                auVar183 = NEON_saba(auVar183,auVar197,auVar29,4);
                auVar30._4_4_ = iVar138;
                auVar30._0_4_ = iVar138;
                auVar30._8_4_ = iVar138;
                auVar30._12_4_ = iVar138;
                auVar181 = NEON_saba(auVar181,auVar187,auVar30,4);
                auVar31._4_4_ = iVar138;
                auVar31._0_4_ = iVar138;
                auVar31._8_4_ = iVar138;
                auVar31._12_4_ = iVar138;
                auVar178 = NEON_saba(auVar178,auVar199,auVar31,4);
              } while (uVar106 != 0);
              uVar163 = auVar178._0_4_ + auVar164._0_4_ + auVar179._0_4_ + auVar176._0_4_ +
                        auVar181._0_4_ + auVar170._0_4_ + auVar183._0_4_ + auVar177._0_4_ +
                        auVar178._4_4_ + auVar164._4_4_ + auVar179._4_4_ + auVar176._4_4_ +
                        auVar181._4_4_ + auVar170._4_4_ + auVar183._4_4_ + auVar177._4_4_ +
                        auVar178._8_4_ + auVar164._8_4_ + auVar179._8_4_ + auVar176._8_4_ +
                        auVar181._8_4_ + auVar170._8_4_ + auVar183._8_4_ + auVar177._8_4_ +
                        auVar178._12_4_ + auVar164._12_4_ + auVar179._12_4_ + auVar176._12_4_ +
                        auVar181._12_4_ + auVar170._12_4_ + auVar183._12_4_ + auVar177._12_4_;
              if (uVar114 == uVar123) goto LAB_001bea68;
              lVar119 = uVar123 + lVar122;
              uVar106 = uVar123;
              if ((uVar114 & 0x18) == 0) goto LAB_001beba4;
            }
            auVar170 = ZEXT816(0);
            auVar164 = ZEXT416(uVar163);
            lVar119 = uVar106 - uVar126;
            puVar110 = (ulong *)(lVar112 + uVar106);
            do {
              auVar175._0_8_ = *puVar110;
              auVar175._8_8_ = 0;
              lVar119 = lVar119 + 8;
              auVar16._12_4_ = _UNK_00126e7c;
              auVar177 = a64_TBL(ZEXT816(0),auVar175,auVar16);
              auVar54._10_2_ = uVar149;
              auVar54._12_2_ = uVar150;
              auVar54._14_2_ = uVar151;
              auVar176 = a64_TBL(ZEXT816(0),auVar175,auVar54);
              auVar22._4_4_ = iVar138;
              auVar22._0_4_ = iVar138;
              auVar22._8_4_ = iVar138;
              auVar22._12_4_ = iVar138;
              auVar170 = NEON_saba(auVar170,auVar176,auVar22,4);
              auVar23._4_4_ = iVar138;
              auVar23._0_4_ = iVar138;
              auVar23._8_4_ = iVar138;
              auVar23._12_4_ = iVar138;
              auVar164 = NEON_saba(auVar164,auVar177,auVar23,4);
              puVar110 = puVar110 + 1;
            } while (lVar119 != 0);
            uVar163 = auVar164._0_4_ + auVar170._0_4_ + auVar164._4_4_ + auVar170._4_4_ +
                      auVar164._8_4_ + auVar170._8_4_ + auVar164._12_4_ + auVar170._12_4_;
            lVar119 = uVar126 + lVar122;
            if (uVar114 == uVar126) goto LAB_001bea68;
          }
LAB_001beba4:
          lVar129 = lVar115 - lVar119;
          pbVar111 = (byte *)(lVar124 + lVar119);
          do {
            iVar135 = (uint)*pbVar111 - iVar138;
            iVar133 = -iVar135;
            if (-1 < iVar135) {
              iVar133 = iVar135;
            }
            lVar129 = lVar129 + -1;
            uVar163 = iVar133 + uVar163;
            pbVar111 = pbVar111 + 1;
          } while (lVar129 != 0);
        }
LAB_001bea68:
        lVar121 = lVar121 + 1;
        pauVar116 = (undefined1 (*) [16])(*pauVar116 + lVar118);
        lVar112 = lVar112 + lVar118;
        lVar124 = lVar124 + lVar118;
      } while (lVar121 != iVar132);
    }
    else {
      uVar163 = 0;
    }
  }
  else {
    iVar137 = 0;
    uVar163 = 0;
  }
  iVar113 = 0;
  if (iVar137 != 0) {
    iVar113 = (int)uVar163 / iVar137;
  }
  if (iVar113 + iVar134 <= iVar136 + iVar117) {
    return 0xfffffff6;
  }
  iVar117 = param_2 / 3;
  if (param_5 == 1) {
    iVar117 = 1;
    param_2 = iVar12 / 3;
    if (param_2 < 2) goto LAB_001bec30;
  }
  else {
    param_2 = param_2 + -1;
    if (param_2 <= iVar117) {
LAB_001bec30:
      local_6c = 0;
      local_68 = 0;
      goto LAB_001bec34;
    }
  }
  iVar12 = param_1;
  if (param_1 < 0) {
    iVar12 = param_1 + 1;
  }
  lVar124 = (long)iVar117;
  lVar118 = (long)param_1;
  iVar113 = param_1 * (iVar117 + -1);
  lVar121 = param_3 + (long)iVar117 * (long)param_1 + 2;
  lVar112 = param_4 + (long)iVar117 * (long)param_1 + 1;
  local_6c = 0;
  local_68 = 0;
  lVar115 = lVar121;
  do {
    lVar115 = lVar115 + lVar118;
    if (2 < param_1) {
      lVar119 = param_3 + 1 + (long)iVar113;
      lVar122 = 0;
      do {
        iVar117 = (1 - (iVar12 >> 1)) + (int)lVar122;
        iVar2 = -iVar117;
        if (-1 < iVar117) {
          iVar2 = iVar117;
        }
        lVar129 = lVar122 + 1;
        if ((int)((iVar12 >> 1) + ~uVar13) <= iVar2) {
          bVar131 = *(byte *)(lVar121 + lVar122 + -1);
          if (bVar131 != 0) {
            bVar8 = *(byte *)(lVar121 + lVar122 + -2);
            if (bVar8 != 0) {
              bVar5 = *(byte *)(lVar121 + lVar122);
              if (bVar5 != 0) {
                bVar6 = *(byte *)(lVar119 + lVar122);
                if (bVar6 != 0) {
                  lVar3 = lVar119 + lVar122;
                  bVar9 = *(byte *)(lVar3 + -1);
                  if (bVar9 != 0) {
                    bVar4 = *(byte *)(lVar3 + 1);
                    if (bVar4 != 0) {
                      bVar10 = *(byte *)(lVar115 + lVar122 + -1);
                      if (bVar10 != 0) {
                        bVar11 = *(byte *)(lVar115 + lVar122 + -2);
                        if (bVar11 != 0) {
                          bVar7 = *(byte *)(lVar115 + lVar122);
                          if (bVar7 != 0) {
                            iVar117 = (uint)bVar9 + (uint)bVar8 + (uint)bVar11;
                            iVar2 = (uint)bVar6 + (uint)bVar131 + (uint)bVar10;
                            iVar132 = (uint)bVar4 + (uint)bVar5 + (uint)bVar7;
                            uVar160 = iVar117 - iVar2;
                            iVar136 = (uint)bVar9 + (uint)bVar6;
                            uVar163 = -uVar160;
                            if (-1 < (int)uVar160) {
                              uVar163 = uVar160;
                            }
                            uVar161 = iVar2 - iVar132;
                            uVar128 = (uint)bVar4;
                            iVar2 = iVar136 + uVar128;
                            uVar160 = -uVar161;
                            if (-1 < (int)uVar161) {
                              uVar160 = uVar161;
                            }
                            uVar161 = (uint)bVar8;
                            iVar136 = iVar136 + uVar161;
                            if (uVar163 <= uVar160) {
                              uVar163 = uVar160;
                            }
                            uVar120 = iVar117 - iVar132;
                            uVar125 = (uint)bVar131;
                            uVar160 = -uVar120;
                            if (-1 < (int)uVar120) {
                              uVar160 = uVar120;
                            }
                            uVar130 = (uint)bVar11;
                            uVar127 = (uint)bVar5;
                            iVar117 = uVar161 + uVar125 + uVar127;
                            uVar120 = (uint)bVar7;
                            iVar132 = uVar130 + bVar10 + uVar120;
                            if (uVar163 <= uVar160) {
                              uVar163 = uVar160;
                            }
                            uVar14 = iVar2 - iVar117;
                            uVar160 = -uVar14;
                            if (-1 < (int)uVar14) {
                              uVar160 = uVar14;
                            }
                            uVar15 = iVar117 - iVar132;
                            uVar14 = -uVar15;
                            if (-1 < (int)uVar15) {
                              uVar14 = uVar15;
                            }
                            if (uVar160 <= uVar14) {
                              uVar160 = uVar14;
                            }
                            uVar15 = iVar2 - iVar132;
                            uVar14 = -uVar15;
                            if (-1 < (int)uVar15) {
                              uVar14 = uVar15;
                            }
                            if (uVar160 <= uVar14) {
                              uVar160 = uVar14;
                            }
                            if (uVar160 <= uVar163) {
                              uVar160 = uVar163;
                            }
                            uVar14 = iVar136 - (uVar128 + uVar125 + uVar130);
                            uVar163 = -uVar14;
                            if (-1 < (int)uVar14) {
                              uVar163 = uVar14;
                            }
                            uVar15 = (uVar128 + uVar125) - (uVar120 + uVar127);
                            uVar14 = -uVar15;
                            if (-1 < (int)uVar15) {
                              uVar14 = uVar15;
                            }
                            if (uVar163 <= uVar14) {
                              uVar163 = uVar14;
                            }
                            uVar15 = iVar136 - (uVar120 + uVar127 + uVar130);
                            uVar14 = -uVar15;
                            if (-1 < (int)uVar15) {
                              uVar14 = uVar15;
                            }
                            iVar117 = bVar9 + uVar125 + uVar120;
                            if (uVar163 <= uVar14) {
                              uVar163 = uVar14;
                            }
                            iVar2 = bVar6 + uVar127 + uVar128;
                            if (uVar163 <= uVar160) {
                              uVar163 = uVar160;
                            }
                            iVar132 = bVar10 + uVar161 + uVar130;
                            uVar161 = iVar2 - iVar117;
                            uVar160 = -uVar161;
                            if (-1 < (int)uVar161) {
                              uVar160 = uVar161;
                            }
                            uVar128 = iVar117 - iVar132;
                            uVar161 = -uVar128;
                            if (-1 < (int)uVar128) {
                              uVar161 = uVar128;
                            }
                            if (uVar160 <= uVar161) {
                              uVar160 = uVar161;
                            }
                            uVar128 = iVar2 - iVar132;
                            uVar161 = -uVar128;
                            if (-1 < (int)uVar128) {
                              uVar161 = uVar128;
                            }
                            if (uVar160 <= uVar161) {
                              uVar160 = uVar161;
                            }
                            if (uVar160 <= uVar163) {
                              uVar160 = uVar163;
                            }
                            uVar160 = uVar160 & 0xffff;
                            if (param_4 != 0) {
                              uVar163 = (uVar160 / 3) * 0xf;
                              if (uVar163 < 0x10) {
                                uVar163 = 0xf;
                              }
                              uVar163 = uVar163 - 0xf;
                              if (0xfe < uVar163) {
                                uVar163 = 0xff;
                              }
                              *(char *)(lVar112 + lVar122) = (char)uVar163;
                            }
                            if (lVar129 <= (int)uVar13) {
                              if (uVar160 < 0x1e) goto LAB_001bedb0;
                              local_6c = local_6c + 1;
                            }
                            if (((int)(param_1 - uVar13) <= lVar129) && (0x1d < uVar160)) {
                              local_68 = local_68 + 1;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_001bedb0:
        lVar122 = lVar129;
      } while ((ulong)(param_1 - 1) - 1 != lVar129);
    }
    lVar124 = lVar124 + 1;
    lVar112 = lVar112 + lVar118;
    iVar113 = iVar113 + param_1;
    lVar121 = lVar121 + lVar118;
  } while (lVar124 != param_2);
LAB_001bec34:
  iVar12 = param_6 + 0x32;
  if (local_6c < 0x33) {
    local_6c = 0x32;
  }
  if (local_68 < 0x33) {
    local_68 = 0x32;
  }
  uVar163 = local_6c - 0x32;
  uVar160 = local_68 - 0x32;
  uVar13 = uVar163;
  if (uVar160 <= uVar163) {
    uVar13 = uVar160;
  }
  uVar161 = 100;
  if (iVar12 - uVar13 != 0 && (int)uVar13 <= iVar12) {
    iVar117 = 0;
    if (iVar12 != 0) {
      iVar117 = (int)((iVar12 - uVar13) * 100) / iVar12;
    }
    uVar161 = 100 - iVar117;
  }
  uVar13 = (0x32 - param_6) * (0x32 - param_6) * 4;
  if (0x707 < uVar13) {
    uVar13 = 0x708;
  }
  uVar13 = uVar13 + 0x4b0;
  if (uVar163 <= uVar160) {
    uVar163 = uVar160;
  }
  if (uVar13 <= uVar163 && uVar163 - uVar13 != 0) {
    iVar12 = 0;
    if (uVar13 != 0) {
      iVar12 = (int)((uVar163 - uVar13) * 100) / (int)uVar13;
    }
    uVar161 = uVar161 - iVar12;
  }
  if (99 < (int)uVar161) {
    uVar161 = 100;
  }
  return uVar161 & ((int)uVar161 >> 0x1f ^ 0xffffffffU);
}


