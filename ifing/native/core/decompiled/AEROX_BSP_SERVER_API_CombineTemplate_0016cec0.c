
undefined8
AEROX_BSP_SERVER_API_CombineTemplate
          (int param_1,int param_2,uint *param_3,void *param_4,int param_5,char *param_6,int param_7
          ,char *param_8)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar28;
  undefined8 uVar27;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  
  if (DAT_00237828 == 0) {
    return 0xfffffffe;
  }
  if (param_1 - 4U < 0xfffffffd) {
    return 0xfffff05b;
  }
  if (param_2 - 10U < 0xfffffff7) {
    return 0xfffff05a;
  }
  if (param_8 == (char *)0x0) {
    return 0xfffff05e;
  }
  if (param_6 == (char *)0x0) {
    return 0xfffff05e;
  }
  if (param_3 == (uint *)0x0) {
    return 0xfffff05e;
  }
  if (param_4 == (void *)0x0) {
    return 0xfffff05e;
  }
  if (param_5 < 1) {
    return 0xfffff05e;
  }
  if (param_7 < 1) {
    return 0xfffff05e;
  }
  if (*param_6 != '\0') {
    return 0xfffff05e;
  }
  uVar9 = (long)(int)((uint)(byte)param_6[1] << 0x18) | (ulong)(byte)param_6[2] << 0x10 |
          (ulong)(byte)param_6[3] << 8 | (ulong)(byte)param_6[4];
  uVar21 = (uint)uVar9;
  if (param_5 < (int)(uVar21 + 9)) {
    return 0xfffff05e;
  }
  uVar3 = *(uint *)(param_6 + 5);
  memcpy(param_4,param_6 + 9,uVar9);
  if (*param_8 != '\x01') {
    return 0xfffff05e;
  }
  uVar10 = (long)(int)((uint)(byte)param_8[1] << 0x18) | (ulong)(byte)param_8[2] << 0x10 |
           (ulong)(byte)param_8[3] << 8 | (ulong)(byte)param_8[4];
  iVar17 = (int)uVar10;
  if (param_7 < iVar17 + 9) {
    return 0xfffff05e;
  }
  bVar12 = param_8[5];
  bVar11 = param_8[6];
  bVar13 = param_8[7];
  bVar14 = param_8[8];
  memcpy((void *)((long)param_4 + uVar9),param_8 + 9,uVar10);
  uVar2 = iVar17 + uVar21;
  uVar9 = (ulong)uVar2;
  if ((int)uVar2 < 1) {
    return 0xfffff05e;
  }
  uVar4 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
  uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
  if (uVar4 != ((uint)bVar12 << 0x18 | (uint)bVar11 << 0x10 | (uint)bVar13 << 8 | (uint)bVar14)) {
    return 0xfffff05e;
  }
  uVar5 = (uVar2 * param_2) / 10;
  if (uVar21 != uVar5) {
    return 0xfffff05a;
  }
  if (iVar17 != uVar2 - uVar5) {
    return 0xfffff05a;
  }
  uVar3 = uVar3 >> 0x18;
  if (-1 < (int)-uVar4) {
    uVar3 = -(-uVar4 & 0xff);
  }
  Aerox_ImageDecode_for_Server(uVar2,param_4,param_4,(&DAT_0012b3e7)[(int)uVar3]);
  if (uVar2 < 8) {
    uVar10 = 0;
    uVar21 = 0;
  }
  else {
    if (uVar2 < 0x20) {
      uVar21 = 0;
      uVar6 = 0;
    }
    else {
      iVar17 = 0;
      iVar18 = 0;
      iVar19 = 0;
      iVar20 = 0;
      iVar47 = 0;
      iVar48 = 0;
      iVar49 = 0;
      iVar50 = 0;
      uVar10 = uVar9 & 0x7fffffe0;
      iVar22 = 0;
      iVar23 = 0;
      iVar25 = 0;
      iVar24 = 0;
      iVar35 = 0;
      iVar36 = 0;
      iVar37 = 0;
      iVar38 = 0;
      iVar39 = 0;
      iVar40 = 0;
      iVar41 = 0;
      iVar42 = 0;
      iVar26 = 0;
      iVar28 = 0;
      iVar29 = 0;
      iVar30 = 0;
      puVar7 = (undefined8 *)((long)param_4 + 0x10);
      iVar31 = 0;
      iVar32 = 0;
      iVar33 = 0;
      iVar34 = 0;
      iVar43 = 0;
      iVar44 = 0;
      iVar45 = 0;
      iVar46 = 0;
      uVar6 = uVar10;
      do {
        uVar51 = puVar7[-1];
        uVar27 = puVar7[-2];
        uVar53 = puVar7[1];
        uVar52 = *puVar7;
        uVar6 = uVar6 - 0x20;
        puVar7 = puVar7 + 4;
        bVar13 = (byte)((ulong)uVar27 >> 0x28);
        bVar12 = (byte)((ulong)uVar51 >> 8);
        bVar14 = (byte)((ulong)uVar51 >> 0x28);
        bVar15 = (byte)((ulong)uVar53 >> 0x28);
        bVar11 = (byte)((ulong)uVar52 >> 8);
        bVar16 = (byte)((ulong)uVar52 >> 0x28);
        iVar22 = iVar22 + param_1 + ((CONCAT12(bVar12,(short)uVar51) & 0xff00ff) & 0xffff);
        iVar23 = iVar23 + param_1 + (uint)bVar12;
        iVar25 = iVar25 + param_1 + (uint)(byte)((ulong)uVar51 >> 0x10);
        iVar24 = iVar24 + param_1 + (uint)(byte)((ulong)uVar51 >> 0x18);
        iVar47 = iVar47 + param_1 +
                 (CONCAT12(bVar13,(ushort)(byte)((ulong)uVar27 >> 0x20)) & 0xffff);
        iVar48 = iVar48 + param_1 + (uint)bVar13;
        iVar49 = iVar49 + param_1 + (uint)(byte)((ulong)uVar27 >> 0x30);
        iVar50 = iVar50 + param_1 + (uint)(byte)((ulong)uVar27 >> 0x38);
        iVar35 = iVar35 + param_1 +
                 (CONCAT12(bVar14,(ushort)(byte)((ulong)uVar51 >> 0x20)) & 0xffff);
        iVar36 = iVar36 + param_1 + (uint)bVar14;
        iVar37 = iVar37 + param_1 + (uint)(byte)((ulong)uVar51 >> 0x30);
        iVar38 = iVar38 + param_1 + (uint)(byte)((ulong)uVar51 >> 0x38);
        iVar17 = iVar17 + param_1 + ((uint)uVar27 & 0xff);
        iVar18 = iVar18 + param_1 + (uint)(byte)((ulong)uVar27 >> 8);
        iVar19 = iVar19 + param_1 + (uint)(byte)((ulong)uVar27 >> 0x10);
        iVar20 = iVar20 + param_1 + (uint)(byte)((ulong)uVar27 >> 0x18);
        iVar31 = iVar31 + param_1 + ((uint)uVar53 & 0xff);
        iVar32 = iVar32 + param_1 + (uint)(byte)((ulong)uVar53 >> 8);
        iVar33 = iVar33 + param_1 + (uint)(byte)((ulong)uVar53 >> 0x10);
        iVar34 = iVar34 + param_1 + (uint)(byte)((ulong)uVar53 >> 0x18);
        iVar26 = iVar26 + param_1 +
                 (CONCAT12(bVar16,(ushort)(byte)((ulong)uVar52 >> 0x20)) & 0xffff);
        iVar28 = iVar28 + param_1 + (uint)bVar16;
        iVar29 = iVar29 + param_1 + (uint)(byte)((ulong)uVar52 >> 0x30);
        iVar30 = iVar30 + param_1 + (uint)(byte)((ulong)uVar52 >> 0x38);
        iVar43 = iVar43 + param_1 +
                 (CONCAT12(bVar15,(ushort)(byte)((ulong)uVar53 >> 0x20)) & 0xffff);
        iVar44 = iVar44 + param_1 + (uint)bVar15;
        iVar45 = iVar45 + param_1 + (uint)(byte)((ulong)uVar53 >> 0x30);
        iVar46 = iVar46 + param_1 + (uint)(byte)((ulong)uVar53 >> 0x38);
        iVar39 = iVar39 + param_1 + ((CONCAT12(bVar11,(short)uVar52) & 0xff00ff) & 0xffff);
        iVar40 = iVar40 + param_1 + (uint)bVar11;
        iVar41 = iVar41 + param_1 + (uint)(byte)((ulong)uVar52 >> 0x10);
        iVar42 = iVar42 + param_1 + (uint)(byte)((ulong)uVar52 >> 0x18);
      } while (uVar6 != 0);
      uVar21 = iVar39 + iVar17 + iVar31 + iVar22 + iVar26 + iVar47 + iVar43 + iVar35 +
               iVar40 + iVar18 + iVar32 + iVar23 + iVar28 + iVar48 + iVar44 + iVar36 +
               iVar41 + iVar19 + iVar33 + iVar25 + iVar29 + iVar49 + iVar45 + iVar37 +
               iVar42 + iVar20 + iVar34 + iVar24 + iVar30 + iVar50 + iVar46 + iVar38;
      if (uVar10 == uVar9) goto LAB_0016d1fc;
      uVar6 = uVar10;
      if ((uVar2 & 0x18) == 0) goto LAB_0016d1e4;
    }
    iVar23 = 0;
    iVar25 = 0;
    iVar17 = 0;
    iVar18 = 0;
    iVar19 = 0;
    iVar20 = 0;
    uVar10 = uVar9 & 0x7ffffff8;
    iVar22 = 0;
    lVar8 = uVar6 - uVar10;
    puVar7 = (undefined8 *)((long)param_4 + uVar6);
    do {
      uVar27 = *puVar7;
      lVar8 = lVar8 + 8;
      bVar12 = (byte)((ulong)uVar27 >> 8);
      bVar11 = (byte)((ulong)uVar27 >> 0x28);
      iVar17 = iVar17 + param_1 + (CONCAT12(bVar11,(ushort)(byte)((ulong)uVar27 >> 0x20)) & 0xffff);
      iVar18 = iVar18 + param_1 + (uint)bVar11;
      iVar19 = iVar19 + param_1 + (uint)(byte)((ulong)uVar27 >> 0x30);
      iVar20 = iVar20 + param_1 + (uint)(byte)((ulong)uVar27 >> 0x38);
      uVar21 = uVar21 + param_1 + ((CONCAT12(bVar12,(short)uVar27) & 0xff00ff) & 0xffff);
      iVar22 = iVar22 + param_1 + (uint)bVar12;
      iVar23 = iVar23 + param_1 + (uint)(byte)((ulong)uVar27 >> 0x10);
      iVar25 = iVar25 + param_1 + (uint)(byte)((ulong)uVar27 >> 0x18);
      puVar7 = puVar7 + 1;
    } while (lVar8 != 0);
    uVar21 = uVar21 + iVar17 + iVar22 + iVar18 + iVar23 + iVar19 + iVar25 + iVar20;
    if (uVar10 == uVar9) goto LAB_0016d1fc;
  }
LAB_0016d1e4:
  do {
    pbVar1 = (byte *)((long)param_4 + uVar10);
    uVar10 = uVar10 + 1;
    uVar21 = uVar21 + param_1 + (uint)*pbVar1;
  } while (uVar10 < uVar9);
LAB_0016d1fc:
  if (uVar4 != (uVar21 & 0x3ff)) {
    return 0xfffff05e;
  }
  *param_3 = uVar2;
  return 0;
}


