
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Segment(uint param_1,uint param_2,void *param_3,void *param_4)

{
  ulong uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  bool bVar10;
  void *__s;
  void *__dest;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  void *pvVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  int iVar25;
  long lVar26;
  byte *pbVar27;
  undefined1 *puVar28;
  int iVar29;
  ulong uVar30;
  byte *pbVar31;
  ulong uVar32;
  byte *pbVar33;
  long lVar34;
  long lVar35;
  uint uVar36;
  size_t __n;
  ulong uVar37;
  ulong uVar38;
  undefined2 uVar42;
  undefined2 uVar43;
  undefined8 uVar39;
  undefined2 uVar44;
  ushort uVar45;
  undefined2 uVar46;
  undefined2 uVar47;
  undefined2 uVar48;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined2 uVar52;
  undefined2 uVar53;
  undefined8 uVar49;
  undefined2 uVar54;
  ushort uVar55;
  undefined2 uVar56;
  undefined2 uVar57;
  undefined2 uVar58;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined8 uVar59;
  undefined1 auVar60 [16];
  undefined8 uVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  
  iVar25 = param_2 * param_1;
  uVar37 = (ulong)param_1;
  __n = (size_t)iVar25;
  memcpy(param_4,param_3,__n);
  __s = (void *)Aerox_CoreAPI_Mem_Alloc(iVar25);
  __dest = (void *)Aerox_CoreAPI_Mem_Alloc(iVar25);
  memset(__s,0,__n);
  memcpy(__dest,param_4,__n);
  auVar9 = _DAT_00127060;
  auVar8 = _DAT_00126c00;
  if (2 < (int)param_2) {
    uVar17 = (ulong)(param_2 - 1);
    lVar19 = (long)(int)param_1;
    uVar24 = (long)__s + lVar19;
    uVar11 = -(ulong)(param_1 >> 0x1f) & 0xfffffffe00000000 | uVar37 << 1;
    uVar23 = uVar24 + 1;
    lVar34 = (uVar17 - 1) * lVar19;
    uVar21 = (ulong)(param_1 - 1);
    lVar26 = (long)param_4 + uVar11;
    uVar22 = uVar21 - 1;
    uVar30 = uVar22 & 0xfffffffffffffff0;
    uVar1 = (long)__s + lVar34 + uVar21;
    uVar32 = uVar22 & 0xfffffffffffffff8;
    lVar35 = (long)param_4 + 1U + uVar11;
    uVar11 = lVar26 + 1;
    lVar12 = (long)__s + lVar19 + 1;
    lVar13 = (long)param_4 + lVar19 + 1;
    bVar10 = uVar24 < (long)param_4 + lVar34 + uVar21;
    lVar34 = (long)param_4 + lVar19 + 2;
    uVar14 = 1;
    pvVar15 = param_4;
    do {
      if (2 < (int)param_1) {
        if (uVar22 < 8 ||
            (bVar10 && (ulong)((long)param_4 + lVar19) < uVar1 ||
            (uVar23 < (long)param_4 + uVar21 + lVar19 * uVar17 && uVar11 < uVar1 ||
            uVar23 < (long)param_4 + uVar21 + (uVar17 - 2) * lVar19 && (long)param_4 + 1U < uVar1)))
        {
          uVar38 = 1;
        }
        else {
          if (uVar22 < 0x10) {
            uVar16 = 0;
          }
          else {
            uVar16 = 0;
            do {
              auVar40 = NEON_uabd(*(undefined1 (*) [16])(lVar34 + uVar16),
                                  *(undefined1 (*) [16])
                                   (((undefined1 (*) [16])(lVar34 + uVar16))[-1] + 0xe),1);
              auVar50 = NEON_uabd(*(undefined1 (*) [16])(lVar35 + uVar16),
                                  *(undefined1 (*) [16])((long)pvVar15 + uVar16 + 1),1);
              auVar60._1_3_ = 0;
              auVar60[0] = auVar40[0xc];
              auVar63._1_3_ = 0;
              auVar63[0] = auVar50[0xc];
              auVar65._6_2_ = 0;
              auVar65._0_6_ =
                   (uint6)CONCAT14(auVar40[9],(uint)CONCAT12(auVar40[9],(ushort)auVar40[8])) &
                   0xffff0000ffff;
              auVar65[8] = auVar40[10];
              auVar65._9_3_ = 0;
              auVar65[0xc] = auVar40[0xb];
              auVar65._13_3_ = 0;
              auVar64._6_2_ = 0;
              auVar64._0_6_ =
                   (uint6)CONCAT14(auVar50[9],(uint)CONCAT12(auVar50[9],(ushort)auVar50[8])) &
                   0xffff0000ffff;
              auVar64[8] = auVar50[10];
              auVar64._9_3_ = 0;
              auVar64[0xc] = auVar50[0xb];
              auVar64._13_3_ = 0;
              auVar6._1_3_ = 0;
              auVar6[0] = auVar40[4];
              auVar7._1_3_ = 0;
              auVar7[0] = auVar50[4];
              auVar41._6_2_ = 0;
              auVar41._0_6_ =
                   (uint6)CONCAT14(auVar40[1],(uint)CONCAT12(auVar40[1],(ushort)auVar40[0])) &
                   0xffff0000ffff;
              auVar41[8] = auVar40[2];
              auVar41._9_3_ = 0;
              auVar41[0xc] = auVar40[3];
              auVar41._13_3_ = 0;
              auVar51._6_2_ = 0;
              auVar51._0_6_ =
                   (uint6)CONCAT14(auVar50[1],(uint)CONCAT12(auVar50[1],(ushort)auVar50[0])) &
                   0xffff0000ffff;
              auVar51[8] = auVar50[2];
              auVar51._9_3_ = 0;
              auVar51[0xc] = auVar50[3];
              auVar51._13_3_ = 0;
              auVar60[4] = auVar40[0xd];
              auVar60._5_3_ = 0;
              auVar60[8] = auVar40[0xe];
              auVar60._9_3_ = 0;
              auVar60[0xc] = auVar40[0xf];
              auVar60._13_3_ = 0;
              auVar63[4] = auVar50[0xd];
              auVar63._5_3_ = 0;
              auVar63[8] = auVar50[0xe];
              auVar63._9_3_ = 0;
              auVar63[0xc] = auVar50[0xf];
              auVar63._13_3_ = 0;
              auVar66 = NEON_umax(auVar60,auVar63,4);
              auVar65 = NEON_umax(auVar65,auVar64,4);
              auVar6[4] = auVar40[5];
              auVar6._5_3_ = 0;
              auVar6[8] = auVar40[6];
              auVar6._9_3_ = 0;
              auVar6[0xc] = auVar40[7];
              auVar6._13_3_ = 0;
              auVar7[4] = auVar50[5];
              auVar7._5_3_ = 0;
              auVar7[8] = auVar50[6];
              auVar7._9_3_ = 0;
              auVar7[0xc] = auVar50[7];
              auVar7._13_3_ = 0;
              auVar63 = NEON_umax(auVar6,auVar7,4);
              auVar60 = NEON_umax(auVar41,auVar51,4);
              auVar60 = a64_TBL(ZEXT816(0),auVar60,auVar63,auVar65,auVar66,auVar9);
              ((undefined8 *)(lVar12 + uVar16))[1] = auVar60._8_8_;
              *(undefined8 *)(lVar12 + uVar16) = auVar60._0_8_;
              uVar16 = uVar16 + 0x10;
            } while (uVar30 != uVar16);
            if (uVar22 == uVar30) goto LAB_00172f78;
            uVar16 = uVar30;
            uVar38 = uVar30 | 1;
            if (((uint)uVar22 >> 3 & 1) == 0) goto LAB_001730b0;
          }
          do {
            uVar59 = *(undefined8 *)(lVar35 + uVar16);
            uVar39 = *(undefined8 *)(lVar34 + uVar16);
            uVar49 = *(undefined8 *)((long)(lVar34 + uVar16) + -2);
            uVar61 = *(undefined8 *)((long)pvVar15 + uVar16 + 1);
            auVar40._0_2_ = MP_INT_ABS((ushort)(byte)uVar39 - (ushort)(byte)uVar49);
            uVar42 = MP_INT_ABS((ushort)(byte)((ulong)uVar39 >> 8) -
                                (ushort)(byte)((ulong)uVar49 >> 8));
            uVar43 = MP_INT_ABS((ushort)(byte)((ulong)uVar39 >> 0x10) -
                                (ushort)(byte)((ulong)uVar49 >> 0x10));
            uVar44 = MP_INT_ABS((ushort)(byte)((ulong)uVar39 >> 0x18) -
                                (ushort)(byte)((ulong)uVar49 >> 0x18));
            uVar45 = MP_INT_ABS((ushort)(byte)((ulong)uVar39 >> 0x20) -
                                (ushort)(byte)((ulong)uVar49 >> 0x20));
            uVar46 = MP_INT_ABS((ushort)(byte)((ulong)uVar39 >> 0x28) -
                                (ushort)(byte)((ulong)uVar49 >> 0x28));
            uVar47 = MP_INT_ABS((ushort)(byte)((ulong)uVar39 >> 0x30) -
                                (ushort)(byte)((ulong)uVar49 >> 0x30));
            uVar48 = MP_INT_ABS((ushort)(byte)((ulong)uVar39 >> 0x38) -
                                (ushort)(byte)((ulong)uVar49 >> 0x38));
            auVar50._0_2_ = MP_INT_ABS((ushort)(byte)uVar59 - (ushort)(byte)uVar61);
            uVar52 = MP_INT_ABS((ushort)(byte)((ulong)uVar59 >> 8) -
                                (ushort)(byte)((ulong)uVar61 >> 8));
            uVar53 = MP_INT_ABS((ushort)(byte)((ulong)uVar59 >> 0x10) -
                                (ushort)(byte)((ulong)uVar61 >> 0x10));
            uVar54 = MP_INT_ABS((ushort)(byte)((ulong)uVar59 >> 0x18) -
                                (ushort)(byte)((ulong)uVar61 >> 0x18));
            uVar55 = MP_INT_ABS((ushort)(byte)((ulong)uVar59 >> 0x20) -
                                (ushort)(byte)((ulong)uVar61 >> 0x20));
            uVar56 = MP_INT_ABS((ushort)(byte)((ulong)uVar59 >> 0x28) -
                                (ushort)(byte)((ulong)uVar61 >> 0x28));
            uVar57 = MP_INT_ABS((ushort)(byte)((ulong)uVar59 >> 0x30) -
                                (ushort)(byte)((ulong)uVar61 >> 0x30));
            uVar58 = MP_INT_ABS((ushort)(byte)((ulong)uVar59 >> 0x38) -
                                (ushort)(byte)((ulong)uVar61 >> 0x38));
            auVar66._2_2_ = 0;
            auVar66._0_2_ = uVar45;
            auVar66._4_2_ = uVar46;
            auVar66._6_2_ = 0;
            auVar66._8_2_ = uVar47;
            auVar66._10_2_ = 0;
            auVar66._12_2_ = uVar48;
            auVar66._14_2_ = 0;
            auVar62._2_2_ = 0;
            auVar62._0_2_ = uVar55;
            auVar62._4_2_ = uVar56;
            auVar62._6_2_ = 0;
            auVar62._8_2_ = uVar57;
            auVar62._10_2_ = 0;
            auVar62._12_2_ = uVar58;
            auVar62._14_2_ = 0;
            auVar40._2_2_ = 0;
            auVar40._4_2_ = uVar42;
            auVar40._6_2_ = 0;
            auVar40._8_2_ = uVar43;
            auVar40._10_2_ = 0;
            auVar40._12_2_ = uVar44;
            auVar40._14_2_ = 0;
            auVar50._2_2_ = 0;
            auVar50._4_2_ = uVar52;
            auVar50._6_2_ = 0;
            auVar50._8_2_ = uVar53;
            auVar50._10_2_ = 0;
            auVar50._12_2_ = uVar54;
            auVar50._14_2_ = 0;
            auVar63 = NEON_umax(auVar66,auVar62,4);
            auVar60 = NEON_umax(auVar40,auVar50,4);
            auVar60 = a64_TBL(ZEXT816(0),auVar60,auVar63,auVar8);
            *(long *)(lVar12 + uVar16) = auVar60._0_8_;
            uVar16 = uVar16 + 8;
          } while (uVar32 != uVar16);
          uVar38 = uVar32 | 1;
          if (uVar22 == uVar32) goto LAB_00172f78;
        }
LAB_001730b0:
        do {
          uVar5 = (uint)*(byte *)(lVar13 + uVar38) - (uint)((byte *)(lVar13 + uVar38))[-2];
          uVar36 = (uint)*(byte *)(lVar26 + uVar38) - (uint)*(byte *)((long)pvVar15 + uVar38);
          uVar20 = -uVar5;
          if (-1 < (int)uVar5) {
            uVar20 = uVar5;
          }
          uVar5 = -uVar36;
          if (-1 < (int)uVar36) {
            uVar5 = uVar36;
          }
          if (uVar20 <= uVar5) {
            uVar20 = uVar5;
          }
          *(char *)(uVar24 + uVar38) = (char)uVar20;
          uVar38 = uVar38 + 1;
        } while (uVar21 != uVar38);
      }
LAB_00172f78:
      uVar14 = uVar14 + 1;
      lVar12 = lVar12 + lVar19;
      pvVar15 = (void *)((long)pvVar15 + lVar19);
      lVar35 = lVar35 + lVar19;
      lVar34 = lVar34 + lVar19;
      lVar26 = lVar26 + lVar19;
      uVar24 = uVar24 + lVar19;
      lVar13 = lVar13 + lVar19;
    } while (uVar14 != uVar17);
  }
  AvgImage(uVar37,param_2,__s,5);
  AvgImage(uVar37,param_2,__dest,5);
  if ((int)param_2 < 1) {
    iVar18 = 0;
    iVar29 = 0;
    iVar25 = 1;
  }
  else {
    uVar20 = 0;
    uVar23 = 0;
    iVar29 = 0;
    iVar25 = 0;
    iVar18 = 0;
    do {
      if (0 < (int)param_1) {
        uVar11 = (ulong)uVar20;
        pbVar27 = (byte *)((long)param_4 + uVar11);
        pbVar31 = (byte *)((long)__dest + uVar11);
        pbVar33 = (byte *)((long)__s + uVar11);
        uVar11 = uVar37;
        do {
          uVar36 = (uint)*pbVar33;
          if ((uVar36 != 0) && ((4 < uVar36 || (*pbVar31 < 0x97)))) {
            iVar29 = iVar29 + uVar36;
            iVar25 = iVar25 + 1;
            iVar18 = iVar18 + (uint)*pbVar27;
          }
          uVar11 = uVar11 - 1;
          pbVar27 = pbVar27 + 1;
          pbVar31 = pbVar31 + 1;
          pbVar33 = pbVar33 + 1;
        } while (uVar11 != 0);
      }
      uVar23 = uVar23 + 1;
      uVar20 = uVar20 + param_1;
    } while (uVar23 != param_2);
    iVar25 = iVar25 + 1;
  }
  iVar4 = 0;
  if (iVar25 != 0) {
    iVar4 = iVar18 / iVar25;
  }
  iVar18 = 0;
  if (iVar25 != 0) {
    iVar18 = iVar29 / iVar25;
  }
  iVar25 = 10;
  if (iVar4 < 100) {
    iVar25 = 0x14;
  }
  iVar29 = 0x1068;
  if (iVar4 < 100) {
    iVar29 = 0xe10;
  }
  iVar2 = 5;
  if (iVar4 < 0x96) {
    iVar2 = iVar25;
  }
  iVar25 = 0x1518;
  if (iVar4 < 0x96) {
    iVar25 = iVar29;
  }
  iVar29 = 3;
  if (iVar4 < 200) {
    iVar29 = iVar2;
  }
  iVar2 = 0x1af4;
  if (iVar4 < 200) {
    iVar2 = iVar25;
  }
  iVar25 = iVar18 + 3;
  if (-1 < iVar18) {
    iVar25 = iVar18;
  }
  iVar25 = iVar25 >> 2;
  if (2 < iVar25) {
    iVar25 = 3;
  }
  iVar4 = 2;
  if (7 < iVar18) {
    iVar4 = iVar25;
  }
  memset(param_4,0,__n);
  if (0 < (int)param_2) {
    uVar11 = 0;
    iVar25 = iVar4 * 10 + 5;
    uVar23 = 0;
    iVar18 = 0;
    if (iVar25 != 0) {
      iVar18 = iVar2 / iVar25;
    }
    do {
      if (0 < (int)param_1) {
        puVar28 = (undefined1 *)((long)param_4 + uVar11);
        pbVar27 = (byte *)((long)__s + uVar11);
        pbVar31 = (byte *)((long)__dest + uVar11);
        uVar14 = uVar37;
        do {
          bVar3 = *pbVar31;
          if ((9 < bVar3) &&
             (((int)(uint)*pbVar27 < iVar4 ||
              ((bVar3 < 0x32 || iVar18 < (int)(uint)bVar3 &&
               ((int)(uint)*pbVar27 <= (iVar25 * iVar29) / 0x1e)))))) {
            *puVar28 = 1;
          }
          uVar14 = uVar14 - 1;
          puVar28 = puVar28 + 1;
          pbVar27 = pbVar27 + 1;
          pbVar31 = pbVar31 + 1;
        } while (uVar14 != 0);
      }
      uVar23 = uVar23 + 1;
      uVar11 = (ulong)((int)uVar11 + param_1);
    } while (uVar23 != param_2);
  }
  ComputeBadSegment(param_1,param_2,param_4,0xc);
  if (__s != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s);
  }
  if (__dest != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__dest);
    return;
  }
  return;
}


