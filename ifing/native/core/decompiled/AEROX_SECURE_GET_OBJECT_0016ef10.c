
ulong AEROX_SECURE_GET_OBJECT(ulong param_1,uint *param_2,long *param_3,long *param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint3 uVar5;
  uint3 uVar6;
  undefined *puVar7;
  time_t tVar8;
  byte *pbVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long *plVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar32;
  undefined8 uVar31;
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
  int iVar52;
  int iVar53;
  int iVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  
  if (param_2 != (uint *)0x0) {
    *param_2 = 0;
  }
  puVar7 = PTR_AEROX_64BIT_OS_00226868;
  if ((param_1 == 0) || (*param_3 != 0)) {
    return 0xffffffff;
  }
  if (*(int *)PTR_AEROX_64BIT_OS_00226868 == 0) {
    uVar25 = ((uint)param_1 & 0xff00ff00) >> 8 | ((uint)param_1 & 0xff00ff) << 8;
    uVar11 = (ulong)(uVar25 >> 0x10 | uVar25 << 0x10);
  }
  else {
    uVar11 = param_1 >> 0x10 & 0xffff0000 | param_1 >> 0x30 | (param_1 >> 0x10 & 0xffff) << 0x20 |
             param_1 << 0x30;
    if (uVar11 == 0xffffffffffffffff) {
      return 0xfffffffe;
    }
  }
  plVar18 = (long *)~uVar11;
  if (param_4 != (long *)0x0) {
    tVar8 = time((time_t *)0x0);
    *param_4 = tVar8 - *plVar18;
  }
  bVar19 = *(byte *)((long)plVar18 + 0xd);
  bVar20 = *(byte *)((long)plVar18 + 0xe);
  bVar2 = *(byte *)((long)plVar18 + 0xf);
  uVar25 = (uint)*(byte *)((long)plVar18 + 0xc) * 0x1000000;
  uVar30 = uVar25 | (uint)bVar19 << 0x10 | (uint)bVar20 << 8 | (uint)bVar2;
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar30;
  }
  uVar11 = plVar18[2];
  if (*(int *)puVar7 == 0) {
    uVar12 = ((uint)uVar11 & 0xff00ff00) >> 8 | ((uint)uVar11 & 0xff00ff) << 8;
    uVar11 = (ulong)(uVar12 >> 0x10 | uVar12 << 0x10);
  }
  else {
    uVar11 = uVar11 << 0x30 |
             uVar11 >> 0x30 | uVar11 >> 0x10 & 0xffff0000 | (uVar11 >> 0x10 & 0xffff) << 0x20;
  }
  iVar1 = *(int *)((long)plVar18 + 0x1c);
  pbVar9 = (byte *)~uVar11;
  *param_3 = (long)pbVar9;
  if ((int)uVar30 < 1 || uVar11 == 0xffffffffffffffff) {
    if (iVar1 == -1) goto LAB_0016f1fc;
    goto LAB_0016f024;
  }
  uVar12 = (uint)bVar19 * 0x10000;
  uVar30 = (uVar25 | uVar12 | (uint)CONCAT11(bVar20,bVar2)) - 1;
  if (uVar30 < 7) {
    iVar13 = 0;
    uVar17 = 0;
    pbVar14 = pbVar9;
LAB_0016f198:
    iVar10 = (uVar25 + uVar12 + (uint)bVar20 * 0x100 + (uint)bVar2) - (int)uVar17;
    do {
      iVar10 = iVar10 + -1;
      iVar13 = iVar13 + (uint)*pbVar14;
      pbVar14 = pbVar14 + 1;
    } while (iVar10 != 0);
  }
  else {
    uVar11 = (ulong)uVar30 + 1;
    if (uVar30 < 0x1f) {
      iVar13 = 0;
      uVar15 = 0;
LAB_0016f144:
      iVar10 = 0;
      iVar3 = 0;
      iVar4 = 0;
      iVar24 = 0;
      iVar26 = 0;
      iVar27 = 0;
      iVar28 = 0;
      uVar17 = uVar11 & 0x1fffffff8;
      pbVar14 = pbVar9 + uVar17;
      lVar16 = uVar15 - uVar17;
      pbVar9 = pbVar9 + uVar15;
      do {
        uVar31 = *(undefined8 *)pbVar9;
        lVar16 = lVar16 + 8;
        uVar5 = CONCAT12((char)((ulong)uVar31 >> 8),(short)uVar31) & 0xff00ff;
        bVar19 = (byte)((ulong)uVar31 >> 0x28);
        iVar24 = iVar24 + (CONCAT12(bVar19,(ushort)(byte)((ulong)uVar31 >> 0x20)) & 0xffff);
        iVar26 = iVar26 + (uint)bVar19;
        iVar27 = iVar27 + (uint)(byte)((ulong)uVar31 >> 0x30);
        iVar28 = iVar28 + (uint)(byte)((ulong)uVar31 >> 0x38);
        iVar13 = iVar13 + (uVar5 & 0xffff);
        iVar10 = iVar10 + (uint)(byte)(uVar5 >> 0x10);
        iVar3 = iVar3 + (uint)(byte)((ulong)uVar31 >> 0x10);
        iVar4 = iVar4 + (uint)(byte)((ulong)uVar31 >> 0x18);
        pbVar9 = pbVar9 + 8;
      } while (lVar16 != 0);
      iVar13 = iVar13 + iVar24 + iVar10 + iVar26 + iVar3 + iVar27 + iVar4 + iVar28;
      if (uVar11 != uVar17) goto LAB_0016f198;
    }
    else {
      iVar13 = 0;
      iVar10 = 0;
      iVar3 = 0;
      iVar4 = 0;
      iVar29 = 0;
      iVar32 = 0;
      iVar33 = 0;
      iVar34 = 0;
      uVar15 = uVar11 & 0x1ffffffe0;
      iVar24 = 0;
      iVar26 = 0;
      iVar27 = 0;
      iVar28 = 0;
      iVar35 = 0;
      iVar36 = 0;
      iVar37 = 0;
      iVar38 = 0;
      pbVar14 = pbVar9 + 0x10;
      iVar39 = 0;
      iVar40 = 0;
      iVar41 = 0;
      iVar42 = 0;
      iVar47 = 0;
      iVar48 = 0;
      iVar49 = 0;
      iVar50 = 0;
      iVar43 = 0;
      iVar44 = 0;
      iVar45 = 0;
      iVar46 = 0;
      iVar51 = 0;
      iVar52 = 0;
      iVar53 = 0;
      iVar54 = 0;
      uVar17 = uVar15;
      do {
        uVar55 = *(undefined8 *)(pbVar14 + -8);
        uVar31 = *(undefined8 *)(pbVar14 + -0x10);
        uVar57 = *(undefined8 *)(pbVar14 + 8);
        uVar56 = *(undefined8 *)pbVar14;
        uVar17 = uVar17 - 0x20;
        pbVar14 = pbVar14 + 0x20;
        bVar19 = (byte)((ulong)uVar55 >> 0x28);
        uVar5 = CONCAT12((char)((ulong)uVar31 >> 8),(short)uVar31) & 0xff00ff;
        bVar21 = (byte)((ulong)uVar31 >> 0x28);
        bVar22 = (byte)((ulong)uVar57 >> 0x28);
        uVar6 = CONCAT12((char)((ulong)uVar56 >> 8),(short)uVar56) & 0xff00ff;
        bVar23 = (byte)((ulong)uVar56 >> 0x28);
        iVar35 = iVar35 + (CONCAT12(bVar19,(ushort)(byte)((ulong)uVar55 >> 0x20)) & 0xffff);
        iVar36 = iVar36 + (uint)bVar19;
        iVar37 = iVar37 + (uint)(byte)((ulong)uVar55 >> 0x30);
        iVar38 = iVar38 + (uint)(byte)((ulong)uVar55 >> 0x38);
        iVar24 = iVar24 + (uint)(byte)uVar55;
        iVar26 = iVar26 + (uint)(byte)((ulong)uVar55 >> 8);
        iVar27 = iVar27 + (uint)(byte)((ulong)uVar55 >> 0x10);
        iVar28 = iVar28 + (uint)(byte)((ulong)uVar55 >> 0x18);
        iVar29 = iVar29 + (CONCAT12(bVar21,(ushort)(byte)((ulong)uVar31 >> 0x20)) & 0xffff);
        iVar32 = iVar32 + (uint)bVar21;
        iVar33 = iVar33 + (uint)(byte)((ulong)uVar31 >> 0x30);
        iVar34 = iVar34 + (uint)(byte)((ulong)uVar31 >> 0x38);
        iVar13 = iVar13 + (uVar5 & 0xffff);
        iVar10 = iVar10 + (uint)(byte)(uVar5 >> 0x10);
        iVar3 = iVar3 + (uint)(byte)((ulong)uVar31 >> 0x10);
        iVar4 = iVar4 + (uint)(byte)((ulong)uVar31 >> 0x18);
        iVar51 = iVar51 + (CONCAT12(bVar22,(ushort)(byte)((ulong)uVar57 >> 0x20)) & 0xffff);
        iVar52 = iVar52 + (uint)bVar22;
        iVar53 = iVar53 + (uint)(byte)((ulong)uVar57 >> 0x30);
        iVar54 = iVar54 + (uint)(byte)((ulong)uVar57 >> 0x38);
        iVar43 = iVar43 + (uint)(byte)uVar57;
        iVar44 = iVar44 + (uint)(byte)((ulong)uVar57 >> 8);
        iVar45 = iVar45 + (uint)(byte)((ulong)uVar57 >> 0x10);
        iVar46 = iVar46 + (uint)(byte)((ulong)uVar57 >> 0x18);
        iVar47 = iVar47 + (CONCAT12(bVar23,(ushort)(byte)((ulong)uVar56 >> 0x20)) & 0xffff);
        iVar48 = iVar48 + (uint)bVar23;
        iVar49 = iVar49 + (uint)(byte)((ulong)uVar56 >> 0x30);
        iVar50 = iVar50 + (uint)(byte)((ulong)uVar56 >> 0x38);
        iVar39 = iVar39 + (uVar6 & 0xffff);
        iVar40 = iVar40 + (uint)(byte)(uVar6 >> 0x10);
        iVar41 = iVar41 + (uint)(byte)((ulong)uVar56 >> 0x10);
        iVar42 = iVar42 + (uint)(byte)((ulong)uVar56 >> 0x18);
      } while (uVar17 != 0);
      iVar13 = iVar39 + iVar13 + iVar43 + iVar24 + iVar47 + iVar29 + iVar51 + iVar35 +
               iVar40 + iVar10 + iVar44 + iVar26 + iVar48 + iVar32 + iVar52 + iVar36 +
               iVar41 + iVar3 + iVar45 + iVar27 + iVar49 + iVar33 + iVar53 + iVar37 +
               iVar42 + iVar4 + iVar46 + iVar28 + iVar50 + iVar34 + iVar54 + iVar38;
      if (uVar11 != uVar15) {
        if ((uVar11 & 0x18) == 0) {
          pbVar14 = pbVar9 + uVar15;
          uVar17 = uVar11 & 0xffffffe0;
          goto LAB_0016f198;
        }
        goto LAB_0016f144;
      }
    }
  }
  lVar16 = *plVar18;
  uVar25 = *(uint *)(plVar18 + 3);
  uVar30 = *(uint *)((long)plVar18 + 0xc);
  bVar19 = (byte)((ulong)lVar16 >> 8);
  uVar5 = CONCAT12((char)(uVar25 >> 8),(short)uVar25) & 0xff00ff;
  bVar20 = (byte)(uVar30 >> 8);
  if (iVar1 == (CONCAT12(bVar19,(ushort)(byte)lVar16) & 0xffff) + (uint)bVar19 + (uVar5 & 0xffff) +
               (uint)(byte)((ulong)lVar16 >> 0x10) + (uint)(byte)((ulong)lVar16 >> 0x18) +
               (uint)(byte)(uVar5 >> 0x10) +
               (uint)(byte)((ulong)lVar16 >> 0x20) + (uint)(byte)((ulong)lVar16 >> 0x28) +
               (uVar25 >> 0x10 & 0xff) +
               (uint)(byte)((ulong)lVar16 >> 0x30) + (uint)(byte)((ulong)lVar16 >> 0x38) +
               (uVar25 >> 0x18) +
               (((CONCAT12(bVar20,(short)uVar30) & 0xff00ff) & 0xffff) + (uint)bVar20 +
               (uVar30 >> 0x10 & 0xff) + (uVar30 >> 0x18)) * 2 + iVar13) {
LAB_0016f1fc:
    return (ulong)((int)plVar18[3] != 0);
  }
LAB_0016f024:
  __android_log_print(6,"AEROX_BSP_FINGER_NDK",
                      "AEROX_SECURE_GET_OBJECT( Memory Attack Detection:0x%p, [nHash:%d], [%d] )");
  *param_2 = 0;
  *param_3 = 0;
  return 0xfffffd61;
}


