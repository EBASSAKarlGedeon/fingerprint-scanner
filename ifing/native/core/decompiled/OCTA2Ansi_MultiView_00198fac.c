
/* WARNING: Removing unreachable block (ram,0x001996d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
OCTA2Ansi_MultiView(undefined1 param_1,undefined1 param_2,char param_3,byte param_4,uint param_5,
                   uint param_6,long param_7,char *param_8,undefined8 *param_9,int param_10)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  char *pcVar18;
  char *pcVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  char *pcVar27;
  uint uVar28;
  byte bVar29;
  byte bVar30;
  char cVar31;
  undefined1 uVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  ushort uVar39;
  byte bVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  uint uVar55;
  uint uVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined8 uVar66;
  int iVar67;
  long lVar68;
  undefined1 *puVar69;
  uint uVar70;
  int iVar71;
  long lVar72;
  byte *pbVar73;
  long lVar74;
  long lVar75;
  undefined8 *puVar76;
  ulong uVar77;
  uint uVar78;
  byte bVar79;
  uint uVar80;
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [14];
  undefined1 auVar93 [16];
  undefined1 uVar95;
  undefined1 uVar96;
  ulong uVar94;
  undefined1 uVar98;
  uint6 uVar97;
  undefined1 uVar99;
  char cVar100;
  char cVar101;
  char cVar102;
  char cVar103;
  char cVar104;
  char cVar105;
  char cVar106;
  char cVar107;
  ulong uVar108;
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  uint uVar115;
  uint uVar116;
  uint uVar117;
  uint uVar118;
  uint uVar119;
  uint uVar120;
  uint uVar121;
  uint uVar122;
  undefined1 uVar123;
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  uint6 uVar81;
  undefined1 auVar82 [14];
  undefined1 auVar92 [16];
  
  if (param_7 == 0) {
    return 0xfffffffc;
  }
  if (param_9 == (undefined8 *)0x0) {
    return 0xfffffffc;
  }
  if (param_10 < 700) {
    if (param_10 < 500) {
      if (param_10 == 300) {
        uVar78 = 0x28;
      }
      else {
        if (param_10 != 400) goto LAB_00199070;
        uVar78 = 0x3c;
      }
    }
    else if ((param_10 == 500) || (param_10 != 600)) {
LAB_00199070:
      uVar78 = 0x50;
    }
    else {
      uVar78 = 100;
    }
  }
  else if (param_10 < 1000) {
    if (param_10 == 700) {
      uVar78 = 0x78;
    }
    else {
      if (param_10 != 0x352) goto LAB_00199070;
      uVar78 = 0x96;
    }
  }
  else if (param_10 == 1000) {
    uVar78 = 0xb4;
  }
  else if (param_10 == 0x44c) {
    uVar78 = 200;
  }
  else {
    if (param_10 != 0x546) goto LAB_00199070;
    uVar78 = 0xfa;
  }
  uVar28 = *(uint *)(param_7 + 0x18);
  bVar29 = *(byte *)(param_7 + 0x1c);
  bVar30 = *(byte *)(param_7 + 0x1d);
  cVar31 = *(char *)(param_7 + 0x1e);
  uVar32 = *(undefined1 *)(param_7 + 0x1f);
  uVar39 = *(ushort *)(param_7 + 0x20);
  if (((param_5 & 0xffff) == 0) || ((param_6 & 0xffff) == 0)) {
    uVar70 = (uint)*(byte *)(param_7 + 0x10) << 9;
    param_6 = uVar70 | (uint)*(byte *)(param_7 + 0x11) << 1;
    if ((uVar70 & 0xfffe) == 0 && *(byte *)(param_7 + 0x11) == 0) {
      return 0xfffffffc;
    }
    uVar70 = (uint)*(byte *)(param_7 + 0x12) << 9;
    param_5 = uVar70 | (uint)*(byte *)(param_7 + 0x13) << 1;
    if ((uVar70 & 0xffff) == 0 && *(byte *)(param_7 + 0x13) == 0) {
      return 0xfffffffc;
    }
  }
  if (param_8 == (char *)0x0) {
    if (param_3 != '\0') {
      return 0xfffffffc;
    }
    uVar77 = 0x1a;
    bVar79 = 1;
    *param_9 = DAT_0012be98;
    *(undefined2 *)(param_9 + 3) = 0;
    param_9[2] = 0;
    param_9[1] = 0;
    *(undefined4 *)((long)param_9 + 10) = 0x1c00;
    *(char *)(param_9 + 2) = (char)(param_6 >> 8);
    *(char *)((long)param_9 + 0x11) = (char)param_6;
    *(char *)((long)param_9 + 0x12) = (char)(param_5 >> 8);
    *(char *)((long)param_9 + 0x13) = (char)param_5;
    *(undefined4 *)((long)param_9 + 0x14) = 0xc500c500;
  }
  else {
    iVar67 = strncmp(param_8,"FMR",3);
    if (((iVar67 != 0) ||
        (uVar70 = (uint)(*(ushort *)(param_8 + 8) >> 8) | (*(ushort *)(param_8 + 8) & 0xff00ff) << 8
        , uVar77 = (ulong)uVar70, uVar70 < 0x1a)) || (bVar79 = param_8[0x18] + 1, bVar79 < 2)) {
      return 0xfffffffc;
    }
    memcpy(param_9,param_8,uVar77);
  }
  puVar69 = (undefined1 *)((long)param_9 + uVar77);
  uVar41 = (uint)(uVar39 >> 0xc);
  *(byte *)(param_9 + 3) = bVar79;
  *puVar69 = param_2;
  puVar69[1] = param_4 & 0xf | param_3 << 4;
  uVar70 = uVar41 | (uVar39 & 0xff) << 4;
  puVar69[2] = param_1;
  uVar44 = uVar70;
  if (uVar78 <= uVar70) {
    uVar44 = uVar78;
  }
  puVar69[3] = (char)uVar44;
  auVar65 = _DAT_001273a0;
  auVar64 = _DAT_001272a0;
  auVar63 = _DAT_00127290;
  auVar62 = _DAT_00127080;
  auVar61 = _DAT_00127060;
  auVar60 = _DAT_00126e40;
  auVar59 = _DAT_00126c00;
  auVar58 = _DAT_00126b00;
  if (uVar70 == 0) {
    iVar67 = (int)uVar77 + 4;
    goto LAB_00199738;
  }
  uVar46 = (uVar39 & 0xff) * 0x10;
  uVar44 = uVar78 - 1;
  uVar45 = (uVar46 | uVar41) - 1;
  uVar42 = (param_6 & 1) + (param_6 & 0xffff) >> 1;
  lVar74 = uVar77 + 4;
  uVar70 = uVar44;
  if (uVar45 <= uVar44) {
    uVar70 = uVar45;
  }
  uVar43 = (param_5 & 1) + (param_5 & 0xffff) >> 1;
  if (uVar70 < 8) {
LAB_001992e8:
    lVar72 = 0;
    lVar75 = 0x22;
  }
  else {
    if (uVar45 <= uVar44) {
      uVar44 = uVar45;
    }
    if (((ulong)((long)param_9 + lVar74) < param_7 + (ulong)uVar44 * 5 + 0x27) &&
       (param_7 + 0x22U < (long)param_9 + uVar77 + (ulong)uVar44 * 6 + 10)) goto LAB_001992e8;
    uVar77 = (ulong)uVar70 + 1;
    uVar94 = uVar77 & 7;
    puVar76 = (undefined8 *)((long)param_9 + lVar74);
    uVar108 = 8;
    if (uVar94 != 0) {
      uVar108 = uVar94;
    }
    lVar72 = uVar77 - uVar108;
    lVar74 = lVar74 + lVar72 * 6;
    lVar75 = lVar72 * 5 + 0x22;
    lVar68 = ~(ulong)uVar70 + uVar108;
    puVar69 = (undefined1 *)(param_7 + 0x24);
    do {
      pbVar73 = puVar69 + -2;
      pbVar4 = puVar69 + 3;
      pbVar5 = puVar69 + 8;
      lVar68 = lVar68 + 8;
      pbVar6 = puVar69 + 0xd;
      pbVar7 = puVar69 + 0x12;
      pbVar8 = puVar69 + 0x17;
      pbVar9 = puVar69 + 0x1c;
      pbVar10 = puVar69 + 0x21;
      uVar123 = *puVar69;
      bVar79 = puVar69[1];
      bVar40 = puVar69[6];
      bVar33 = puVar69[0xb];
      bVar34 = puVar69[0x10];
      pcVar27 = puVar69 + 2;
      bVar35 = puVar69[0x15];
      pcVar11 = puVar69 + 7;
      pcVar12 = puVar69 + 0xc;
      bVar36 = puVar69[0x1a];
      puVar1 = puVar69 + 0x13;
      puVar2 = puVar69 + 0x14;
      pcVar13 = puVar69 + 0x11;
      pcVar14 = puVar69 + 0x1b;
      bVar37 = puVar69[0x1f];
      pcVar15 = puVar69 + 0x16;
      puVar16 = puVar69 + 0x18;
      puVar17 = puVar69 + 0x1d;
      pcVar18 = puVar69 + 0x20;
      bVar38 = puVar69[0x24];
      pcVar19 = puVar69 + 0x25;
      puVar20 = puVar69 + 5;
      puVar21 = puVar69 + 0x1e;
      uVar95 = (undefined1)(((uint)bVar35 << 5) >> 8);
      uVar96 = (undefined1)(((uint)bVar36 << 5) >> 8);
      uVar97 = CONCAT15((char)(((uint)bVar38 << 5) >> 8),
                        (uint5)(ushort)(((byte)(((uint)bVar37 << 5) >> 8) & 7) << 8)) &
               0x700ffffffff;
      auVar91[0xc] = puVar69[0xe];
      puVar22 = puVar69 + 0x22;
      puVar23 = puVar69 + 0x19;
      cVar100 = -0x80 - *pcVar27;
      cVar101 = -0x80 - *pcVar11;
      cVar102 = -0x80 - *pcVar12;
      cVar103 = -0x80 - *pcVar13;
      cVar104 = -0x80 - *pcVar15;
      cVar105 = -0x80 - *pcVar14;
      cVar106 = -0x80 - *pcVar18;
      cVar107 = -0x80 - *pcVar19;
      uVar94 = CONCAT17(cVar107,CONCAT16(cVar106,CONCAT15(cVar105,CONCAT14(cVar104,CONCAT13(cVar103,
                                                  CONCAT12(cVar102,CONCAT11(cVar101,cVar100)))))));
      puVar24 = puVar69 + 10;
      uVar81 = CONCAT15((char)(((uint)bVar40 << 5) >> 8),
                        CONCAT14(puVar69[4],
                                 (uint)CONCAT11((char)(((uint)bVar79 << 5) >> 8),puVar69[-1]))) &
               0x7ffffff07ff;
      auVar91._0_10_ =
           CONCAT19((byte)(((uint)bVar33 << 5) >> 8) & 7,CONCAT18(puVar69[9],(ulong)uVar81));
      auVar91._10_2_ = 0;
      auVar91[0xd] = (byte)(((uint)bVar34 << 5) >> 8) & 7;
      auVar92._14_2_ = 0;
      auVar92._0_14_ = auVar91;
      uVar98 = (undefined1)(uVar97 >> 8);
      uVar99 = (undefined1)(uVar97 >> 0x28);
      puVar25 = puVar69 + 0xf;
      puVar26 = puVar69 + 0x23;
      auVar83._0_4_ = -(int)uVar81;
      auVar83._4_4_ = -(uint)(ushort)(uVar81 >> 0x20);
      auVar83._8_4_ = -(uint)(ushort)(auVar91._0_10_ >> 0x40);
      auVar83._12_4_ = -(uint)auVar91._12_2_;
      auVar109._0_4_ = -(uint)(CONCAT11(uVar95,*puVar1) & 0x7ff);
      auVar109._4_4_ = -(uint)(CONCAT11(uVar96,*puVar16) & 0x7ff);
      auVar109._8_4_ = -(uint)CONCAT11(uVar98,*puVar17);
      auVar109._12_4_ = -(uint)CONCAT11(uVar99,*puVar22);
      puVar69 = puVar69 + 0x28;
      uVar94 = uVar94 ^ (uVar94 ^ CONCAT17(*pcVar19,CONCAT16(*pcVar18,CONCAT15(*pcVar14,CONCAT14(*
                                                  pcVar15,CONCAT13(*pcVar13,CONCAT12(*pcVar12,
                                                  CONCAT11(*pcVar11,*pcVar27)))))))) &
                        CONCAT17(-(cVar107 < '\0'),
                                 CONCAT16(-(cVar106 < '\0'),
                                          CONCAT15(-(cVar105 < '\0'),
                                                   CONCAT14(-(cVar104 < '\0'),
                                                            CONCAT13(-(cVar103 < '\0'),
                                                                     CONCAT12(-(cVar102 < '\0'),
                                                                              CONCAT11(-(cVar101 <
                                                                                        '\0'),-(
                                                  cVar100 < '\0'))))))));
      auVar86._0_4_ = (int)(short)-((char)bVar79 < '\0');
      auVar86._4_4_ = (int)(short)-((char)bVar40 < '\0');
      auVar86._8_4_ = (int)(short)-((char)bVar33 < '\0');
      auVar86._12_4_ = (int)(short)-((char)bVar34 < '\0');
      auVar125._0_4_ = (int)(short)-((char)bVar35 < '\0');
      auVar125._4_4_ = (int)(short)-((char)bVar36 < '\0');
      auVar125._8_4_ = (int)(short)-((char)bVar37 < '\0');
      auVar125._12_4_ = (int)(short)-((char)bVar38 < '\0');
      uVar77 = CONCAT44((uint)bVar40 << 8,(uint)bVar79 << 8) & 0xffff07ffffff07ff;
      uVar108 = CONCAT44((uint)bVar34 << 8,(uint)bVar33 << 8) & 0xffff07ffffff07ff;
      auVar83 = auVar83 ^ (auVar83 ^ auVar92) & ~auVar86;
      auVar87._6_2_ = 0;
      auVar87._0_6_ =
           CONCAT15(uVar96,CONCAT14(*puVar16,(uint)(CONCAT11(uVar95,*puVar1) & 0x7ff))) &
           0x7ffffffffff;
      auVar87[8] = *puVar17;
      auVar87[9] = uVar98;
      auVar87._10_2_ = 0;
      auVar87[0xc] = *puVar22;
      auVar87[0xd] = uVar99;
      auVar87._14_2_ = 0;
      auVar109 = auVar109 ^ (auVar109 ^ auVar87) & ~auVar125;
      uVar95 = (undefined1)(uVar77 >> 8);
      uVar96 = (undefined1)(uVar77 >> 0x28);
      uVar98 = (undefined1)(uVar108 >> 8);
      uVar99 = (undefined1)(uVar108 >> 0x28);
      uVar77 = CONCAT44((uint)bVar36 << 8,(uint)bVar35 << 8) & 0xffff07ffffff07ff;
      uVar70 = auVar83._0_4_ + uVar42;
      uVar44 = auVar83._4_4_ + uVar42;
      uVar45 = auVar83._8_4_ + uVar42;
      uVar47 = auVar83._12_4_ + uVar42;
      auVar126._0_4_ = -(uint)((bVar35 & 0x40) == 0);
      auVar126._4_4_ = -(uint)((bVar36 & 0x40) == 0);
      auVar126._8_4_ = -(uint)((bVar37 & 0x40) == 0);
      auVar126._12_4_ = -(uint)((bVar38 & 0x40) == 0);
      uVar48 = auVar109._0_4_ + uVar42;
      uVar49 = auVar109._4_4_ + uVar42;
      uVar50 = auVar109._8_4_ + uVar42;
      uVar51 = auVar109._12_4_ + uVar42;
      auVar113._0_4_ = -(uint)CONCAT11(uVar95,uVar123);
      auVar113._4_4_ = -(uint)CONCAT11(uVar96,*puVar20);
      auVar113._8_4_ = -(uint)CONCAT11(uVar98,*puVar24);
      auVar113._12_4_ = -(uint)CONCAT11(uVar99,*puVar25);
      uVar80 = (uint)CONCAT11((char)(uVar77 >> 8),*puVar2);
      uVar81 = CONCAT15((char)(uVar77 >> 0x28),CONCAT14(*puVar23,uVar80));
      auVar82._0_10_ = CONCAT19(bVar37 & 7,CONCAT18(*puVar21,(ulong)uVar81));
      auVar82._10_2_ = 0;
      auVar82[0xc] = *puVar26;
      auVar82[0xd] = bVar38 & 7;
      auVar84._14_2_ = 0;
      auVar84._0_14_ = auVar82;
      auVar112._0_4_ = -(uint)((bVar79 & 0x40) == 0);
      auVar112._4_4_ = -(uint)((bVar40 & 0x40) == 0);
      auVar112._8_4_ = -(uint)((bVar33 & 0x40) == 0);
      auVar112._12_4_ = -(uint)((bVar34 & 0x40) == 0);
      auVar93._0_4_ = ((int)(short)-(-1 < (char)*pbVar7) & 0xc0U ^ 0x40) + (uVar48 >> 8);
      auVar93._4_4_ =
           ((int)(short)(ushort)(byte)-(-1 < (char)*pbVar8) & 0xc0U ^ 0x40) + (uVar49 >> 8);
      auVar93._8_4_ =
           ((int)(short)(ushort)(byte)-(-1 < (char)*pbVar9) & 0xc0U ^ 0x40) + (uVar50 >> 8);
      auVar93._12_4_ =
           ((int)(short)(ushort)(byte)-(-1 < (char)*pbVar10) & 0xc0U ^ 0x40) + (uVar51 >> 8);
      auVar89._0_4_ = ((int)(short)-(-1 < (char)*pbVar73) & 0xc0U ^ 0x40) + (uVar70 >> 8);
      auVar89._4_4_ =
           ((int)(short)(ushort)(byte)-(-1 < (char)*pbVar4) & 0xc0U ^ 0x40) + (uVar44 >> 8);
      auVar89._8_4_ =
           ((int)(short)(ushort)(byte)-(-1 < (char)*pbVar5) & 0xc0U ^ 0x40) + (uVar45 >> 8);
      auVar89._12_4_ =
           ((int)(short)(ushort)(byte)-(-1 < (char)*pbVar6) & 0xc0U ^ 0x40) + (uVar47 >> 8);
      auVar83 = NEON_umull(CONCAT17(*pbVar10 >> 4,
                                    CONCAT16(*pbVar9 >> 4,
                                             CONCAT15(*pbVar8 >> 4,
                                                      CONCAT14(*pbVar7 >> 4,
                                                               CONCAT13(*pbVar6 >> 4,
                                                                        CONCAT12(*pbVar5 >> 4,
                                                                                 CONCAT11(*pbVar4 >>
                                                                                          4,*pbVar73
                                                                                            >> 4))))
                                                     ))) & 0x707070707070707,0x6464646464646464,1);
      auVar127[1] = uVar95;
      auVar127[0] = uVar123;
      auVar127._2_2_ = 0;
      auVar127[4] = *puVar20;
      auVar127[5] = uVar96;
      auVar127._6_2_ = 0;
      auVar127[8] = *puVar24;
      auVar127[9] = uVar98;
      auVar127._10_2_ = 0;
      auVar127[0xc] = *puVar25;
      auVar127[0xd] = uVar99;
      auVar127._14_2_ = 0;
      auVar113 = auVar113 ^ (auVar113 ^ auVar127) & auVar112;
      auVar57._4_4_ = -(uint)(ushort)(uVar81 >> 0x20);
      auVar57._0_4_ = -uVar80;
      auVar57._8_4_ = -(uint)(ushort)(auVar82._0_10_ >> 0x40);
      auVar57._12_4_ = -(uint)auVar82._12_2_;
      auVar84 = auVar84 ^ (auVar84 ^ auVar57) & ~auVar126;
      uVar80 = (uint)(byte)(uVar94 >> 0x28) * 0xb4 >> 7;
      uVar55 = (uint)(byte)(uVar94 >> 0x30) * 0xb4 >> 7;
      uVar56 = (uint)(byte)(uVar94 >> 0x38) * 0xb4 >> 7;
      auVar87 = NEON_umull((ulong)CONCAT16((char)(uVar94 >> 0x18),
                                           (uint6)CONCAT14((char)(uVar94 >> 0x10),
                                                           (uint)CONCAT12((char)(uVar94 >> 8),
                                                                          (ushort)(byte)uVar94))),
                           0xb400b400b400b4,2);
      auVar127 = NEON_umull(auVar83._0_8_,0x2493249324932493,2);
      uVar115 = auVar113._0_4_ + uVar43;
      uVar116 = auVar113._4_4_ + uVar43;
      uVar117 = auVar113._8_4_ + uVar43;
      uVar118 = auVar113._12_4_ + uVar43;
      uVar119 = auVar84._0_4_ + uVar43;
      uVar120 = auVar84._4_4_ + uVar43;
      uVar121 = auVar84._8_4_ + uVar43;
      uVar122 = auVar84._12_4_ + uVar43;
      auVar54[4] = (char)uVar80;
      auVar54._0_4_ = (uint)(byte)(uVar94 >> 0x20) * 0xb4 >> 7;
      auVar54[5] = (char)(uVar80 >> 8);
      auVar54._6_2_ = 0;
      auVar54[8] = (char)uVar55;
      auVar54[9] = (char)(uVar55 >> 8);
      auVar54._10_2_ = 0;
      auVar54[0xc] = (char)uVar56;
      auVar54[0xd] = (char)(uVar56 >> 8);
      auVar54._14_2_ = 0;
      auVar85 = NEON_scvtf(auVar54,4);
      auVar88._0_4_ = auVar87._0_4_ >> 7;
      auVar88._4_4_ = auVar87._4_4_ >> 7;
      auVar88._8_4_ = auVar87._8_4_ >> 7;
      auVar88._12_4_ = auVar87._12_4_ >> 7;
      auVar124[4] = (char)uVar44;
      auVar124._0_4_ = uVar70;
      auVar124[5] = (char)(uVar44 >> 8);
      auVar124[6] = (char)(uVar44 >> 0x10);
      auVar124[7] = (char)(uVar44 >> 0x18);
      auVar124[8] = (char)uVar45;
      auVar124[9] = (char)(uVar45 >> 8);
      auVar124[10] = (char)(uVar45 >> 0x10);
      auVar124[0xb] = (char)(uVar45 >> 0x18);
      auVar124[0xc] = (char)uVar47;
      auVar124[0xd] = (char)(uVar47 >> 8);
      auVar124[0xe] = (char)(uVar47 >> 0x10);
      auVar124[0xf] = (char)(uVar47 >> 0x18);
      auVar128[4] = (char)uVar49;
      auVar128._0_4_ = uVar48;
      auVar128[5] = (char)(uVar49 >> 8);
      auVar128[6] = (char)(uVar49 >> 0x10);
      auVar128[7] = (char)(uVar49 >> 0x18);
      auVar128[8] = (char)uVar50;
      auVar128[9] = (char)(uVar50 >> 8);
      auVar128[10] = (char)(uVar50 >> 0x10);
      auVar128[0xb] = (char)(uVar50 >> 0x18);
      auVar128[0xc] = (char)uVar51;
      auVar128[0xd] = (char)(uVar51 >> 8);
      auVar128[0xe] = (char)(uVar51 >> 0x10);
      auVar128[0xf] = (char)(uVar51 >> 0x18);
      auVar124 = a64_TBL(ZEXT816(0),auVar89,auVar93,auVar124,auVar128,auVar61);
      auVar114._0_4_ = uVar119 >> 8;
      auVar114._4_4_ = uVar120 >> 8;
      auVar114._8_4_ = uVar121 >> 8;
      auVar114._12_4_ = uVar122 >> 8;
      auVar87 = NEON_scvtf(auVar88,4);
      auVar110._0_4_ = uVar115 >> 8;
      auVar110._4_4_ = uVar116 >> 8;
      auVar110._8_4_ = uVar117 >> 8;
      auVar110._12_4_ = uVar118 >> 8;
      auVar90._0_4_ = (int)(auVar85._0_4_ + 0.5);
      auVar90._4_4_ = (int)(auVar85._4_4_ + 0.5);
      auVar90._8_4_ = (int)(auVar85._8_4_ + 0.5);
      auVar90._12_4_ = (int)(auVar85._12_4_ + 0.5);
      auVar52._4_4_ = uVar116;
      auVar52._0_4_ = uVar115;
      auVar52._8_4_ = uVar117;
      auVar52._12_4_ = uVar118;
      auVar53._4_4_ = uVar120;
      auVar53._0_4_ = uVar119;
      auVar53._8_4_ = uVar121;
      auVar53._12_4_ = uVar122;
      auVar128 = a64_TBL(ZEXT816(0),auVar110,auVar114,auVar52,auVar53,auVar61);
      auVar85._4_4_ = (int)(auVar87._4_4_ + 0.5);
      auVar85._0_4_ = (int)(auVar87._0_4_ + 0.5);
      auVar85._8_4_ = (int)(auVar87._8_4_ + 0.5);
      auVar85._12_4_ = (int)(auVar87._12_4_ + 0.5);
      auVar87 = a64_TBL(ZEXT816(0),auVar85,auVar90,auVar59);
      auVar85 = a64_TBL(ZEXT816(0),auVar124,auVar128,auVar63);
      auVar111[9] = (char)((ushort)(auVar127._6_2_ + ((ushort)(auVar83._2_2_ - auVar127._6_2_) >> 1)
                                   ) >> 2);
      auVar111[8] = (char)((ushort)(auVar127._2_2_ + ((ushort)(auVar83._0_2_ - auVar127._2_2_) >> 1)
                                   ) >> 2);
      auVar111[10] = (char)((ushort)(auVar127._10_2_ +
                                    ((ushort)(auVar83._4_2_ - auVar127._10_2_) >> 1)) >> 2);
      auVar111[0xb] =
           (char)((ushort)(auVar127._14_2_ + ((ushort)(auVar83._6_2_ - auVar127._14_2_) >> 1)) >> 2)
      ;
      auVar111[0xc] = (char)(auVar83._8_2_ / 7);
      auVar111[0xd] = (char)(auVar83._10_2_ / 7);
      auVar111[0xe] = (char)(auVar83._12_2_ / 7);
      auVar111[0xf] = (char)(auVar83._14_2_ / 7);
      auVar111._0_8_ = auVar87._0_8_;
      auVar85 = a64_TBL(ZEXT816(0),auVar85,auVar111,auVar58);
      auVar87 = a64_TBL(ZEXT816(0),auVar124,auVar128,auVar60);
      auVar87 = a64_TBL(ZEXT816(0),auVar87,auVar111,auVar65);
      auVar124 = a64_TBL(ZEXT816(0),auVar124,auVar128,auVar64);
      auVar124 = a64_TBL(ZEXT816(0),auVar124,auVar111,auVar62);
      puVar76[3] = auVar87._8_8_;
      puVar76[2] = auVar87._0_8_;
      puVar76[5] = auVar124._8_8_;
      puVar76[4] = auVar124._0_8_;
      puVar76[1] = auVar85._8_8_;
      *puVar76 = auVar85._0_8_;
      puVar76 = puVar76 + 6;
    } while (lVar68 != 0);
  }
  iVar71 = (uVar41 + uVar46) - (uint)lVar72;
  iVar67 = ~(uint)lVar72 + uVar78;
  pbVar73 = (byte *)(lVar75 + param_7 + 2);
  do {
    lVar75 = lVar74;
    bVar79 = pbVar73[1];
    bVar40 = 0x80 - pbVar73[2];
    uVar78 = (uint)*pbVar73 | (bVar79 & 7) << 8;
    uVar70 = (uint)pbVar73[-1] | (bVar79 >> 3 & 7) << 8;
    uVar44 = -uVar70;
    if (-1 < (char)bVar79) {
      uVar44 = uVar70;
    }
    uVar70 = -uVar78;
    if ((bVar79 & 0x40) == 0) {
      uVar70 = uVar78;
    }
    bVar79 = pbVar73[2];
    if (-1 < (char)bVar40) {
      bVar79 = bVar40;
    }
    bVar40 = pbVar73[-2];
    pcVar27 = (char *)((long)param_9 + lVar75);
    pcVar27[1] = (char)(uVar44 + uVar42);
    pcVar27[3] = (char)(uVar70 + uVar43);
    pcVar27[2] = (char)(uVar70 + uVar43 >> 8);
    *pcVar27 = (char)(uVar44 + uVar42 >> 8) + -0x80;
    pcVar27[5] = (char)((bVar40 >> 4 & 7) * 0xe496c >> 0x10);
    pcVar27[4] = (char)(int)((float)((uint)bVar79 * 0xb4 >> 7) + 0.5);
    if (iVar67 == 0) break;
    iVar71 = iVar71 + -1;
    pbVar73 = pbVar73 + 5;
    iVar67 = iVar67 + -1;
    lVar74 = lVar75 + 6;
  } while (iVar71 != 0);
  iVar67 = (int)lVar75 + 6;
LAB_00199738:
  uVar44 = uVar28 >> 0x14 & 0xf | (uVar28 >> 8 & 0xf) << 4;
  uVar70 = uVar28 >> 8 & 0xf00;
  uVar78 = iVar67 + 7;
  if ((uVar44 == 0 && (uVar28 >> 0xc & 0xf) == 0) && (uVar70 == 0 && uVar28 >> 0x18 == 0)) {
    *(undefined1 *)((long)param_9 + (ulong)(iVar67 + 6U)) = 0;
    cVar100 = '\x02';
  }
  else {
    *(undefined1 *)((long)param_9 + (ulong)(iVar67 + 6U)) = 1;
    *(byte *)((long)param_9 + (ulong)uVar78) = (byte)(uVar28 >> 0xc) & 0xf;
    *(char *)((long)param_9 + (ulong)(iVar67 + 8)) = (char)uVar44;
    *(char *)((long)param_9 + (ulong)(iVar67 + 9)) = (char)(uVar70 >> 8);
    uVar78 = iVar67 + 0xb;
    cVar100 = '\x06';
    *(char *)((long)param_9 + (ulong)(iVar67 + 10)) = (char)(uVar28 >> 0x18);
  }
  bVar79 = bVar29 >> 4;
  bVar29 = bVar30 >> 4 | bVar29 << 4;
  uVar70 = uVar78 + 1;
  if ((bVar29 == 0 && bVar79 == 0) && (cVar31 == '\0' && (bVar30 & 0xf) == 0)) {
    *(undefined1 *)((long)param_9 + (ulong)uVar78) = 0;
  }
  else {
    *(undefined1 *)((long)param_9 + (ulong)uVar78) = 1;
    *(byte *)((long)param_9 + (ulong)uVar70) = bVar79;
    *(byte *)((long)param_9 + (ulong)(uVar78 + 2)) = bVar29;
    *(byte *)((long)param_9 + (ulong)(uVar78 + 3)) = bVar30 & 0xf;
    uVar70 = uVar78 + 5;
    cVar100 = cVar100 + '\x04';
    *(char *)((long)param_9 + (ulong)(uVar78 + 4)) = cVar31;
  }
  uVar66 = DAT_0012bea8;
  puVar3 = (undefined2 *)((long)param_9 + (ulong)(ushort)((ushort)iVar67 + 2));
  puVar69 = (undefined1 *)((long)param_9 + (ulong)(ushort)iVar67);
  *puVar3 = 0x200;
  *(undefined1 *)(puVar3 + 1) = 0;
  *(char *)((long)puVar3 + 3) = cVar100 + '\x04';
  *(undefined1 *)((long)param_9 + (ulong)uVar70) = 0xae;
  *(undefined1 *)((long)param_9 + (ulong)(uVar70 + 1)) = 4;
  *(uint *)((long)param_9 + (ulong)(uVar70 + 8)) = uVar28;
  *(undefined1 *)((long)param_9 + (ulong)(uVar70 + 0xc)) = uVar32;
  *(ushort *)((long)param_9 + (ulong)(uVar70 + 0xd)) = uVar39;
  *(int *)((long)param_9 + ((ulong)(uVar70 + 4) & 0xffff)) = (int)uVar66;
  *(undefined2 *)((long)param_9 + (long)(int)(uVar70 + 2)) = 0xf00;
  *puVar69 = 0;
  puVar69[1] = cVar100 + '\x13';
  *(char *)(param_9 + 1) = (char)(uVar70 + 0xf >> 8);
  *(char *)((long)param_9 + 9) = (char)(uVar70 + 0xf);
  return 0;
}


