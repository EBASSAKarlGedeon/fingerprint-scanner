
undefined4
AEROX_BSP_SERVER_API_DivideTemplate
          (int param_1,int param_2,uint param_3,void *param_4,int *param_5,undefined1 *param_6,
          int *param_7,undefined1 *param_8)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  ulong uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar26;
  undefined8 uVar25;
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
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  
  if (DAT_00237828 == 0) {
    return 0xfffffffe;
  }
  if (param_1 - 4U < 0xfffffffd) {
    return 0xfffff05d;
  }
  if (param_2 - 10U < 0xfffffff7) {
    return 0xfffff05c;
  }
  if ((int)param_3 < 1) {
    return 0xfffff05f;
  }
  if (param_4 == (void *)0x0) {
    return 0xfffff05f;
  }
  if (param_5 == (int *)0x0) {
    return 0xfffff05f;
  }
  if (param_6 == (undefined1 *)0x0) {
    return 0xfffff05f;
  }
  if (param_7 == (int *)0x0) {
    return 0xfffff05f;
  }
  if (param_8 == (undefined1 *)0x0) {
    return 0xfffff05f;
  }
  uVar1 = param_3 * param_2;
  uVar2 = (ulong)param_3;
  if (param_3 < 8) {
    uVar4 = 0;
    uVar8 = 0;
  }
  else {
    if (param_3 < 0x20) {
      uVar19 = 0;
      uVar5 = 0;
    }
    else {
      iVar15 = 0;
      iVar16 = 0;
      iVar17 = 0;
      iVar18 = 0;
      iVar45 = 0;
      iVar46 = 0;
      iVar47 = 0;
      iVar48 = 0;
      uVar4 = uVar2 & 0x7fffffe0;
      iVar20 = 0;
      iVar21 = 0;
      iVar23 = 0;
      iVar22 = 0;
      iVar33 = 0;
      iVar34 = 0;
      iVar35 = 0;
      iVar36 = 0;
      puVar6 = (undefined8 *)((long)param_4 + 0x10);
      iVar37 = 0;
      iVar38 = 0;
      iVar39 = 0;
      iVar40 = 0;
      iVar24 = 0;
      iVar26 = 0;
      iVar27 = 0;
      iVar28 = 0;
      iVar29 = 0;
      iVar30 = 0;
      iVar31 = 0;
      iVar32 = 0;
      iVar41 = 0;
      iVar42 = 0;
      iVar43 = 0;
      iVar44 = 0;
      uVar8 = uVar4;
      do {
        uVar49 = puVar6[-1];
        uVar25 = puVar6[-2];
        uVar51 = puVar6[1];
        uVar50 = *puVar6;
        uVar8 = uVar8 - 0x20;
        puVar6 = puVar6 + 4;
        bVar11 = (byte)((ulong)uVar25 >> 0x28);
        bVar10 = (byte)((ulong)uVar49 >> 8);
        bVar12 = (byte)((ulong)uVar49 >> 0x28);
        bVar13 = (byte)((ulong)uVar51 >> 0x28);
        bVar9 = (byte)((ulong)uVar50 >> 8);
        bVar14 = (byte)((ulong)uVar50 >> 0x28);
        iVar20 = iVar20 + param_1 + ((CONCAT12(bVar10,(short)uVar49) & 0xff00ff) & 0xffff);
        iVar21 = iVar21 + param_1 + (uint)bVar10;
        iVar23 = iVar23 + param_1 + (uint)(byte)((ulong)uVar49 >> 0x10);
        iVar22 = iVar22 + param_1 + (uint)(byte)((ulong)uVar49 >> 0x18);
        iVar45 = iVar45 + param_1 +
                 (CONCAT12(bVar11,(ushort)(byte)((ulong)uVar25 >> 0x20)) & 0xffff);
        iVar46 = iVar46 + param_1 + (uint)bVar11;
        iVar47 = iVar47 + param_1 + (uint)(byte)((ulong)uVar25 >> 0x30);
        iVar48 = iVar48 + param_1 + (uint)(byte)((ulong)uVar25 >> 0x38);
        iVar33 = iVar33 + param_1 +
                 (CONCAT12(bVar12,(ushort)(byte)((ulong)uVar49 >> 0x20)) & 0xffff);
        iVar34 = iVar34 + param_1 + (uint)bVar12;
        iVar35 = iVar35 + param_1 + (uint)(byte)((ulong)uVar49 >> 0x30);
        iVar36 = iVar36 + param_1 + (uint)(byte)((ulong)uVar49 >> 0x38);
        iVar15 = iVar15 + param_1 + ((uint)uVar25 & 0xff);
        iVar16 = iVar16 + param_1 + (uint)(byte)((ulong)uVar25 >> 8);
        iVar17 = iVar17 + param_1 + (uint)(byte)((ulong)uVar25 >> 0x10);
        iVar18 = iVar18 + param_1 + (uint)(byte)((ulong)uVar25 >> 0x18);
        iVar29 = iVar29 + param_1 + ((uint)uVar51 & 0xff);
        iVar30 = iVar30 + param_1 + (uint)(byte)((ulong)uVar51 >> 8);
        iVar31 = iVar31 + param_1 + (uint)(byte)((ulong)uVar51 >> 0x10);
        iVar32 = iVar32 + param_1 + (uint)(byte)((ulong)uVar51 >> 0x18);
        iVar24 = iVar24 + param_1 +
                 (CONCAT12(bVar14,(ushort)(byte)((ulong)uVar50 >> 0x20)) & 0xffff);
        iVar26 = iVar26 + param_1 + (uint)bVar14;
        iVar27 = iVar27 + param_1 + (uint)(byte)((ulong)uVar50 >> 0x30);
        iVar28 = iVar28 + param_1 + (uint)(byte)((ulong)uVar50 >> 0x38);
        iVar41 = iVar41 + param_1 +
                 (CONCAT12(bVar13,(ushort)(byte)((ulong)uVar51 >> 0x20)) & 0xffff);
        iVar42 = iVar42 + param_1 + (uint)bVar13;
        iVar43 = iVar43 + param_1 + (uint)(byte)((ulong)uVar51 >> 0x30);
        iVar44 = iVar44 + param_1 + (uint)(byte)((ulong)uVar51 >> 0x38);
        iVar37 = iVar37 + param_1 + ((CONCAT12(bVar9,(short)uVar50) & 0xff00ff) & 0xffff);
        iVar38 = iVar38 + param_1 + (uint)bVar9;
        iVar39 = iVar39 + param_1 + (uint)(byte)((ulong)uVar50 >> 0x10);
        iVar40 = iVar40 + param_1 + (uint)(byte)((ulong)uVar50 >> 0x18);
      } while (uVar8 != 0);
      uVar19 = iVar37 + iVar15 + iVar29 + iVar20 + iVar24 + iVar45 + iVar41 + iVar33 +
               iVar38 + iVar16 + iVar30 + iVar21 + iVar26 + iVar46 + iVar42 + iVar34 +
               iVar39 + iVar17 + iVar31 + iVar23 + iVar27 + iVar47 + iVar43 + iVar35 +
               iVar40 + iVar18 + iVar32 + iVar22 + iVar28 + iVar48 + iVar44 + iVar36;
      uVar8 = (ulong)uVar19;
      if (uVar4 == uVar2) goto LAB_0016ca5c;
      uVar5 = uVar4;
      if ((param_3 & 0x18) == 0) goto LAB_0016ca40;
    }
    iVar21 = 0;
    iVar23 = 0;
    iVar15 = 0;
    iVar16 = 0;
    iVar17 = 0;
    iVar18 = 0;
    uVar4 = uVar2 & 0x7ffffff8;
    lVar3 = uVar5 - uVar4;
    iVar20 = 0;
    puVar6 = (undefined8 *)((long)param_4 + uVar5);
    do {
      uVar25 = *puVar6;
      lVar3 = lVar3 + 8;
      bVar10 = (byte)((ulong)uVar25 >> 8);
      bVar9 = (byte)((ulong)uVar25 >> 0x28);
      iVar15 = iVar15 + param_1 + (CONCAT12(bVar9,(ushort)(byte)((ulong)uVar25 >> 0x20)) & 0xffff);
      iVar16 = iVar16 + param_1 + (uint)bVar9;
      iVar17 = iVar17 + param_1 + (uint)(byte)((ulong)uVar25 >> 0x30);
      iVar18 = iVar18 + param_1 + (uint)(byte)((ulong)uVar25 >> 0x38);
      uVar19 = uVar19 + param_1 + ((CONCAT12(bVar10,(short)uVar25) & 0xff00ff) & 0xffff);
      iVar20 = iVar20 + param_1 + (uint)bVar10;
      iVar21 = iVar21 + param_1 + (uint)(byte)((ulong)uVar25 >> 0x10);
      iVar23 = iVar23 + param_1 + (uint)(byte)((ulong)uVar25 >> 0x18);
      puVar6 = puVar6 + 1;
    } while (lVar3 != 0);
    uVar8 = (ulong)(uVar19 + iVar15 + iVar20 + iVar16 + iVar21 + iVar17 + iVar23 + iVar18);
    if (uVar4 == uVar2) goto LAB_0016ca5c;
  }
