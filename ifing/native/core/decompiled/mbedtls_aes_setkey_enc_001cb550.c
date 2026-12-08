
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mbedtls_aes_setkey_enc
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],int *param_7,
               int *param_8,uint param_9)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 *puVar13;
  undefined8 uVar29;
  int iVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  ulong uVar34;
  uint *puVar35;
  ulong uVar36;
  int *piVar37;
  int *piVar38;
  uint uVar39;
  uint uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 uVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  undefined1 uVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar53;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  byte bVar64;
  undefined1 uVar65;
  byte bVar66;
  byte bVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  byte bVar71;
  undefined1 uVar72;
  byte bVar73;
  byte bVar74;
  undefined1 uVar75;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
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
  int aiStack_870 [256];
  uint local_470 [256];
  long local_70;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  
  bVar74 = param_6[0xf];
  bVar73 = param_6[0xe];
  bVar71 = param_6[0xd];
  uVar55 = param_6[0xc];
  bVar67 = param_6[0xb];
  bVar66 = param_6[10];
  bVar64 = param_6[9];
  uVar54 = param_6[8];
  bVar50 = param_4[0xf];
  bVar49 = param_4[0xe];
  bVar48 = param_4[0xd];
  uVar47 = param_4[0xc];
  bVar46 = param_4[0xb];
  bVar45 = param_4[10];
  bVar44 = param_4[9];
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  if ((DAT_00270768 & 1) == 0) {
    lVar31 = 0;
    uVar33 = 1;
    do {
      local_470[lVar31] = (uint)uVar33;
      uVar34 = 0;
      if (0x7f < uVar33) {
        uVar34 = 0x1b;
      }
      aiStack_870[uVar33] = (int)lVar31;
      lVar31 = lVar31 + 1;
      uVar33 = (uVar33 & 0x7f) << 1 ^ uVar34 ^ uVar33;
    } while (lVar31 != 0x100);
    param_3._8_8_ = 0;
    param_3._0_8_ = DAT_0012bf68;
    lVar31 = 1;
    DAT_00270798 = 99;
    uRam0000000000270778 = _UNK_00126f08;
    _DAT_00270770 = _DAT_00126f00;
    uRam0000000000270788 = _UNK_00126f98;
    _DAT_00270780 = _DAT_00126f90;
    DAT_00270790 = DAT_0012bf68;
    DAT_002728fb = 0;
    do {
      uVar39 = local_470[0xff - (long)aiStack_870[lVar31]];
      uVar40 = uVar39 << 1 | uVar39 >> 7;
      uVar3 = uVar40 >> 7 & 1;
      uVar2 = (uVar40 & 0x7f) << 1;
      uVar4 = (uVar39 << 1 & 0x7fffffff | uVar39 >> 7) >> 6 & 1;
      uVar33 = (long)(int)(uVar40 & 0xff ^ uVar39 ^ (uVar3 | uVar2) ^
                           (uVar4 | (uVar3 | uVar2 & 0x7f) << 1) ^
                          ((uVar40 & 0x7f) >> 5 & 1 | (uVar4 | (uVar3 | uVar2 & 0x3f) << 1) << 1)) ^
               99;
      (&DAT_00270798)[lVar31] = (char)uVar33;
      (&DAT_00272898)[uVar33] = (char)lVar31;
      lVar31 = lVar31 + 1;
    } while (lVar31 != 0x100);
    lVar31 = 0;
    do {
      bVar53 = (&DAT_00270798)[lVar31];
      uVar40 = (uint)bVar53;
      uVar39 = 0;
      if ((char)bVar53 < '\0') {
        uVar39 = 0x1b;
      }
      uVar39 = (bVar53 & 0x7f) << 1 ^ uVar39;
      uVar3 = uVar40 << 0x10 | uVar40 << 8 | (uVar39 ^ uVar40) << 0x18;
      uVar4 = uVar3 | uVar39;
      bVar53 = (&DAT_00272898)[lVar31];
      (&DAT_00271898)[lVar31] = uVar4;
      (&DAT_00271c98)[lVar31] = uVar39 ^ uVar40 | uVar4 << 8;
      (&DAT_00272098)[lVar31] = uVar3 >> 0x10 | uVar4 << 0x10;
      (&DAT_00272498)[lVar31] = uVar3 >> 8 | uVar39 << 0x18;
      if ((ulong)bVar53 == 0) {
        uVar39 = 0;
        uVar40 = 0;
      }
      else {
        iVar30 = aiStack_870[bVar53];
        uVar40 = local_470[(iVar30 + aiStack_870[0xe]) % 0xff] ^
                 local_470[(iVar30 + aiStack_870[9]) % 0xff] << 8 ^
                 local_470[(iVar30 + aiStack_870[0xd]) % 0xff] << 0x10;
        uVar39 = local_470[(iVar30 + aiStack_870[0xb]) % 0xff];
      }
      uVar39 = uVar40 ^ uVar39 << 0x18;
      lVar32 = lVar31 + 1;
      (&DAT_00270898)[lVar31] = uVar39;
      (&DAT_00270c98)[lVar31] = uVar39 >> 0x18 | uVar40 << 8;
      (&DAT_00271098)[lVar31] = uVar39 >> 0x10 | uVar40 << 0x10;
      (&DAT_00271498)[lVar31] = uVar39 >> 8 | uVar40 << 0x18;
      lVar31 = lVar32;
    } while (lVar32 != 0x100);
    DAT_00270768 = 1;
  }
  if (param_9 == 0x80) {
    iVar30 = 10;
  }
  else if (param_9 == 0x100) {
    iVar30 = 0xe;
  }
  else {
    if (param_9 != 0xc0) {
      uVar29 = 0xffffffe0;
      goto LAB_001cbb78;
    }
    iVar30 = 0xc;
  }
  uVar33 = (ulong)(param_9 >> 5);
  piVar37 = param_7 + 4;
  *param_7 = iVar30;
  *(int **)(param_7 + 2) = piVar37;
  uVar43 = UNK_00126e78;
  if ((param_9 < 0x100) || ((piVar37 < param_8 + uVar33 && (param_8 < param_7 + uVar33 + 4)))) {
    uVar34 = 0;
LAB_001cb8a0:
    lVar32 = uVar33 - uVar34;
    lVar31 = (long)param_8 + uVar34 * 4 + 1;
    piVar37 = param_7 + uVar34 + 4;
    do {
      piVar38 = (int *)(lVar31 + -1);
      lVar32 = lVar32 + -1;
      lVar31 = lVar31 + 4;
      *piVar37 = *piVar38;
      piVar37 = piVar37 + 1;
    } while (lVar32 != 0);
  }
  else if (param_9 < 0x200) {
    uVar36 = 0;
    uVar43 = param_4[8];
LAB_001cba64:
    uVar34 = uVar33 & 0x7fffff8;
    auVar97._8_8_ = _UNK_001272d8;
    auVar97._0_8_ = _DAT_001272d0;
    auVar95._8_8_ = _UNK_001272d8;
    auVar95._0_8_ = _DAT_001272d0;
    auVar94._8_8_ = _UNK_001272d8;
    auVar94._0_8_ = _DAT_001272d0;
    auVar92._8_8_ = _UNK_001272d8;
    auVar92._0_8_ = _DAT_001272d0;
    auVar91[8] = UNK_00126e78;
    auVar91._0_8_ = _DAT_00126e70;
    auVar91._9_7_ = _UNK_00126e79;
    auVar87[8] = UNK_00126e78;
    auVar87._0_8_ = _DAT_00126e70;
    auVar87._9_7_ = _UNK_00126e79;
    auVar83[8] = UNK_00126e78;
    auVar83._0_8_ = _DAT_00126e70;
    auVar83._9_7_ = _UNK_00126e79;
    auVar81[8] = UNK_00126e78;
    auVar81._0_8_ = _DAT_00126e70;
    auVar81._9_7_ = _UNK_00126e79;
    piVar37 = param_8 + uVar36;
    lVar31 = uVar36 - uVar34;
    piVar38 = param_7 + uVar36 + 4;
    do {
      auVar41[0] = (undefined1)*piVar37;
      puVar13 = (undefined1 *)((long)piVar37 + 1);
      auVar51[0] = *(undefined1 *)((long)piVar37 + 2);
      puVar14 = (undefined1 *)((long)piVar37 + 3);
      auVar41[1] = (undefined1)piVar37[1];
      puVar15 = (undefined1 *)((long)piVar37 + 5);
      auVar51[1] = *(undefined1 *)((long)piVar37 + 6);
      puVar16 = (undefined1 *)((long)piVar37 + 7);
      auVar41[2] = (undefined1)piVar37[2];
      puVar17 = (undefined1 *)((long)piVar37 + 9);
      auVar51[2] = *(undefined1 *)((long)piVar37 + 10);
      puVar18 = (undefined1 *)((long)piVar37 + 0xb);
      auVar41[3] = (undefined1)piVar37[3];
      puVar19 = (undefined1 *)((long)piVar37 + 0xd);
      auVar51[3] = *(undefined1 *)((long)piVar37 + 0xe);
      puVar20 = (undefined1 *)((long)piVar37 + 0xf);
      auVar41[4] = (undefined1)piVar37[4];
      puVar21 = (undefined1 *)((long)piVar37 + 0x11);
      auVar51[4] = *(undefined1 *)((long)piVar37 + 0x12);
      puVar22 = (undefined1 *)((long)piVar37 + 0x13);
      auVar41[5] = (undefined1)piVar37[5];
      puVar23 = (undefined1 *)((long)piVar37 + 0x15);
      auVar51[5] = *(undefined1 *)((long)piVar37 + 0x16);
      puVar24 = (undefined1 *)((long)piVar37 + 0x17);
      auVar41[6] = (undefined1)piVar37[6];
      puVar25 = (undefined1 *)((long)piVar37 + 0x19);
      auVar51[6] = *(undefined1 *)((long)piVar37 + 0x1a);
      puVar26 = (undefined1 *)((long)piVar37 + 0x1b);
      auVar41._8_8_ = param_3._8_8_;
      auVar41[7] = (undefined1)piVar37[7];
      puVar27 = (undefined1 *)((long)piVar37 + 0x1d);
      auVar51._8_8_ = param_5._8_8_;
      auVar51[7] = *(undefined1 *)((long)piVar37 + 0x1e);
      puVar28 = (undefined1 *)((long)piVar37 + 0x1f);
      piVar37 = piVar37 + 8;
      lVar31 = lVar31 + 8;
      auVar98[1] = *puVar15;
      auVar98[0] = *puVar13;
      auVar98[2] = *puVar17;
      auVar98[3] = *puVar19;
      auVar98[4] = *puVar21;
      auVar98[5] = *puVar23;
      auVar98[6] = *puVar25;
      auVar98[7] = *puVar27;
      auVar98[8] = uVar43;
      auVar98[9] = bVar44;
      auVar98[10] = bVar45;
      auVar98[0xb] = bVar46;
      auVar98[0xc] = uVar47;
      auVar98[0xd] = bVar48;
      auVar98[0xe] = bVar49;
      auVar98[0xf] = bVar50;
      auVar76 = a64_TBL(ZEXT816(0),auVar98,auVar92);
      auVar78 = a64_TBL(ZEXT816(0),auVar51,auVar94);
      auVar7[1] = *puVar16;
      auVar7[0] = *puVar14;
      auVar7[2] = *puVar18;
      auVar7[3] = *puVar20;
      auVar7[4] = *puVar22;
      auVar7[5] = *puVar24;
      auVar7[6] = *puVar26;
      auVar7[7] = *puVar28;
      auVar7[8] = uVar54;
      auVar7[9] = bVar64;
      auVar7[10] = bVar66;
      auVar7[0xb] = bVar67;
      auVar7[0xc] = uVar55;
      auVar7[0xd] = bVar71;
      auVar7[0xe] = bVar73;
      auVar7[0xf] = bVar74;
      auVar80 = a64_TBL(ZEXT816(0),auVar7,auVar95);
      auVar6[1] = *puVar15;
      auVar6[0] = *puVar13;
      auVar6[2] = *puVar17;
      auVar6[3] = *puVar19;
      auVar6[4] = *puVar21;
      auVar6[5] = *puVar23;
      auVar6[6] = *puVar25;
      auVar6[7] = *puVar27;
      auVar6[8] = uVar43;
      auVar6[9] = bVar44;
      auVar6[10] = bVar45;
      auVar6[0xb] = bVar46;
      auVar6[0xc] = uVar47;
      auVar6[0xd] = bVar48;
      auVar6[0xe] = bVar49;
      auVar6[0xf] = bVar50;
      auVar82 = a64_TBL(ZEXT816(0),auVar6,auVar81);
      auVar84 = a64_TBL(ZEXT816(0),auVar51,auVar83);
      auVar8[1] = *puVar16;
      auVar8[0] = *puVar14;
      auVar8[2] = *puVar18;
      auVar8[3] = *puVar20;
      auVar8[4] = *puVar22;
      auVar8[5] = *puVar24;
      auVar8[6] = *puVar26;
      auVar8[7] = *puVar28;
      auVar8[8] = uVar54;
      auVar8[9] = bVar64;
      auVar8[10] = bVar66;
      auVar8[0xb] = bVar67;
      auVar8[0xc] = uVar55;
      auVar8[0xd] = bVar71;
      auVar8[0xe] = bVar73;
      auVar8[0xf] = bVar74;
      auVar86 = a64_TBL(ZEXT816(0),auVar8,auVar87);
      auVar88 = a64_TBL(ZEXT816(0),auVar41,auVar97);
      auVar42 = a64_TBL(ZEXT816(0),auVar41,auVar91);
      uVar43 = auVar88[8];
      bVar44 = auVar76[8] | auVar88[9];
      uVar47 = auVar88[0xc];
      bVar48 = auVar76[0xc] | auVar88[0xd];
      bVar53 = auVar78[5] | auVar80[4];
      param_5._0_10_ = (unkuint10)bVar53 << 0x38;
      param_5[10] = auVar78[8];
      param_5[0xb] = auVar78[9] | auVar80[8];
      param_5._12_2_ = 0;
      param_5[0xe] = auVar78[0xc];
      param_5[0xf] = auVar78[0xd] | auVar80[0xc];
      param_3[8] = auVar42[8];
      param_3[9] = auVar82[8] | auVar42[9];
      param_3[0xc] = auVar42[0xc];
      param_3[0xd] = auVar82[0xc] | auVar42[0xd];
      uVar54 = 0;
      bVar64 = 0;
      bVar66 = auVar84[8];
      bVar67 = auVar84[9] | auVar86[8];
      uVar55 = 0;
      bVar71 = 0;
      bVar73 = auVar84[0xc];
      bVar74 = auVar84[0xd] | auVar86[0xc];
      bVar45 = auVar76[9] | auVar88[10] | param_5[10];
      bVar46 = auVar76[10] | auVar88[0xb] | param_5[0xb];
      bVar49 = auVar76[0xd] | auVar88[0xe] | param_5[0xe];
      bVar50 = auVar76[0xe] | auVar88[0xf] | param_5[0xf];
      param_3._0_8_ =
           CONCAT17(auVar82[6] | auVar42[7] | auVar84[5] | auVar86[4],
                    CONCAT16(auVar82[5] | auVar42[6] | auVar84[4],
                             CONCAT15(auVar82[4] | auVar42[5],
                                      CONCAT14(auVar42[4],
                                               CONCAT13(auVar82[2] | auVar42[3] |
                                                        auVar84[1] | auVar86[0],
                                                        CONCAT12(auVar82[1] | auVar42[2] |
                                                                 auVar84[0],
                                                                 CONCAT11(auVar82[0] | auVar42[1],
                                                                          auVar42[0])))))));
      param_3[10] = auVar82[9] | auVar42[10] | bVar66;
      param_3[0xb] = auVar82[10] | auVar42[0xb] | bVar67;
      param_3[0xe] = auVar82[0xd] | auVar42[0xe] | bVar73;
      param_3[0xf] = auVar82[0xe] | auVar42[0xf] | bVar74;
      *(long *)(piVar38 + 2) = param_3._8_8_;
      *(undefined8 *)piVar38 = param_3._0_8_;
      *(ulong *)(piVar38 + 6) =
           CONCAT17(bVar50,CONCAT16(bVar49,CONCAT15(bVar48,CONCAT14(uVar47,CONCAT13(bVar46,CONCAT12(
                                                  bVar45,CONCAT11(bVar44,uVar43)))))));
      *(ulong *)(piVar38 + 4) =
           CONCAT17(auVar76[6] | auVar88[7] | bVar53,
                    CONCAT16(auVar76[5] | auVar88[6] | auVar78[4],
                             CONCAT15(auVar76[4] | auVar88[5],
                                      CONCAT14(auVar88[4],
                                               CONCAT13(auVar76[2] | auVar88[3] |
                                                        auVar78[1] | auVar80[0],
                                                        CONCAT12(auVar76[1] | auVar88[2] |
                                                                 auVar78[0],
                                                                 CONCAT11(auVar76[0] | auVar88[1],
                                                                          auVar88[0])))))));
      piVar38 = piVar38 + 8;
    } while (lVar31 != 0);
    if (uVar34 != uVar33) goto LAB_001cb8a0;
  }
  else {
    uVar34 = uVar33 & 0x7fffff0;
    auVar88._8_8_ = _UNK_001269a8;
    auVar88._0_8_ = _DAT_001269a0;
    auVar86._8_8_ = _UNK_001269a8;
    auVar86._0_8_ = _DAT_001269a0;
    auVar84._8_8_ = _UNK_001269a8;
    auVar84._0_8_ = _DAT_001269a0;
    auVar82._8_8_ = _UNK_001269a8;
    auVar82._0_8_ = _DAT_001269a0;
    auVar12._8_8_ = _UNK_001270d8;
    auVar12._0_8_ = _DAT_001270d0;
    auVar11._8_8_ = _UNK_001270d8;
    auVar11._0_8_ = _DAT_001270d0;
    auVar10._8_8_ = _UNK_001270d8;
    auVar10._0_8_ = _DAT_001270d0;
    auVar9._8_8_ = _UNK_001270d8;
    auVar9._0_8_ = _DAT_001270d0;
    param_3._8_8_ = _UNK_001272d8;
    param_3._0_8_ = _DAT_001272d0;
    bVar44 = (byte)_UNK_00126e79;
    bVar45 = (byte)((uint7)_UNK_00126e79 >> 8);
    bVar46 = (byte)((uint7)_UNK_00126e79 >> 0x10);
    uVar47 = (undefined1)((uint7)_UNK_00126e79 >> 0x18);
    bVar48 = (byte)((uint7)_UNK_00126e79 >> 0x20);
    bVar49 = (byte)((uint7)_UNK_00126e79 >> 0x28);
    bVar50 = (byte)((uint7)_UNK_00126e79 >> 0x30);
    auVar80[8] = UNK_00126e78;
    auVar80._0_8_ = _DAT_00126e70;
    auVar78[8] = UNK_00126e78;
    auVar78._0_8_ = _DAT_00126e70;
    auVar76[8] = UNK_00126e78;
    auVar76._0_8_ = _DAT_00126e70;
    auVar42[8] = UNK_00126e78;
    auVar42._0_8_ = _DAT_00126e70;
    uVar36 = uVar34;
    piVar38 = param_8;
    do {
      auVar89[0] = (undefined1)*piVar38;
      uVar54 = *(undefined1 *)((long)piVar38 + 1);
      auVar99[0] = *(undefined1 *)((long)piVar38 + 2);
      auVar79[0] = *(undefined1 *)((long)piVar38 + 3);
      auVar89[1] = (undefined1)piVar38[1];
      uVar55 = *(undefined1 *)((long)piVar38 + 5);
      auVar99[1] = *(undefined1 *)((long)piVar38 + 6);
      auVar79[1] = *(undefined1 *)((long)piVar38 + 7);
      auVar89[2] = (undefined1)piVar38[2];
      uVar56 = *(undefined1 *)((long)piVar38 + 9);
      auVar99[2] = *(undefined1 *)((long)piVar38 + 10);
      auVar79[2] = *(undefined1 *)((long)piVar38 + 0xb);
      auVar89[3] = (undefined1)piVar38[3];
      uVar57 = *(undefined1 *)((long)piVar38 + 0xd);
      auVar99[3] = *(undefined1 *)((long)piVar38 + 0xe);
      auVar79[3] = *(undefined1 *)((long)piVar38 + 0xf);
      auVar89[4] = (undefined1)piVar38[4];
      uVar58 = *(undefined1 *)((long)piVar38 + 0x11);
      auVar99[4] = *(undefined1 *)((long)piVar38 + 0x12);
      auVar79[4] = *(undefined1 *)((long)piVar38 + 0x13);
      auVar89[5] = (undefined1)piVar38[5];
      uVar59 = *(undefined1 *)((long)piVar38 + 0x15);
      auVar99[5] = *(undefined1 *)((long)piVar38 + 0x16);
      auVar79[5] = *(undefined1 *)((long)piVar38 + 0x17);
      auVar89[6] = (undefined1)piVar38[6];
      uVar60 = *(undefined1 *)((long)piVar38 + 0x19);
      auVar99[6] = *(undefined1 *)((long)piVar38 + 0x1a);
      auVar79[6] = *(undefined1 *)((long)piVar38 + 0x1b);
      auVar89[7] = (undefined1)piVar38[7];
      uVar61 = *(undefined1 *)((long)piVar38 + 0x1d);
      auVar99[7] = *(undefined1 *)((long)piVar38 + 0x1e);
      auVar79[7] = *(undefined1 *)((long)piVar38 + 0x1f);
      auVar89[8] = (undefined1)piVar38[8];
      uVar62 = *(undefined1 *)((long)piVar38 + 0x21);
      auVar99[8] = *(undefined1 *)((long)piVar38 + 0x22);
      auVar79[8] = *(undefined1 *)((long)piVar38 + 0x23);
      auVar89[9] = (undefined1)piVar38[9];
      uVar63 = *(undefined1 *)((long)piVar38 + 0x25);
      auVar99[9] = *(undefined1 *)((long)piVar38 + 0x26);
      auVar79[9] = *(undefined1 *)((long)piVar38 + 0x27);
      auVar89[10] = (undefined1)piVar38[10];
      uVar65 = *(undefined1 *)((long)piVar38 + 0x29);
      auVar99[10] = *(undefined1 *)((long)piVar38 + 0x2a);
      auVar79[10] = *(undefined1 *)((long)piVar38 + 0x2b);
      auVar89[0xb] = (undefined1)piVar38[0xb];
      uVar68 = *(undefined1 *)((long)piVar38 + 0x2d);
      auVar99[0xb] = *(undefined1 *)((long)piVar38 + 0x2e);
      auVar79[0xb] = *(undefined1 *)((long)piVar38 + 0x2f);
      auVar89[0xc] = (undefined1)piVar38[0xc];
      uVar69 = *(undefined1 *)((long)piVar38 + 0x31);
      auVar99[0xc] = *(undefined1 *)((long)piVar38 + 0x32);
      auVar79[0xc] = *(undefined1 *)((long)piVar38 + 0x33);
      auVar89[0xd] = (undefined1)piVar38[0xd];
      uVar70 = *(undefined1 *)((long)piVar38 + 0x35);
      auVar99[0xd] = *(undefined1 *)((long)piVar38 + 0x36);
      auVar79[0xd] = *(undefined1 *)((long)piVar38 + 0x37);
      auVar89[0xe] = (undefined1)piVar38[0xe];
      uVar72 = *(undefined1 *)((long)piVar38 + 0x39);
      auVar99[0xe] = *(undefined1 *)((long)piVar38 + 0x3a);
      auVar79[0xe] = *(undefined1 *)((long)piVar38 + 0x3b);
      auVar89[0xf] = (undefined1)piVar38[0xf];
      uVar75 = *(undefined1 *)((long)piVar38 + 0x3d);
      auVar99[0xf] = *(undefined1 *)((long)piVar38 + 0x3e);
      auVar79[0xf] = *(undefined1 *)((long)piVar38 + 0x3f);
      piVar38 = piVar38 + 0x10;
      uVar36 = uVar36 - 0x10;
      auVar52[1] = uVar55;
      auVar52[0] = uVar54;
      auVar52[2] = uVar56;
      auVar52[3] = uVar57;
      auVar52[4] = uVar58;
      auVar52[5] = uVar59;
      auVar52[6] = uVar60;
      auVar52[7] = uVar61;
      auVar52[8] = uVar62;
      auVar52[9] = uVar63;
      auVar52[10] = uVar65;
      auVar52[0xb] = uVar68;
      auVar52[0xc] = uVar69;
      auVar52[0xd] = uVar70;
      auVar52[0xe] = uVar72;
      auVar52[0xf] = uVar75;
      auVar81 = a64_TBL(ZEXT816(0),auVar52,auVar82);
      auVar83 = a64_TBL(ZEXT816(0),auVar89,auVar84);
      auVar85 = a64_TBL(ZEXT816(0),auVar89,auVar9);
      auVar87 = a64_TBL(ZEXT816(0),auVar89,param_3);
      auVar42[9] = bVar44;
      auVar42[10] = bVar45;
      auVar42[0xb] = bVar46;
      auVar42[0xc] = uVar47;
      auVar42[0xd] = bVar48;
      auVar42[0xe] = bVar49;
      auVar42[0xf] = bVar50;
      auVar89 = a64_TBL(ZEXT816(0),auVar89,auVar42);
      auVar90[1] = uVar55;
      auVar90[0] = uVar54;
      auVar90[2] = uVar56;
      auVar90[3] = uVar57;
      auVar90[4] = uVar58;
      auVar90[5] = uVar59;
      auVar90[6] = uVar60;
      auVar90[7] = uVar61;
      auVar90[8] = uVar62;
      auVar90[9] = uVar63;
      auVar90[10] = uVar65;
      auVar90[0xb] = uVar68;
      auVar90[0xc] = uVar69;
      auVar90[0xd] = uVar70;
      auVar90[0xe] = uVar72;
      auVar90[0xf] = uVar75;
      auVar90 = a64_TBL(ZEXT816(0),auVar90,auVar10);
      auVar91 = a64_TBL(ZEXT816(0),auVar99,auVar86);
      auVar92 = a64_TBL(ZEXT816(0),auVar79,auVar88);
      auVar93[1] = uVar55;
      auVar93[0] = uVar54;
      auVar93[2] = uVar56;
      auVar93[3] = uVar57;
      auVar93[4] = uVar58;
      auVar93[5] = uVar59;
      auVar93[6] = uVar60;
      auVar93[7] = uVar61;
      auVar93[8] = uVar62;
      auVar93[9] = uVar63;
      auVar93[10] = uVar65;
      auVar93[0xb] = uVar68;
      auVar93[0xc] = uVar69;
      auVar93[0xd] = uVar70;
      auVar93[0xe] = uVar72;
      auVar93[0xf] = uVar75;
      auVar93 = a64_TBL(ZEXT816(0),auVar93,param_3);
      auVar94 = a64_TBL(ZEXT816(0),auVar99,auVar11);
      auVar95 = a64_TBL(ZEXT816(0),auVar79,auVar12);
      auVar76[9] = bVar44;
      auVar76[10] = bVar45;
      auVar76[0xb] = bVar46;
      auVar76[0xc] = uVar47;
      auVar76[0xd] = bVar48;
      auVar76[0xe] = bVar49;
      auVar76[0xf] = bVar50;
      auVar96[1] = uVar55;
      auVar96[0] = uVar54;
      auVar96[2] = uVar56;
      auVar96[3] = uVar57;
      auVar96[4] = uVar58;
      auVar96[5] = uVar59;
      auVar96[6] = uVar60;
      auVar96[7] = uVar61;
      auVar96[8] = uVar62;
      auVar96[9] = uVar63;
      auVar96[10] = uVar65;
      auVar96[0xb] = uVar68;
      auVar96[0xc] = uVar69;
      auVar96[0xd] = uVar70;
      auVar96[0xe] = uVar72;
      auVar96[0xf] = uVar75;
      auVar96 = a64_TBL(ZEXT816(0),auVar96,auVar76);
      auVar97 = a64_TBL(ZEXT816(0),auVar99,param_3);
      auVar98 = a64_TBL(ZEXT816(0),auVar79,param_3);
      auVar78[9] = bVar44;
      auVar78[10] = bVar45;
      auVar78[0xb] = bVar46;
      auVar78[0xc] = uVar47;
      auVar78[0xd] = bVar48;
      auVar78[0xe] = bVar49;
      auVar78[0xf] = bVar50;
      auVar99 = a64_TBL(ZEXT816(0),auVar99,auVar78);
      auVar80[9] = bVar44;
      auVar80[10] = bVar45;
      auVar80[0xb] = bVar46;
      auVar80[0xc] = uVar47;
      auVar80[0xd] = bVar48;
      auVar80[0xe] = bVar49;
      auVar80[0xf] = bVar50;
      auVar52 = a64_TBL(ZEXT816(0),auVar79,auVar80);
      uVar54 = auVar83[8];
      bVar64 = auVar81[8] | auVar83[9];
      uVar55 = auVar83[0xc];
      bVar71 = auVar81[0xc] | auVar83[0xd];
      auVar77[9] = auVar90[8] | auVar85[9];
      auVar77[0xd] = auVar90[0xc] | auVar85[0xd];
      bVar66 = auVar81[9] | auVar83[10] | auVar91[8];
      bVar67 = auVar81[10] | auVar83[0xb] | auVar91[9] | auVar92[8];
      bVar73 = auVar81[0xd] | auVar83[0xe] | auVar91[0xc];
      bVar74 = auVar81[0xe] | auVar83[0xf] | auVar91[0xd] | auVar92[0xc];
      auVar77._0_8_ =
           CONCAT17(auVar90[6] | auVar85[7] | auVar94[5] | auVar95[4],
                    CONCAT16(auVar90[5] | auVar85[6] | auVar94[4],
                             CONCAT15(auVar90[4] | auVar85[5],
                                      CONCAT14(auVar85[4],
                                               CONCAT13(auVar90[2] | auVar85[3] |
                                                        auVar94[1] | auVar95[0],
                                                        CONCAT12(auVar90[1] | auVar85[2] |
                                                                 auVar94[0],
                                                                 CONCAT11(auVar90[0] | auVar85[1],
                                                                          auVar85[0])))))));
      auVar77[8] = auVar85[8];
      auVar77[10] = auVar90[9] | auVar85[10] | auVar94[8];
      auVar77[0xb] = auVar90[10] | auVar85[0xb] | auVar94[9] | auVar95[8];
      auVar77[0xc] = auVar85[0xc];
      auVar77[0xe] = auVar90[0xd] | auVar85[0xe] | auVar94[0xc];
      auVar77[0xf] = auVar90[0xe] | auVar85[0xf] | auVar94[0xd] | auVar95[0xc];
      auVar85._0_8_ =
           CONCAT17(auVar93[6] | auVar87[7] | auVar97[5] | auVar98[4],
                    CONCAT16(auVar93[5] | auVar87[6] | auVar97[4],
                             CONCAT15(auVar93[4] | auVar87[5],
                                      CONCAT14(auVar87[4],
                                               CONCAT13(auVar93[2] | auVar87[3] |
                                                        auVar97[1] | auVar98[0],
                                                        CONCAT12(auVar93[1] | auVar87[2] |
                                                                 auVar97[0],
                                                                 CONCAT11(auVar93[0] | auVar87[1],
                                                                          auVar87[0])))))));
      auVar85[8] = auVar87[8];
      auVar85[9] = auVar93[8] | auVar87[9];
      auVar85[10] = auVar93[9] | auVar87[10] | auVar97[8];
      auVar85[0xb] = auVar93[10] | auVar87[0xb] | auVar97[9] | auVar98[8];
      auVar85[0xc] = auVar87[0xc];
      auVar85[0xd] = auVar93[0xc] | auVar87[0xd];
      auVar85[0xe] = auVar93[0xd] | auVar87[0xe] | auVar97[0xc];
      auVar85[0xf] = auVar93[0xe] | auVar87[0xf] | auVar97[0xd] | auVar98[0xc];
      param_5._0_8_ =
           CONCAT17(auVar96[6] | auVar89[7] | auVar99[5] | auVar52[4],
                    CONCAT16(auVar96[5] | auVar89[6] | auVar99[4],
                             CONCAT15(auVar96[4] | auVar89[5],
                                      CONCAT14(auVar89[4],
                                               CONCAT13(auVar96[2] | auVar89[3] |
                                                        auVar99[1] | auVar52[0],
                                                        CONCAT12(auVar96[1] | auVar89[2] |
                                                                 auVar99[0],
                                                                 CONCAT11(auVar96[0] | auVar89[1],
                                                                          auVar89[0])))))));
      param_5[8] = auVar89[8];
      param_5[9] = auVar96[8] | auVar89[9];
      param_5[10] = auVar96[9] | auVar89[10] | auVar99[8];
      param_5[0xb] = auVar96[10] | auVar89[0xb] | auVar99[9] | auVar52[8];
      param_5[0xc] = auVar89[0xc];
      param_5[0xd] = auVar96[0xc] | auVar89[0xd];
      param_5[0xe] = auVar96[0xd] | auVar89[0xe] | auVar99[0xc];
      param_5[0xf] = auVar96[0xe] | auVar89[0xf] | auVar99[0xd] | auVar52[0xc];
      *(long *)(piVar37 + 10) = auVar77._8_8_;
      *(undefined8 *)(piVar37 + 8) = auVar77._0_8_;
      *(ulong *)(piVar37 + 0xe) =
           CONCAT17(bVar74,CONCAT16(bVar73,CONCAT15(bVar71,CONCAT14(uVar55,CONCAT13(bVar67,CONCAT12(
                                                  bVar66,CONCAT11(bVar64,uVar54)))))));
      *(ulong *)(piVar37 + 0xc) =
           CONCAT17(auVar81[6] | auVar83[7] | auVar91[5] | auVar92[4],
                    CONCAT16(auVar81[5] | auVar83[6] | auVar91[4],
                             CONCAT15(auVar81[4] | auVar83[5],
                                      CONCAT14(auVar83[4],
                                               CONCAT13(auVar81[2] | auVar83[3] |
                                                        auVar91[1] | auVar92[0],
                                                        CONCAT12(auVar81[1] | auVar83[2] |
                                                                 auVar91[0],
                                                                 CONCAT11(auVar81[0] | auVar83[1],
                                                                          auVar83[0])))))));
      *(long *)(piVar37 + 2) = param_5._8_8_;
      *(undefined8 *)piVar37 = param_5._0_8_;
      *(long *)(piVar37 + 6) = auVar85._8_8_;
      *(undefined8 *)(piVar37 + 4) = auVar85._0_8_;
      piVar37 = piVar37 + 0x10;
    } while (uVar36 != 0);
    if (uVar34 != uVar33) {
      uVar36 = uVar34;
      if ((param_9 >> 8 & 1) == 0) goto LAB_001cb8a0;
      goto LAB_001cba64;
    }
  }
  if (iVar30 == 10) {
    uVar39 = param_7[4];
    lVar31 = 0;
    puVar35 = (uint *)(param_7 + 6);
    do {
      uVar3 = puVar35[1];
      puVar1 = (uint *)((long)&DAT_00270770 + lVar31);
      lVar31 = lVar31 + 4;
      uVar39 = *puVar1 ^ uVar39 ^ (uint)(byte)(&DAT_00270798)[(ulong)(uVar3 >> 8) & 0xff] ^
               (uint)(byte)(&DAT_00270798)[(ulong)(uVar3 >> 0x10) & 0xff] << 8 ^
               (uint)(byte)(&DAT_00270798)[uVar3 >> 0x18] << 0x10 ^
               (uint)(byte)(&DAT_00270798)[(ulong)uVar3 & 0xff] << 0x18;
      uVar40 = *puVar35 ^ uVar39 ^ puVar35[-1];
      puVar35[4] = uVar40;
      puVar35[2] = uVar39;
      puVar35[3] = uVar39 ^ puVar35[-1];
      puVar35[5] = uVar40 ^ uVar3;
      puVar35 = puVar35 + 4;
    } while (lVar31 != 0x28);
  }
  else if (iVar30 == 0xc) {
    uVar39 = param_7[4];
    lVar31 = 0;
    puVar35 = (uint *)(param_7 + 8);
    do {
      uVar2 = puVar35[1];
      puVar1 = (uint *)((long)&DAT_00270770 + lVar31);
      lVar31 = lVar31 + 4;
      uVar39 = *puVar1 ^ uVar39 ^ (uint)(byte)(&DAT_00270798)[(ulong)(uVar2 >> 8) & 0xff] ^
               (uint)(byte)(&DAT_00270798)[(ulong)(uVar2 >> 0x10) & 0xff] << 8 ^
               (uint)(byte)(&DAT_00270798)[uVar2 >> 0x18] << 0x10 ^
               (uint)(byte)(&DAT_00270798)[(ulong)uVar2 & 0xff] << 0x18;
      uVar40 = puVar35[-2] ^ uVar39 ^ puVar35[-3];
      uVar3 = puVar35[-1] ^ uVar40;
      uVar4 = *puVar35 ^ uVar3;
      puVar35[6] = uVar4;
      puVar35[2] = uVar39;
      puVar35[3] = uVar39 ^ puVar35[-3];
      puVar35[4] = uVar40;
      puVar35[5] = uVar3;
      puVar35[7] = uVar4 ^ uVar2;
      puVar35 = puVar35 + 6;
    } while (lVar31 != 0x20);
  }
  else if (iVar30 == 0xe) {
    uVar39 = param_7[4];
    lVar31 = 0;
    puVar35 = (uint *)(param_7 + 10);
    do {
      uVar2 = puVar35[1];
      puVar1 = (uint *)((long)&DAT_00270770 + lVar31);
      lVar31 = lVar31 + 4;
      uVar39 = *puVar1 ^ uVar39 ^ (uint)(byte)(&DAT_00270798)[(ulong)(uVar2 >> 8) & 0xff] ^
               (uint)(byte)(&DAT_00270798)[(ulong)(uVar2 >> 0x10) & 0xff] << 8 ^
               (uint)(byte)(&DAT_00270798)[uVar2 >> 0x18] << 0x10 ^
               (uint)(byte)(&DAT_00270798)[(ulong)uVar2 & 0xff] << 0x18;
      puVar35[2] = uVar39;
      puVar35[3] = uVar39 ^ puVar35[-5];
      uVar40 = puVar35[-4] ^ uVar39 ^ puVar35[-5];
      uVar3 = puVar35[-3] ^ uVar40;
      puVar35[4] = uVar40;
      puVar35[5] = uVar3;
      uVar40 = puVar35[-2] ^ (uint)(byte)(&DAT_00270798)[(ulong)uVar3 & 0xff] ^
               (uint)(byte)(&DAT_00270798)[(ulong)(uVar3 >> 8) & 0xff] << 8 ^
               (uint)(byte)(&DAT_00270798)[(ulong)(uVar3 >> 0x10) & 0xff] << 0x10 ^
               (uint)(byte)(&DAT_00270798)[uVar3 >> 0x18] << 0x18;
      uVar3 = uVar40 ^ puVar35[-1];
      uVar4 = *puVar35 ^ uVar3;
      puVar35[6] = uVar40;
      puVar35[7] = uVar3;
      puVar35[8] = uVar4;
      puVar35[9] = uVar4 ^ uVar2;
      puVar35 = puVar35 + 8;
    } while (lVar31 != 0x1c);
  }
  uVar29 = 0;
LAB_001cbb78:
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar29);
  }
  return;
}


