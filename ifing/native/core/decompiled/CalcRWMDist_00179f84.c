
void CalcRWMDist(undefined1 (*param_1) [16],uint param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  uint6 uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined1 (*pauVar18) [16];
  byte *pbVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  double dVar23;
  double dVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar31;
  double dVar30;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  char cVar37;
  undefined8 uVar36;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  uint5 uVar42;
  int iVar51;
  int iVar52;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  int iVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  byte bVar57;
  byte bVar63;
  uint5 uVar58;
  byte bVar62;
  byte bVar64;
  byte bVar65;
  char cVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  char cVar70;
  byte bVar71;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  byte bVar72;
  uint5 uVar73;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  uint5 uVar84;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  
  dVar23 = DAT_0012bf20;
  if ((int)param_2 < 1) goto LAB_0017a378;
  uVar13 = (ulong)param_2;
  if (param_2 < 8) {
    uVar15 = 0;
    dVar24 = 0.0;
    uVar25 = 0;
LAB_0017a330:
    lVar14 = uVar13 - uVar15;
    pbVar19 = *param_1 + uVar15;
    do {
      dVar30 = (double)*pbVar19;
      if (*pbVar19 == 0) {
        dVar30 = -0.0;
      }
      else {
        uVar25 = uVar25 + 1;
      }
      lVar14 = lVar14 + -1;
      dVar24 = dVar24 + dVar30;
      pbVar19 = pbVar19 + 1;
    } while (lVar14 != 0);
  }
  else if (param_2 < 0x10) {
    uVar25 = 0;
    dVar24 = 0.0;
    uVar16 = 0;
LAB_00179fc4:
    iVar27 = 0;
    iVar28 = 0;
    iVar29 = 0;
    iVar31 = 0;
    iVar32 = 0;
    iVar33 = 0;
    uVar15 = uVar13 & 0x7ffffff8;
    iVar26 = 0;
    lVar14 = uVar16 - uVar15;
    puVar17 = (undefined8 *)(*param_1 + uVar16);
    do {
      uVar36 = *puVar17;
      lVar14 = lVar14 + 8;
      cVar37 = (char)((ulong)uVar36 >> 8);
      bVar57 = (byte)((ulong)uVar36 >> 0x10);
      cVar20 = (char)((ulong)uVar36 >> 0x18);
      bVar62 = (byte)((ulong)uVar36 >> 0x20);
      cVar21 = (char)((ulong)uVar36 >> 0x28);
      bVar63 = (byte)((ulong)uVar36 >> 0x30);
      cVar22 = (char)((ulong)uVar36 >> 0x38);
      auVar85._0_8_ = (long)(int)(short)-(ushort)((char)uVar36 != '\0');
      auVar85._8_8_ = (long)(int)(short)-(ushort)(cVar37 != '\0');
      auVar43._0_8_ = (ulong)(CONCAT14(cVar37,(int)uVar36) & 0xff000000ff) & 0xffffffff;
      auVar43[8] = cVar37;
      auVar43._9_7_ = 0;
      auVar44 = NEON_ucvtf(auVar43,8);
      auVar59._0_8_ = (ulong)CONCAT14(cVar20,(uint)bVar57) & 0xffffffff;
      auVar59[8] = cVar20;
      auVar59._9_7_ = 0;
      auVar1._8_8_ = 0x8000000000000000;
      auVar1._0_8_ = 0x8000000000000000;
      auVar44 = auVar44 ^ (auVar44 ^ auVar1) & ~auVar85;
      auVar60 = NEON_ucvtf(auVar59,8);
      auVar45._0_8_ = (long)(int)(short)-(ushort)(bVar57 != 0);
      auVar45._8_8_ = (long)(int)(short)-(ushort)(cVar20 != '\0');
      auVar2._8_8_ = 0x8000000000000000;
      auVar2._0_8_ = 0x8000000000000000;
      auVar46._8_8_ = 0x8000000000000000;
      auVar46._0_8_ = 0x8000000000000000;
      auVar46 = auVar46 ^ (auVar2 ^ auVar60) & auVar45;
      auVar74._0_8_ = (ulong)CONCAT14(cVar21,(uint)bVar62) & 0xffffffff;
      auVar74[8] = cVar21;
      auVar74._9_7_ = 0;
      auVar47._0_8_ = (long)(int)(short)-(ushort)(bVar62 != 0);
      auVar47._8_8_ = (long)(int)(short)-(ushort)(cVar21 != '\0');
      auVar60 = NEON_ucvtf(auVar74,8);
      auVar3._8_8_ = 0x8000000000000000;
      auVar3._0_8_ = 0x8000000000000000;
      auVar48._8_8_ = 0x8000000000000000;
      auVar48._0_8_ = 0x8000000000000000;
      auVar48 = auVar48 ^ (auVar3 ^ auVar60) & auVar47;
      auVar61._0_8_ = (ulong)CONCAT14(cVar22,(uint)bVar63) & 0xffffffff;
      auVar61[8] = cVar22;
      auVar61._9_7_ = 0;
      auVar60 = NEON_ucvtf(auVar61,8);
      auVar49._0_8_ = (long)(int)(short)-(ushort)(bVar63 != 0);
      auVar49._8_8_ = (long)(int)(short)-(ushort)(cVar22 != '\0');
      uVar12 = (uint6)CONCAT14(-(cVar37 != '\0'),
                               (uint)CONCAT12(-(cVar37 != '\0'),
                                              (ushort)(byte)-((char)uVar36 != '\0'))) &
               0xffff0000ffff;
      auVar4._8_8_ = 0x8000000000000000;
      auVar4._0_8_ = 0x8000000000000000;
      auVar50._8_8_ = 0x8000000000000000;
      auVar50._0_8_ = 0x8000000000000000;
      auVar50 = auVar50 ^ (auVar4 ^ auVar60) & auVar49;
      iVar29 = iVar29 + (uint)(-(bVar62 != 0) & 1);
      iVar31 = iVar31 + (uint)(-(cVar21 != '\0') & 1);
      iVar32 = iVar32 + (uint)(-(bVar63 != 0) & 1);
      iVar33 = iVar33 + (uint)(-(cVar22 != '\0') & 1);
      uVar42 = CONCAT14((char)(uVar12 >> 0x20),(uint)((byte)uVar12 & 1)) & 0x1ffffffff;
      uVar25 = uVar25 + (int)uVar42;
      iVar26 = iVar26 + (uint)(byte)(uVar42 >> 0x20);
      iVar27 = iVar27 + (uint)(-(bVar57 != 0) & 1);
      iVar28 = iVar28 + (uint)(-(cVar20 != '\0') & 1);
      dVar24 = dVar24 + auVar44._0_8_ + auVar44._8_8_ + auVar46._0_8_ + auVar46._8_8_ +
               auVar48._0_8_ + auVar48._8_8_ + auVar50._0_8_ + auVar50._8_8_;
      puVar17 = puVar17 + 1;
    } while (lVar14 != 0);
    uVar25 = uVar25 + iVar29 + iVar26 + iVar31 + iVar27 + iVar32 + iVar28 + iVar33;
    if (uVar15 != uVar13) goto LAB_0017a330;
  }
  else {
    iVar26 = 0;
    iVar27 = 0;
    iVar28 = 0;
    iVar29 = 0;
    dVar24 = 0.0;
    uVar15 = uVar13 & 0x7ffffff0;
    iVar31 = 0;
    iVar32 = 0;
    iVar33 = 0;
    iVar34 = 0;
    iVar35 = 0;
    iVar38 = 0;
    iVar39 = 0;
    iVar40 = 0;
    iVar41 = 0;
    iVar51 = 0;
    iVar52 = 0;
    iVar53 = 0;
    uVar16 = uVar15;
    pauVar18 = param_1;
    do {
      auVar5 = *pauVar18;
      uVar16 = uVar16 - 0x10;
      cVar20 = auVar5[1];
      bVar57 = -(auVar5[0] != 0);
      bVar62 = -(auVar5[2] != 0);
      cVar21 = auVar5[3];
      bVar63 = -(auVar5[4] != 0);
      cVar22 = auVar5[5];
      bVar64 = -(auVar5[6] != 0);
      cVar37 = auVar5[7];
      bVar65 = -(auVar5[8] != '\0');
      cVar66 = -(auVar5[9] != '\0');
      bVar67 = -(auVar5[10] != '\0');
      bVar68 = -(auVar5[0xb] != '\0');
      bVar69 = -(auVar5[0xc] != '\0');
      cVar70 = -(auVar5[0xd] != '\0');
      bVar71 = -(auVar5[0xe] != '\0');
      bVar72 = -(auVar5[0xf] != '\0');
      auVar75._0_8_ = (ulong)CONCAT14(cVar20,(uint)auVar5[0]) & 0xffffffff;
      auVar75[8] = cVar20;
      auVar75._9_7_ = 0;
      auVar75 = NEON_ucvtf(auVar75,8);
      auVar88._0_8_ = (ulong)CONCAT14(cVar21,(uint)auVar5[2]) & 0xffffffff;
      auVar88[8] = cVar21;
      auVar88._9_7_ = 0;
      auVar44._8_8_ = 0x8000000000000000;
      auVar44._0_8_ = 0x8000000000000000;
      auVar10._8_8_ = (long)(int)(short)-(cVar20 != '\0');
      auVar10._0_8_ = (long)(int)(short)(char)bVar57;
      auVar75 = auVar75 ^ (auVar75 ^ auVar44) & ~auVar10;
      auVar89 = NEON_ucvtf(auVar88,8);
      auVar44 = NEON_ext(auVar5,auVar5,8,1);
      auVar76._0_8_ = (long)(int)(short)(char)bVar62;
      auVar76._8_8_ = (long)(int)(short)-(cVar21 != '\0');
      auVar60._8_8_ = 0x8000000000000000;
      auVar60._0_8_ = 0x8000000000000000;
      auVar77._8_8_ = 0x8000000000000000;
      auVar77._0_8_ = 0x8000000000000000;
      auVar77 = auVar77 ^ (auVar60 ^ auVar89) & auVar76;
      auVar90._0_8_ = (ulong)CONCAT14(cVar22,(uint)auVar5[4]) & 0xffffffff;
      auVar90[8] = cVar22;
      auVar90._9_7_ = 0;
      auVar78._0_8_ = (long)(int)(short)(char)bVar63;
      auVar78._8_8_ = (long)(int)(short)-(cVar22 != '\0');
      auVar60 = NEON_ucvtf(auVar90,8);
      auVar89._8_8_ = 0x8000000000000000;
      auVar89._0_8_ = 0x8000000000000000;
      auVar79._8_8_ = 0x8000000000000000;
      auVar79._0_8_ = 0x8000000000000000;
      auVar79 = auVar79 ^ (auVar89 ^ auVar60) & auVar78;
      auVar91._0_8_ = (ulong)CONCAT14(cVar37,(uint)auVar5[6]) & 0xffffffff;
      auVar91[8] = cVar37;
      auVar91._9_7_ = 0;
      auVar80._0_8_ = (long)(int)(short)(char)bVar64;
      auVar80._8_8_ = (long)(int)(short)-(cVar37 != '\0');
      auVar60 = NEON_ucvtf(auVar91,8);
      auVar5._8_8_ = 0x8000000000000000;
      auVar5._0_8_ = 0x8000000000000000;
      auVar81._8_8_ = 0x8000000000000000;
      auVar81._0_8_ = 0x8000000000000000;
      auVar81 = auVar81 ^ (auVar5 ^ auVar60) & auVar80;
      auVar86._0_8_ = (ulong)CONCAT14(auVar44[1],(uint)auVar44[0]) & 0xffffffff;
      auVar86[8] = auVar44[1];
      auVar86._9_7_ = 0;
      auVar89 = NEON_ucvtf(auVar86,8);
      auVar82._0_8_ = (ulong)CONCAT14(auVar44[3],(uint)auVar44[2]) & 0xffffffff;
      auVar82[8] = auVar44[3];
      auVar82._9_7_ = 0;
      auVar6._8_8_ = 0x8000000000000000;
      auVar6._0_8_ = 0x8000000000000000;
      auVar11._8_8_ = (long)(int)(short)cVar66;
      auVar11._0_8_ = (long)(int)(short)(char)bVar65;
      auVar89 = auVar89 ^ (auVar89 ^ auVar6) & ~auVar11;
      auVar60 = NEON_ucvtf(auVar82,8);
      auVar54._0_8_ = (long)(int)(short)(char)bVar67;
      auVar54._8_8_ = (long)(int)(short)(char)bVar68;
      auVar7._8_8_ = 0x8000000000000000;
      auVar7._0_8_ = 0x8000000000000000;
      auVar55._8_8_ = 0x8000000000000000;
      auVar55._0_8_ = 0x8000000000000000;
      auVar55 = auVar55 ^ (auVar7 ^ auVar60) & auVar54;
      auVar83._0_8_ = (ulong)CONCAT14(auVar44[5],(uint)auVar44[4]) & 0xffffffff;
      auVar83[8] = auVar44[5];
      auVar83._9_7_ = 0;
      auVar60 = NEON_ucvtf(auVar83,8);
      auVar92._0_8_ = (long)(int)(short)(char)bVar69;
      auVar92._8_8_ = (long)(int)(short)cVar70;
      auVar87._0_8_ = (long)(int)(short)(char)bVar71;
      auVar87._8_8_ = (long)(int)(short)(char)bVar72;
      auVar56._0_8_ = (ulong)CONCAT14(auVar44[7],(uint)auVar44[6]) & 0xffffffff;
      auVar56[8] = auVar44[7];
      auVar56._9_7_ = 0;
      auVar8._8_8_ = 0x8000000000000000;
      auVar8._0_8_ = 0x8000000000000000;
      auVar60 = auVar60 ^ (auVar60 ^ auVar8) & ~auVar92;
      auVar44 = NEON_ucvtf(auVar56,8);
      auVar9._8_8_ = 0x8000000000000000;
      auVar9._0_8_ = 0x8000000000000000;
      auVar44 = auVar44 ^ (auVar44 ^ auVar9) & ~auVar87;
      uVar84 = CONCAT14(cVar66,(uint)(bVar65 & 1)) & 0x1ffffffff;
      uVar73 = CONCAT14(cVar70,(uint)(bVar69 & 1)) & 0x1ffffffff;
      uVar58 = CONCAT14(-(cVar22 != '\0'),(uint)(bVar63 & 1)) & 0x1ffffffff;
      uVar42 = CONCAT14(-(cVar20 != '\0'),(uint)(bVar57 & 1)) & 0x1ffffffff;
      iVar41 = iVar41 + (int)uVar73;
      iVar51 = iVar51 + (uint)(byte)(uVar73 >> 0x20);
      iVar52 = iVar52 + (uint)(bVar71 & 1);
      iVar53 = iVar53 + (uint)(bVar72 & 1);
      iVar35 = iVar35 + (int)uVar84;
      iVar38 = iVar38 + (uint)(byte)(uVar84 >> 0x20);
      iVar39 = iVar39 + (uint)(bVar67 & 1);
      iVar40 = iVar40 + (uint)(bVar68 & 1);
      iVar31 = iVar31 + (int)uVar58;
      iVar32 = iVar32 + (uint)(byte)(uVar58 >> 0x20);
      iVar33 = iVar33 + (uint)(bVar64 & 1);
      iVar34 = iVar34 + (uint)(-(cVar37 != '\0') & 1);
      iVar26 = iVar26 + (int)uVar42;
      iVar27 = iVar27 + (uint)(byte)(uVar42 >> 0x20);
      iVar28 = iVar28 + (uint)(bVar62 & 1);
      iVar29 = iVar29 + (uint)(-(cVar21 != '\0') & 1);
      dVar24 = dVar24 + auVar75._0_8_ + auVar75._8_8_ + auVar77._0_8_ + auVar77._8_8_ +
               auVar79._0_8_ + auVar79._8_8_ + auVar81._0_8_ + auVar81._8_8_ + auVar89._0_8_ +
               auVar89._8_8_ + auVar55._0_8_ + auVar55._8_8_ + auVar60._0_8_ + auVar60._8_8_ +
               auVar44._0_8_ + auVar44._8_8_;
      pauVar18 = pauVar18 + 1;
    } while (uVar16 != 0);
    uVar25 = iVar26 + iVar35 + iVar31 + iVar41 + iVar27 + iVar38 + iVar32 + iVar51 +
             iVar28 + iVar39 + iVar33 + iVar52 + iVar29 + iVar40 + iVar34 + iVar53;
    if (uVar15 != uVar13) {
      uVar16 = uVar15;
      if ((param_2 >> 3 & 1) == 0) goto LAB_0017a330;
      goto LAB_00179fc4;
    }
  }
  if (uVar25 != 0) {
    dVar23 = dVar24 / (double)uVar25 + DAT_0012bf90;
  }
LAB_0017a378:
  dVar23 = dVar23 / 9.6;
  dVar24 = -dVar23;
  if (0.0 <= dVar23) {
    dVar24 = dVar23;
  }
  *(double *)PTR_rw_mean_dist_00226968 = dVar24;
  return;
}


