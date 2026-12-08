
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Aerox_GetHashCode(uint param_1,byte *param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint6 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint6 uVar14;
  uint6 uVar15;
  undefined4 *puVar16;
  ulong uVar17;
  byte *pbVar18;
  byte *pbVar19;
  long lVar20;
  char *pcVar21;
  ulong uVar22;
  ulong uVar23;
  uint *puVar24;
  undefined4 *puVar25;
  undefined8 *puVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  undefined2 uVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar51;
  int iVar52;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  int iVar53;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  uint uVar58;
  int iVar59;
  uint uVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  uint uVar66;
  int iVar67;
  uint uVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  
  if ((int)param_1 < 1) {
    return -1;
  }
  if (param_2 == (byte *)0x0) {
    return -1;
  }
  if ((int)param_3 < 1) {
    if (param_1 < 8) {
      iVar54 = 0;
      pbVar18 = param_2;
      uVar23 = 0;
    }
    else {
      uVar17 = (ulong)param_1;
      if (param_1 < 0x20) {
        iVar54 = 0;
        uVar23 = 0;
      }
      else {
        iVar32 = 0;
        iVar34 = 0;
        iVar36 = 0;
        iVar38 = 0;
        iVar54 = 0;
        iVar56 = 0;
        iVar62 = 0;
        iVar64 = 0;
        uVar23 = uVar17 & 0x7fffffe0;
        iVar31 = 0;
        iVar33 = 0;
        iVar35 = 0;
        iVar37 = 0;
        iVar40 = 0;
        iVar41 = 0;
        iVar42 = 0;
        iVar43 = 0;
        pbVar18 = param_2 + 0x10;
        iVar44 = 0;
        iVar51 = 0;
        iVar52 = 0;
        iVar53 = 0;
        iVar63 = 0;
        iVar65 = 0;
        iVar67 = 0;
        iVar69 = 0;
        iVar55 = 0;
        iVar57 = 0;
        iVar59 = 0;
        iVar61 = 0;
        iVar70 = 0;
        iVar71 = 0;
        iVar72 = 0;
        iVar73 = 0;
        uVar22 = uVar23;
        do {
          uVar8 = *(undefined8 *)(pbVar18 + -8);
          uVar4 = *(undefined8 *)(pbVar18 + -0x10);
          uVar10 = *(undefined8 *)(pbVar18 + 8);
          uVar9 = *(undefined8 *)pbVar18;
          uVar22 = uVar22 - 0x20;
          pbVar18 = pbVar18 + 0x20;
          bVar30 = (byte)((ulong)uVar8 >> 0x28);
          bVar27 = (byte)((ulong)uVar4 >> 0x28);
          bVar28 = (byte)((ulong)uVar10 >> 0x28);
          bVar29 = (byte)((ulong)uVar9 >> 0x28);
          iVar40 = iVar40 + (CONCAT12(bVar30,(ushort)(byte)((ulong)uVar8 >> 0x20)) & 0xffff);
          iVar41 = iVar41 + (uint)bVar30;
          iVar42 = iVar42 + (uint)(byte)((ulong)uVar8 >> 0x30);
          iVar43 = iVar43 + (uint)(byte)((ulong)uVar8 >> 0x38);
          iVar31 = iVar31 + (uint)(byte)uVar8;
          iVar33 = iVar33 + (uint)(byte)((ulong)uVar8 >> 8);
          iVar35 = iVar35 + (uint)(byte)((ulong)uVar8 >> 0x10);
          iVar37 = iVar37 + (uint)(byte)((ulong)uVar8 >> 0x18);
          iVar54 = iVar54 + (CONCAT12(bVar27,(ushort)(byte)((ulong)uVar4 >> 0x20)) & 0xffff);
          iVar56 = iVar56 + (uint)bVar27;
          iVar62 = iVar62 + (uint)(byte)((ulong)uVar4 >> 0x30);
          iVar64 = iVar64 + (uint)(byte)((ulong)uVar4 >> 0x38);
          iVar32 = iVar32 + (uint)(byte)uVar4;
          iVar34 = iVar34 + (uint)(byte)((ulong)uVar4 >> 8);
          iVar36 = iVar36 + (uint)(byte)((ulong)uVar4 >> 0x10);
          iVar38 = iVar38 + (uint)(byte)((ulong)uVar4 >> 0x18);
          iVar70 = iVar70 + (CONCAT12(bVar28,(ushort)(byte)((ulong)uVar10 >> 0x20)) & 0xffff);
          iVar71 = iVar71 + (uint)bVar28;
          iVar72 = iVar72 + (uint)(byte)((ulong)uVar10 >> 0x30);
          iVar73 = iVar73 + (uint)(byte)((ulong)uVar10 >> 0x38);
          iVar55 = iVar55 + (uint)(byte)uVar10;
          iVar57 = iVar57 + (uint)(byte)((ulong)uVar10 >> 8);
          iVar59 = iVar59 + (uint)(byte)((ulong)uVar10 >> 0x10);
          iVar61 = iVar61 + (uint)(byte)((ulong)uVar10 >> 0x18);
          iVar63 = iVar63 + (CONCAT12(bVar29,(ushort)(byte)((ulong)uVar9 >> 0x20)) & 0xffff);
          iVar65 = iVar65 + (uint)bVar29;
          iVar67 = iVar67 + (uint)(byte)((ulong)uVar9 >> 0x30);
          iVar69 = iVar69 + (uint)(byte)((ulong)uVar9 >> 0x38);
          iVar44 = iVar44 + (uint)(byte)uVar9;
          iVar51 = iVar51 + (uint)(byte)((ulong)uVar9 >> 8);
          iVar52 = iVar52 + (uint)(byte)((ulong)uVar9 >> 0x10);
          iVar53 = iVar53 + (uint)(byte)((ulong)uVar9 >> 0x18);
        } while (uVar22 != 0);
        iVar54 = iVar44 + iVar32 + iVar55 + iVar31 + iVar63 + iVar54 + iVar70 + iVar40 +
                 iVar51 + iVar34 + iVar57 + iVar33 + iVar65 + iVar56 + iVar71 + iVar41 +
                 iVar52 + iVar36 + iVar59 + iVar35 + iVar67 + iVar62 + iVar72 + iVar42 +
                 iVar53 + iVar38 + iVar61 + iVar37 + iVar69 + iVar64 + iVar73 + iVar43;
        if (uVar23 == uVar17) {
          return iVar54;
        }
        if ((param_1 & 0x18) == 0) {
          pbVar18 = param_2 + uVar23;
          goto LAB_0016ea70;
        }
      }
      iVar62 = 0;
      iVar64 = 0;
      iVar32 = 0;
      iVar34 = 0;
      iVar36 = 0;
      iVar38 = 0;
      uVar22 = uVar17 & 0x7ffffff8;
      pbVar18 = param_2 + uVar22;
      iVar56 = 0;
      lVar20 = uVar23 - uVar22;
      pbVar19 = param_2 + uVar23;
      do {
        uVar4 = *(undefined8 *)pbVar19;
        lVar20 = lVar20 + 8;
        bVar30 = (byte)((ulong)uVar4 >> 0x28);
        iVar32 = iVar32 + (CONCAT12(bVar30,(ushort)(byte)((ulong)uVar4 >> 0x20)) & 0xffff);
        iVar34 = iVar34 + (uint)bVar30;
        iVar36 = iVar36 + (uint)(byte)((ulong)uVar4 >> 0x30);
        iVar38 = iVar38 + (uint)(byte)((ulong)uVar4 >> 0x38);
        iVar54 = iVar54 + (uint)(byte)uVar4;
        iVar56 = iVar56 + (uint)(byte)((ulong)uVar4 >> 8);
        iVar62 = iVar62 + (uint)(byte)((ulong)uVar4 >> 0x10);
        iVar64 = iVar64 + (uint)(byte)((ulong)uVar4 >> 0x18);
        pbVar19 = pbVar19 + 8;
      } while (lVar20 != 0);
      iVar54 = iVar54 + iVar32 + iVar56 + iVar34 + iVar62 + iVar36 + iVar64 + iVar38;
      uVar23 = uVar22;
      if (uVar22 == uVar17) {
        return iVar54;
      }
    }
LAB_0016ea70:
    iVar56 = param_1 - (int)uVar23;
    do {
      iVar56 = iVar56 + -1;
      iVar54 = iVar54 + (uint)*pbVar18;
      pbVar18 = pbVar18 + 1;
    } while (iVar56 != 0);
    return iVar54;
  }
  bVar30 = *param_2;
  puVar16 = (undefined4 *)Aerox_CoreAPI_Mem_Calloc(1,param_3 << 2);
  lVar20 = 0;
  do {
    uVar58 = 0;
    if (param_3 != 0) {
      uVar58 = (uint)lVar20 / param_3;
    }
    pbVar18 = param_2 + lVar20;
    uVar58 = (uint)lVar20 - uVar58 * param_3;
    lVar20 = lVar20 + 1;
    puVar16[uVar58] = bVar30 * param_1 + (uint)*pbVar18 + puVar16[uVar58];
  } while (param_1 != (uint)lVar20);
  uVar58 = param_3;
  if ((int)param_3 < 2) {
    uVar58 = 1;
  }
  uVar17 = (ulong)uVar58;
  if (((int)param_3 < 8) ||
     ((param_4 < puVar16 + uVar17 && (puVar16 < (undefined4 *)((long)param_4 + uVar17))))) {
    uVar22 = 0;
  }
  else {
    if ((int)param_3 < 0x10) {
      uVar23 = 0;
    }
    else {
      uVar39 = (undefined2)_UNK_0012706a;
      uVar14 = (uint6)_UNK_0012706a >> 0x10;
      uVar15 = (uint6)_UNK_0012706a >> 0x20;
      auVar45._8_2_ = _UNK_00127068;
      auVar45._0_8_ = _DAT_00127060;
      uVar22 = uVar17 & 0x7ffffff0;
      uVar23 = uVar22;
      puVar26 = param_4;
      puVar25 = puVar16;
      do {
        uVar23 = uVar23 - 0x10;
        iVar54 = MP_INT_ABS(*puVar25);
        iVar56 = MP_INT_ABS(puVar25[1]);
        iVar62 = MP_INT_ABS(puVar25[2]);
        iVar64 = MP_INT_ABS(puVar25[3]);
        puVar1 = (undefined8 *)(puVar25 + 8);
        puVar3 = (undefined8 *)(puVar25 + 10);
        puVar2 = puVar25 + 0xc;
        puVar11 = puVar25 + 0xd;
        puVar12 = puVar25 + 0xe;
        puVar13 = puVar25 + 0xf;
        iVar32 = MP_INT_ABS(puVar25[4]);
        iVar34 = MP_INT_ABS(puVar25[5]);
        iVar36 = MP_INT_ABS(puVar25[6]);
        iVar38 = MP_INT_ABS(puVar25[7]);
        puVar25 = puVar25 + 0x10;
        iVar31 = MP_INT_ABS((int)*puVar1);
        iVar33 = MP_INT_ABS((int)((ulong)*puVar1 >> 0x20));
        iVar35 = MP_INT_ABS((int)*puVar3);
        iVar37 = MP_INT_ABS((int)((ulong)*puVar3 >> 0x20));
        iVar40 = MP_INT_ABS(*puVar2);
        iVar41 = MP_INT_ABS(*puVar11);
        iVar42 = MP_INT_ABS(*puVar12);
        iVar43 = MP_INT_ABS(*puVar13);
        uVar7 = CONCAT24((short)iVar43,iVar42);
        auVar47 = NEON_umull(CONCAT26((short)((uint)iVar41 >> 0x10),CONCAT24((short)iVar41,iVar40)),
                             0x8080808180808081,4);
        iVar41 = iVar41 + (auVar47._12_4_ >> 7) * -0xff;
        iVar42 = iVar42 + (int)(((ulong)uVar7 & 0xffffffff) / 0xff) * -0xff;
        iVar43 = iVar43 + (int)(CONCAT26((short)((uint)iVar43 >> 0x10),uVar7) / 0xff00000000) *
                          -0xff;
        uVar7 = CONCAT24((short)iVar37,iVar35);
        auVar48 = NEON_umull(CONCAT26((short)((uint)iVar33 >> 0x10),CONCAT24((short)iVar33,iVar31)),
                             0x8080808180808081,4);
        iVar33 = iVar33 + (auVar48._12_4_ >> 7) * -0xff;
        iVar35 = iVar35 + (int)(((ulong)uVar7 & 0xffffffff) / 0xff) * -0xff;
        iVar37 = iVar37 + (int)(CONCAT26((short)((uint)iVar37 >> 0x10),uVar7) / 0xff00000000) *
                          -0xff;
        uVar7 = CONCAT24((short)iVar38,iVar36);
        auVar49 = NEON_umull(CONCAT26((short)((uint)iVar34 >> 0x10),CONCAT24((short)iVar34,iVar32)),
                             0x8080808180808081,4);
        iVar34 = iVar34 + (auVar49._12_4_ >> 7) * -0xff;
        iVar36 = iVar36 + (int)(((ulong)uVar7 & 0xffffffff) / 0xff) * -0xff;
        iVar38 = iVar38 + (int)(CONCAT26((short)((uint)iVar38 >> 0x10),uVar7) / 0xff00000000) *
                          -0xff;
        uVar7 = CONCAT24((short)iVar64,iVar62);
        auVar50 = NEON_umull(CONCAT26((short)((uint)iVar56 >> 0x10),CONCAT24((short)iVar56,iVar54)),
                             0x8080808180808081,4);
        iVar56 = iVar56 + (auVar50._12_4_ >> 7) * -0xff;
        iVar62 = iVar62 + (int)(((ulong)uVar7 & 0xffffffff) / 0xff) * -0xff;
        iVar64 = iVar64 + (int)(CONCAT26((short)((uint)iVar64 >> 0x10),uVar7) / 0xff00000000) *
                          -0xff;
        auVar45._10_2_ = uVar39;
        auVar45._12_2_ = (short)uVar14;
        auVar45._14_2_ = (short)uVar15;
        auVar46._4_2_ = (short)iVar56;
        auVar46._0_4_ = iVar54 + (auVar50._4_4_ >> 7) * -0xff;
        auVar46._6_2_ = (short)((uint)iVar56 >> 0x10);
        auVar46._8_2_ = (short)iVar62;
        auVar46._10_2_ = (short)((uint)iVar62 >> 0x10);
        auVar46._12_2_ = (short)iVar64;
        auVar46._14_2_ = (short)((uint)iVar64 >> 0x10);
        auVar50._4_2_ = (short)iVar34;
        auVar50._0_4_ = iVar32 + (auVar49._4_4_ >> 7) * -0xff;
        auVar50._6_2_ = (short)((uint)iVar34 >> 0x10);
        auVar50._8_2_ = (short)iVar36;
        auVar50._10_2_ = (short)((uint)iVar36 >> 0x10);
        auVar50._12_2_ = (short)iVar38;
        auVar50._14_2_ = (short)((uint)iVar38 >> 0x10);
        auVar49._4_2_ = (short)iVar33;
        auVar49._0_4_ = iVar31 + (auVar48._4_4_ >> 7) * -0xff;
        auVar49._6_2_ = (short)((uint)iVar33 >> 0x10);
        auVar49._8_2_ = (short)iVar35;
        auVar49._10_2_ = (short)((uint)iVar35 >> 0x10);
        auVar49._12_2_ = (short)iVar37;
        auVar49._14_2_ = (short)((uint)iVar37 >> 0x10);
        auVar48._4_2_ = (short)iVar41;
        auVar48._0_4_ = iVar40 + (auVar47._4_4_ >> 7) * -0xff;
        auVar48._6_2_ = (short)((uint)iVar41 >> 0x10);
        auVar48._8_2_ = (short)iVar42;
        auVar48._10_2_ = (short)((uint)iVar42 >> 0x10);
        auVar48._12_2_ = (short)iVar43;
        auVar48._14_2_ = (short)((uint)iVar43 >> 0x10);
        auVar46 = a64_TBL(ZEXT816(0),auVar46,auVar50,auVar49,auVar48,auVar45);
        puVar26[1] = auVar46._8_8_;
        *puVar26 = auVar46._0_8_;
        puVar26 = puVar26 + 2;
      } while (uVar23 != 0);
      if (uVar22 == uVar17) goto LAB_0016e804;
      uVar23 = uVar22;
      if ((uVar58 >> 3 & 1) == 0) goto LAB_0016e7cc;
    }
    uVar22 = uVar17 & 0x7ffffff8;
    uVar39 = (undefined2)_UNK_00126c0a;
    uVar14 = (uint6)_UNK_00126c0a >> 0x10;
    uVar15 = (uint6)_UNK_00126c0a >> 0x20;
    auVar47._8_2_ = _UNK_00126c08;
    auVar47._0_8_ = _DAT_00126c00;
    lVar20 = uVar23 - uVar22;
    puVar25 = puVar16 + uVar23;
    puVar26 = (undefined8 *)((long)param_4 + uVar23);
    do {
      lVar20 = lVar20 + 8;
      iVar54 = MP_INT_ABS(*puVar25);
      iVar56 = MP_INT_ABS(puVar25[1]);
      uVar58 = MP_INT_ABS(puVar25[2]);
      uVar60 = MP_INT_ABS(puVar25[3]);
      iVar62 = MP_INT_ABS(puVar25[4]);
      iVar64 = MP_INT_ABS(puVar25[5]);
      uVar66 = MP_INT_ABS(puVar25[6]);
      uVar68 = MP_INT_ABS(puVar25[7]);
      auVar45 = NEON_umull(CONCAT44(iVar64,iVar62),0x8080808180808081,4);
      auVar46 = NEON_umull(CONCAT44(iVar56,iVar54),0x8080808180808081,4);
      auVar47._10_2_ = uVar39;
      auVar47._12_2_ = (short)uVar14;
      auVar47._14_2_ = (short)uVar15;
      auVar5._4_4_ = iVar56 + (auVar46._12_4_ >> 7) * -0xff;
      auVar5._0_4_ = iVar54 + (auVar46._4_4_ >> 7) * -0xff;
      auVar5._8_4_ = uVar58 % 0xff;
      auVar5._12_4_ = uVar60 % 0xff;
      auVar6._4_4_ = iVar64 + (auVar45._12_4_ >> 7) * -0xff;
      auVar6._0_4_ = iVar62 + (auVar45._4_4_ >> 7) * -0xff;
      auVar6._8_4_ = uVar66 % 0xff;
      auVar6._12_4_ = uVar68 % 0xff;
      auVar45 = a64_TBL(ZEXT816(0),auVar5,auVar6,auVar47);
      *puVar26 = auVar45._0_8_;
      puVar25 = puVar25 + 8;
      puVar26 = puVar26 + 1;
    } while (lVar20 != 0);
    if (uVar22 == uVar17) goto LAB_0016e804;
  }
LAB_0016e7cc:
  lVar20 = uVar17 - uVar22;
  pcVar21 = (char *)((long)param_4 + uVar22);
  puVar24 = puVar16 + uVar22;
  do {
    uVar60 = *puVar24;
    uVar58 = -uVar60;
    if (-1 < (int)uVar60) {
      uVar58 = uVar60;
    }
    lVar20 = lVar20 + -1;
    *pcVar21 = (char)uVar58 + (char)(uVar58 / 0xff);
    pcVar21 = pcVar21 + 1;
    puVar24 = puVar24 + 1;
  } while (lVar20 != 0);
LAB_0016e804:
  Aerox_CoreAPI_Mem_Free();
  return 0;
}


