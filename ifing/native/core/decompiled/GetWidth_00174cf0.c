
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GetWidth(int param_1,int param_2,undefined8 param_3,undefined8 param_4,
             undefined1 (*param_5) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  uint uVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  uint6 uVar20;
  void *__s;
  void *__s_00;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  byte *pbVar24;
  undefined4 *puVar25;
  undefined8 *puVar26;
  undefined1 (*pauVar27) [16];
  undefined1 (*pauVar28) [16];
  undefined1 *puVar29;
  ulong uVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  double dVar34;
  double dVar35;
  uint uVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar42;
  double dVar41;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  char cVar48;
  undefined8 uVar47;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  uint5 uVar53;
  int iVar62;
  int iVar63;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  int iVar64;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  byte bVar68;
  byte bVar74;
  uint5 uVar69;
  byte bVar73;
  byte bVar75;
  byte bVar76;
  char cVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  char cVar81;
  byte bVar82;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  byte bVar83;
  uint5 uVar84;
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
  uint5 uVar95;
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  
  uVar4 = (param_2 >> 3) * (param_1 >> 3);
  uVar30 = (ulong)uVar4;
  __s = (void *)Aerox_CoreAPI_Mem_Alloc(uVar30 << 2 & 0xffffffff);
  __s_00 = (void *)Aerox_CoreAPI_Mem_Alloc(uVar4 * 0x18);
  memset(__s_00,0,(long)(int)(uVar4 * 0x18));
  memset(__s,0,-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | uVar30 << 2);
  Projection(param_1,param_2,param_3,param_4,__s_00);
  CalPeriod3(param_1,param_2,param_4,__s_00,__s);
  Intpol3(param_1,param_2,__s);
  dVar34 = DAT_0012bf20;
  auVar55 = _DAT_00127060;
  if ((int)uVar4 < 1) goto LAB_001751f4;
  if ((uVar4 < 8) ||
     ((param_5 < (undefined1 (*) [16])((long)__s + uVar30 * 4) && (__s < *param_5 + uVar30)))) {
    uVar21 = 0;
LAB_00174de0:
    lVar22 = uVar30 - uVar21;
    puVar25 = (undefined4 *)((long)__s + uVar21 * 4);
    puVar29 = *param_5 + uVar21;
    do {
      lVar22 = lVar22 + -1;
      *puVar29 = (char)*puVar25;
      puVar25 = puVar25 + 1;
      puVar29 = puVar29 + 1;
    } while (lVar22 != 0);
  }
  else if (uVar4 < 0x20) {
    uVar23 = 0;
LAB_001752bc:
    auVar55 = _DAT_00126c00;
    uVar21 = uVar30 & 0x7ffffff8;
    lVar22 = uVar23 - uVar21;
    pauVar28 = (undefined1 (*) [16])((long)__s + uVar23 * 4);
    puVar26 = (undefined8 *)(*param_5 + uVar23);
    do {
      lVar22 = lVar22 + 8;
      auVar71 = a64_TBL(ZEXT816(0),*pauVar28,pauVar28[1],auVar55);
      *puVar26 = auVar71._0_8_;
      pauVar28 = pauVar28 + 2;
      puVar26 = puVar26 + 1;
    } while (lVar22 != 0);
    if (uVar21 != uVar30) goto LAB_00174de0;
  }
  else {
    uVar21 = uVar30 & 0x7fffffe0;
    pauVar28 = param_5 + 1;
    pauVar27 = (undefined1 (*) [16])((long)__s + 0x40);
    uVar23 = uVar21;
    do {
      pauVar1 = pauVar27 + -4;
      pauVar5 = pauVar27 + -3;
      uVar23 = uVar23 - 0x20;
      auVar102 = *pauVar27;
      pauVar6 = pauVar27 + 1;
      pauVar2 = pauVar27 + -2;
      uVar47 = *(undefined8 *)(pauVar27[-2] + 8);
      pauVar7 = pauVar27 + -1;
      pauVar3 = pauVar27 + 2;
      pauVar8 = pauVar27 + 3;
      pauVar27 = pauVar27 + 8;
      auVar71[9] = (char)((ulong)uVar47 >> 8);
      auVar71._0_9_ = *(unkbyte9 *)*pauVar2;
      auVar71[10] = (char)((ulong)uVar47 >> 0x10);
      auVar71[0xb] = (char)((ulong)uVar47 >> 0x18);
      auVar71[0xc] = (char)((ulong)uVar47 >> 0x20);
      auVar71[0xd] = (char)((ulong)uVar47 >> 0x28);
      auVar71[0xe] = (char)((ulong)uVar47 >> 0x30);
      auVar71[0xf] = (char)((ulong)uVar47 >> 0x38);
      auVar71 = a64_TBL(ZEXT816(0),*pauVar1,*pauVar5,auVar71,*pauVar7,auVar55);
      auVar102 = a64_TBL(ZEXT816(0),auVar102,*pauVar6,*pauVar3,*pauVar8,auVar55);
      *(long *)(pauVar28[-1] + 8) = auVar71._8_8_;
      *(long *)pauVar28[-1] = auVar71._0_8_;
      *(long *)(*pauVar28 + 8) = auVar102._8_8_;
      *(long *)*pauVar28 = auVar102._0_8_;
      pauVar28 = pauVar28 + 2;
    } while (uVar23 != 0);
    if (uVar21 != uVar30) {
      uVar23 = uVar21;
      if ((uVar4 & 0x18) == 0) goto LAB_00174de0;
      goto LAB_001752bc;
    }
  }
  if ((int)uVar4 < 1) goto LAB_001751f4;
  if (uVar4 < 8) {
    uVar23 = 0;
    dVar35 = 0.0;
    uVar36 = 0;
LAB_001751ac:
    lVar22 = uVar30 - uVar23;
    pbVar24 = *param_5 + uVar23;
    do {
      dVar41 = (double)*pbVar24;
      if (*pbVar24 == 0) {
        dVar41 = -0.0;
      }
      else {
        uVar36 = uVar36 + 1;
      }
      lVar22 = lVar22 + -1;
      dVar35 = dVar35 + dVar41;
      pbVar24 = pbVar24 + 1;
    } while (lVar22 != 0);
  }
  else if (uVar4 < 0x10) {
    uVar36 = 0;
    dVar35 = 0.0;
    uVar21 = 0;
LAB_00174e30:
    iVar40 = 0;
    iVar42 = 0;
    iVar43 = 0;
    iVar44 = 0;
    uVar23 = uVar30 & 0x7ffffff8;
    iVar37 = 0;
    iVar38 = 0;
    iVar39 = 0;
    lVar22 = uVar21 - uVar23;
    puVar26 = (undefined8 *)(*param_5 + uVar21);
    do {
      uVar47 = *puVar26;
      lVar22 = lVar22 + 8;
      cVar48 = (char)((ulong)uVar47 >> 8);
      bVar68 = (byte)((ulong)uVar47 >> 0x10);
      cVar31 = (char)((ulong)uVar47 >> 0x18);
      bVar73 = (byte)((ulong)uVar47 >> 0x20);
      cVar32 = (char)((ulong)uVar47 >> 0x28);
      bVar74 = (byte)((ulong)uVar47 >> 0x30);
      cVar33 = (char)((ulong)uVar47 >> 0x38);
      auVar96._0_8_ = (long)(int)(short)-(ushort)((char)uVar47 != '\0');
      auVar96._8_8_ = (long)(int)(short)-(ushort)(cVar48 != '\0');
      auVar54._0_8_ = (ulong)(CONCAT14(cVar48,(int)uVar47) & 0xff000000ff) & 0xffffffff;
      auVar54[8] = cVar48;
      auVar54._9_7_ = 0;
      auVar55 = NEON_ucvtf(auVar54,8);
      auVar70._0_8_ = (ulong)CONCAT14(cVar31,(uint)bVar68) & 0xffffffff;
      auVar70[8] = cVar31;
      auVar70._9_7_ = 0;
      auVar9._8_8_ = 0x8000000000000000;
      auVar9._0_8_ = 0x8000000000000000;
      auVar55 = auVar55 ^ (auVar55 ^ auVar9) & ~auVar96;
      auVar71 = NEON_ucvtf(auVar70,8);
      auVar56._0_8_ = (long)(int)(short)-(ushort)(bVar68 != 0);
      auVar56._8_8_ = (long)(int)(short)-(ushort)(cVar31 != '\0');
      auVar10._8_8_ = 0x8000000000000000;
      auVar10._0_8_ = 0x8000000000000000;
      auVar57._8_8_ = 0x8000000000000000;
      auVar57._0_8_ = 0x8000000000000000;
      auVar57 = auVar57 ^ (auVar10 ^ auVar71) & auVar56;
      auVar85._0_8_ = (ulong)CONCAT14(cVar32,(uint)bVar73) & 0xffffffff;
      auVar85[8] = cVar32;
      auVar85._9_7_ = 0;
      auVar58._0_8_ = (long)(int)(short)-(ushort)(bVar73 != 0);
      auVar58._8_8_ = (long)(int)(short)-(ushort)(cVar32 != '\0');
      auVar71 = NEON_ucvtf(auVar85,8);
      auVar11._8_8_ = 0x8000000000000000;
      auVar11._0_8_ = 0x8000000000000000;
      auVar59._8_8_ = 0x8000000000000000;
      auVar59._0_8_ = 0x8000000000000000;
      auVar59 = auVar59 ^ (auVar11 ^ auVar71) & auVar58;
      auVar72._0_8_ = (ulong)CONCAT14(cVar33,(uint)bVar74) & 0xffffffff;
      auVar72[8] = cVar33;
      auVar72._9_7_ = 0;
      auVar71 = NEON_ucvtf(auVar72,8);
      auVar60._0_8_ = (long)(int)(short)-(ushort)(bVar74 != 0);
      auVar60._8_8_ = (long)(int)(short)-(ushort)(cVar33 != '\0');
      uVar20 = (uint6)CONCAT14(-(cVar48 != '\0'),
                               (uint)CONCAT12(-(cVar48 != '\0'),
                                              (ushort)(byte)-((char)uVar47 != '\0'))) &
               0xffff0000ffff;
      auVar12._8_8_ = 0x8000000000000000;
      auVar12._0_8_ = 0x8000000000000000;
      auVar61._8_8_ = 0x8000000000000000;
      auVar61._0_8_ = 0x8000000000000000;
      auVar61 = auVar61 ^ (auVar12 ^ auVar71) & auVar60;
      iVar40 = iVar40 + (uint)(-(bVar73 != 0) & 1);
      iVar42 = iVar42 + (uint)(-(cVar32 != '\0') & 1);
      iVar43 = iVar43 + (uint)(-(bVar74 != 0) & 1);
      iVar44 = iVar44 + (uint)(-(cVar33 != '\0') & 1);
      uVar53 = CONCAT14((char)(uVar20 >> 0x20),(uint)((byte)uVar20 & 1)) & 0x1ffffffff;
      uVar36 = uVar36 + (int)uVar53;
      iVar37 = iVar37 + (uint)(byte)(uVar53 >> 0x20);
      iVar38 = iVar38 + (uint)(-(bVar68 != 0) & 1);
      iVar39 = iVar39 + (uint)(-(cVar31 != '\0') & 1);
      dVar35 = dVar35 + auVar55._0_8_ + auVar55._8_8_ + auVar57._0_8_ + auVar57._8_8_ +
               auVar59._0_8_ + auVar59._8_8_ + auVar61._0_8_ + auVar61._8_8_;
      puVar26 = puVar26 + 1;
    } while (lVar22 != 0);
    uVar36 = uVar36 + iVar40 + iVar37 + iVar42 + iVar38 + iVar43 + iVar39 + iVar44;
    if (uVar23 != uVar30) goto LAB_001751ac;
  }
  else {
    iVar37 = 0;
    iVar38 = 0;
    iVar39 = 0;
    iVar40 = 0;
    dVar35 = 0.0;
    uVar23 = uVar30 & 0x7ffffff0;
    iVar42 = 0;
    iVar43 = 0;
    iVar44 = 0;
    iVar45 = 0;
    iVar46 = 0;
    iVar49 = 0;
    iVar50 = 0;
    iVar51 = 0;
    iVar52 = 0;
    iVar62 = 0;
    iVar63 = 0;
    iVar64 = 0;
    uVar21 = uVar23;
    pauVar28 = param_5;
    do {
      auVar71 = *pauVar28;
      uVar21 = uVar21 - 0x10;
      cVar31 = auVar71[1];
      bVar68 = -(auVar71[0] != 0);
      bVar73 = -(auVar71[2] != 0);
      cVar32 = auVar71[3];
      bVar74 = -(auVar71[4] != 0);
      cVar33 = auVar71[5];
      bVar75 = -(auVar71[6] != 0);
      cVar48 = auVar71[7];
      bVar76 = -(auVar71[8] != '\0');
      cVar77 = -(auVar71[9] != '\0');
      bVar78 = -(auVar71[10] != '\0');
      bVar79 = -(auVar71[0xb] != '\0');
      bVar80 = -(auVar71[0xc] != '\0');
      cVar81 = -(auVar71[0xd] != '\0');
      bVar82 = -(auVar71[0xe] != '\0');
      bVar83 = -(auVar71[0xf] != '\0');
      auVar86._0_8_ = (ulong)CONCAT14(cVar31,(uint)auVar71[0]) & 0xffffffff;
      auVar86[8] = cVar31;
      auVar86._9_7_ = 0;
      auVar86 = NEON_ucvtf(auVar86,8);
      auVar99._0_8_ = (ulong)CONCAT14(cVar32,(uint)auVar71[2]) & 0xffffffff;
      auVar99[8] = cVar32;
      auVar99._9_7_ = 0;
      auVar55._8_8_ = 0x8000000000000000;
      auVar55._0_8_ = 0x8000000000000000;
      auVar18._8_8_ = (long)(int)(short)-(cVar31 != '\0');
      auVar18._0_8_ = (long)(int)(short)(char)bVar68;
      auVar86 = auVar86 ^ (auVar86 ^ auVar55) & ~auVar18;
      auVar100 = NEON_ucvtf(auVar99,8);
      auVar55 = NEON_ext(auVar71,auVar71,8,1);
      auVar87._0_8_ = (long)(int)(short)(char)bVar73;
      auVar87._8_8_ = (long)(int)(short)-(cVar32 != '\0');
      auVar102._8_8_ = 0x8000000000000000;
      auVar102._0_8_ = 0x8000000000000000;
      auVar88._8_8_ = 0x8000000000000000;
      auVar88._0_8_ = 0x8000000000000000;
      auVar88 = auVar88 ^ (auVar102 ^ auVar100) & auVar87;
      auVar101._0_8_ = (ulong)CONCAT14(cVar33,(uint)auVar71[4]) & 0xffffffff;
      auVar101[8] = cVar33;
      auVar101._9_7_ = 0;
      auVar89._0_8_ = (long)(int)(short)(char)bVar74;
      auVar89._8_8_ = (long)(int)(short)-(cVar33 != '\0');
      auVar102 = NEON_ucvtf(auVar101,8);
      auVar100._8_8_ = 0x8000000000000000;
      auVar100._0_8_ = 0x8000000000000000;
      auVar90._8_8_ = 0x8000000000000000;
      auVar90._0_8_ = 0x8000000000000000;
      auVar90 = auVar90 ^ (auVar100 ^ auVar102) & auVar89;
      auVar103._0_8_ = (ulong)CONCAT14(cVar48,(uint)auVar71[6]) & 0xffffffff;
      auVar103[8] = cVar48;
      auVar103._9_7_ = 0;
      auVar91._0_8_ = (long)(int)(short)(char)bVar75;
      auVar91._8_8_ = (long)(int)(short)-(cVar48 != '\0');
      auVar71 = NEON_ucvtf(auVar103,8);
      auVar13._8_8_ = 0x8000000000000000;
      auVar13._0_8_ = 0x8000000000000000;
      auVar92._8_8_ = 0x8000000000000000;
      auVar92._0_8_ = 0x8000000000000000;
      auVar92 = auVar92 ^ (auVar13 ^ auVar71) & auVar91;
      auVar97._0_8_ = (ulong)CONCAT14(auVar55[1],(uint)auVar55[0]) & 0xffffffff;
      auVar97[8] = auVar55[1];
      auVar97._9_7_ = 0;
      auVar102 = NEON_ucvtf(auVar97,8);
      auVar93._0_8_ = (ulong)CONCAT14(auVar55[3],(uint)auVar55[2]) & 0xffffffff;
      auVar93[8] = auVar55[3];
      auVar93._9_7_ = 0;
      auVar14._8_8_ = 0x8000000000000000;
      auVar14._0_8_ = 0x8000000000000000;
      auVar19._8_8_ = (long)(int)(short)cVar77;
      auVar19._0_8_ = (long)(int)(short)(char)bVar76;
      auVar102 = auVar102 ^ (auVar102 ^ auVar14) & ~auVar19;
      auVar71 = NEON_ucvtf(auVar93,8);
      auVar65._0_8_ = (long)(int)(short)(char)bVar78;
      auVar65._8_8_ = (long)(int)(short)(char)bVar79;
      auVar15._8_8_ = 0x8000000000000000;
      auVar15._0_8_ = 0x8000000000000000;
      auVar66._8_8_ = 0x8000000000000000;
      auVar66._0_8_ = 0x8000000000000000;
      auVar66 = auVar66 ^ (auVar15 ^ auVar71) & auVar65;
      auVar94._0_8_ = (ulong)CONCAT14(auVar55[5],(uint)auVar55[4]) & 0xffffffff;
      auVar94[8] = auVar55[5];
      auVar94._9_7_ = 0;
      auVar71 = NEON_ucvtf(auVar94,8);
      auVar104._0_8_ = (long)(int)(short)(char)bVar80;
      auVar104._8_8_ = (long)(int)(short)cVar81;
      auVar98._0_8_ = (long)(int)(short)(char)bVar82;
      auVar98._8_8_ = (long)(int)(short)(char)bVar83;
      auVar67._0_8_ = (ulong)CONCAT14(auVar55[7],(uint)auVar55[6]) & 0xffffffff;
      auVar67[8] = auVar55[7];
      auVar67._9_7_ = 0;
      auVar16._8_8_ = 0x8000000000000000;
      auVar16._0_8_ = 0x8000000000000000;
      auVar71 = auVar71 ^ (auVar71 ^ auVar16) & ~auVar104;
      auVar55 = NEON_ucvtf(auVar67,8);
      auVar17._8_8_ = 0x8000000000000000;
      auVar17._0_8_ = 0x8000000000000000;
      auVar55 = auVar55 ^ (auVar55 ^ auVar17) & ~auVar98;
      uVar95 = CONCAT14(cVar77,(uint)(bVar76 & 1)) & 0x1ffffffff;
      uVar84 = CONCAT14(cVar81,(uint)(bVar80 & 1)) & 0x1ffffffff;
      uVar69 = CONCAT14(-(cVar33 != '\0'),(uint)(bVar74 & 1)) & 0x1ffffffff;
      uVar53 = CONCAT14(-(cVar31 != '\0'),(uint)(bVar68 & 1)) & 0x1ffffffff;
      iVar52 = iVar52 + (int)uVar84;
      iVar62 = iVar62 + (uint)(byte)(uVar84 >> 0x20);
      iVar63 = iVar63 + (uint)(bVar82 & 1);
      iVar64 = iVar64 + (uint)(bVar83 & 1);
      iVar46 = iVar46 + (int)uVar95;
      iVar49 = iVar49 + (uint)(byte)(uVar95 >> 0x20);
      iVar50 = iVar50 + (uint)(bVar78 & 1);
      iVar51 = iVar51 + (uint)(bVar79 & 1);
      iVar42 = iVar42 + (int)uVar69;
      iVar43 = iVar43 + (uint)(byte)(uVar69 >> 0x20);
      iVar44 = iVar44 + (uint)(bVar75 & 1);
      iVar45 = iVar45 + (uint)(-(cVar48 != '\0') & 1);
      iVar37 = iVar37 + (int)uVar53;
      iVar38 = iVar38 + (uint)(byte)(uVar53 >> 0x20);
      iVar39 = iVar39 + (uint)(bVar73 & 1);
      iVar40 = iVar40 + (uint)(-(cVar32 != '\0') & 1);
      dVar35 = dVar35 + auVar86._0_8_ + auVar86._8_8_ + auVar88._0_8_ + auVar88._8_8_ +
               auVar90._0_8_ + auVar90._8_8_ + auVar92._0_8_ + auVar92._8_8_ + auVar102._0_8_ +
               auVar102._8_8_ + auVar66._0_8_ + auVar66._8_8_ + auVar71._0_8_ + auVar71._8_8_ +
               auVar55._0_8_ + auVar55._8_8_;
      pauVar28 = pauVar28 + 1;
    } while (uVar21 != 0);
    uVar36 = iVar37 + iVar46 + iVar42 + iVar52 + iVar38 + iVar49 + iVar43 + iVar62 +
             iVar39 + iVar50 + iVar44 + iVar63 + iVar40 + iVar51 + iVar45 + iVar64;
    if (uVar23 != uVar30) {
      uVar21 = uVar23;
      if ((uVar4 >> 3 & 1) == 0) goto LAB_001751ac;
      goto LAB_00174e30;
    }
  }
  if (uVar36 != 0) {
    dVar34 = dVar35 / (double)uVar36 + DAT_0012bf90;
  }
LAB_001751f4:
  dVar34 = dVar34 / 9.6;
  dVar35 = -dVar34;
  if (0.0 <= dVar34) {
    dVar35 = dVar34;
  }
  *(double *)PTR_rw_mean_dist_00226968 = dVar35;
  if (__s_00 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s_00);
  }
  if (__s == (void *)0x0) {
    return;
  }
  Aerox_CoreAPI_Mem_Free(__s);
  return;
}