LAB_0016ca40:
  lVar3 = uVar2 - uVar4;
  pbVar7 = (byte *)((long)param_4 + uVar4);
  do {
    lVar3 = lVar3 + -1;
    uVar8 = (ulong)((int)uVar8 + param_1 + (uint)*pbVar7);
    pbVar7 = pbVar7 + 1;
  } while (lVar3 != 0);
LAB_0016ca5c:
  iVar15 = param_3 - uVar1 / 10;
  Aerox_ImageEncode_for_Server(param_3,param_4,param_4,(&DAT_0012b3e7)[uVar8 & 0xff]);
  uVar19 = uVar1 / 10;
  bVar10 = (byte)(uVar8 >> 8) & 3;
  *param_6 = 0;
  param_6[1] = (char)(uVar1 / 0xa000000);
  param_6[2] = (char)(uVar1 / 0xa0000);
  param_6[3] = (char)(uVar1 / 0xa00);
  param_6[4] = (char)uVar19;
  *(undefined2 *)(param_6 + 5) = 0;
  param_6[7] = bVar10;
  param_6[8] = (char)uVar8;
  memcpy(param_6 + 9,param_4,(ulong)uVar19);
  *param_5 = uVar1 / 10 + 9;
  *param_8 = 1;
  param_8[1] = (char)((uint)iVar15 >> 0x18);
  param_8[2] = (char)((uint)iVar15 >> 0x10);
  param_8[3] = (char)((uint)iVar15 >> 8);
  param_8[4] = (char)iVar15;
  *(undefined2 *)(param_8 + 5) = 0;
  param_8[7] = bVar10;
  param_8[8] = (char)uVar8;
  memcpy(param_8 + 9,(void *)((long)param_4 + (ulong)uVar19),(long)iVar15);
  *param_7 = iVar15 + 9;
  return 0;
}


