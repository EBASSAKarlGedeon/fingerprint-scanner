
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Aerox_Sharpness_Filter
               (uint param_1,uint param_2,int param_3,void *param_4,void *param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  void *pvVar5;
  void *pvVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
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
  bool bVar60;
  bool bVar61;
  long lVar62;
  int iVar63;
  ulong uVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  ulong uVar69;
  long lVar70;
  ulong uVar71;
  ulong uVar72;
  long lVar73;
  ulong uVar74;
  ulong uVar75;
  int iVar76;
  int iVar77;
  long lVar78;
  ulong uVar79;
  long lVar80;
  ulong uVar81;
  int iVar82;
  long lVar83;
  long lVar84;
  int iVar85;
  ulong uVar86;
  ulong uVar87;
  int iVar88;
  ulong uVar89;
  ulong uVar90;
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 in_q16 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  byte bVar118;
  undefined1 in_q17 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined8 uVar119;
  undefined1 in_q18 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined8 uVar122;
  undefined1 auVar123 [16];
  undefined8 uVar124;
  undefined8 uVar125;
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  byte bVar131;
  byte bVar132;
  int local_e8;
  int local_e4;
  long local_b8;
  long local_b0;
  
  uVar90 = (ulong)(param_1 - 1);
  if ((((0 < (int)param_1) && (0 < (int)param_2)) && (param_4 != (void *)0x0)) &&
     (param_5 != (void *)0x0)) {
    uVar89 = (ulong)param_1;
    uVar13 = param_2 * param_1 * param_3;
    uVar15 = uVar13 + 7;
    if (-1 < (int)uVar13) {
      uVar15 = uVar13;
    }
    memcpy(param_5,param_4,(long)((ulong)uVar15 << 0x20) >> 0x23);
    auVar59 = _DAT_001272d0;
    auVar106 = _DAT_00127060;
    auVar58 = _DAT_00126e70;
    auVar57 = _DAT_00126c00;
    auVar93 = _DAT_001269a0;
    iVar35 = param_6 + -4;
    if (param_3 == 8) {
      if (2 < param_2) {
        uVar81 = uVar90 - 1;
        lVar62 = (long)param_5 + uVar89;
        uVar75 = uVar81 & 0xfffffffffffffff8;
        lVar73 = lVar62 + 1;
        auVar95 = ZEXT816(0);
        uVar72 = uVar81 & 0xfffffffffffffff0;
        auVar97._8_8_ = 0xff000000ff;
        auVar97._0_8_ = 0xff000000ff;
        uVar71 = (ulong)(param_1 << 1);
        local_b8 = (uVar89 << 0x20) + 0x100000000;
        local_b0 = uVar89 + 1;
        uVar15 = param_1 << 1 | 1;
        lVar84 = (long)param_5 + local_b0;
        auVar94._8_4_ = _UNK_001270d8;
        auVar94._0_8_ = _DAT_001270d0;
        auVar94._12_4_ = _UNK_001270dc;
        lVar70 = 0;
        lVar78 = 0;
        uVar79 = 1;
        uVar69 = uVar71 | 1;
        uVar64 = uVar89;
        uVar74 = uVar90;
        do {
          if (2 < param_1) {
            iVar66 = (int)uVar64;
            iVar68 = (int)lVar70;
            if (uVar81 < 8) {
LAB_001b46cc:
              uVar87 = 1;
            }
            else {
              iVar85 = (int)lVar78 * param_1;
              iVar77 = uVar15 + iVar85;
              iVar67 = (int)(uVar90 - 2);
              if (((iVar77 + iVar67 < iVar77) ||
                  (iVar77 = param_1 + 2 + iVar85, iVar77 + iVar67 < iVar77)) ||
                 ((iVar77 = param_1 + 1 + iVar85, iVar77 + iVar67 < iVar77 ||
                  (iVar85 + 1 + iVar67 < iVar85 + 1)))) goto LAB_001b46cc;
              uVar87 = 1;
              if (((int)(iVar85 + param_1) <= (int)(iVar85 + param_1 + iVar67)) &&
                 (uVar90 - 2 >> 0x20 == 0)) {
                iVar77 = (int)(lVar78 * uVar89);
                lVar80 = lVar73 + lVar78 * uVar89;
                if (((ulong)(lVar80 - ((long)param_4 + (long)(int)(uVar15 + iVar77))) < 0x10) ||
                   ((((ulong)(lVar80 - ((long)param_4 + (long)(int)(param_1 + 2 + iVar77))) < 0x10
                     || ((ulong)(lVar80 - ((long)param_4 + (long)(int)(param_1 + 1 + iVar77))) <
                         0x10)) ||
                    ((ulong)(lVar80 - ((long)param_4 + (long)(int)(iVar77 + param_1))) < 0x10))))
                goto LAB_001b46cc;
                uVar87 = 1;
                if (0xf < (ulong)(lVar80 - ((long)param_4 + (long)(iVar77 + 1)))) {
                  if (uVar81 < 0x10) {
                    uVar86 = 0;
                  }
                  else {
                    uVar87 = 0;
                    lVar80 = local_b8;
                    do {
                      iVar77 = (int)uVar87;
                      pbVar1 = (byte *)((long)param_4 + (long)(iVar66 + iVar77));
                      pbVar2 = (byte *)((long)param_4 + (long)(iVar68 + iVar77 + 1));
                      pbVar3 = (byte *)((long)param_4 + (long)(iVar66 + iVar77 + 2));
                      pbVar4 = (byte *)((long)param_4 + (long)((int)uVar69 + iVar77));
                      auVar116 = *(undefined1 (*) [16])((long)param_4 + (lVar80 >> 0x20));
                      auVar112 = a64_TBL(ZEXT816(0),auVar116,auVar94);
                      auVar104 = a64_TBL(ZEXT816(0),auVar116,auVar93);
                      auVar111 = a64_TBL(ZEXT816(0),auVar116,auVar59);
                      auVar116 = a64_TBL(ZEXT816(0),auVar116,auVar58);
                      iVar77 = 0;
                      if (iVar35 != 0) {
                        iVar77 = (int)(param_6 * auVar112._0_4_ -
                                      ((uint)(ushort)((ushort)pbVar1[8] + (ushort)pbVar2[8]) +
                                       (CONCAT12(pbVar3[9],(ushort)pbVar3[8]) & 0xffff) +
                                      (CONCAT12(pbVar4[9],(ushort)pbVar4[8]) & 0xffff))) / iVar35;
                      }
                      iVar85 = 0;
                      if (iVar35 != 0) {
                        iVar85 = (int)(param_6 * auVar104._0_4_ -
                                      ((uint)(ushort)((ushort)pbVar1[0xc] + (ushort)pbVar2[0xc]) +
                                       (uint)pbVar3[0xc] + (uint)pbVar4[0xc])) / iVar35;
                      }
                      iVar67 = 0;
                      if (iVar35 != 0) {
                        iVar67 = (int)(param_6 * auVar104._4_4_ -
                                      ((uint)(ushort)((ushort)pbVar1[0xd] + (ushort)pbVar2[0xd]) +
                                       (uint)pbVar3[0xd] + (uint)pbVar4[0xd])) / iVar35;
                      }
                      iVar12 = 0;
                      if (iVar35 != 0) {
                        iVar12 = (int)(param_6 * auVar112._4_4_ -
                                      ((uint)(ushort)((ushort)pbVar1[9] + (ushort)pbVar2[9]) +
                                       (uint)pbVar3[9] + (uint)pbVar4[9])) / iVar35;
                      }
                      iVar36 = 0;
                      if (iVar35 != 0) {
                        iVar36 = (int)(param_6 * auVar111._4_4_ -
                                      ((uint)(ushort)((ushort)pbVar1[5] + (ushort)pbVar2[5]) +
                                       (uint)pbVar3[5] + (uint)pbVar4[5])) / iVar35;
                      }
                      auVar98._4_4_ = iVar12;
                      auVar98._0_4_ = iVar77;
                      iVar77 = 0;
                      if (iVar35 != 0) {
                        iVar77 = (int)(param_6 * auVar116._4_4_ -
                                      ((uint)(ushort)((ushort)pbVar1[1] + (ushort)pbVar2[1]) +
                                       (uint)pbVar3[1] + (uint)pbVar4[1])) / iVar35;
                      }
                      iVar12 = 0;
                      if (iVar35 != 0) {
                        iVar12 = (int)(param_6 * auVar111._0_4_ -
                                      ((uint)(ushort)((ushort)pbVar1[4] + (ushort)pbVar2[4]) +
                                       (uint)pbVar3[4] + (uint)pbVar4[4])) / iVar35;
                      }
                      iVar34 = 0;
                      if (iVar35 != 0) {
                        iVar34 = (int)(param_6 * auVar116._0_4_ -
                                      ((uint)(ushort)((ushort)*pbVar1 + (ushort)*pbVar2) +
                                       (CONCAT12(pbVar3[1],(ushort)*pbVar3) & 0xffff) +
                                      (CONCAT12(pbVar4[1],(ushort)*pbVar4) & 0xffff))) / iVar35;
                      }
                      auVar108._4_4_ = iVar36;
                      auVar108._0_4_ = iVar12;
                      iVar12 = 0;
                      if (iVar35 != 0) {
                        iVar12 = (int)(param_6 * auVar104._8_4_ -
                                      ((uint)(ushort)((ushort)pbVar1[0xe] + (ushort)pbVar2[0xe]) +
                                       (uint)pbVar3[0xe] + (uint)pbVar4[0xe])) / iVar35;
                      }
                      auVar99._4_4_ = iVar77;
                      auVar99._0_4_ = iVar34;
                      iVar77 = 0;
                      if (iVar35 != 0) {
                        iVar77 = (int)(param_6 * auVar112._8_4_ -
                                      ((uint)(ushort)((ushort)pbVar1[10] + (ushort)pbVar2[10]) +
                                       (uint)pbVar3[10] + (uint)pbVar4[10])) / iVar35;
                      }
                      iVar36 = 0;
                      if (iVar35 != 0) {
                        iVar36 = (int)(param_6 * auVar111._8_4_ -
                                      ((uint)(ushort)((ushort)pbVar1[6] + (ushort)pbVar2[6]) +
                                       (uint)pbVar3[6] + (uint)pbVar4[6])) / iVar35;
                      }
                      auVar98._8_4_ = iVar77;
                      lVar80 = lVar80 + 0x1000000000;
                      iVar77 = 0;
                      if (iVar35 != 0) {
                        iVar77 = (int)(param_6 * auVar116._8_4_ -
                                      ((uint)(ushort)((ushort)pbVar1[2] + (ushort)pbVar2[2]) +
                                       (uint)pbVar3[2] + (uint)pbVar4[2])) / iVar35;
                      }
                      auVar108._8_4_ = iVar36;
                      auVar128._4_4_ = iVar67;
                      auVar128._0_4_ = iVar85;
                      auVar128._8_4_ = iVar12;
                      iVar85 = 0;
                      if (iVar35 != 0) {
                        iVar85 = (int)(param_6 * auVar104._12_4_ -
                                      ((uint)(ushort)((ushort)pbVar1[0xf] + (ushort)pbVar2[0xf]) +
                                       (uint)pbVar3[0xf] + (uint)pbVar4[0xf])) / iVar35;
                      }
                      auVar99._8_4_ = iVar77;
                      iVar77 = 0;
                      if (iVar35 != 0) {
                        iVar77 = (int)(param_6 * auVar112._12_4_ -
                                      ((uint)(ushort)((ushort)pbVar1[0xb] + (ushort)pbVar2[0xb]) +
                                       (uint)pbVar3[0xb] + (uint)pbVar4[0xb])) / iVar35;
                      }
                      auVar128._12_4_ = iVar85;
                      auVar112 = NEON_smax(auVar128,auVar95,4);
                      iVar85 = 0;
                      if (iVar35 != 0) {
                        iVar85 = (int)(param_6 * auVar111._12_4_ -
                                      ((uint)(ushort)((ushort)pbVar1[7] + (ushort)pbVar2[7]) +
                                       (uint)pbVar3[7] + (uint)pbVar4[7])) / iVar35;
                      }
                      auVar98._12_4_ = iVar77;
                      auVar112 = NEON_umin(auVar112,auVar97,4);
                      auVar111 = NEON_smax(auVar98,auVar95,4);
                      iVar77 = 0;
                      if (iVar35 != 0) {
                        iVar77 = (int)(param_6 * auVar116._12_4_ -
                                      ((uint)(ushort)((ushort)pbVar1[3] + (ushort)pbVar2[3]) +
                                       (uint)pbVar3[3] + (uint)pbVar4[3])) / iVar35;
                      }
                      auVar108._12_4_ = iVar85;
                      auVar104 = NEON_umin(auVar111,auVar97,4);
                      auVar116 = NEON_smax(auVar108,auVar95,4);
                      auVar99._12_4_ = iVar77;
                      auVar111 = NEON_umin(auVar116,auVar97,4);
                      auVar116 = NEON_smax(auVar99,auVar95,4);
                      auVar116 = NEON_umin(auVar116,auVar97,4);
                      auVar116 = a64_TBL(ZEXT816(0),auVar116,auVar111,auVar104,auVar112,auVar106);
                      ((undefined8 *)(lVar84 + uVar87))[1] = auVar116._8_8_;
                      *(undefined8 *)(lVar84 + uVar87) = auVar116._0_8_;
                      uVar87 = uVar87 + 0x10;
                    } while (uVar72 != uVar87);
                    if (uVar81 == uVar72) goto LAB_001b4678;
                    uVar86 = uVar72;
                    uVar87 = uVar72 | 1;
                    if (((uint)uVar81 >> 3 & 1) == 0) goto LAB_001b46d0;
                  }
                  lVar80 = (ulong)(uint)((int)uVar86 + (int)local_b0) << 0x20;
                  do {
                    iVar77 = (int)uVar86;
                    uVar119 = *(undefined8 *)((long)param_4 + (long)(iVar66 + iVar77));
                    uVar122 = *(undefined8 *)((long)param_4 + (long)(iVar68 + iVar77 + 1));
                    uVar124 = *(undefined8 *)((long)param_4 + (long)(iVar66 + iVar77 + 2));
                    bVar118 = (byte)((ulong)uVar124 >> 8);
                    uVar125 = *(undefined8 *)((long)param_4 + (long)((int)uVar69 + iVar77));
                    lVar83 = lVar80 >> 0x20;
                    lVar80 = lVar80 + 0x800000000;
                    bVar131 = (byte)((ulong)uVar125 >> 8);
                    auVar116._0_8_ = *(ulong *)((long)param_4 + lVar83);
                    auVar116._8_8_ = 0;
                    auVar111 = a64_TBL(ZEXT816(0),auVar116,auVar59);
                    auVar116 = a64_TBL(ZEXT816(0),auVar116,auVar58);
                    iVar77 = 0;
                    if (iVar35 != 0) {
                      iVar77 = (int)(param_6 * auVar111._0_4_ -
                                    ((uint)(ushort)((ushort)(byte)((ulong)uVar119 >> 0x20) +
                                                   (ushort)(byte)((ulong)uVar122 >> 0x20)) +
                                     (uint)(byte)((ulong)uVar124 >> 0x20) +
                                    (uint)(byte)((ulong)uVar125 >> 0x20))) / iVar35;
                    }
                    iVar85 = 0;
                    if (iVar35 != 0) {
                      iVar85 = (int)(param_6 * auVar111._4_4_ -
                                    ((uint)(ushort)((ushort)(byte)((ulong)uVar119 >> 0x28) +
                                                   (ushort)(byte)((ulong)uVar122 >> 0x28)) +
                                     (uint)(byte)((ulong)uVar124 >> 0x28) +
                                    (uint)(byte)((ulong)uVar125 >> 0x28))) / iVar35;
                    }
                    iVar67 = 0;
                    if (iVar35 != 0) {
                      iVar67 = (int)(param_6 * auVar116._4_4_ -
                                    ((uint)(ushort)((ushort)(byte)((ulong)uVar119 >> 8) +
                                                   (ushort)(byte)((ulong)uVar122 >> 8)) +
                                     (uint)bVar118 + (uint)bVar131)) / iVar35;
                    }
                    iVar12 = 0;
                    if (iVar35 != 0) {
                      iVar12 = (int)(param_6 * auVar116._0_4_ -
                                    ((uint)(ushort)((ushort)(byte)uVar119 + (ushort)(byte)uVar122) +
                                     (CONCAT12(bVar118,(ushort)(byte)uVar124) & 0xffff) +
                                    (CONCAT12(bVar131,(ushort)(byte)uVar125) & 0xffff))) / iVar35;
                    }
                    iVar36 = 0;
                    if (iVar35 != 0) {
                      iVar36 = (int)(param_6 * auVar111._8_4_ -
                                    ((uint)(ushort)((ushort)(byte)((ulong)uVar119 >> 0x30) +
                                                   (ushort)(byte)((ulong)uVar122 >> 0x30)) +
                                     (uint)(byte)((ulong)uVar124 >> 0x30) +
                                    (uint)(byte)((ulong)uVar125 >> 0x30))) / iVar35;
                    }
                    auVar112._4_4_ = iVar67;
                    auVar112._0_4_ = iVar12;
                    iVar67 = 0;
                    if (iVar35 != 0) {
                      iVar67 = (int)(param_6 * auVar116._8_4_ -
                                    ((uint)(ushort)((ushort)(byte)((ulong)uVar119 >> 0x10) +
                                                   (ushort)(byte)((ulong)uVar122 >> 0x10)) +
                                     (uint)(byte)((ulong)uVar124 >> 0x10) +
                                    (uint)(byte)((ulong)uVar125 >> 0x10))) / iVar35;
                    }
                    auVar104._4_4_ = iVar85;
                    auVar104._0_4_ = iVar77;
                    auVar104._8_4_ = iVar36;
                    iVar77 = 0;
                    if (iVar35 != 0) {
                      iVar77 = (int)(param_6 * auVar111._12_4_ -
                                    ((uint)(ushort)((ushort)(byte)((ulong)uVar119 >> 0x38) +
                                                   (ushort)(byte)((ulong)uVar122 >> 0x38)) +
                                     (uint)(byte)((ulong)uVar124 >> 0x38) +
                                    (uint)(byte)((ulong)uVar125 >> 0x38))) / iVar35;
                    }
                    auVar112._8_4_ = iVar67;
                    iVar85 = 0;
                    if (iVar35 != 0) {
                      iVar85 = (int)(param_6 * auVar116._12_4_ -
                                    ((uint)(ushort)((ushort)(byte)((ulong)uVar119 >> 0x18) +
                                                   (ushort)(byte)((ulong)uVar122 >> 0x18)) +
                                     (uint)(byte)((ulong)uVar124 >> 0x18) +
                                    (uint)(byte)((ulong)uVar125 >> 0x18))) / iVar35;
                    }
                    auVar104._12_4_ = iVar77;
                    auVar116 = NEON_smax(auVar104,auVar95,4);
                    auVar112._12_4_ = iVar85;
                    auVar111 = NEON_umin(auVar116,auVar97,4);
                    auVar116 = NEON_smax(auVar112,auVar95,4);
                    auVar116 = NEON_umin(auVar116,auVar97,4);
                    auVar116 = a64_TBL(ZEXT816(0),auVar116,auVar111,auVar57);
                    *(long *)(lVar84 + uVar86) = auVar116._0_8_;
                    uVar86 = uVar86 + 8;
                  } while (uVar75 != uVar86);
                  uVar87 = uVar75 | 1;
                  if (uVar81 == uVar75) goto LAB_001b4678;
                }
              }
            }
LAB_001b46d0:
            lVar80 = (ulong)(uint)((int)uVar87 + iVar66) << 0x20;
            do {
              iVar77 = (int)uVar87;
              lVar83 = lVar80 >> 0x20;
              lVar80 = lVar80 + 0x100000000;
              uVar13 = 0;
              if (iVar35 != 0) {
                uVar13 = (int)((uint)*(byte *)((long)param_4 + lVar83) * param_6 -
                              ((uint)*(byte *)((long)param_4 + (long)((int)uVar74 + iVar77)) +
                               (uint)*(byte *)((long)param_4 + (long)(iVar68 + iVar77)) +
                               (uint)*(byte *)((long)param_4 + (long)(iVar66 + iVar77 + 1)) +
                              (uint)*(byte *)((long)param_4 + (long)((int)uVar71 + iVar77)))) /
                         iVar35;
              }
              uVar13 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
              if (0xfe < uVar13) {
                uVar13 = 0xff;
              }
              *(char *)(lVar62 + uVar87) = (char)uVar13;
              uVar87 = uVar87 + 1;
            } while (uVar90 != uVar87);
          }
LAB_001b4678:
          uVar79 = uVar79 + 1;
          lVar78 = lVar78 + 1;
          uVar64 = uVar64 + uVar89;
          lVar70 = lVar70 + uVar89;
          uVar69 = uVar69 + uVar89;
          local_b8 = local_b8 + (uVar89 << 0x20);
          lVar84 = lVar84 + uVar89;
          lVar62 = lVar62 + uVar89;
          uVar71 = uVar71 + uVar89;
          uVar74 = uVar74 + uVar89;
          local_b0 = local_b0 + uVar89;
        } while (uVar79 != param_2 - 1);
      }
    }
    else if ((param_3 == 0x18) && (2 < param_2)) {
      uVar69 = uVar90 - 2;
      iVar85 = 3;
      auVar93._8_8_ = 0;
      auVar93._0_8_ = uVar69;
      uVar89 = (uVar69 & 0xffffffff) + (uVar69 & 0xffffffff) * 2;
      uVar64 = uVar90 - 1;
      iVar34 = param_1 * 3;
      lVar78 = uVar90 * 3 + -3;
      lVar73 = uVar90 * 3 + -6;
      bVar60 = (uVar89 & 0xffffffff00000000) != 0;
      pvVar5 = (void *)((long)param_5 + lVar78);
      pvVar6 = (void *)((long)param_4 + lVar78);
      bVar61 = SUB168(auVar93 * ZEXT816(3),8) == 0;
      uVar71 = uVar64 & 0xfffffffffffffff0;
      uVar74 = uVar64 & 0xfffffffffffffff8;
      iVar12 = param_1 * 6;
      iVar77 = 0;
      iVar66 = 0;
      iVar68 = iVar12 + 3;
      iVar36 = iVar34 + -3;
      uVar79 = 1;
      iVar67 = iVar34;
      local_e8 = iVar34 + 3;
      local_e4 = iVar68;
      do {
        if (2 < param_1) {
          if (uVar64 < 8) {
LAB_001b3a9c:
            uVar81 = 1;
          }
          else {
            iVar14 = iVar34 * iVar66;
            iVar76 = iVar34 + 3 + iVar14;
            iVar88 = iVar68 + iVar14;
            iVar65 = iVar14 + 3;
            iVar63 = (int)uVar89;
            lVar78 = (long)iVar76;
            iVar82 = iVar34 + 6 + iVar14;
            iVar14 = iVar34 + iVar14;
            uVar81 = (long)param_5 + lVar78 + 1;
            uVar72 = (long)param_5 + lVar78 + 2;
            if (iVar88 + iVar63 < iVar88 || bVar60) {
              uVar81 = 1;
            }
            else {
              if (((iVar82 + iVar63 < iVar82 || bVar60) || (iVar14 + iVar63 < iVar14 || bVar60)) ||
                 ((iVar76 + iVar63 < iVar76 || bVar60 ||
                  ((((iVar65 + iVar63 < iVar65 || bVar60 || (uVar69 >> 0x20 != 0)) ||
                    (uVar81 + lVar73 < uVar81 || !bVar61)) || (uVar72 + lVar73 < uVar72 || !bVar61))
                  )))) goto LAB_001b3a9c;
              uVar81 = 1;
              if ((ulong)((long)param_5 + lVar78) <= (ulong)((long)param_5 + lVar78 + lVar73) &&
                  bVar61) {
                uVar72 = (long)param_5 + (long)iVar76;
                uVar75 = (long)pvVar5 + (long)iVar76;
                uVar81 = 1;
                if ((((((ulong)((long)pvVar6 + (long)iVar82) <= uVar72 ||
                       uVar75 <= (ulong)((long)param_4 + (long)iVar82)) &&
                      ((ulong)((long)pvVar6 + (long)iVar88) <= uVar72 ||
                      uVar75 <= (ulong)((long)param_4 + (long)iVar88))) &&
                      (pvVar6 <= param_5 || pvVar5 <= param_4)) &&
                    ((ulong)((long)pvVar6 + (long)iVar14) <= uVar72 ||
                     uVar75 <= (ulong)((long)param_4 + (long)iVar14))) &&
                   ((ulong)((long)pvVar6 + (long)iVar65) <= uVar72 ||
                    uVar75 <= (ulong)((long)param_4 + (long)iVar65))) {
                  uVar81 = uVar71;
                  iVar65 = iVar77;
                  if (uVar64 < 0x10) {
                    uVar72 = 0;
                  }
                  else {
                    do {
                      iVar76 = iVar34 + iVar65;
                      pbVar1 = (byte *)((long)param_4 + (long)(iVar65 + 3));
                      pbVar2 = (byte *)((long)param_4 + (long)iVar76);
                      pbVar3 = (byte *)((long)param_4 + (long)(iVar76 + 6));
                      bVar118 = pbVar3[4];
                      puVar8 = (undefined1 *)((long)param_4 + (long)(iVar68 + iVar65));
                      bVar131 = puVar8[3];
                      bVar132 = puVar8[0x1c];
                      puVar9 = (undefined1 *)((long)param_4 + (long)(iVar76 + 3));
                      auVar111[0] = *puVar9;
                      auVar129[0] = puVar9[1];
                      auVar130[0] = puVar9[2];
                      auVar111[1] = puVar9[3];
                      auVar129[1] = puVar9[4];
                      auVar130[1] = puVar9[5];
                      auVar111[2] = puVar9[6];
                      auVar129[2] = puVar9[7];
                      auVar130[2] = puVar9[8];
                      auVar111[3] = puVar9[9];
                      auVar129[3] = puVar9[10];
                      auVar130[3] = puVar9[0xb];
                      auVar111[4] = puVar9[0xc];
                      auVar129[4] = puVar9[0xd];
                      auVar130[4] = puVar9[0xe];
                      auVar111[5] = puVar9[0xf];
                      auVar129[5] = puVar9[0x10];
                      auVar130[5] = puVar9[0x11];
                      auVar111[6] = puVar9[0x12];
                      auVar129[6] = puVar9[0x13];
                      auVar130[6] = puVar9[0x14];
                      auVar111[7] = puVar9[0x15];
                      auVar129[7] = puVar9[0x16];
                      auVar130[7] = puVar9[0x17];
                      auVar111[8] = puVar9[0x18];
                      auVar129[8] = puVar9[0x19];
                      auVar130[8] = puVar9[0x1a];
                      auVar111[9] = puVar9[0x1b];
                      auVar129[9] = puVar9[0x1c];
                      auVar130[9] = puVar9[0x1d];
                      auVar111[10] = puVar9[0x1e];
                      auVar129[10] = puVar9[0x1f];
                      auVar130[10] = puVar9[0x20];
                      auVar111[0xb] = puVar9[0x21];
                      auVar129[0xb] = puVar9[0x22];
                      auVar130[0xb] = puVar9[0x23];
                      auVar111[0xc] = puVar9[0x24];
                      auVar129[0xc] = puVar9[0x25];
                      auVar130[0xc] = puVar9[0x26];
                      auVar111[0xd] = puVar9[0x27];
                      auVar129[0xd] = puVar9[0x28];
                      auVar130[0xd] = puVar9[0x29];
                      auVar111[0xe] = puVar9[0x2a];
                      auVar129[0xe] = puVar9[0x2b];
                      auVar130[0xe] = puVar9[0x2c];
                      auVar111[0xf] = puVar9[0x2d];
                      auVar129[0xf] = puVar9[0x2e];
                      auVar130[0xf] = puVar9[0x2f];
                      auVar95 = a64_TBL(ZEXT816(0),auVar111,_DAT_001269a0);
                      auVar97 = a64_TBL(ZEXT816(0),auVar111,auVar59);
                      auVar94 = a64_TBL(ZEXT816(0),auVar129,_DAT_001269a0);
                      auVar106 = a64_TBL(ZEXT816(0),auVar129,auVar59);
                      auVar93 = a64_TBL(ZEXT816(0),auVar130,_DAT_001269a0);
                      iVar88 = 0;
                      if (iVar35 != 0) {
                        iVar88 = (int)(param_6 * auVar95._0_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x24] + (ushort)pbVar1[0x24]) +
                                       (uint)pbVar3[0x24] +
                                      (CONCAT12(puVar8[0x27],(ushort)(byte)puVar8[0x24]) & 0xffff)))
                                 / iVar35;
                      }
                      iVar82 = 0;
                      if (iVar35 != 0) {
                        iVar82 = (int)(param_6 * auVar95._4_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x27] + (ushort)pbVar1[0x27]) +
                                       (uint)pbVar3[0x27] + (uint)(byte)puVar8[0x27])) / iVar35;
                      }
                      auVar56._8_4_ = _UNK_001270d8;
                      auVar56._0_8_ = _DAT_001270d0;
                      auVar55._8_4_ = _UNK_001270d8;
                      auVar55._0_8_ = _DAT_001270d0;
                      auVar54._8_4_ = _UNK_001270d8;
                      auVar54._0_8_ = _DAT_001270d0;
                      auVar54._12_4_ = _UNK_001270dc;
                      auVar116 = a64_TBL(ZEXT816(0),auVar111,auVar54);
                      iVar14 = 0;
                      if (iVar35 != 0) {
                        iVar14 = (int)(param_6 * auVar95._8_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x2a] + (ushort)pbVar1[0x2a]) +
                                       (uint)pbVar3[0x2a] + (uint)(byte)puVar8[0x2a])) / iVar35;
                      }
                      auVar111 = a64_TBL(ZEXT816(0),auVar111,auVar58);
                      iVar63 = 0;
                      if (iVar35 != 0) {
                        iVar63 = (int)(param_6 * auVar116._4_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x1b] + (ushort)pbVar1[0x1b]) +
                                       (uint)pbVar3[0x1b] + (uint)(byte)puVar8[0x1b])) / iVar35;
                      }
                      iVar16 = 0;
                      if (iVar35 != 0) {
                        iVar16 = (int)(param_6 * auVar116._0_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x18] + (ushort)pbVar1[0x18]) +
                                       (CONCAT12(pbVar3[0x1b],(ushort)pbVar3[0x18]) & 0xffff) +
                                      ((uint)(CONCAT14(puVar8[0x21],
                                                       CONCAT13(puVar8[0x1e],
                                                                CONCAT12(puVar8[0x1b],
                                                                         CONCAT11(puVar8[0x18],
                                                                                  puVar8[0x15]))))
                                             >> 8) & 0xff))) / iVar35;
                      }
                      auVar55._12_4_ = _UNK_001270dc;
                      auVar112 = a64_TBL(ZEXT816(0),auVar129,auVar55);
                      iVar17 = 0;
                      if (iVar35 != 0) {
                        iVar17 = (int)(param_6 * auVar116._8_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x1e] + (ushort)pbVar1[0x1e]) +
                                       (uint)pbVar3[0x1e] + (uint)(byte)puVar8[0x1e])) / iVar35;
                      }
                      iVar18 = 0;
                      if (iVar35 != 0) {
                        iVar18 = (int)(param_6 * auVar97._4_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0xf] + (ushort)pbVar1[0xf]) +
                                       (uint)pbVar3[0xf] + (uint)(byte)puVar8[0xf])) / iVar35;
                      }
                      auVar104 = a64_TBL(ZEXT816(0),auVar129,auVar58);
                      iVar19 = 0;
                      if (iVar35 != 0) {
                        iVar19 = (int)(param_6 * auVar97._0_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0xc] + (ushort)pbVar1[0xc]) +
                                       (uint)pbVar3[0xc] +
                                      (CONCAT12(puVar8[0xf],(ushort)(byte)puVar8[0xc]) & 0xffff))) /
                                 iVar35;
                      }
                      iVar20 = 0;
                      if (iVar35 != 0) {
                        iVar20 = (int)(param_6 * auVar97._8_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x12] + (ushort)pbVar1[0x12]) +
                                       (uint)pbVar3[0x12] + (uint)(byte)puVar8[0x12])) / iVar35;
                      }
                      auVar108 = a64_TBL(ZEXT816(0),auVar130,auVar59);
                      auVar56._12_4_ = _UNK_001270dc;
                      auVar98 = a64_TBL(ZEXT816(0),auVar130,auVar56);
                      iVar21 = 0;
                      if (iVar35 != 0) {
                        iVar21 = (int)(param_6 * auVar111._4_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[3] + (ushort)pbVar1[3]) +
                                       (uint)pbVar3[3] + (uint)bVar131)) / iVar35;
                      }
                      iVar22 = 0;
                      if (iVar35 != 0) {
                        iVar22 = (int)(param_6 * auVar111._0_4_ -
                                      ((uint)(ushort)((ushort)*pbVar2 + (ushort)*pbVar1) +
                                       (CONCAT12(pbVar3[3],(ushort)*pbVar3) & 0xffff) +
                                      ((CONCAT12(bVar131,CONCAT11(bVar131,*puVar8)) & 0xff00ff) &
                                      0xffff))) / iVar35;
                      }
                      auVar99 = a64_TBL(ZEXT816(0),auVar130,auVar58);
                      iVar23 = 0;
                      if (iVar35 != 0) {
                        iVar23 = (int)(param_6 * auVar98._8_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x20] + (ushort)pbVar1[0x20]) +
                                       (uint)pbVar3[0x20] + (uint)(byte)puVar8[0x20])) / iVar35;
                      }
                      auVar92._4_4_ = iVar82;
                      auVar92._0_4_ = iVar88;
                      iVar88 = 0;
                      if (iVar35 != 0) {
                        iVar88 = (int)(param_6 * auVar111._8_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[6] + (ushort)pbVar1[6]) +
                                       (uint)pbVar3[6] + (uint)(byte)puVar8[6])) / iVar35;
                      }
                      auVar100._4_4_ = iVar63;
                      auVar100._0_4_ = iVar16;
                      auVar92._8_4_ = iVar14;
                      auVar100._8_4_ = iVar17;
                      auVar102._4_4_ = iVar18;
                      auVar102._0_4_ = iVar19;
                      iVar82 = 0;
                      if (iVar35 != 0) {
                        iVar82 = (int)(param_6 * auVar108._8_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x14] + (ushort)pbVar1[0x14]) +
                                       (uint)pbVar3[0x14] + (uint)(byte)puVar8[0x14])) / iVar35;
                      }
                      auVar105._4_4_ = iVar21;
                      auVar105._0_4_ = iVar22;
                      iVar14 = 0;
                      if (iVar35 != 0) {
                        iVar14 = (int)(param_6 * auVar94._4_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x28] + (ushort)pbVar1[0x28]) +
                                       (uint)pbVar3[0x28] + (uint)(byte)puVar8[0x28])) / iVar35;
                      }
                      iVar63 = 0;
                      if (iVar35 != 0) {
                        iVar63 = (int)(param_6 * auVar94._0_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x25] + (ushort)pbVar1[0x25]) +
                                       (uint)pbVar3[0x25] +
                                      (CONCAT12(puVar8[0x28],(ushort)(byte)puVar8[0x25]) & 0xffff)))
                                 / iVar35;
                      }
                      iVar16 = 0;
                      if (iVar35 != 0) {
                        iVar16 = (int)(param_6 * auVar94._12_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x2e] + (ushort)pbVar1[0x2e]) +
                                       (uint)pbVar3[0x2e] + (uint)(byte)puVar8[0x2e])) / iVar35;
                      }
                      auVar109._4_4_ = iVar14;
                      auVar109._0_4_ = iVar63;
                      iVar14 = 0;
                      if (iVar35 != 0) {
                        iVar14 = (int)(param_6 * auVar112._4_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x1c] + (ushort)pbVar1[0x1c]) +
                                       (uint)pbVar3[0x1c] + (uint)bVar132)) / iVar35;
                      }
                      iVar63 = 0;
                      if (iVar35 != 0) {
                        iVar63 = (int)(param_6 * auVar112._0_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x19] + (ushort)pbVar1[0x19]) +
                                       (CONCAT12(pbVar3[0x1c],(ushort)pbVar3[0x19]) & 0xffff) +
                                      ((CONCAT12(bVar132,(short)(CONCAT12(bVar132,CONCAT11(puVar8[
                                                  0x19],puVar8[0x16])) >> 8)) & 0xff00ff) & 0xffff))
                                      ) / iVar35;
                      }
                      iVar17 = 0;
                      if (iVar35 != 0) {
                        iVar17 = (int)(param_6 * auVar93._12_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x2f] + (ushort)pbVar1[0x2f]) +
                                       (uint)pbVar3[0x2f] + (uint)(byte)puVar8[0x2f])) / iVar35;
                      }
                      iVar18 = 0;
                      if (iVar35 != 0) {
                        iVar18 = (int)(param_6 * auVar106._4_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x10] + (ushort)pbVar1[0x10]) +
                                       (uint)pbVar3[0x10] + (uint)(byte)puVar8[0x10])) / iVar35;
                      }
                      iVar19 = 0;
                      if (iVar35 != 0) {
                        iVar19 = (int)(param_6 * auVar106._0_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0xd] + (ushort)pbVar1[0xd]) +
                                       (CONCAT12(pbVar3[0x10],(ushort)pbVar3[0xd]) & 0xffff) +
                                      (uint)(byte)puVar8[0xd])) / iVar35;
                      }
                      iVar21 = 0;
                      if (iVar35 != 0) {
                        iVar21 = (int)(param_6 * auVar104._4_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[4] + (ushort)pbVar1[4]) +
                                       (uint)bVar118 + (uint)(byte)puVar8[4])) / iVar35;
                      }
                      iVar22 = 0;
                      if (iVar35 != 0) {
                        iVar22 = (int)(param_6 * auVar106._12_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x16] + (ushort)pbVar1[0x16]) +
                                       (uint)pbVar3[0x16] + (uint)(byte)puVar8[0x16])) / iVar35;
                      }
                      iVar24 = 0;
                      if (iVar35 != 0) {
                        iVar24 = (int)(param_6 * auVar104._0_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[1] + (ushort)pbVar1[1]) +
                                       ((CONCAT12(bVar118,CONCAT11(bVar118,pbVar3[1])) & 0xff00ff) &
                                       0xffff) +
                                      (CONCAT12(puVar8[4],(ushort)(byte)puVar8[1]) & 0xffff))) /
                                 iVar35;
                      }
                      iVar25 = 0;
                      if (iVar35 != 0) {
                        iVar25 = (int)(param_6 * auVar93._4_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x29] + (ushort)pbVar1[0x29]) +
                                       (uint)pbVar3[0x29] + (uint)(byte)puVar8[0x29])) / iVar35;
                      }
                      iVar26 = 0;
                      if (iVar35 != 0) {
                        iVar26 = (int)(param_6 * auVar98._12_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x23] + (ushort)pbVar1[0x23]) +
                                       (uint)pbVar3[0x23] + (uint)(byte)puVar8[0x23])) / iVar35;
                      }
                      iVar27 = 0;
                      if (iVar35 != 0) {
                        iVar27 = (int)(param_6 * auVar93._0_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x26] + (ushort)pbVar1[0x26]) +
                                       (uint)pbVar3[0x26] + (uint)(byte)puVar8[0x26])) / iVar35;
                      }
                      iVar28 = 0;
                      if (iVar35 != 0) {
                        iVar28 = (int)(param_6 * auVar112._12_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x22] + (ushort)pbVar1[0x22]) +
                                       (uint)pbVar3[0x22] + (uint)(byte)puVar8[0x22])) / iVar35;
                      }
                      iVar29 = 0;
                      if (iVar35 != 0) {
                        iVar29 = (int)(param_6 * auVar98._4_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x1d] + (ushort)pbVar1[0x1d]) +
                                       (uint)pbVar3[0x1d] + (uint)(byte)puVar8[0x1d])) / iVar35;
                      }
                      iVar30 = 0;
                      if (iVar35 != 0) {
                        iVar30 = (int)(param_6 * auVar104._12_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[10] + (ushort)pbVar1[10]) +
                                       (uint)pbVar3[10] + (uint)(byte)puVar8[10])) / iVar35;
                      }
                      iVar31 = 0;
                      if (iVar35 != 0) {
                        iVar31 = (int)(param_6 * auVar98._0_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x1a] + (ushort)pbVar1[0x1a]) +
                                       (CONCAT12(pbVar3[0x1d],(ushort)pbVar3[0x1a]) & 0xffff) +
                                      (CONCAT12(puVar8[0x1d],(ushort)(byte)puVar8[0x1a]) & 0xffff)))
                                 / iVar35;
                      }
                      iVar32 = 0;
                      if (iVar35 != 0) {
                        iVar32 = (int)(param_6 * auVar108._12_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x17] + (ushort)pbVar1[0x17]) +
                                       (uint)pbVar3[0x17] + (uint)(byte)puVar8[0x17])) / iVar35;
                      }
                      iVar33 = 0;
                      if (iVar35 != 0) {
                        iVar33 = (int)(param_6 * auVar108._4_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x11] + (ushort)pbVar1[0x11]) +
                                       (uint)pbVar3[0x11] + (uint)(byte)puVar8[0x11])) / iVar35;
                      }
                      auVar114._4_4_ = iVar18;
                      auVar114._0_4_ = iVar19;
                      auVar121._4_4_ = iVar25;
                      auVar121._0_4_ = iVar27;
                      iVar18 = 0;
                      if (iVar35 != 0) {
                        iVar18 = (int)(param_6 * auVar99._4_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[5] + (ushort)pbVar1[5]) +
                                       (uint)pbVar3[5] + (uint)(byte)puVar8[5])) / iVar35;
                      }
                      iVar19 = 0;
                      if (iVar35 != 0) {
                        iVar19 = (int)(param_6 * auVar99._0_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[2] + (ushort)pbVar1[2]) +
                                       (CONCAT12(pbVar3[5],(ushort)pbVar3[2]) & 0xffff) +
                                      (CONCAT12(puVar8[5],(ushort)(byte)puVar8[2]) & 0xffff))) /
                                 iVar35;
                      }
                      iVar25 = 0;
                      if (iVar35 != 0) {
                        iVar25 = (int)(param_6 * auVar94._8_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x2b] + (ushort)pbVar1[0x2b]) +
                                       (uint)pbVar3[0x2b] + (uint)(byte)puVar8[0x2b])) / iVar35;
                      }
                      auVar127._4_4_ = iVar18;
                      auVar127._0_4_ = iVar19;
                      iVar18 = 0;
                      if (iVar35 != 0) {
                        iVar18 = (int)(param_6 * auVar108._0_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0xe] + (ushort)pbVar1[0xe]) +
                                       (uint)pbVar3[0xe] + (uint)(byte)puVar8[0xe])) / iVar35;
                      }
                      auVar109._8_4_ = iVar25;
                      auVar109._12_4_ = iVar16;
                      iVar16 = 0;
                      if (iVar35 != 0) {
                        iVar16 = (int)(param_6 * auVar112._8_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x1f] + (ushort)pbVar1[0x1f]) +
                                       (uint)pbVar3[0x1f] + (uint)(byte)puVar8[0x1f])) / iVar35;
                      }
                      auVar123._4_4_ = iVar21;
                      auVar123._0_4_ = iVar24;
                      auVar126._4_4_ = iVar33;
                      auVar126._0_4_ = iVar18;
                      auVar102._8_4_ = iVar20;
                      auVar126._8_4_ = iVar82;
                      iVar82 = 0;
                      if (iVar35 != 0) {
                        iVar82 = (int)(param_6 * auVar106._8_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x13] + (ushort)pbVar1[0x13]) +
                                       (uint)pbVar3[0x13] + (uint)(byte)puVar8[0x13])) / iVar35;
                      }
                      auVar126._12_4_ = iVar32;
                      iVar18 = 0;
                      if (iVar35 != 0) {
                        iVar18 = (int)(param_6 * auVar104._8_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[7] + (ushort)pbVar1[7]) +
                                       (uint)pbVar3[7] + (uint)(byte)puVar8[7])) / iVar35;
                      }
                      auVar114._8_4_ = iVar82;
                      auVar114._12_4_ = iVar22;
                      iVar82 = 0;
                      if (iVar35 != 0) {
                        iVar82 = (int)(param_6 * auVar93._8_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x2c] + (ushort)pbVar1[0x2c]) +
                                       (uint)pbVar3[0x2c] + (uint)(byte)puVar8[0x2c])) / iVar35;
                      }
                      auVar123._8_4_ = iVar18;
                      auVar123._12_4_ = iVar30;
                      iVar18 = 0;
                      if (iVar35 != 0) {
                        iVar18 = (int)(param_6 * auVar99._8_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[8] + (ushort)pbVar1[8]) +
                                       (uint)pbVar3[8] + (uint)(byte)puVar8[8])) / iVar35;
                      }
                      auVar121._8_4_ = iVar82;
                      auVar106._4_4_ = iVar14;
                      auVar106._0_4_ = iVar63;
                      auVar117._4_4_ = iVar29;
                      auVar117._0_4_ = iVar31;
                      auVar121._12_4_ = iVar17;
                      auVar106._8_4_ = iVar16;
                      iVar82 = 0;
                      if (iVar35 != 0) {
                        iVar82 = (int)(param_6 * auVar95._12_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x2d] + (ushort)pbVar1[0x2d]) +
                                       (uint)pbVar3[0x2d] + (uint)(byte)puVar8[0x2d])) / iVar35;
                      }
                      auVar105._8_4_ = iVar88;
                      auVar117._8_4_ = iVar23;
                      auVar127._8_4_ = iVar18;
                      auVar106._12_4_ = iVar28;
                      uVar81 = uVar81 - 0x10;
                      auVar117._12_4_ = iVar26;
                      auVar93 = NEON_smax(auVar109,ZEXT416(0),4);
                      in_q18 = NEON_smax(auVar121,ZEXT416(0),4);
                      auVar106 = NEON_smax(auVar106,ZEXT416(0),4);
                      in_q16 = NEON_smax(auVar114,ZEXT416(0),4);
                      iVar88 = 0;
                      if (iVar35 != 0) {
                        iVar88 = (int)(param_6 * auVar116._12_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x21] + (ushort)pbVar1[0x21]) +
                                       (uint)pbVar3[0x21] + (uint)(byte)puVar8[0x21])) / iVar35;
                      }
                      auVar92._12_4_ = iVar82;
                      in_q17 = NEON_smax(auVar117,ZEXT416(0),4);
                      auVar94 = NEON_smax(auVar92,ZEXT416(0),4);
                      iVar82 = 0;
                      if (iVar35 != 0) {
                        iVar82 = (int)(param_6 * auVar97._12_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0x15] + (ushort)pbVar1[0x15]) +
                                       (uint)pbVar3[0x15] + (uint)(byte)puVar8[0x15])) / iVar35;
                      }
                      auVar100._12_4_ = iVar88;
                      auVar97 = NEON_smax(auVar100,ZEXT416(0),4);
                      auVar95._8_2_ = 0xff;
                      auVar95._0_8_ = 0xff000000ff;
                      auVar95._10_2_ = 0;
                      auVar95._12_2_ = 0xff;
                      auVar95._14_2_ = 0;
                      auVar116 = NEON_umin(auVar94,auVar95,4);
                      auVar94 = NEON_smax(auVar123,ZEXT416(0),4);
                      auVar95 = NEON_smax(auVar126,ZEXT416(0),4);
                      auVar43._8_2_ = 0xff;
                      auVar43._0_8_ = 0xff000000ff;
                      auVar43._10_2_ = 0;
                      auVar43._12_2_ = 0xff;
                      auVar43._14_2_ = 0;
                      auVar112 = NEON_umin(auVar93,auVar43,4);
                      auVar44._8_2_ = 0xff;
                      auVar44._0_8_ = 0xff000000ff;
                      auVar44._10_2_ = 0;
                      auVar44._12_2_ = 0xff;
                      auVar44._14_2_ = 0;
                      auVar106 = NEON_umin(auVar106,auVar44,4);
                      auVar45._8_2_ = 0xff;
                      auVar45._0_8_ = 0xff000000ff;
                      auVar45._10_2_ = 0;
                      auVar45._12_2_ = 0xff;
                      auVar45._14_2_ = 0;
                      auVar93 = NEON_umin(in_q18,auVar45,4);
                      iVar88 = 0;
                      if (iVar35 != 0) {
                        iVar88 = (int)(param_6 * auVar111._12_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[9] + (ushort)pbVar1[9]) +
                                       (uint)pbVar3[9] + (uint)(byte)puVar8[9])) / iVar35;
                      }
                      auVar102._12_4_ = iVar82;
                      auVar46._8_2_ = 0xff;
                      auVar46._0_8_ = 0xff000000ff;
                      auVar46._10_2_ = 0;
                      auVar46._12_2_ = 0xff;
                      auVar46._14_2_ = 0;
                      auVar111 = NEON_umin(auVar97,auVar46,4);
                      auVar47._8_2_ = 0xff;
                      auVar47._0_8_ = 0xff000000ff;
                      auVar47._10_2_ = 0;
                      auVar47._12_2_ = 0xff;
                      auVar47._14_2_ = 0;
                      auVar98 = NEON_umin(in_q16,auVar47,4);
                      auVar48._8_2_ = 0xff;
                      auVar48._0_8_ = 0xff000000ff;
                      auVar48._10_2_ = 0;
                      auVar48._12_2_ = 0xff;
                      auVar48._14_2_ = 0;
                      auVar97 = NEON_umin(in_q17,auVar48,4);
                      auVar49._8_2_ = 0xff;
                      auVar49._0_8_ = 0xff000000ff;
                      auVar49._10_2_ = 0;
                      auVar49._12_2_ = 0xff;
                      auVar49._14_2_ = 0;
                      auVar104 = NEON_umin(auVar94,auVar49,4);
                      auVar50._8_2_ = 0xff;
                      auVar50._0_8_ = 0xff000000ff;
                      auVar50._10_2_ = 0;
                      auVar50._12_2_ = 0xff;
                      auVar50._14_2_ = 0;
                      auVar95 = NEON_umin(auVar95,auVar50,4);
                      auVar94 = NEON_smax(auVar102,ZEXT416(0),4);
                      iVar82 = 0;
                      if (iVar35 != 0) {
                        iVar82 = (int)(param_6 * auVar99._12_4_ -
                                      ((uint)(ushort)((ushort)pbVar2[0xb] + (ushort)pbVar1[0xb]) +
                                       (uint)pbVar3[0xb] + (uint)(byte)puVar8[0xb])) / iVar35;
                      }
                      auVar105._12_4_ = iVar88;
                      auVar51._8_2_ = 0xff;
                      auVar51._0_8_ = 0xff000000ff;
                      auVar51._10_2_ = 0;
                      auVar51._12_2_ = 0xff;
                      auVar51._14_2_ = 0;
                      auVar128 = NEON_umin(auVar94,auVar51,4);
                      puVar8 = (undefined1 *)((long)param_5 + (long)(iVar76 + 3));
                      auVar94 = NEON_smax(auVar105,ZEXT416(0),4);
                      auVar127._12_4_ = iVar82;
                      auVar52._8_2_ = 0xff;
                      auVar52._0_8_ = 0xff000000ff;
                      auVar52._10_2_ = 0;
                      auVar52._12_2_ = 0xff;
                      auVar52._14_2_ = 0;
                      auVar99 = NEON_umin(auVar94,auVar52,4);
                      auVar94 = NEON_smax(auVar127,ZEXT416(0),4);
                      auVar53._8_2_ = 0xff;
                      auVar53._0_8_ = 0xff000000ff;
                      auVar53._10_2_ = 0;
                      auVar53._12_2_ = 0xff;
                      auVar53._14_2_ = 0;
                      auVar108 = NEON_umin(auVar94,auVar53,4);
                      auVar94 = a64_TBL(ZEXT816(0),auVar99,auVar128,auVar111,auVar116,_DAT_00127060)
                      ;
                      auVar106 = a64_TBL(ZEXT816(0),auVar104,auVar98,auVar106,auVar112,_DAT_00127060
                                        );
                      auVar93 = a64_TBL(ZEXT816(0),auVar108,auVar95,auVar97,auVar93,_DAT_00127060);
                      *puVar8 = auVar94[0];
                      puVar8[1] = auVar106[0];
                      puVar8[2] = auVar93[0];
                      puVar8[3] = auVar94[1];
                      puVar8[4] = auVar106[1];
                      puVar8[5] = auVar93[1];
                      puVar8[6] = auVar94[2];
                      puVar8[7] = auVar106[2];
                      puVar8[8] = auVar93[2];
                      puVar8[9] = auVar94[3];
                      puVar8[10] = auVar106[3];
                      puVar8[0xb] = auVar93[3];
                      puVar8[0xc] = auVar94[4];
                      puVar8[0xd] = auVar106[4];
                      puVar8[0xe] = auVar93[4];
                      puVar8[0xf] = auVar94[5];
                      puVar8[0x10] = auVar106[5];
                      puVar8[0x11] = auVar93[5];
                      puVar8[0x12] = auVar94[6];
                      puVar8[0x13] = auVar106[6];
                      puVar8[0x14] = auVar93[6];
                      puVar8[0x15] = auVar94[7];
                      puVar8[0x16] = auVar106[7];
                      puVar8[0x17] = auVar93[7];
                      puVar8[0x18] = auVar94[8];
                      puVar8[0x19] = auVar106[8];
                      puVar8[0x1a] = auVar93[8];
                      puVar8[0x1b] = auVar94[9];
                      puVar8[0x1c] = auVar106[9];
                      puVar8[0x1d] = auVar93[9];
                      puVar8[0x1e] = auVar94[10];
                      puVar8[0x1f] = auVar106[10];
                      puVar8[0x20] = auVar93[10];
                      puVar8[0x21] = auVar94[0xb];
                      puVar8[0x22] = auVar106[0xb];
                      puVar8[0x23] = auVar93[0xb];
                      puVar8[0x24] = auVar94[0xc];
                      puVar8[0x25] = auVar106[0xc];
                      puVar8[0x26] = auVar93[0xc];
                      puVar8[0x27] = auVar94[0xd];
                      puVar8[0x28] = auVar106[0xd];
                      puVar8[0x29] = auVar93[0xd];
                      puVar8[0x2a] = auVar94[0xe];
                      puVar8[0x2b] = auVar106[0xe];
                      puVar8[0x2c] = auVar93[0xe];
                      puVar8[0x2d] = auVar94[0xf];
                      puVar8[0x2e] = auVar106[0xf];
                      puVar8[0x2f] = auVar93[0xf];
                      iVar65 = iVar65 + 0x30;
                    } while (uVar81 != 0);
                    if (uVar64 == uVar71) goto LAB_001b3a44;
                    uVar72 = uVar71;
                    uVar81 = uVar71 | 1;
                    if (((uint)uVar64 >> 3 & 1) == 0) goto LAB_001b3aa0;
                  }
                  iVar14 = (int)uVar72 * 3;
                  lVar78 = uVar72 - uVar74;
                  iVar82 = local_e8;
                  iVar88 = local_e4;
                  iVar76 = iVar67;
                  iVar65 = iVar85;
                  do {
                    lVar78 = lVar78 + 8;
                    pbVar1 = (byte *)((long)param_4 + (long)(iVar14 + iVar65));
                    pbVar2 = (byte *)((long)param_4 + (long)(iVar14 + iVar76));
                    pbVar3 = (byte *)((long)param_4 + (long)(iVar14 + iVar76 + 6));
                    iVar65 = iVar65 + 0x18;
                    iVar76 = iVar76 + 0x18;
                    pbVar4 = (byte *)((long)param_4 + (long)(iVar14 + iVar88));
                    iVar88 = iVar88 + 0x18;
                    iVar63 = iVar14 + iVar82;
                    iVar82 = iVar82 + 0x18;
                    puVar8 = (undefined1 *)((long)param_4 + (long)iVar63);
                    auVar113[0] = *puVar8;
                    auVar115[0] = puVar8[1];
                    auVar120[0] = puVar8[2];
                    auVar113[1] = puVar8[3];
                    auVar115[1] = puVar8[4];
                    auVar120[1] = puVar8[5];
                    auVar113[2] = puVar8[6];
                    auVar115[2] = puVar8[7];
                    auVar120[2] = puVar8[8];
                    auVar113[3] = puVar8[9];
                    auVar115[3] = puVar8[10];
                    auVar120[3] = puVar8[0xb];
                    auVar113[4] = puVar8[0xc];
                    auVar115[4] = puVar8[0xd];
                    auVar120[4] = puVar8[0xe];
                    auVar113[5] = puVar8[0xf];
                    auVar115[5] = puVar8[0x10];
                    auVar120[5] = puVar8[0x11];
                    auVar113[6] = puVar8[0x12];
                    auVar115[6] = puVar8[0x13];
                    auVar120[6] = puVar8[0x14];
                    auVar113._8_8_ = in_q16._8_8_;
                    auVar113[7] = puVar8[0x15];
                    auVar115._8_8_ = in_q17._8_8_;
                    auVar115[7] = puVar8[0x16];
                    auVar120._8_8_ = in_q18._8_8_;
                    auVar120[7] = puVar8[0x17];
                    auVar106 = a64_TBL(ZEXT816(0),auVar113,auVar59);
                    auVar93 = a64_TBL(ZEXT816(0),auVar113,auVar58);
                    iVar16 = 0;
                    if (iVar35 != 0) {
                      iVar16 = (int)(param_6 * auVar106._0_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[0xc] + (ushort)pbVar1[0xc]) +
                                     (uint)pbVar3[0xc] + (uint)pbVar4[0xc])) / iVar35;
                    }
                    iVar17 = 0;
                    if (iVar35 != 0) {
                      iVar17 = (int)(param_6 * auVar106._4_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[0xf] + (ushort)pbVar1[0xf]) +
                                     (uint)pbVar3[0xf] + (uint)pbVar4[0xf])) / iVar35;
                    }
                    iVar18 = 0;
                    if (iVar35 != 0) {
                      iVar18 = (int)(param_6 * auVar106._8_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[0x12] + (ushort)pbVar1[0x12]) +
                                     (uint)pbVar3[0x12] + (uint)pbVar4[0x12])) / iVar35;
                    }
                    iVar19 = 0;
                    if (iVar35 != 0) {
                      iVar19 = (int)(param_6 * auVar106._12_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[0x15] + (ushort)pbVar1[0x15]) +
                                     (uint)pbVar3[0x15] + (uint)pbVar4[0x15])) / iVar35;
                    }
                    iVar20 = 0;
                    if (iVar35 != 0) {
                      iVar20 = (int)(param_6 * auVar93._4_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[3] + (ushort)pbVar1[3]) +
                                     (uint)pbVar3[3] + (uint)pbVar4[3])) / iVar35;
                    }
                    iVar21 = 0;
                    if (iVar35 != 0) {
                      iVar21 = (int)(param_6 * auVar93._0_4_ -
                                    ((uint)(ushort)((ushort)*pbVar2 + (ushort)*pbVar1) +
                                     (CONCAT12(pbVar3[3],(ushort)*pbVar3) & 0xffff) +
                                    (CONCAT12(pbVar4[3],(ushort)*pbVar4) & 0xffff))) / iVar35;
                    }
                    iVar22 = 0;
                    if (iVar35 != 0) {
                      iVar22 = (int)(param_6 * auVar93._8_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[6] + (ushort)pbVar1[6]) +
                                     (uint)pbVar3[6] + (uint)pbVar4[6])) / iVar35;
                    }
                    auVar106 = a64_TBL(ZEXT816(0),auVar115,auVar59);
                    auVar94 = a64_TBL(ZEXT816(0),auVar115,auVar58);
                    iVar23 = 0;
                    if (iVar35 != 0) {
                      iVar23 = (int)(param_6 * auVar93._12_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[9] + (ushort)pbVar1[9]) +
                                     (uint)pbVar3[9] + (uint)pbVar4[9])) / iVar35;
                    }
                    iVar24 = 0;
                    if (iVar35 != 0) {
                      iVar24 = (int)(param_6 * auVar106._4_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[0x10] + (ushort)pbVar1[0x10]) +
                                     (uint)pbVar3[0x10] + (uint)pbVar4[0x10])) / iVar35;
                    }
                    iVar25 = 0;
                    if (iVar35 != 0) {
                      iVar25 = (int)(param_6 * auVar106._0_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[0xd] + (ushort)pbVar1[0xd]) +
                                     (uint)pbVar3[0xd] + (uint)pbVar4[0xd])) / iVar35;
                    }
                    iVar26 = 0;
                    if (iVar35 != 0) {
                      iVar26 = (int)(param_6 * auVar106._8_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[0x13] + (ushort)pbVar1[0x13]) +
                                     (uint)pbVar3[0x13] + (uint)pbVar4[0x13])) / iVar35;
                    }
                    iVar27 = 0;
                    if (iVar35 != 0) {
                      iVar27 = (int)(param_6 * auVar94._4_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[4] + (ushort)pbVar1[4]) +
                                     (uint)pbVar3[4] + (uint)pbVar4[4])) / iVar35;
                    }
                    iVar28 = 0;
                    if (iVar35 != 0) {
                      iVar28 = (int)(param_6 * auVar94._0_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[1] + (ushort)pbVar1[1]) +
                                     (CONCAT12(pbVar3[4],(ushort)pbVar3[1]) & 0xffff) +
                                    (CONCAT12(pbVar4[4],(ushort)pbVar4[1]) & 0xffff))) / iVar35;
                    }
                    auVar93 = a64_TBL(ZEXT816(0),auVar120,auVar59);
                    auVar95 = a64_TBL(ZEXT816(0),auVar120,auVar58);
                    iVar29 = 0;
                    if (iVar35 != 0) {
                      iVar29 = (int)(param_6 * auVar94._8_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[7] + (ushort)pbVar1[7]) +
                                     (uint)pbVar3[7] + (uint)pbVar4[7])) / iVar35;
                    }
                    auVar101._4_4_ = iVar24;
                    auVar101._0_4_ = iVar25;
                    auVar101._8_4_ = iVar26;
                    iVar24 = 0;
                    if (iVar35 != 0) {
                      iVar24 = (int)(param_6 * auVar93._4_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[0x11] + (ushort)pbVar1[0x11]) +
                                     (uint)pbVar3[0x11] + (uint)pbVar4[0x11])) / iVar35;
                    }
                    auVar96._4_4_ = iVar20;
                    auVar96._0_4_ = iVar21;
                    auVar96._8_4_ = iVar22;
                    iVar20 = 0;
                    if (iVar35 != 0) {
                      iVar20 = (int)(param_6 * auVar95._4_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[5] + (ushort)pbVar1[5]) +
                                     (uint)pbVar3[5] + (uint)pbVar4[5])) / iVar35;
                    }
                    auVar96._12_4_ = iVar23;
                    auVar97 = NEON_smax(auVar96,ZEXT416(0),4);
                    iVar21 = 0;
                    if (iVar35 != 0) {
                      iVar21 = (int)(param_6 * auVar93._0_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[0xe] + (ushort)pbVar1[0xe]) +
                                     (uint)pbVar3[0xe] + (uint)pbVar4[0xe])) / iVar35;
                    }
                    auVar103._4_4_ = iVar27;
                    auVar103._0_4_ = iVar28;
                    auVar103._8_4_ = iVar29;
                    iVar22 = 0;
                    if (iVar35 != 0) {
                      iVar22 = (int)(param_6 * auVar95._0_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[2] + (ushort)pbVar1[2]) +
                                     (CONCAT12(pbVar3[5],(ushort)pbVar3[2]) & 0xffff) +
                                    (CONCAT12(pbVar4[5],(ushort)pbVar4[2]) & 0xffff))) / iVar35;
                    }
                    auVar107._4_4_ = iVar24;
                    auVar107._0_4_ = iVar21;
                    iVar21 = 0;
                    if (iVar35 != 0) {
                      iVar21 = (int)(param_6 * auVar93._8_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[0x14] + (ushort)pbVar1[0x14]) +
                                     (uint)pbVar3[0x14] + (uint)pbVar4[0x14])) / iVar35;
                    }
                    auVar110._4_4_ = iVar20;
                    auVar110._0_4_ = iVar22;
                    iVar20 = 0;
                    if (iVar35 != 0) {
                      iVar20 = (int)(param_6 * auVar95._8_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[8] + (ushort)pbVar1[8]) +
                                     (uint)pbVar3[8] + (uint)pbVar4[8])) / iVar35;
                    }
                    auVar107._8_4_ = iVar21;
                    auVar91._4_4_ = iVar17;
                    auVar91._0_4_ = iVar16;
                    auVar91._8_4_ = iVar18;
                    iVar16 = 0;
                    if (iVar35 != 0) {
                      iVar16 = (int)(param_6 * auVar106._12_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[0x16] + (ushort)pbVar1[0x16]) +
                                     (uint)pbVar3[0x16] + (uint)pbVar4[0x16])) / iVar35;
                    }
                    auVar110._8_4_ = iVar20;
                    auVar91._12_4_ = iVar19;
                    auVar106 = NEON_smax(auVar91,ZEXT416(0),4);
                    iVar17 = 0;
                    if (iVar35 != 0) {
                      iVar17 = (int)(param_6 * auVar94._12_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[10] + (ushort)pbVar1[10]) +
                                     (uint)pbVar3[10] + (uint)pbVar4[10])) / iVar35;
                    }
                    auVar101._12_4_ = iVar16;
                    auVar37._8_2_ = 0xff;
                    auVar37._0_8_ = 0xff000000ff;
                    auVar37._10_2_ = 0;
                    auVar37._12_2_ = 0xff;
                    auVar37._14_2_ = 0;
                    auVar116 = NEON_umin(auVar106,auVar37,4);
                    puVar8 = (undefined1 *)((long)param_5 + (long)iVar63);
                    auVar38._8_2_ = 0xff;
                    auVar38._0_8_ = 0xff000000ff;
                    auVar38._10_2_ = 0;
                    auVar38._12_2_ = 0xff;
                    auVar38._14_2_ = 0;
                    auVar94 = NEON_umin(auVar97,auVar38,4);
                    auVar106 = NEON_smax(auVar101,ZEXT416(0),4);
                    in_q16 = a64_TBL(ZEXT816(0),auVar94,auVar116,auVar57);
                    iVar63 = 0;
                    if (iVar35 != 0) {
                      iVar63 = (int)(param_6 * auVar93._12_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[0x17] + (ushort)pbVar1[0x17]) +
                                     (uint)pbVar3[0x17] + (uint)pbVar4[0x17])) / iVar35;
                    }
                    auVar103._12_4_ = iVar17;
                    auVar39._8_2_ = 0xff;
                    auVar39._0_8_ = 0xff000000ff;
                    auVar39._10_2_ = 0;
                    auVar39._12_2_ = 0xff;
                    auVar39._14_2_ = 0;
                    auVar93 = NEON_umin(auVar106,auVar39,4);
                    auVar106 = NEON_smax(auVar103,ZEXT416(0),4);
                    iVar16 = 0;
                    if (iVar35 != 0) {
                      iVar16 = (int)(param_6 * auVar95._12_4_ -
                                    ((uint)(ushort)((ushort)pbVar2[0xb] + (ushort)pbVar1[0xb]) +
                                     (uint)pbVar3[0xb] + (uint)pbVar4[0xb])) / iVar35;
                    }
                    auVar107._12_4_ = iVar63;
                    auVar40._8_2_ = 0xff;
                    auVar40._0_8_ = 0xff000000ff;
                    auVar40._10_2_ = 0;
                    auVar40._12_2_ = 0xff;
                    auVar40._14_2_ = 0;
                    auVar106 = NEON_umin(auVar106,auVar40,4);
                    auVar94 = NEON_smax(auVar107,ZEXT416(0),4);
                    in_q17 = a64_TBL(ZEXT816(0),auVar106,auVar93,auVar57);
                    auVar110._12_4_ = iVar16;
                    auVar41._8_2_ = 0xff;
                    auVar41._0_8_ = 0xff000000ff;
                    auVar41._10_2_ = 0;
                    auVar41._12_2_ = 0xff;
                    auVar41._14_2_ = 0;
                    auVar106 = NEON_umin(auVar94,auVar41,4);
                    auVar93 = NEON_smax(auVar110,ZEXT416(0),4);
                    auVar42._8_2_ = 0xff;
                    auVar42._0_8_ = 0xff000000ff;
                    auVar42._10_2_ = 0;
                    auVar42._12_2_ = 0xff;
                    auVar42._14_2_ = 0;
                    auVar93 = NEON_umin(auVar93,auVar42,4);
                    in_q18 = a64_TBL(ZEXT816(0),auVar93,auVar106,auVar57);
                    *puVar8 = in_q16[0];
                    puVar8[1] = in_q17[0];
                    puVar8[2] = in_q18[0];
                    puVar8[3] = in_q16[1];
                    puVar8[4] = in_q17[1];
                    puVar8[5] = in_q18[1];
                    puVar8[6] = in_q16[2];
                    puVar8[7] = in_q17[2];
                    puVar8[8] = in_q18[2];
                    puVar8[9] = in_q16[3];
                    puVar8[10] = in_q17[3];
                    puVar8[0xb] = in_q18[3];
                    puVar8[0xc] = in_q16[4];
                    puVar8[0xd] = in_q17[4];
                    puVar8[0xe] = in_q18[4];
                    puVar8[0xf] = in_q16[5];
                    puVar8[0x10] = in_q17[5];
                    puVar8[0x11] = in_q18[5];
                    puVar8[0x12] = in_q16[6];
                    puVar8[0x13] = in_q17[6];
                    puVar8[0x14] = in_q18[6];
                    puVar8[0x15] = in_q16[7];
                    puVar8[0x16] = in_q17[7];
                    puVar8[0x17] = in_q18[7];
                  } while (lVar78 != 0);
                  uVar81 = uVar74 | 1;
                  if (uVar64 == uVar74) goto LAB_001b3a44;
                }
              }
            }
          }
