
ulong AEROX_SECURE_CREATE_OBJECT(uint param_1,void *param_2,int param_3)

{
  int iVar1;
  time_t *ptVar2;
  byte *pbVar3;
  time_t tVar4;
  byte *pbVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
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
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar27;
  undefined8 uVar26;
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
  int iVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  
  if ((int)param_1 < 1) {
    return 0;
  }
  if (param_2 == (void *)0x0) {
    return 0;
  }
  ptVar2 = (time_t *)Aerox_CoreAPI_Mem_Calloc(0x20,1);
  pbVar3 = (byte *)Aerox_CoreAPI_Mem_Alloc(param_1);
  if (ptVar2 == (time_t *)0x0) {
    return 0;
  }
  if (pbVar3 == (byte *)0x0) {
    return 0;
  }
  uVar10 = (ulong)param_1;
  memcpy(pbVar3,param_2,uVar10);
  tVar4 = time((time_t *)0x0);
  iVar1 = *(int *)PTR_AEROX_64BIT_OS_00226868;
  *ptVar2 = tVar4;
  *(char *)((long)ptVar2 + 0xc) = (char)(param_1 >> 0x18);
  *(char *)((long)ptVar2 + 0xd) = (char)(param_1 >> 0x10);
  *(char *)((long)ptVar2 + 0xe) = (char)(param_1 >> 8);
  *(char *)((long)ptVar2 + 0xf) = (char)param_1;
  if (iVar1 == 0) {
    uVar7 = ((uint)pbVar3 & 0xff00ff00) >> 8 | ((uint)pbVar3 & 0xff00ff) << 8;
    uVar8 = (ulong)(uVar7 >> 0x10 | uVar7 << 0x10);
  }
  else {
    uVar8 = (long)pbVar3 << 0x30 |
            (ulong)pbVar3 >> 0x30 | (ulong)pbVar3 >> 0x10 & 0xffff0000 |
            ((ulong)pbVar3 >> 0x10 & 0xffff) << 0x20;
  }
  ptVar2[2] = ~uVar8;
  *(uint *)(ptVar2 + 3) = (uint)(param_3 == 1);
  if (param_1 < 8) {
    iVar17 = 0;
    uVar6 = 0;
    pbVar5 = pbVar3;
  }
  else {
    if (param_1 < 0x20) {
      iVar17 = 0;
      uVar8 = 0;
    }
    else {
      iVar17 = 0;
      iVar18 = 0;
      iVar19 = 0;
      iVar20 = 0;
      iVar25 = 0;
      iVar27 = 0;
      iVar28 = 0;
      iVar29 = 0;
      uVar6 = uVar10 & 0x7fffffe0;
      iVar21 = 0;
      iVar22 = 0;
      iVar23 = 0;
      iVar24 = 0;
      iVar30 = 0;
      iVar31 = 0;
      iVar32 = 0;
      iVar33 = 0;
      pbVar5 = pbVar3 + 0x10;
      iVar34 = 0;
      iVar35 = 0;
      iVar36 = 0;
      iVar37 = 0;
      iVar42 = 0;
      iVar43 = 0;
      iVar44 = 0;
      iVar45 = 0;
      iVar38 = 0;
      iVar39 = 0;
      iVar40 = 0;
      iVar41 = 0;
      iVar46 = 0;
      iVar47 = 0;
      iVar48 = 0;
      iVar49 = 0;
      uVar8 = uVar6;
      do {
        uVar50 = *(undefined8 *)(pbVar5 + -8);
        uVar26 = *(undefined8 *)(pbVar5 + -0x10);
        uVar52 = *(undefined8 *)(pbVar5 + 8);
        uVar51 = *(undefined8 *)pbVar5;
        uVar8 = uVar8 - 0x20;
        pbVar5 = pbVar5 + 0x20;
        bVar13 = (byte)((ulong)uVar50 >> 0x28);
        bVar12 = (byte)((ulong)uVar26 >> 8);
        bVar14 = (byte)((ulong)uVar26 >> 0x28);
        bVar15 = (byte)((ulong)uVar52 >> 0x28);
        bVar11 = (byte)((ulong)uVar51 >> 8);
        bVar16 = (byte)((ulong)uVar51 >> 0x28);
        iVar30 = iVar30 + (CONCAT12(bVar13,(ushort)(byte)((ulong)uVar50 >> 0x20)) & 0xffff);
        iVar31 = iVar31 + (uint)bVar13;
        iVar32 = iVar32 + (uint)(byte)((ulong)uVar50 >> 0x30);
        iVar33 = iVar33 + (uint)(byte)((ulong)uVar50 >> 0x38);
        iVar21 = iVar21 + ((uint)uVar50 & 0xff);
        iVar22 = iVar22 + (uint)(byte)((ulong)uVar50 >> 8);
        iVar23 = iVar23 + (uint)(byte)((ulong)uVar50 >> 0x10);
        iVar24 = iVar24 + (uint)(byte)((ulong)uVar50 >> 0x18);
        iVar25 = iVar25 + (CONCAT12(bVar14,(ushort)(byte)((ulong)uVar26 >> 0x20)) & 0xffff);
        iVar27 = iVar27 + (uint)bVar14;
        iVar28 = iVar28 + (uint)(byte)((ulong)uVar26 >> 0x30);
        iVar29 = iVar29 + (uint)(byte)((ulong)uVar26 >> 0x38);
        iVar17 = iVar17 + ((CONCAT12(bVar12,(short)uVar26) & 0xff00ff) & 0xffff);
        iVar18 = iVar18 + (uint)bVar12;
        iVar19 = iVar19 + (uint)(byte)((ulong)uVar26 >> 0x10);
        iVar20 = iVar20 + (uint)(byte)((ulong)uVar26 >> 0x18);
        iVar46 = iVar46 + (CONCAT12(bVar15,(ushort)(byte)((ulong)uVar52 >> 0x20)) & 0xffff);
        iVar47 = iVar47 + (uint)bVar15;
        iVar48 = iVar48 + (uint)(byte)((ulong)uVar52 >> 0x30);
        iVar49 = iVar49 + (uint)(byte)((ulong)uVar52 >> 0x38);
        iVar38 = iVar38 + ((uint)uVar52 & 0xff);
        iVar39 = iVar39 + (uint)(byte)((ulong)uVar52 >> 8);
        iVar40 = iVar40 + (uint)(byte)((ulong)uVar52 >> 0x10);
        iVar41 = iVar41 + (uint)(byte)((ulong)uVar52 >> 0x18);
        iVar42 = iVar42 + (CONCAT12(bVar16,(ushort)(byte)((ulong)uVar51 >> 0x20)) & 0xffff);
        iVar43 = iVar43 + (uint)bVar16;
        iVar44 = iVar44 + (uint)(byte)((ulong)uVar51 >> 0x30);
        iVar45 = iVar45 + (uint)(byte)((ulong)uVar51 >> 0x38);
        iVar34 = iVar34 + ((CONCAT12(bVar11,(short)uVar51) & 0xff00ff) & 0xffff);
        iVar35 = iVar35 + (uint)bVar11;
        iVar36 = iVar36 + (uint)(byte)((ulong)uVar51 >> 0x10);
        iVar37 = iVar37 + (uint)(byte)((ulong)uVar51 >> 0x18);
      } while (uVar8 != 0);
      iVar17 = iVar34 + iVar17 + iVar38 + iVar21 + iVar42 + iVar25 + iVar46 + iVar30 +
               iVar35 + iVar18 + iVar39 + iVar22 + iVar43 + iVar27 + iVar47 + iVar31 +
               iVar36 + iVar19 + iVar40 + iVar23 + iVar44 + iVar28 + iVar48 + iVar32 +
               iVar37 + iVar20 + iVar41 + iVar24 + iVar45 + iVar29 + iVar49 + iVar33;
      if (uVar6 == uVar10) goto LAB_0016edd4;
      uVar8 = uVar6;
      if ((param_1 & 0x18) == 0) {
        pbVar5 = pbVar3 + uVar6;
        goto LAB_0016edc0;
      }
    }
    iVar19 = 0;
    iVar20 = 0;
    iVar21 = 0;
    iVar22 = 0;
    iVar23 = 0;
    iVar24 = 0;
    uVar6 = uVar10 & 0x7ffffff8;
    pbVar5 = pbVar3 + uVar6;
    iVar18 = 0;
    lVar9 = uVar8 - uVar6;
    pbVar3 = pbVar3 + uVar8;
    do {
      uVar26 = *(undefined8 *)pbVar3;
      lVar9 = lVar9 + 8;
      bVar12 = (byte)((ulong)uVar26 >> 8);
      bVar11 = (byte)((ulong)uVar26 >> 0x28);
      iVar21 = iVar21 + (CONCAT12(bVar11,(ushort)(byte)((ulong)uVar26 >> 0x20)) & 0xffff);
      iVar22 = iVar22 + (uint)bVar11;
      iVar23 = iVar23 + (uint)(byte)((ulong)uVar26 >> 0x30);
      iVar24 = iVar24 + (uint)(byte)((ulong)uVar26 >> 0x38);
      iVar17 = iVar17 + ((CONCAT12(bVar12,(short)uVar26) & 0xff00ff) & 0xffff);
      iVar18 = iVar18 + (uint)bVar12;
      iVar19 = iVar19 + (uint)(byte)((ulong)uVar26 >> 0x10);
      iVar20 = iVar20 + (uint)(byte)((ulong)uVar26 >> 0x18);
      pbVar3 = pbVar3 + 8;
    } while (lVar9 != 0);
    iVar17 = iVar17 + iVar21 + iVar18 + iVar22 + iVar19 + iVar23 + iVar20 + iVar24;
    if (uVar6 == uVar10) goto LAB_0016edd4;
  }
LAB_0016edc0:
  iVar18 = param_1 - (int)uVar6;
  do {
    iVar18 = iVar18 + -1;
    iVar17 = iVar17 + (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (iVar18 != 0);
LAB_0016edd4:
  uVar7 = (uint)((ulong)tVar4 >> 0x20);
  iVar17 = iVar17 + ((uint)tVar4 & 0xff) + ((uint)((ulong)tVar4 >> 8) & 0xff) +
           ((uint)tVar4 >> 0x10 & 0xff) + ((uint)((ulong)tVar4 >> 0x18) & 0xff) + (uVar7 & 0xff) +
           (uVar7 >> 8 & 0xff) + ((ushort)((ulong)tVar4 >> 0x30) & 0xff) +
           (uint)(byte)((ulong)tVar4 >> 0x38);
  if (param_3 == 1) {
    iVar17 = iVar17 + 1;
  }
  *(uint *)((long)ptVar2 + 0x1c) =
       iVar17 + ((param_1 >> 0x18) + (param_1 & 0xff) + (param_1 >> 8 & 0xff) +
                (param_1 >> 0x10 & 0xff)) * 2;
  if (iVar1 == 0) {
    uVar7 = ((uint)ptVar2 & 0xff00ff00) >> 8 | ((uint)ptVar2 & 0xff00ff) << 8;
    uVar10 = (ulong)(uVar7 >> 0x10 | uVar7 << 0x10);
  }
  else {
    uVar10 = (long)ptVar2 << 0x30 |
             (ulong)ptVar2 >> 0x30 | (ulong)ptVar2 >> 0x10 & 0xffff0000 |
             ((ulong)ptVar2 >> 0x10 & 0xffff) << 0x20;
  }
  *(int *)PTR_nAeroxObjectHandleCount_00226870 = *(int *)PTR_nAeroxObjectHandleCount_00226870 + 1;
  return ~uVar10;
}


