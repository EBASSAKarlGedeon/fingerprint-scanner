
ulong AEROX_SECURE_SET_OBJECT(ulong param_1,uint param_2,char *param_3,uint param_4)

{
  uint uVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  undefined *puVar5;
  time_t tVar6;
  byte *pbVar7;
  ulong uVar8;
  int iVar9;
  byte *pbVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  time_t *ptVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar29;
  undefined8 uVar28;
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
  int iVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  
  puVar5 = PTR_AEROX_64BIT_OS_00226868;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar23 = param_2 - 1;
  if ((int)param_2 < 1) {
    return 0xffffffff;
  }
  if (*param_3 != '\0') {
    return 0xffffffff;
  }
  if (*(int *)PTR_AEROX_64BIT_OS_00226868 == 0) {
    uVar1 = ((uint)param_1 & 0xff00ff00) >> 8 | ((uint)param_1 & 0xff00ff) << 8;
    uVar8 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
  }
  else {
    uVar8 = param_1 >> 0x10 & 0xffff0000 | param_1 >> 0x30 | (param_1 >> 0x10 & 0xffff) << 0x20 |
            param_1 << 0x30;
    if (uVar8 == 0xffffffffffffffff) {
      return 0xfffffffe;
    }
  }
  ptVar14 = (time_t *)~uVar8;
  tVar6 = time((time_t *)0x0);
  iVar22 = *(int *)puVar5;
  *ptVar14 = tVar6;
  *(char *)((long)ptVar14 + 0xc) = (char)(param_2 >> 0x18);
  uVar8 = ptVar14[2];
  *(char *)((long)ptVar14 + 0xd) = (char)(param_2 >> 0x10);
  *(char *)((long)ptVar14 + 0xe) = (char)(param_2 >> 8);
  *(char *)((long)ptVar14 + 0xf) = (char)param_2;
  if (iVar22 == 0) {
    uVar1 = ((uint)uVar8 & 0xff00ff00) >> 8 | ((uint)uVar8 & 0xff00ff) << 8;
    uVar8 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
LAB_0016f2f4:
    Aerox_CoreAPI_Mem_Free(~uVar8);
  }
  else {
    uVar8 = uVar8 >> 0x10 & 0xffff0000 | uVar8 >> 0x30 | (uVar8 >> 0x10 & 0xffff) << 0x20 |
            uVar8 << 0x30;
    if (uVar8 != 0xffffffffffffffff) goto LAB_0016f2f4;
  }
  pbVar7 = (byte *)Aerox_CoreAPI_Mem_Alloc(param_2);
  memcpy(pbVar7,param_3,(ulong)param_2);
  if (*(int *)puVar5 == 0) {
    uVar1 = ((uint)pbVar7 & 0xff00ff00) >> 8 | ((uint)pbVar7 & 0xff00ff) << 8;
    uVar8 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
  }
  else {
    uVar8 = (long)pbVar7 << 0x30 |
            (ulong)pbVar7 >> 0x30 | (ulong)pbVar7 >> 0x10 & 0xffff0000 |
            ((ulong)pbVar7 >> 0x10 & 0xffff) << 0x20;
  }
  *(uint *)(ptVar14 + 3) = param_4;
  ptVar14[2] = ~uVar8;
  if (pbVar7 == (byte *)0x0) {
    iVar22 = -1;
    goto LAB_0016f4d8;
  }
  if (uVar23 < 7) {
    iVar22 = 0;
    uVar13 = 0;
    pbVar10 = pbVar7;
LAB_0016f480:
    iVar9 = param_2 - (int)uVar13;
    do {
      iVar9 = iVar9 + -1;
      iVar22 = iVar22 + (uint)*pbVar10;
      pbVar10 = pbVar10 + 1;
    } while (iVar9 != 0);
  }
  else {
    uVar8 = (ulong)uVar23 + 1;
    if (uVar23 < 0x1f) {
      iVar22 = 0;
      uVar11 = 0;
LAB_0016f42c:
      iVar25 = 0;
      iVar26 = 0;
      iVar9 = 0;
      iVar3 = 0;
      iVar4 = 0;
      iVar21 = 0;
      uVar13 = uVar8 & 0x1fffffff8;
      pbVar10 = pbVar7 + uVar13;
      iVar24 = 0;
      lVar12 = uVar11 - uVar13;
      pbVar7 = pbVar7 + uVar11;
      do {
        uVar28 = *(undefined8 *)pbVar7;
        lVar12 = lVar12 + 8;
        bVar16 = (byte)((ulong)uVar28 >> 8);
        bVar15 = (byte)((ulong)uVar28 >> 0x28);
        iVar9 = iVar9 + (CONCAT12(bVar15,(ushort)(byte)((ulong)uVar28 >> 0x20)) & 0xffff);
        iVar3 = iVar3 + (uint)bVar15;
        iVar4 = iVar4 + (uint)(byte)((ulong)uVar28 >> 0x30);
        iVar21 = iVar21 + (uint)(byte)((ulong)uVar28 >> 0x38);
        iVar22 = iVar22 + ((CONCAT12(bVar16,(short)uVar28) & 0xff00ff) & 0xffff);
        iVar24 = iVar24 + (uint)bVar16;
        iVar25 = iVar25 + (uint)(byte)((ulong)uVar28 >> 0x10);
        iVar26 = iVar26 + (uint)(byte)((ulong)uVar28 >> 0x18);
        pbVar7 = pbVar7 + 8;
      } while (lVar12 != 0);
      iVar22 = iVar22 + iVar9 + iVar24 + iVar3 + iVar25 + iVar4 + iVar26 + iVar21;
      if (uVar8 != uVar13) goto LAB_0016f480;
    }
    else {
      iVar21 = 0;
      iVar24 = 0;
      iVar25 = 0;
      iVar26 = 0;
      iVar27 = 0;
      iVar29 = 0;
      iVar30 = 0;
      iVar31 = 0;
      uVar11 = uVar8 & 0x1ffffffe0;
      iVar22 = 0;
      iVar9 = 0;
      iVar3 = 0;
      iVar4 = 0;
      iVar32 = 0;
      iVar33 = 0;
      iVar34 = 0;
      iVar35 = 0;
      pbVar10 = pbVar7 + 0x10;
      iVar36 = 0;
      iVar37 = 0;
      iVar38 = 0;
      iVar39 = 0;
      iVar44 = 0;
      iVar45 = 0;
      iVar46 = 0;
      iVar47 = 0;
      iVar40 = 0;
      iVar41 = 0;
      iVar42 = 0;
      iVar43 = 0;
      iVar48 = 0;
      iVar49 = 0;
      iVar50 = 0;
      iVar51 = 0;
      uVar13 = uVar11;
      do {
        uVar52 = *(undefined8 *)(pbVar10 + -8);
        uVar28 = *(undefined8 *)(pbVar10 + -0x10);
        uVar54 = *(undefined8 *)(pbVar10 + 8);
        uVar53 = *(undefined8 *)pbVar10;
        uVar13 = uVar13 - 0x20;
        pbVar10 = pbVar10 + 0x20;
        bVar17 = (byte)((ulong)uVar52 >> 0x28);
        bVar16 = (byte)((ulong)uVar28 >> 8);
        bVar18 = (byte)((ulong)uVar28 >> 0x28);
        bVar19 = (byte)((ulong)uVar54 >> 0x28);
        bVar15 = (byte)((ulong)uVar53 >> 8);
        bVar20 = (byte)((ulong)uVar53 >> 0x28);
        iVar32 = iVar32 + (CONCAT12(bVar17,(ushort)(byte)((ulong)uVar52 >> 0x20)) & 0xffff);
        iVar33 = iVar33 + (uint)bVar17;
        iVar34 = iVar34 + (uint)(byte)((ulong)uVar52 >> 0x30);
        iVar35 = iVar35 + (uint)(byte)((ulong)uVar52 >> 0x38);
        iVar22 = iVar22 + ((uint)uVar52 & 0xff);
        iVar9 = iVar9 + (uint)(byte)((ulong)uVar52 >> 8);
        iVar3 = iVar3 + (uint)(byte)((ulong)uVar52 >> 0x10);
        iVar4 = iVar4 + (uint)(byte)((ulong)uVar52 >> 0x18);
        iVar27 = iVar27 + (CONCAT12(bVar18,(ushort)(byte)((ulong)uVar28 >> 0x20)) & 0xffff);
        iVar29 = iVar29 + (uint)bVar18;
        iVar30 = iVar30 + (uint)(byte)((ulong)uVar28 >> 0x30);
        iVar31 = iVar31 + (uint)(byte)((ulong)uVar28 >> 0x38);
        iVar21 = iVar21 + ((CONCAT12(bVar16,(short)uVar28) & 0xff00ff) & 0xffff);
        iVar24 = iVar24 + (uint)bVar16;
        iVar25 = iVar25 + (uint)(byte)((ulong)uVar28 >> 0x10);
        iVar26 = iVar26 + (uint)(byte)((ulong)uVar28 >> 0x18);
        iVar48 = iVar48 + (CONCAT12(bVar19,(ushort)(byte)((ulong)uVar54 >> 0x20)) & 0xffff);
        iVar49 = iVar49 + (uint)bVar19;
        iVar50 = iVar50 + (uint)(byte)((ulong)uVar54 >> 0x30);
        iVar51 = iVar51 + (uint)(byte)((ulong)uVar54 >> 0x38);
        iVar40 = iVar40 + ((uint)uVar54 & 0xff);
        iVar41 = iVar41 + (uint)(byte)((ulong)uVar54 >> 8);
        iVar42 = iVar42 + (uint)(byte)((ulong)uVar54 >> 0x10);
        iVar43 = iVar43 + (uint)(byte)((ulong)uVar54 >> 0x18);
        iVar44 = iVar44 + (CONCAT12(bVar20,(ushort)(byte)((ulong)uVar53 >> 0x20)) & 0xffff);
        iVar45 = iVar45 + (uint)bVar20;
        iVar46 = iVar46 + (uint)(byte)((ulong)uVar53 >> 0x30);
        iVar47 = iVar47 + (uint)(byte)((ulong)uVar53 >> 0x38);
        iVar36 = iVar36 + ((CONCAT12(bVar15,(short)uVar53) & 0xff00ff) & 0xffff);
        iVar37 = iVar37 + (uint)bVar15;
        iVar38 = iVar38 + (uint)(byte)((ulong)uVar53 >> 0x10);
        iVar39 = iVar39 + (uint)(byte)((ulong)uVar53 >> 0x18);
      } while (uVar13 != 0);
      iVar22 = iVar36 + iVar21 + iVar40 + iVar22 + iVar44 + iVar27 + iVar48 + iVar32 +
               iVar37 + iVar24 + iVar41 + iVar9 + iVar45 + iVar29 + iVar49 + iVar33 +
               iVar38 + iVar25 + iVar42 + iVar3 + iVar46 + iVar30 + iVar50 + iVar34 +
               iVar39 + iVar26 + iVar43 + iVar4 + iVar47 + iVar31 + iVar51 + iVar35;
      if (uVar8 != uVar11) {
        if ((uVar8 & 0x18) == 0) {
          pbVar10 = pbVar7 + uVar11;
          uVar13 = uVar8 & 0xffffffe0;
          goto LAB_0016f480;
        }
        goto LAB_0016f42c;
      }
    }
  }
  uVar23 = *(uint *)((long)ptVar14 + 0xc);
  tVar6 = *ptVar14;
  bVar16 = (byte)(uVar23 >> 8);
  auVar2[1] = 0;
  auVar2[0] = (byte)tVar6;
  auVar2[2] = (char)((ulong)tVar6 >> 8);
  auVar2[3] = 0;
  auVar2[4] = (char)((ulong)tVar6 >> 0x10);
  auVar2[5] = 0;
  auVar2[6] = (char)((ulong)tVar6 >> 0x18);
  auVar2[7] = 0;
  auVar2[8] = (char)((ulong)tVar6 >> 0x20);
  auVar2[9] = 0;
  auVar2[10] = (char)((ulong)tVar6 >> 0x28);
  auVar2[0xb] = 0;
  auVar2[0xc] = (char)((ulong)tVar6 >> 0x30);
  auVar2[0xd] = 0;
  auVar2[0xe] = (char)((ulong)tVar6 >> 0x38);
  auVar2[0xf] = 0;
  iVar9 = NEON_uaddlv(auVar2,2);
  iVar22 = iVar9 + (param_4 & 0xff) + (param_4 >> 8 & 0xff) + (param_4 >> 0x10 & 0xff) +
           iVar22 + ((CONCAT12(bVar16,(ushort)(byte)uVar23) & 0xffff) + (uint)bVar16 +
                    (uVar23 >> 0x10 & 0xff) + (uVar23 >> 0x18)) * 2 + (param_4 >> 0x18);
LAB_0016f4d8:
  *(int *)((long)ptVar14 + 0x1c) = iVar22;
  return (ulong)(param_4 != 0);
}