LAB_001b3aa0:
          iVar65 = (int)uVar81 * 3;
          lVar78 = uVar90 - uVar81;
          do {
            iVar76 = iVar67 + iVar65;
            pbVar1 = (byte *)((long)param_4 + (long)(iVar77 + iVar65));
            pbVar2 = (byte *)((long)param_4 + (long)(iVar36 + iVar65));
            pbVar3 = (byte *)((long)param_4 + (long)(iVar76 + 3));
            pbVar4 = (byte *)((long)param_4 + (long)(iVar12 + iVar65));
            pbVar7 = (byte *)((long)param_4 + (long)iVar76);
            puVar8 = (undefined1 *)((long)param_5 + (long)iVar76);
            bVar118 = pbVar2[2];
            bVar131 = pbVar3[2];
            iVar65 = iVar65 + 3;
            bVar132 = pbVar1[2];
            bVar10 = pbVar4[2];
            bVar11 = pbVar7[2];
            uVar15 = 0;
            if (iVar35 != 0) {
              uVar15 = (int)((uint)*pbVar7 * param_6 -
                            ((uint)*pbVar2 + (uint)*pbVar1 + (uint)*pbVar3 + (uint)*pbVar4)) /
                       iVar35;
            }
            uVar13 = 0;
            if (iVar35 != 0) {
              uVar13 = (int)((uint)pbVar7[1] * param_6 -
                            ((uint)pbVar2[1] + (uint)pbVar1[1] + (uint)pbVar3[1] + (uint)pbVar4[1]))
                       / iVar35;
            }
            uVar15 = uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU);
            if (0xfe < uVar15) {
              uVar15 = 0xff;
            }
            *puVar8 = (char)uVar15;
            uVar15 = 0;
            if (iVar35 != 0) {
              uVar15 = (int)((uint)bVar11 * param_6 -
                            ((uint)bVar118 + (uint)bVar132 + (uint)bVar131 + (uint)bVar10)) / iVar35
              ;
            }
            uVar13 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
            if (0xfe < uVar13) {
              uVar13 = 0xff;
            }
            puVar8[1] = (char)uVar13;
            uVar15 = uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU);
            if (0xfe < uVar15) {
              uVar15 = 0xff;
            }
            lVar78 = lVar78 + -1;
            puVar8[2] = (char)uVar15;
          } while (lVar78 != 0);
        }
LAB_001b3a44:
        iVar66 = iVar66 + 1;
        iVar77 = iVar77 + iVar34;
        iVar85 = iVar85 + iVar34;
        iVar67 = iVar67 + iVar34;
        local_e8 = local_e8 + iVar34;
        uVar79 = uVar79 + 1;
        iVar12 = iVar12 + iVar34;
        iVar36 = iVar36 + iVar34;
        local_e4 = local_e4 + iVar34;
      } while (uVar79 != param_2 - 1);
    }
  }
  return;
}


