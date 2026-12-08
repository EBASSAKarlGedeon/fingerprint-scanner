
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mbedtls_internal_sha512_process(long param_1,undefined1 (*param_2) [16])

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [11];
  undefined1 auVar18 [11];
  uint6 uVar19;
  undefined1 auVar20 [11];
  undefined1 auVar21 [13];
  undefined1 auVar22 [13];
  undefined1 auVar23 [13];
  undefined1 auVar24 [13];
  undefined1 auVar25 [13];
  undefined1 auVar26 [13];
  undefined1 auVar27 [13];
  undefined1 auVar28 [13];
  undefined1 auVar29 [13];
  undefined1 auVar30 [13];
  undefined1 auVar31 [13];
  long lVar32;
  uint3 uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  ulong uVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 auVar61 [16];
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  ulong uVar69;
  undefined1 auVar70 [16];
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  uint3 uVar85;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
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
  uint3 uVar102;
  undefined1 auVar103 [16];
  ulong uVar104;
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  ulong local_350 [18];
  undefined8 local_2c0;
  undefined1 uStack_2b8;
  undefined1 uStack_2b7;
  undefined1 uStack_2b6;
  undefined1 uStack_2b5;
  undefined1 uStack_2b4;
  undefined1 uStack_2b3;
  undefined1 uStack_2b2;
  undefined1 uStack_2b1;
  long local_2b0 [64];
  long local_b0;
  
  local_350[3] = tpidr_el0;
  local_b0 = *(long *)(local_350[3] + 0x28);
  auVar7 = param_2[6];
  pauVar2 = param_2 + 7;
  uVar6 = *(undefined8 *)(param_2[7] + 8);
  uVar44 = (undefined1)((ulong)uVar6 >> 8);
  uVar45 = (undefined1)((ulong)uVar6 >> 0x10);
  uVar46 = (undefined1)((ulong)uVar6 >> 0x18);
  uVar47 = (undefined1)((ulong)uVar6 >> 0x20);
  uVar48 = (undefined1)((ulong)uVar6 >> 0x28);
  uVar49 = (undefined1)((ulong)uVar6 >> 0x30);
  uVar50 = (undefined1)((ulong)uVar6 >> 0x38);
  auVar53 = *pauVar2;
  auVar8 = param_2[4];
  pauVar3 = param_2 + 5;
  uVar6 = *(undefined8 *)(param_2[5] + 8);
  uVar62 = (undefined1)((ulong)uVar6 >> 8);
  uVar63 = (undefined1)((ulong)uVar6 >> 0x10);
  uVar64 = (undefined1)((ulong)uVar6 >> 0x18);
  uVar65 = (undefined1)((ulong)uVar6 >> 0x20);
  uVar66 = (undefined1)((ulong)uVar6 >> 0x28);
  uVar67 = (undefined1)((ulong)uVar6 >> 0x30);
  uVar68 = (undefined1)((ulong)uVar6 >> 0x38);
  auVar10 = param_2[2];
  pauVar4 = param_2 + 3;
  uVar6 = *(undefined8 *)(param_2[3] + 8);
  uVar71 = (undefined1)((ulong)uVar6 >> 8);
  uVar72 = (undefined1)((ulong)uVar6 >> 0x10);
  uVar73 = (undefined1)((ulong)uVar6 >> 0x18);
  uVar74 = (undefined1)((ulong)uVar6 >> 0x20);
  uVar75 = (undefined1)((ulong)uVar6 >> 0x28);
  uVar76 = (undefined1)((ulong)uVar6 >> 0x30);
  uVar77 = (undefined1)((ulong)uVar6 >> 0x38);
  auVar43 = *param_2;
  pauVar5 = param_2 + 1;
  uVar6 = *(undefined8 *)(param_2[1] + 8);
  uVar54 = (undefined1)((ulong)uVar6 >> 8);
  uVar55 = (undefined1)((ulong)uVar6 >> 0x10);
  uVar56 = (undefined1)((ulong)uVar6 >> 0x18);
  uVar57 = (undefined1)((ulong)uVar6 >> 0x20);
  uVar58 = (undefined1)((ulong)uVar6 >> 0x28);
  uVar59 = (undefined1)((ulong)uVar6 >> 0x30);
  uVar60 = (undefined1)((ulong)uVar6 >> 0x38);
  auVar41[9] = uVar44;
  auVar41._0_9_ = *(unkbyte9 *)*pauVar2;
  auVar41[10] = uVar45;
  auVar41[0xb] = uVar46;
  auVar41[0xc] = uVar47;
  auVar41[0xd] = uVar48;
  auVar41[0xe] = uVar49;
  auVar41[0xf] = uVar50;
  auVar94 = a64_TBL(ZEXT816(0),auVar7,auVar41,_DAT_001269d0);
  auVar82[9] = uVar62;
  auVar82._0_9_ = *(unkbyte9 *)*pauVar3;
  auVar82[10] = uVar63;
  auVar82[0xb] = uVar64;
  auVar82[0xc] = uVar65;
  auVar82[0xd] = uVar66;
  auVar82[0xe] = uVar67;
  auVar82[0xf] = uVar68;
  auVar99 = a64_TBL(ZEXT816(0),auVar8,auVar82,_DAT_00126c70);
  auVar42[9] = uVar44;
  auVar42._0_9_ = *(unkbyte9 *)*pauVar2;
  auVar42[10] = uVar45;
  auVar42[0xb] = uVar46;
  auVar42[0xc] = uVar47;
  auVar42[0xd] = uVar48;
  auVar42[0xe] = uVar49;
  auVar42[0xf] = uVar50;
  auVar100 = a64_TBL(ZEXT816(0),auVar7,auVar42,_DAT_00126e10);
  auVar84[9] = uVar62;
  auVar84._0_9_ = *(unkbyte9 *)*pauVar3;
  auVar84[10] = uVar63;
  auVar84[0xb] = uVar64;
  auVar84[0xc] = uVar65;
  auVar84[0xd] = uVar66;
  auVar84[0xe] = uVar67;
  auVar84[0xf] = uVar68;
  auVar101 = a64_TBL(ZEXT816(0),auVar8,auVar84,_DAT_00126eb0);
  auVar88[9] = uVar71;
  auVar88._0_9_ = *(unkbyte9 *)*pauVar4;
  auVar88[10] = uVar72;
  auVar88[0xb] = uVar73;
  auVar88[0xc] = uVar74;
  auVar88[0xd] = uVar75;
  auVar88[0xe] = uVar76;
  auVar88[0xf] = uVar77;
  auVar90 = a64_TBL(ZEXT816(0),auVar10,auVar88,_DAT_001269d0);
  auVar89[9] = uVar71;
  auVar89._0_9_ = *(unkbyte9 *)*pauVar4;
  auVar89[10] = uVar72;
  auVar89[0xb] = uVar73;
  auVar89[0xc] = uVar74;
  auVar89[0xd] = uVar75;
  auVar89[0xe] = uVar76;
  auVar89[0xf] = uVar77;
  auVar96 = a64_TBL(ZEXT816(0),auVar10,auVar89,_DAT_00126e10);
  auVar70[9] = uVar54;
  auVar70._0_9_ = *(unkbyte9 *)*pauVar5;
  auVar70[10] = uVar55;
  auVar70[0xb] = uVar56;
  auVar70[0xc] = uVar57;
  auVar70[0xd] = uVar58;
  auVar70[0xe] = uVar59;
  auVar70[0xf] = uVar60;
  auVar92 = a64_TBL(ZEXT816(0),auVar43,auVar70,_DAT_00126c70);
  auVar78[9] = uVar54;
  auVar78._0_9_ = *(unkbyte9 *)*pauVar5;
  auVar78[10] = uVar55;
  auVar78[0xb] = uVar56;
  auVar78[0xc] = uVar57;
  auVar78[0xd] = uVar58;
  auVar78[0xe] = uVar59;
  auVar78[0xf] = uVar60;
  auVar97 = a64_TBL(ZEXT816(0),auVar43,auVar78,_DAT_00126eb0);
  auVar52[9] = uVar44;
  auVar52._0_9_ = *(unkbyte9 *)*pauVar2;
  auVar52[10] = uVar45;
  auVar52[0xb] = uVar46;
  auVar52[0xc] = uVar47;
  auVar52[0xd] = uVar48;
  auVar52[0xe] = uVar49;
  auVar52[0xf] = uVar50;
  auVar105 = a64_TBL(ZEXT816(0),auVar7,auVar52,_DAT_00126dd0);
  auVar79[9] = uVar54;
  auVar79._0_9_ = *(unkbyte9 *)*pauVar5;
  auVar79[10] = uVar55;
  auVar79[0xb] = uVar56;
  auVar79[0xc] = uVar57;
  auVar79[0xd] = uVar58;
  auVar79[0xe] = uVar59;
  auVar79[0xf] = uVar60;
  auVar91 = a64_TBL(ZEXT816(0),auVar43,auVar79,_DAT_00126d60);
  auVar17[10] = auVar96[5];
  auVar17._0_10_ = (unkuint10)auVar96[4] << 0x40;
  auVar93[9] = uVar71;
  auVar93._0_9_ = *(unkbyte9 *)*pauVar4;
  auVar93[10] = uVar72;
  auVar93[0xb] = uVar73;
  auVar93[0xc] = uVar74;
  auVar93[0xd] = uVar75;
  auVar93[0xe] = uVar76;
  auVar93[0xf] = uVar77;
  auVar93 = a64_TBL(ZEXT816(0),auVar10,auVar93,_DAT_00126dd0);
  auVar86[9] = uVar62;
  auVar86._0_9_ = *(unkbyte9 *)*pauVar3;
  auVar86[10] = uVar63;
  auVar86[0xb] = uVar64;
  auVar86[0xc] = uVar65;
  auVar86[0xd] = uVar66;
  auVar86[0xe] = uVar67;
  auVar86[0xf] = uVar68;
  auVar95 = a64_TBL(ZEXT816(0),auVar8,auVar86,_DAT_00126d60);
  uVar85 = auVar17._8_3_ & 0xffff;
  auVar61[9] = uVar44;
  auVar61._0_9_ = *(unkbyte9 *)*pauVar2;
  auVar61[10] = uVar45;
  auVar61[0xb] = uVar46;
  auVar61[0xc] = uVar47;
  auVar61[0xd] = uVar48;
  auVar61[0xe] = uVar49;
  auVar61[0xf] = uVar50;
  auVar88 = a64_TBL(ZEXT816(0),auVar7,auVar61,_DAT_00126ec0);
  auVar103[9] = uVar71;
  auVar103._0_9_ = *(unkbyte9 *)*pauVar4;
  auVar103[10] = uVar72;
  auVar103[0xb] = uVar73;
  auVar103[0xc] = uVar74;
  auVar103[0xd] = uVar75;
  auVar103[0xe] = uVar76;
  auVar103[0xf] = uVar77;
  auVar106 = a64_TBL(ZEXT816(0),auVar10,auVar103,_DAT_00126ec0);
  auVar80[9] = uVar54;
  auVar80._0_9_ = *(unkbyte9 *)*pauVar5;
  auVar80[10] = uVar55;
  auVar80[0xb] = uVar56;
  auVar80[0xc] = uVar57;
  auVar80[0xd] = uVar58;
  auVar80[0xe] = uVar59;
  auVar80[0xf] = uVar60;
  auVar80 = a64_TBL(ZEXT816(0),auVar43,auVar80,_DAT_00127230);
  auVar87[9] = uVar62;
  auVar87._0_9_ = *(unkbyte9 *)*pauVar3;
  auVar87[10] = uVar63;
  auVar87[0xb] = uVar64;
  auVar87[0xc] = uVar65;
  auVar87[0xd] = uVar66;
  auVar87[0xe] = uVar67;
  auVar87[0xf] = uVar68;
  auVar89 = a64_TBL(ZEXT816(0),auVar8,auVar87,_DAT_00127230);
  auVar18[10] = auVar106[5];
  auVar18._0_10_ = (unkuint10)auVar106[4] << 0x40;
  uVar33 = CONCAT12(auVar89[1],auVar89._0_2_) & 0xff00ff;
  uVar102 = auVar18._8_3_ & 0xffff;
  uVar19 = (uint6)CONCAT14((char)(uVar33 >> 0x10),(uint)uVar33) & 0xffff0000ffff;
  local_350[1] = (ulong)CONCAT11(auVar99[1],auVar101[1]) << 0x30;
  auVar11[9] = uVar71;
  auVar11._0_9_ = *(unkbyte9 *)*pauVar4;
  auVar11[10] = uVar72;
  auVar11[0xb] = uVar73;
  auVar11[0xc] = uVar74;
  auVar11[0xd] = uVar75;
  auVar11[0xe] = uVar76;
  auVar11[0xf] = uVar77;
  auVar41 = a64_TBL(ZEXT816(0),auVar10,auVar11,_DAT_00127370);
  auVar81[9] = uVar54;
  auVar81._0_9_ = *(unkbyte9 *)*pauVar5;
  auVar81[10] = uVar55;
  auVar81[0xb] = uVar56;
  auVar81[0xc] = uVar57;
  auVar81[0xd] = uVar58;
  auVar81[0xe] = uVar59;
  auVar81[0xf] = uVar60;
  auVar103 = a64_TBL(ZEXT816(0),auVar43,auVar81,_DAT_00126fd0);
  auVar82 = a64_TBL(ZEXT816(0),auVar7,auVar53,_DAT_00127370);
  auVar98[9] = uVar62;
  auVar98._0_9_ = *(unkbyte9 *)*pauVar3;
  auVar98[10] = uVar63;
  auVar98[0xb] = uVar64;
  auVar98[0xc] = uVar65;
  auVar98[0xd] = uVar66;
  auVar98[0xe] = uVar67;
  auVar98[0xf] = uVar68;
  auVar87 = a64_TBL(ZEXT816(0),auVar8,auVar98,_DAT_00126fd0);
  auVar12[9] = uVar71;
  auVar12._0_9_ = *(unkbyte9 *)*pauVar4;
  auVar12[10] = uVar72;
  auVar12[0xb] = uVar73;
  auVar12[0xc] = uVar74;
  auVar12[0xd] = uVar75;
  auVar12[0xe] = uVar76;
  auVar12[0xf] = uVar77;
  auVar98 = a64_TBL(ZEXT816(0),auVar10,auVar12,_DAT_00126ce0);
  auVar83[9] = uVar54;
  auVar83._0_9_ = *(unkbyte9 *)*pauVar5;
  auVar83[10] = uVar55;
  auVar83[0xb] = uVar56;
  auVar83[0xc] = uVar57;
  auVar83[0xd] = uVar58;
  auVar83[0xe] = uVar59;
  auVar83[0xf] = uVar60;
  auVar78 = a64_TBL(ZEXT816(0),auVar43,auVar83,_DAT_00126b30);
  auVar83 = a64_TBL(ZEXT816(0),auVar7,auVar53,_DAT_00126ce0);
  auVar107[9] = uVar62;
  auVar107._0_9_ = *(unkbyte9 *)*pauVar3;
  auVar107[10] = uVar63;
  auVar107[0xb] = uVar64;
  auVar107[0xc] = uVar65;
  auVar107[0xd] = uVar66;
  auVar107[0xe] = uVar67;
  auVar107[0xf] = uVar68;
  auVar107 = a64_TBL(ZEXT816(0),auVar8,auVar107,_DAT_00126b30);
  auVar20[10] = auVar41[5];
  auVar20._0_10_ = (unkuint10)auVar41[4] << 0x40;
  auVar84 = a64_TBL(ZEXT816(0),auVar7,auVar53,_DAT_00126a50);
  auVar13[9] = uVar71;
  auVar13._0_9_ = *(unkbyte9 *)*pauVar4;
  auVar13[10] = uVar72;
  auVar13[0xb] = uVar73;
  auVar13[0xc] = uVar74;
  auVar13[0xd] = uVar75;
  auVar13[0xe] = uVar76;
  auVar13[0xf] = uVar77;
  auVar42 = a64_TBL(ZEXT816(0),auVar10,auVar13,_DAT_00126a50);
  auVar21[0xc] = auVar82[7];
  auVar21._0_12_ = ZEXT112(auVar82[6]) << 0x40;
  auVar27[0xc] = auVar87[3];
  auVar27._0_12_ = ZEXT112(auVar87[2]) << 0x40;
  auVar9[9] = uVar62;
  auVar9._0_9_ = *(unkbyte9 *)*pauVar3;
  auVar9[10] = uVar63;
  auVar9[0xb] = uVar64;
  auVar9[0xc] = uVar65;
  auVar9[0xd] = uVar66;
  auVar9[0xe] = uVar67;
  auVar9[0xf] = uVar68;
  auVar86 = a64_TBL(ZEXT816(0),auVar8,auVar9,_DAT_00126b80);
  auVar14[9] = uVar71;
  auVar14._0_9_ = *(unkbyte9 *)*pauVar4;
  auVar14[10] = uVar72;
  auVar14[0xb] = uVar73;
  auVar14[0xc] = uVar74;
  auVar14[0xd] = uVar75;
  auVar14[0xe] = uVar76;
  auVar14[0xf] = uVar77;
  auVar70 = a64_TBL(ZEXT816(0),auVar10,auVar14,_DAT_00126f10);
  uVar44 = (undefined1)((uint7)_UNK_00126a69 >> 8);
  uVar45 = (undefined1)((uint7)_UNK_00126a69 >> 0x10);
  uVar46 = (undefined1)((uint7)_UNK_00126a69 >> 0x18);
  uVar47 = (undefined1)((uint7)_UNK_00126a69 >> 0x20);
  uVar48 = (undefined1)((uint7)_UNK_00126a69 >> 0x28);
  uVar49 = (undefined1)((uint7)_UNK_00126a69 >> 0x30);
  auVar16[8] = UNK_00126a68;
  auVar16._0_8_ = _DAT_00126a60;
  auVar15[8] = UNK_00126a68;
  auVar15._0_8_ = _DAT_00126a60;
  auVar79 = a64_TBL(ZEXT816(0),auVar7,auVar53,_DAT_00126f10);
  auVar10[9] = uVar62;
  auVar10._0_9_ = *(unkbyte9 *)*pauVar3;
  auVar10[10] = uVar63;
  auVar10[0xb] = uVar64;
  auVar10[0xc] = uVar65;
  auVar10[0xd] = uVar66;
  auVar10[0xe] = uVar67;
  auVar10[0xf] = uVar68;
  auVar15[9] = (char)_UNK_00126a69;
  auVar15[10] = uVar44;
  auVar15[0xb] = uVar45;
  auVar15[0xc] = uVar46;
  auVar15[0xd] = uVar47;
  auVar15[0xe] = uVar48;
  auVar15[0xf] = uVar49;
  auVar61 = a64_TBL(ZEXT816(0),auVar8,auVar10,auVar15);
  auVar7[9] = uVar54;
  auVar7._0_9_ = *(unkbyte9 *)*pauVar5;
  auVar7[10] = uVar55;
  auVar7[0xb] = uVar56;
  auVar7[0xc] = uVar57;
  auVar7[0xd] = uVar58;
  auVar7[0xe] = uVar59;
  auVar7[0xf] = uVar60;
  auVar81 = a64_TBL(ZEXT816(0),auVar43,auVar7,_DAT_00126b80);
  auVar8[9] = uVar54;
  auVar8._0_9_ = *(unkbyte9 *)*pauVar5;
  auVar8[10] = uVar55;
  auVar8[0xb] = uVar56;
  auVar8[0xc] = uVar57;
  auVar8[0xd] = uVar58;
  auVar8[0xe] = uVar59;
  auVar8[0xf] = uVar60;
  auVar16[9] = (char)_UNK_00126a69;
  auVar16[10] = uVar44;
  auVar16[0xb] = uVar45;
  auVar16[0xc] = uVar46;
  auVar16[0xd] = uVar47;
  auVar16[0xe] = uVar48;
  auVar16[0xf] = uVar49;
  auVar52 = a64_TBL(ZEXT816(0),auVar43,auVar8,auVar16);
  auVar28[0xc] = auVar107[3];
  auVar28._0_12_ = ZEXT112(auVar107[2]) << 0x40;
  auVar22[0xc] = auVar83[7];
  auVar22._0_12_ = ZEXT112(auVar83[6]) << 0x40;
  uVar34 = (ulong)auVar21._8_5_ & 0xffffffff;
  auVar29[0xc] = auVar78[3];
  auVar29._0_12_ = ZEXT112(auVar78[2]) << 0x40;
  auVar23[0xc] = auVar98[7];
  auVar23._0_12_ = ZEXT112(auVar98[6]) << 0x40;
  uVar33 = auVar20._8_3_ & 0xffff;
  uVar35 = (ulong)auVar22._8_5_ & 0xffffffff;
  uVar36 = (ulong)auVar23._8_5_ & 0xffffffff;
  uVar37 = (ulong)auVar27._8_5_ & 0xffffffff;
  auVar24[0xc] = auVar79[7];
  auVar24._0_12_ = ZEXT112(auVar79[6]) << 0x40;
  uVar38 = (ulong)auVar29._8_5_ & 0xffffffff;
  uVar39 = (ulong)auVar28._8_5_ & 0xffffffff;
  auVar25[0xc] = auVar42[7];
  auVar25._0_12_ = ZEXT112(auVar42[6]) << 0x40;
  uVar69 = (ulong)auVar24._8_5_ & 0xffffffff;
  auVar26[0xc] = auVar70[7];
  auVar26._0_12_ = ZEXT112(auVar70[6]) << 0x40;
  auVar30[0xc] = auVar52[3];
  auVar30._0_12_ = ZEXT112(auVar52[2]) << 0x40;
  auVar31[0xc] = auVar61[3];
  auVar31._0_12_ = ZEXT112(auVar61[2]) << 0x40;
  uVar40 = (ulong)auVar25._8_5_ & 0xffffffff;
  uVar51 = (ulong)auVar30._8_5_ & 0xffffffff;
  uVar104 = (ulong)auVar26._8_5_ & 0xffffffff;
  local_350[0x11] =
       CONCAT17(auVar94[5],
                CONCAT16(auVar100[5],
                         CONCAT15(auVar105[5],
                                  CONCAT14(auVar88[5],
                                           CONCAT13(auVar82[5],
                                                    CONCAT12(auVar83[5],
                                                             CONCAT11(auVar84[5],auVar79[5])))))));
  local_350[0x10] =
       CONCAT17(auVar94[4],
                CONCAT16(auVar100[4],
                         CONCAT15(auVar105[4],
                                  CONCAT14(auVar88[4],
                                           CONCAT13(auVar82[4],
                                                    CONCAT12(auVar83[4],
                                                             CONCAT11(auVar84[4],auVar79[4])))))));
  uStack_2b8 = auVar79[7];
  uStack_2b7 = auVar84[7];
  uStack_2b6 = auVar83[7];
  uStack_2b5 = auVar82[7];
  uStack_2b4 = auVar88[7];
  uStack_2b3 = auVar105[7];
  uStack_2b2 = auVar100[7];
  uStack_2b1 = auVar94[7];
  local_2c0._0_1_ = (char)uVar69;
  local_2c0._1_1_ = auVar84[6] | (byte)(uVar69 >> 8);
  local_2c0._2_1_ = (byte)uVar35 | (byte)(uVar69 >> 0x10);
  local_2c0._3_1_ = (byte)uVar34 | (byte)(uVar35 >> 8) | (byte)(uVar69 >> 0x18);
  local_2c0._4_1_ = auVar88[6] | (byte)(uVar34 >> 8) | (byte)(uVar35 >> 0x10);
  local_2c0._5_1_ = auVar105[6] | (byte)(uVar34 >> 0x10) | (byte)(uVar35 >> 0x18);
  local_2c0._6_1_ = auVar100[6] | (byte)(uVar34 >> 0x18);
  local_2c0._7_1_ = auVar94[6];
  uVar34 = (ulong)auVar31._8_5_ & 0xffffffff;
  local_350[4] = CONCAT17(auVar92[0],
                          CONCAT16(auVar97[0],
                                   CONCAT15(auVar91[0],
                                            CONCAT14(auVar80[0],
                                                     CONCAT13(auVar103[0],
                                                              CONCAT12(auVar78[0],
                                                                       CONCAT11(auVar81[0],
                                                                                auVar52[0])))))));
  auVar94[8] = auVar52[1];
  auVar94._0_8_ = local_350[4];
  auVar94[9] = auVar81[1];
  auVar94[10] = auVar78[1];
  auVar94[0xb] = auVar103[1];
  auVar94[0xc] = auVar80[1];
  auVar94[0xd] = auVar91[1];
  auVar94[0xe] = auVar97[1];
  auVar94[0xf] = auVar92[1];
  local_350[6] = CONCAT17(auVar92[2],
                          CONCAT16(auVar97[2],
                                   CONCAT15(auVar91[2] | (byte)(uVar38 >> 0x18),
                                            CONCAT14(auVar80[2] | (byte)(uVar38 >> 0x10),
                                                     CONCAT13(auVar103[2] | (byte)(uVar38 >> 8) |
                                                              (byte)(uVar51 >> 0x18),
                                                              CONCAT12((byte)uVar38 |
                                                                       (byte)(uVar51 >> 0x10),
                                                                       CONCAT11(auVar81[2] |
                                                                                (byte)(uVar51 >> 8),
                                                                                (char)uVar51)))))));
  auVar53[8] = auVar52[3];
  auVar53._0_8_ = local_350[6];
  auVar53[9] = auVar81[3];
  auVar53[10] = auVar78[3];
  auVar53[0xb] = auVar103[3];
  auVar53[0xc] = auVar80[3];
  auVar53[0xd] = auVar91[3];
  auVar53[0xe] = auVar97[3];
  auVar53[0xf] = auVar92[3];
  local_350[10] =
       CONCAT17(auVar90[6],
                CONCAT16(auVar96[6],
                         CONCAT15(auVar93[6] | (byte)(uVar36 >> 0x18),
                                  CONCAT14(auVar106[6] |
                                           (byte)(uVar36 >> 0x10) | (byte)(uVar40 >> 0x18),
                                           CONCAT13(auVar41[6] | (byte)(uVar36 >> 8) |
                                                    (byte)(uVar40 >> 0x10) | (byte)(uVar104 >> 0x18)
                                                    ,CONCAT12((byte)uVar36 | (byte)(uVar40 >> 8) |
                                                              (byte)(uVar104 >> 0x10),
                                                              CONCAT11((byte)uVar40 |
                                                                       (byte)(uVar104 >> 8),
                                                                       (char)uVar104)))))));
  auVar91[8] = auVar70[7];
  auVar91._0_8_ = local_350[10];
  auVar91[9] = auVar42[7];
  auVar91[10] = auVar98[7];
  auVar91[0xb] = auVar41[7];
  auVar91[0xc] = auVar106[7];
  auVar91[0xd] = auVar93[7];
  auVar91[0xe] = auVar96[7];
  auVar91[0xf] = auVar90[7];
  local_350[0xe] =
       CONCAT17(auVar99[2],
                CONCAT16(auVar101[2] | (byte)(uVar37 >> 0x18),
                         CONCAT15(auVar95[2] | (byte)(uVar37 >> 0x10) | (byte)(uVar39 >> 0x18),
                                  CONCAT14(auVar89[2] | (byte)(uVar37 >> 8) | (byte)(uVar39 >> 0x10)
                                           ,CONCAT13((byte)uVar37 | (byte)(uVar39 >> 8) |
                                                     (byte)(uVar34 >> 0x18),
                                                     CONCAT12((byte)uVar39 | (byte)(uVar34 >> 0x10),
                                                              CONCAT11(auVar86[2] |
                                                                       (byte)(uVar34 >> 8),
                                                                       (char)uVar34)))))));
  auVar43[8] = auVar61[3];
  auVar43._0_8_ = local_350[0xe];
  auVar43[9] = auVar86[3];
  auVar43[10] = auVar107[3];
  auVar43[0xb] = auVar87[3];
  auVar43[0xc] = auVar89[3];
  auVar43[0xd] = auVar95[3];
  auVar43[0xe] = auVar101[3];
  auVar43[0xf] = auVar99[3];
  local_350[5] = auVar94._8_8_;
  local_350[7] = auVar53._8_8_;
  local_350[9] = CONCAT17(auVar90[5],
                          CONCAT16(auVar96[5],
                                   CONCAT15(auVar93[5],
                                            CONCAT14(auVar106[5],
                                                     CONCAT13(auVar41[5],
                                                              CONCAT12(auVar98[5],
                                                                       CONCAT11(auVar42[5],
                                                                                auVar70[5])))))));
  local_350[8] = CONCAT17((byte)(uVar85 >> 8) | auVar90[4],
                          CONCAT16((char)uVar85,
                                   CONCAT15(auVar93[4] | (byte)(uVar102 >> 8),
                                            CONCAT14((byte)uVar102 | (byte)(uVar33 >> 8),
                                                     CONCAT13((char)uVar33,
                                                              CONCAT12(auVar98[4],
                                                                       CONCAT11(auVar42[4],
                                                                                auVar70[4])))))));
  local_350[0xb] = auVar91._8_8_;
  local_350[0xd] =
       CONCAT17(auVar99[1],
                CONCAT16(auVar101[1],
                         CONCAT15(auVar95[1],
                                  CONCAT14((char)(uVar19 >> 0x20),
                                           CONCAT13(auVar87[1],
                                                    CONCAT12(auVar107[1],
                                                             CONCAT11(auVar86[1],auVar61[1])))))));
  local_350[0xc] =
       CONCAT17(auVar99[0],
                CONCAT16(auVar101[0],
                         CONCAT15(auVar95[0],
                                  CONCAT14((char)uVar19,
                                           CONCAT13(auVar87[0],
                                                    CONCAT12(auVar107[0],
                                                             CONCAT11(auVar86[0],auVar61[0])))))));
  local_350[0xf] = auVar43._8_8_;
  lVar32 = 0;
  uVar34 = local_350[4];
  do {
    lVar1 = lVar32 + 8;
    uVar35 = *(ulong *)((long)&local_2c0 + lVar32);
    uVar36 = *(ulong *)((long)local_350 + lVar32 + 0x28);
    *(ulong *)((long)local_2b0 + lVar32) =
         ((uVar35 >> 0x13 | uVar35 << 0x2d) ^ (uVar35 >> 0x3d | uVar35 << 3) ^ uVar35 >> 6) +
         *(long *)((long)local_350 + lVar32 + 0x68) + uVar34 +
         ((uVar36 >> 1 | uVar36 << 0x3f) ^ (uVar36 >> 8 | uVar36 << 0x38) ^ uVar36 >> 7);
    lVar32 = lVar1;
    uVar34 = uVar36;
  } while (lVar1 != 0x200);
  local_350[0] = *(ulong *)(param_1 + 0x10);
  uVar34 = 0xfffffffffffffff8;
  lVar32 = 0x20;
  uVar35 = *(ulong *)(param_1 + 0x28);
  uVar39 = *(ulong *)(param_1 + 0x48);
  uVar38 = local_350[0];
  uVar36 = *(ulong *)(param_1 + 0x20);
  uVar37 = *(ulong *)(param_1 + 0x18);
  uVar51 = *(ulong *)(param_1 + 0x38);
  uVar40 = *(ulong *)(param_1 + 0x40);
  uVar69 = *(ulong *)(param_1 + 0x30);
  do {
    uVar34 = uVar34 + 8;
    lVar1 = uVar39 + *(long *)(&UNK_0014f5c0 + lVar32) +
            (uVar51 & uVar69 | uVar40 & (uVar69 ^ 0xffffffffffffffff)) +
            *(long *)((long)local_350 + lVar32) +
            ((uVar69 >> 0xe | uVar69 << 0x32) ^ (uVar69 >> 0x12 | uVar69 << 0x2e) ^
            (uVar69 >> 0x29 | uVar69 << 0x17));
    uVar35 = lVar1 + uVar35;
    uVar39 = (uVar36 & (uVar37 | uVar38) | uVar37 & uVar38) +
             ((uVar38 >> 0x1c | uVar38 << 0x24) ^ (uVar38 >> 0x22 | uVar38 << 0x1e) ^
             (uVar38 >> 0x27 | uVar38 << 0x19)) + lVar1;
    lVar1 = *(long *)(&UNK_0014f5c8 + lVar32) + uVar40 + *(long *)((long)local_350 + lVar32 + 8) +
            (uVar69 & uVar35 | uVar51 & (uVar35 ^ 0xffffffffffffffff)) +
            ((uVar35 >> 0xe | uVar35 << 0x32) ^ (uVar35 >> 0x12 | uVar35 << 0x2e) ^
            (uVar35 >> 0x29 | uVar35 * 0x800000));
    uVar36 = lVar1 + uVar36;
    uVar40 = ((uVar39 >> 0x1c | uVar39 << 0x24) ^ (uVar39 >> 0x22 | uVar39 * 0x40000000) ^
             (uVar39 >> 0x27 | uVar39 * 0x2000000)) + ((uVar39 | uVar38) & uVar37 | uVar39 & uVar38)
             + lVar1;
    lVar1 = *(long *)(&UNK_0014f5d0 + lVar32) + uVar51 + *(long *)((long)local_350 + lVar32 + 0x10)
            + (uVar35 & uVar36 | uVar69 & (uVar36 ^ 0xffffffffffffffff)) +
            ((uVar36 >> 0xe | uVar36 << 0x32) ^ (uVar36 >> 0x12 | uVar36 << 0x2e) ^
            (uVar36 >> 0x29 | uVar36 * 0x800000));
    uVar37 = lVar1 + uVar37;
    uVar51 = ((uVar40 >> 0x1c | uVar40 << 0x24) ^ (uVar40 >> 0x22 | uVar40 * 0x40000000) ^
             (uVar40 >> 0x27 | uVar40 * 0x2000000)) + ((uVar40 | uVar39) & uVar38 | uVar40 & uVar39)
             + lVar1;
    lVar1 = *(long *)(&UNK_0014f5d8 + lVar32) + uVar69 + *(long *)((long)local_350 + lVar32 + 0x18)
            + (uVar36 & uVar37 | uVar35 & (uVar37 ^ 0xffffffffffffffff)) +
            ((uVar37 >> 0xe | uVar37 << 0x32) ^ (uVar37 >> 0x12 | uVar37 << 0x2e) ^
            (uVar37 >> 0x29 | uVar37 * 0x800000));
    uVar38 = lVar1 + uVar38;
    uVar69 = ((uVar51 >> 0x1c | uVar51 << 0x24) ^ (uVar51 >> 0x22 | uVar51 * 0x40000000) ^
             (uVar51 >> 0x27 | uVar51 * 0x2000000)) + ((uVar51 | uVar40) & uVar39 | uVar51 & uVar40)
             + lVar1;
    lVar1 = *(long *)((long)&DAT_0014f5e0 + lVar32) + *(long *)((long)local_350 + lVar32 + 0x20) +
            uVar35 + (uVar37 & uVar38 | uVar36 & (uVar38 ^ 0xffffffffffffffff)) +
            ((uVar38 >> 0xe | uVar38 << 0x32) ^ (uVar38 >> 0x12 | uVar38 << 0x2e) ^
            (uVar38 >> 0x29 | uVar38 * 0x800000));
    uVar39 = lVar1 + uVar39;
    uVar35 = ((uVar69 >> 0x1c | uVar69 << 0x24) ^ (uVar69 >> 0x22 | uVar69 * 0x40000000) ^
             (uVar69 >> 0x27 | uVar69 * 0x2000000)) + ((uVar69 | uVar51) & uVar40 | uVar69 & uVar51)
             + lVar1;
    lVar1 = *(long *)((long)local_350 + lVar32 + 0x28) + *(long *)((long)&DAT_0014f5e8 + lVar32) +
            uVar36 + (uVar38 & uVar39 | uVar37 & (uVar39 ^ 0xffffffffffffffff)) +
            ((uVar39 >> 0xe | uVar39 << 0x32) ^ (uVar39 >> 0x12 | uVar39 << 0x2e) ^
            (uVar39 >> 0x29 | uVar39 * 0x800000));
    uVar40 = lVar1 + uVar40;
    uVar36 = ((uVar35 >> 0x1c | uVar35 << 0x24) ^ (uVar35 >> 0x22 | uVar35 * 0x40000000) ^
             (uVar35 >> 0x27 | uVar35 * 0x2000000)) + ((uVar35 | uVar69) & uVar51 | uVar35 & uVar69)
             + lVar1;
    lVar1 = *(long *)((long)local_350 + lVar32 + 0x30) + *(long *)((long)&DAT_0014f5f0 + lVar32) +
            uVar37 + (uVar39 & uVar40 | uVar38 & (uVar40 ^ 0xffffffffffffffff)) +
            ((uVar40 >> 0xe | uVar40 << 0x32) ^ (uVar40 >> 0x12 | uVar40 << 0x2e) ^
            (uVar40 >> 0x29 | uVar40 * 0x800000));
    uVar51 = lVar1 + uVar51;
    uVar37 = ((uVar36 >> 0x1c | uVar36 << 0x24) ^ (uVar36 >> 0x22 | uVar36 * 0x40000000) ^
             (uVar36 >> 0x27 | uVar36 * 0x2000000)) + ((uVar36 | uVar35) & uVar69 | uVar36 & uVar35)
             + lVar1;
    lVar1 = *(long *)((long)local_350 + lVar32 + 0x38) + *(long *)((long)&DAT_0014f5f8 + lVar32) +
            uVar38 + (uVar40 & uVar51 | uVar39 & (uVar51 ^ 0xffffffffffffffff)) +
            ((uVar51 >> 0xe | uVar51 << 0x32) ^ (uVar51 >> 0x12 | uVar51 << 0x2e) ^
            (uVar51 >> 0x29 | uVar51 * 0x800000));
    uVar69 = lVar1 + uVar69;
    uVar38 = ((uVar37 >> 0x1c | uVar37 << 0x24) ^ (uVar37 >> 0x22 | uVar37 * 0x40000000) ^
             (uVar37 >> 0x27 | uVar37 * 0x2000000)) + ((uVar37 | uVar36) & uVar35 | uVar37 & uVar36)
             + lVar1;
    lVar32 = lVar32 + 0x40;
  } while (uVar34 < 0x48);
  *(ulong *)(param_1 + 0x10) = uVar38 + local_350[0];
  *(ulong *)(param_1 + 0x18) = uVar37 + *(ulong *)(param_1 + 0x18);
  *(ulong *)(param_1 + 0x20) = uVar36 + *(ulong *)(param_1 + 0x20);
  *(ulong *)(param_1 + 0x28) = uVar35 + *(ulong *)(param_1 + 0x28);
  *(ulong *)(param_1 + 0x30) = uVar69 + *(ulong *)(param_1 + 0x30);
  *(ulong *)(param_1 + 0x38) = uVar51 + *(ulong *)(param_1 + 0x38);
  *(ulong *)(param_1 + 0x40) = uVar40 + *(ulong *)(param_1 + 0x40);
  *(ulong *)(param_1 + 0x48) = uVar39 + *(ulong *)(param_1 + 0x48);
  if (*(long *)(local_350[3] + 0x28) == local_b0) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


