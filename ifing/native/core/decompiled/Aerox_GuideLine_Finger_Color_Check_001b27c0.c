
undefined8 Aerox_GuideLine_Finger_Color_Check(uint param_1,uint param_2,void *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  uint5 uVar6;
  uint5 uVar7;
  uint5 uVar8;
  undefined *puVar9;
  undefined *puVar10;
  byte *pbVar11;
  byte *pbVar16;
  void *pvVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  ulong uVar27;
  byte *pbVar28;
  byte *pbVar29;
  uint uVar30;
  ulong uVar31;
  long lVar32;
  undefined1 *puVar33;
  char cVar34;
  undefined1 *puVar35;
  long lVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  byte *pbVar40;
  byte *pbVar41;
  ulong uVar42;
  int iVar43;
  uint uVar44;
  int iVar46;
  uint uVar47;
  int iVar48;
  undefined1 auVar45 [16];
  uint uVar49;
  int iVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined2 uVar54;
  undefined2 uVar55;
  undefined2 uVar56;
  ushort uVar57;
  undefined2 uVar58;
  undefined2 uVar59;
  undefined2 uVar60;
  undefined1 auVar53 [16];
  int iVar61;
  int iVar63;
  int iVar64;
  undefined1 auVar62 [16];
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  undefined1 in_q6 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 in_q7 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 uVar85;
  byte bVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  byte bVar89;
  undefined1 uVar90;
  undefined1 uVar91;
  byte bVar92;
  undefined1 uVar93;
  undefined1 uVar94;
  byte bVar95;
  undefined1 uVar96;
  undefined1 uVar97;
  undefined1 uVar98;
  undefined1 uVar99;
  undefined1 uVar100;
  undefined1 uVar101;
  undefined1 uVar102;
  undefined1 uVar103;
  undefined1 uVar104;
  undefined1 in_q17 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 in_q18 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  int iVar114;
  undefined1 in_q19 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  int local_b0;
  int local_ac;
  int local_a8;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  uint uVar78;
  uint uVar79;
  int iVar105;
  
  puVar10 = PTR_gFingerGuidelineCheckBufferSize_00226860;
  puVar9 = PTR_gFingerGuidelineCheckBuffer_00226858;
  if ((int)param_1 < 1) {
    return 0xffffffff;
  }
  if ((int)param_2 < 1) {
    return 0xffffffff;
  }
  if (param_3 == (void *)0x0) {
    return 0xffffffff;
  }
  uVar38 = (ulong)(param_1 * 3);
  uVar44 = param_1;
  if (param_2 <= param_1) {
    uVar44 = param_2;
  }
  uVar47 = uVar44 >> 2;
  if ((int)uVar47 < (int)(param_2 - uVar47)) {
    iVar43 = 0;
    uVar49 = param_2;
    if (param_1 <= param_2) {
      uVar49 = param_1;
    }
    lVar32 = (long)(int)(param_1 - uVar47);
    uVar49 = uVar49 >> 2;
    uVar31 = (ulong)uVar49;
    lVar36 = lVar32;
    if (lVar32 <= (long)(uVar31 + 2)) {
      lVar36 = uVar31 + 2;
    }
    uVar30 = param_1 * uVar49 * 3;
    uVar27 = (lVar36 + ~uVar31 >> 1) + 1;
    uVar37 = uVar27 & 0xfffffffffffffffe;
    uVar24 = uVar31;
    do {
      if ((int)uVar47 < (int)(param_1 - uVar47)) {
        uVar39 = uVar31;
        if (1 < lVar36 + ~uVar31) {
          iVar46 = 0;
          pbVar15 = (byte *)((long)param_3 + (ulong)uVar30 + uVar31 + (ulong)uVar49 * 2 + 8);
          uVar39 = uVar37;
          do {
            if (0x2ee < (uint)pbVar15[-7] + (uint)pbVar15[-8] + (uint)pbVar15[-6]) {
              iVar43 = iVar43 + 1;
            }
            if (0x2ee < (uint)pbVar15[-1] + (uint)pbVar15[-2] + (uint)*pbVar15) {
              iVar46 = iVar46 + 1;
            }
            uVar39 = uVar39 - 2;
            pbVar15 = pbVar15 + 0xc;
          } while (uVar39 != 0);
          iVar43 = iVar46 + iVar43;
          uVar39 = uVar31 + uVar37 * 2;
          if (uVar27 == uVar37) goto LAB_001b2880;
        }
        pbVar15 = (byte *)((long)param_3 + uVar39 * 3 + (ulong)uVar30 + 2);
        do {
          uVar39 = uVar39 + 2;
          if (0x2ee < (uint)pbVar15[-1] + (uint)pbVar15[-2] + (uint)*pbVar15) {
            iVar43 = iVar43 + 1;
          }
          pbVar15 = pbVar15 + 6;
        } while ((long)uVar39 < lVar32);
      }
LAB_001b2880:
      uVar24 = uVar24 + 2;
      uVar30 = uVar30 + param_1 * 6;
    } while (uVar24 < param_2 - uVar47);
    if (0x5a < iVar43) {
      return 0xffffffff;
    }
  }
  uVar47 = param_2 * param_1;
  uVar31 = (ulong)uVar47;
  pvVar23 = *(void **)PTR_gFingerGuidelineCheckBuffer_00226858;
  if (pvVar23 != (void *)0x0) {
    if (uVar47 == *(uint *)PTR_gFingerGuidelineCheckBufferSize_00226860) {
      uVar27 = uVar31;
      if (uVar31 < 3) {
        uVar27 = 2;
      }
      if (uVar47 < 0x11) {
        uVar27 = 0;
        iVar43 = 0;
      }
      else {
        uVar24 = uVar27 - 1 >> 1;
        uVar27 = uVar24 + 1;
        if (uVar47 < 0x41) {
          iVar43 = 0;
          lVar32 = 0;
        }
        else {
          iVar43 = 0;
          iVar46 = 0;
          iVar48 = 0;
          iVar61 = 0;
          auVar52._8_4_ = 0x20;
          auVar52._0_8_ = 0x2000000020;
          auVar52._12_4_ = 0x20;
          iVar67 = 0;
          iVar69 = 0;
          iVar71 = 0;
          iVar73 = 0;
          iVar50 = 0;
          iVar63 = 0;
          iVar64 = 0;
          iVar65 = 0;
          iVar66 = 0;
          iVar68 = 0;
          iVar70 = 0;
          iVar72 = 0;
          uVar37 = 0x20;
          if ((uVar27 & 0x1f) != 0) {
            uVar37 = uVar27 & 0x1f;
          }
          uVar85 = 0;
          uVar87 = 0;
          uVar88 = 0;
          uVar90 = 0;
          uVar91 = 0;
          uVar93 = 0;
          uVar94 = 0;
          uVar96 = 0;
          uVar97 = 0;
          uVar98 = 0;
          uVar99 = 0;
          uVar100 = 0;
          uVar101 = 0;
          uVar102 = 0;
          uVar103 = 0;
          uVar104 = 0;
          lVar32 = uVar27 - uVar37;
          lVar36 = ~uVar24 + uVar37;
          puVar33 = (undefined1 *)((long)param_3 + 0x20);
          puVar35 = (undefined1 *)((long)pvVar23 + 0x20);
          auVar84 = ZEXT816(0);
          auVar74 = ZEXT816(0);
          auVar80 = ZEXT816(0);
          do {
            auVar110[0] = *puVar33;
            auVar110[1] = puVar33[2];
            auVar110[2] = puVar33[4];
            auVar110[3] = puVar33[6];
            auVar110[4] = puVar33[8];
            auVar110[5] = puVar33[10];
            auVar110[6] = puVar33[0xc];
            auVar110[7] = puVar33[0xe];
            auVar110[8] = puVar33[0x10];
            auVar110[9] = puVar33[0x12];
            auVar110[10] = puVar33[0x14];
            auVar110[0xb] = puVar33[0x16];
            auVar110[0xc] = puVar33[0x18];
            auVar110[0xd] = puVar33[0x1a];
            auVar110[0xe] = puVar33[0x1c];
            auVar110[0xf] = puVar33[0x1e];
            lVar36 = lVar36 + 0x20;
            auVar121[0] = *puVar35;
            auVar121[1] = puVar35[2];
            auVar121[2] = puVar35[4];
            auVar121[3] = puVar35[6];
            auVar121[4] = puVar35[8];
            auVar121[5] = puVar35[10];
            auVar121[6] = puVar35[0xc];
            auVar121[7] = puVar35[0xe];
            auVar121[8] = puVar35[0x10];
            auVar121[9] = puVar35[0x12];
            auVar121[10] = puVar35[0x14];
            auVar121[0xb] = puVar35[0x16];
            auVar121[0xc] = puVar35[0x18];
            auVar121[0xd] = puVar35[0x1a];
            auVar121[0xe] = puVar35[0x1c];
            auVar121[0xf] = puVar35[0x1e];
            auVar118[0] = puVar33[-0x20];
            auVar118[1] = puVar33[-0x1e];
            auVar118[2] = puVar33[-0x1c];
            auVar118[3] = puVar33[-0x1a];
            auVar118[4] = puVar33[-0x18];
            auVar118[5] = puVar33[-0x16];
            auVar118[6] = puVar33[-0x14];
            auVar118[7] = puVar33[-0x12];
            auVar118[8] = puVar33[-0x10];
            auVar118[9] = puVar33[-0xe];
            auVar118[10] = puVar33[-0xc];
            auVar118[0xb] = puVar33[-10];
            auVar118[0xc] = puVar33[-8];
            auVar118[0xd] = puVar33[-6];
            auVar118[0xe] = puVar33[-4];
            auVar118[0xf] = puVar33[-2];
            auVar122[0] = puVar35[-0x20];
            auVar122[1] = puVar35[-0x1e];
            auVar122[2] = puVar35[-0x1c];
            auVar122[3] = puVar35[-0x1a];
            auVar122[4] = puVar35[-0x18];
            auVar122[5] = puVar35[-0x16];
            auVar122[6] = puVar35[-0x14];
            auVar122[7] = puVar35[-0x12];
            auVar122[8] = puVar35[-0x10];
            auVar122[9] = puVar35[-0xe];
            auVar122[10] = puVar35[-0xc];
            auVar122[0xb] = puVar35[-10];
            auVar122[0xc] = puVar35[-8];
            auVar122[0xd] = puVar35[-6];
            auVar122[0xe] = puVar35[-4];
            auVar122[0xf] = puVar35[-2];
            auVar106 = NEON_uabd(auVar110,auVar121,1);
            auVar110 = NEON_uabd(auVar118,auVar122,1);
            auVar119._1_3_ = 0;
            auVar119[0] = auVar106[0xc];
            auVar119[4] = auVar106[0xd];
            auVar119._5_3_ = 0;
            auVar119[8] = auVar106[0xe];
            auVar119._9_3_ = 0;
            auVar119[0xc] = auVar106[0xf];
            auVar119._13_3_ = 0;
            auVar126._6_2_ = 0;
            auVar126._0_6_ =
                 (uint6)CONCAT14(auVar106[9],(uint)CONCAT12(auVar106[9],(ushort)auVar106[8])) &
                 0xffff0000ffff;
            auVar126[8] = auVar106[10];
            auVar126._9_3_ = 0;
            auVar126[0xc] = auVar106[0xb];
            auVar126._13_3_ = 0;
            auVar120._1_3_ = 0;
            auVar120[0] = auVar106[4];
            auVar120[4] = auVar106[5];
            auVar120._5_3_ = 0;
            auVar120[8] = auVar106[6];
            auVar120._9_3_ = 0;
            auVar120[0xc] = auVar106[7];
            auVar120._13_3_ = 0;
            auVar124._6_2_ = 0;
            auVar124._0_6_ =
                 (uint6)CONCAT14(auVar106[1],(uint)CONCAT12(auVar106[1],(ushort)auVar106[0])) &
                 0xffff0000ffff;
            auVar124[8] = auVar106[2];
            auVar124._9_3_ = 0;
            auVar124[0xc] = auVar106[3];
            auVar124._13_3_ = 0;
            auVar123._1_3_ = 0;
            auVar123[0] = auVar110[0xc];
            auVar123[4] = auVar110[0xd];
            auVar123._5_3_ = 0;
            auVar123[8] = auVar110[0xe];
            auVar123._9_3_ = 0;
            auVar123[0xc] = auVar110[0xf];
            auVar123._13_3_ = 0;
            auVar125._6_2_ = 0;
            auVar125._0_6_ =
                 (uint6)CONCAT14(auVar110[1],(uint)CONCAT12(auVar110[1],(ushort)auVar110[0])) &
                 0xffff0000ffff;
            auVar125[8] = auVar110[2];
            auVar125._9_3_ = 0;
            auVar125[0xc] = auVar110[3];
            auVar125._13_3_ = 0;
            auVar117._6_2_ = 0;
            auVar117._0_6_ =
                 (uint6)CONCAT14(auVar110[9],(uint)CONCAT12(auVar110[9],(ushort)auVar110[8])) &
                 0xffff0000ffff;
            auVar117[8] = auVar110[10];
            auVar117._9_3_ = 0;
            auVar117[0xc] = auVar110[0xb];
            auVar117._13_3_ = 0;
            auVar111._1_3_ = 0;
            auVar111[0] = auVar110[4];
            auVar111[4] = auVar110[5];
            auVar111._5_3_ = 0;
            auVar111[8] = auVar110[6];
            auVar111._9_3_ = 0;
            auVar111[0xc] = auVar110[7];
            auVar111._13_3_ = 0;
            auVar106 = NEON_umin(auVar119,auVar52,4);
            in_q19 = NEON_umin(auVar126,auVar52,4);
            auVar121 = NEON_umin(auVar120,auVar52,4);
            in_q17 = NEON_umin(auVar124,auVar52,4);
            auVar126 = NEON_umin(auVar125,auVar52,4);
            auVar124 = NEON_umin(auVar123,auVar52,4);
            in_q18 = NEON_umin(auVar111,auVar52,4);
            auVar110 = NEON_umin(auVar117,auVar52,4);
            iVar105 = CONCAT13(uVar90,CONCAT12(uVar88,CONCAT11(uVar87,uVar85))) +
                      (auVar106._0_4_ >> 1);
            uVar85 = (undefined1)iVar105;
            uVar87 = (undefined1)((uint)iVar105 >> 8);
            uVar88 = (undefined1)((uint)iVar105 >> 0x10);
            uVar90 = (undefined1)((uint)iVar105 >> 0x18);
            iVar114 = CONCAT13(uVar96,CONCAT12(uVar94,CONCAT11(uVar93,uVar91))) +
                      (auVar106._4_4_ >> 1);
            uVar91 = (undefined1)iVar114;
            uVar93 = (undefined1)((uint)iVar114 >> 8);
            uVar94 = (undefined1)((uint)iVar114 >> 0x10);
            uVar96 = (undefined1)((uint)iVar114 >> 0x18);
            iVar4 = CONCAT13(uVar100,CONCAT12(uVar99,CONCAT11(uVar98,uVar97))) +
                    (auVar106._8_4_ >> 1);
            uVar97 = (undefined1)iVar4;
            uVar98 = (undefined1)((uint)iVar4 >> 8);
            uVar99 = (undefined1)((uint)iVar4 >> 0x10);
            uVar100 = (undefined1)((uint)iVar4 >> 0x18);
            iVar5 = CONCAT13(uVar104,CONCAT12(uVar103,CONCAT11(uVar102,uVar101))) +
                    (auVar106._12_4_ >> 1);
            uVar101 = (undefined1)iVar5;
            uVar102 = (undefined1)((uint)iVar5 >> 8);
            uVar103 = (undefined1)((uint)iVar5 >> 0x10);
            uVar104 = (undefined1)((uint)iVar5 >> 0x18);
            in_q6._0_4_ = auVar74._0_4_ + (in_q19._0_4_ >> 1);
            in_q6._4_4_ = auVar74._4_4_ + (in_q19._4_4_ >> 1);
            in_q6._8_4_ = auVar74._8_4_ + (in_q19._8_4_ >> 1);
            in_q6._12_4_ = auVar74._12_4_ + (in_q19._12_4_ >> 1);
            in_q7._0_4_ = auVar80._0_4_ + (auVar121._0_4_ >> 1);
            in_q7._4_4_ = auVar80._4_4_ + (auVar121._4_4_ >> 1);
            in_q7._8_4_ = auVar80._8_4_ + (auVar121._8_4_ >> 1);
            in_q7._12_4_ = auVar80._12_4_ + (auVar121._12_4_ >> 1);
            auVar106._0_4_ = auVar84._0_4_ + (auVar124._0_4_ >> 1);
            auVar106._4_4_ = auVar84._4_4_ + (auVar124._4_4_ >> 1);
            auVar106._8_4_ = auVar84._8_4_ + (auVar124._8_4_ >> 1);
            auVar106._12_4_ = auVar84._12_4_ + (auVar124._12_4_ >> 1);
            iVar50 = iVar50 + (auVar110._0_4_ >> 1);
            iVar63 = iVar63 + (auVar110._4_4_ >> 1);
            iVar64 = iVar64 + (auVar110._8_4_ >> 1);
            iVar65 = iVar65 + (auVar110._12_4_ >> 1);
            iVar67 = iVar67 + (in_q18._0_4_ >> 1);
            iVar69 = iVar69 + (in_q18._4_4_ >> 1);
            iVar71 = iVar71 + (in_q18._8_4_ >> 1);
            iVar73 = iVar73 + (in_q18._12_4_ >> 1);
            iVar43 = iVar43 + (auVar126._0_4_ >> 1);
            iVar46 = iVar46 + (auVar126._4_4_ >> 1);
            iVar48 = iVar48 + (auVar126._8_4_ >> 1);
            iVar61 = iVar61 + (auVar126._12_4_ >> 1);
            iVar66 = iVar66 + (in_q17._0_4_ >> 1);
            iVar68 = iVar68 + (in_q17._4_4_ >> 1);
            iVar70 = iVar70 + (in_q17._8_4_ >> 1);
            iVar72 = iVar72 + (in_q17._12_4_ >> 1);
            puVar33 = puVar33 + 0x40;
            puVar35 = puVar35 + 0x40;
            auVar84 = auVar106;
            auVar74 = in_q6;
            auVar80 = in_q7;
          } while (lVar36 != 0);
          iVar43 = iVar66 + iVar43 + in_q6._0_4_ + iVar50 +
                   in_q7._0_4_ + iVar67 + iVar105 + auVar106._0_4_ +
                   iVar68 + iVar46 + in_q6._4_4_ + iVar63 +
                   in_q7._4_4_ + iVar69 + iVar114 + auVar106._4_4_ +
                   iVar70 + iVar48 + in_q6._8_4_ + iVar64 +
                   in_q7._8_4_ + iVar71 + iVar4 + auVar106._8_4_ +
                   iVar72 + iVar61 + in_q6._12_4_ + iVar65 +
                   in_q7._12_4_ + iVar73 + iVar5 + auVar106._12_4_;
          if (uVar37 < 9) {
            uVar27 = lVar32 * 2;
            goto LAB_001b2b94;
          }
        }
        uVar37 = 8;
        if ((uVar27 & 7) != 0) {
          uVar37 = uVar27 & 7;
        }
        iVar50 = 0;
        iVar63 = 0;
        iVar64 = 0;
        iVar65 = 0;
        uVar27 = (uVar27 - uVar37) * 2;
        iVar46 = 0;
        iVar48 = 0;
        iVar61 = 0;
        pbVar15 = (byte *)((long)param_3 + lVar32 * 2);
        pbVar22 = (byte *)((long)pvVar23 + lVar32 * 2);
        lVar36 = ~uVar24 + lVar32 + uVar37;
        do {
          bVar86 = *pbVar15;
          pbVar29 = pbVar15 + 2;
          pbVar11 = pbVar15 + 4;
          pbVar12 = pbVar15 + 6;
          pbVar40 = pbVar15 + 8;
          pbVar28 = pbVar15 + 10;
          pbVar13 = pbVar15 + 0xc;
          pbVar14 = pbVar15 + 0xe;
          pbVar15 = pbVar15 + 0x10;
          lVar36 = lVar36 + 8;
          bVar89 = *pbVar22;
          pbVar16 = pbVar22 + 2;
          pbVar41 = pbVar22 + 4;
          pbVar17 = pbVar22 + 6;
          pbVar18 = pbVar22 + 8;
          pbVar19 = pbVar22 + 10;
          pbVar20 = pbVar22 + 0xc;
          pbVar21 = pbVar22 + 0xe;
          auVar80._1_8_ = in_q6._8_8_;
          auVar80[0] = pbVar22[0xf];
          auVar80._9_7_ = 0;
          in_q6 = auVar80 << 0x38;
          pbVar22 = pbVar22 + 0x10;
          auVar53._0_2_ = MP_INT_ABS((ushort)bVar86 - (ushort)bVar89);
          uVar54 = MP_INT_ABS((ushort)*pbVar29 - (ushort)*pbVar16);
          uVar55 = MP_INT_ABS((ushort)*pbVar11 - (ushort)*pbVar41);
          uVar56 = MP_INT_ABS((ushort)*pbVar12 - (ushort)*pbVar17);
          uVar57 = MP_INT_ABS((ushort)*pbVar40 - (ushort)*pbVar18);
          uVar58 = MP_INT_ABS((ushort)*pbVar28 - (ushort)*pbVar19);
          uVar59 = MP_INT_ABS((ushort)*pbVar13 - (ushort)*pbVar20);
          uVar60 = MP_INT_ABS((ushort)*pbVar14 - (ushort)*pbVar21);
          auVar62._2_2_ = 0;
          auVar62._0_2_ = uVar57;
          auVar62._4_2_ = uVar58;
          auVar62._6_2_ = 0;
          auVar62._8_2_ = uVar59;
          auVar62._10_2_ = 0;
          auVar62._12_2_ = uVar60;
          auVar62._14_2_ = 0;
          auVar53._2_2_ = 0;
          auVar53._4_2_ = uVar54;
          auVar53._6_2_ = 0;
          auVar53._8_2_ = uVar55;
          auVar53._10_2_ = 0;
          auVar53._12_2_ = uVar56;
          auVar53._14_2_ = 0;
          auVar84._8_4_ = 0x20;
          auVar84._0_8_ = 0x2000000020;
          auVar84._12_4_ = 0x20;
          auVar84 = NEON_umin(auVar62,auVar84,4);
          auVar74._8_4_ = 0x20;
          auVar74._0_8_ = 0x2000000020;
          auVar74._12_4_ = 0x20;
          auVar52 = NEON_umin(auVar53,auVar74,4);
          iVar50 = iVar50 + (auVar84._0_4_ >> 1);
          iVar63 = iVar63 + (auVar84._4_4_ >> 1);
          iVar64 = iVar64 + (auVar84._8_4_ >> 1);
          iVar65 = iVar65 + (auVar84._12_4_ >> 1);
          iVar43 = iVar43 + (auVar52._0_4_ >> 1);
          iVar46 = iVar46 + (auVar52._4_4_ >> 1);
          iVar48 = iVar48 + (auVar52._8_4_ >> 1);
          iVar61 = iVar61 + (auVar52._12_4_ >> 1);
        } while (lVar36 != 0);
        iVar43 = iVar43 + iVar50 + iVar46 + iVar63 + iVar48 + iVar64 + iVar61 + iVar65;
      }
LAB_001b2b94:
      do {
        pbVar15 = (byte *)((long)param_3 + uVar27);
        pbVar22 = (byte *)((long)pvVar23 + uVar27);
        uVar27 = uVar27 + 2;
        uVar30 = (uint)*pbVar15 - (uint)*pbVar22;
        uVar49 = -uVar30;
        if (-1 < (int)uVar30) {
          uVar49 = uVar30;
        }
        if (0x1f < uVar49) {
          uVar49 = 0x20;
        }
        iVar43 = iVar43 + (uVar49 >> 1);
      } while (uVar27 < uVar31);
      memcpy(pvVar23,param_3,uVar31);
      uVar49 = 0;
      if (uVar47 != 0) {
        uVar49 = (uint)(iVar43 * 100) / uVar47;
      }
      if (0xfa < uVar49) {
        return 0xfffffff7;
      }
      uVar47 = (uVar44 / 3) * 20000;
      uVar31 = (ulong)uVar47 / 0x47e0;
      uVar49 = param_2 - uVar47 / 0x47e0;
      uVar30 = uVar47 / 0x47e0;
      uVar26 = uVar47 / 0x47e0;
      if ((int)(uVar47 / 0x47e0) < (int)uVar49) {
        iVar46 = 0;
        iVar48 = 0;
        iVar61 = 0;
        uVar79 = (uVar30 << 1 ^ 0xffffffff) + param_1;
        uVar25 = param_1 * uVar30 * 3;
        iVar43 = 0;
        uVar78 = uVar79 / 3 + 1;
        uVar24 = (ulong)uVar78 & 0x7ffffffe;
        uVar27 = uVar31;
        do {
          iVar50 = iVar43;
          if ((int)uVar26 < (int)(param_1 - uVar30)) {
            iVar50 = uVar78 + iVar43;
            uVar37 = uVar31;
            if (2 < uVar79) {
              iVar63 = 0;
              iVar64 = 0;
              iVar65 = 0;
              iVar43 = iVar43 + (int)uVar24;
              pbVar15 = (byte *)((long)param_3 + (ulong)uVar25 + uVar31 * 3 + 9);
              uVar37 = uVar24;
              do {
                uVar37 = uVar37 - 2;
                iVar46 = iVar46 + (uint)pbVar15[-9];
                iVar63 = iVar63 + (uint)*pbVar15;
                iVar48 = iVar48 + (uint)pbVar15[-8];
                iVar64 = iVar64 + (uint)pbVar15[1];
                iVar61 = iVar61 + (uint)pbVar15[-7];
                iVar65 = iVar65 + (uint)pbVar15[2];
                pbVar15 = pbVar15 + 0x12;
              } while (uVar37 != 0);
              iVar46 = iVar63 + iVar46;
              iVar48 = iVar64 + iVar48;
              iVar61 = iVar65 + iVar61;
              uVar37 = uVar24 * 3 + uVar31;
              if (uVar24 == uVar78) goto LAB_001b2c84;
            }
            iVar43 = iVar50 - iVar43;
            pbVar15 = (byte *)((long)param_3 + uVar37 * 3 + (ulong)uVar25 + 2);
            do {
              iVar43 = iVar43 + -1;
              iVar46 = iVar46 + (uint)pbVar15[-2];
              iVar48 = iVar48 + (uint)pbVar15[-1];
              iVar61 = iVar61 + (uint)*pbVar15;
              pbVar15 = pbVar15 + 9;
            } while (iVar43 != 0);
          }
LAB_001b2c84:
          iVar43 = iVar50;
          uVar27 = uVar27 + 3;
          uVar25 = uVar25 + param_1 * 9;
        } while (uVar27 < uVar49);
      }
      else {
        iVar43 = 0;
        iVar61 = 0;
        iVar48 = 0;
        iVar46 = 0;
      }
      iVar50 = 0;
      if (iVar43 != 0) {
        iVar50 = iVar46 / iVar43;
      }
      iVar46 = 0;
      if (iVar43 != 0) {
        iVar46 = iVar48 / iVar43;
      }
      iVar48 = 0;
      if (iVar43 != 0) {
        iVar48 = iVar61 / iVar43;
      }
      iVar61 = (iVar50 * -0x94 + iVar46 * -0x123 + iVar48 * 0x1b7) / 1000 + 0x1c;
      iVar64 = (iVar50 * 0x1b7 + iVar46 * -0x170 + iVar48 * -0x47) / 1000 + -0x16;
      iVar63 = iVar64 + iVar61;
      iVar64 = iVar64 - iVar61;
      if (iVar63 * iVar63 * 0x4c9 + iVar64 * iVar64 * 0x271 < 0x2ebae8) {
        iVar61 = iVar50;
        if (iVar50 <= iVar46) {
          iVar61 = iVar46;
        }
        if (iVar48 <= iVar61 + 0xc) {
          if (iVar46 + iVar50 + iVar48 < 0x96) {
            return 0xfffffffe;
          }
          iVar61 = iVar46;
          if (iVar46 <= iVar48) {
            iVar61 = iVar48;
          }
          iVar63 = iVar46;
          if (iVar48 <= iVar46) {
            iVar63 = iVar48;
          }
          iVar64 = iVar50;
          if (iVar50 <= iVar61) {
            iVar64 = iVar61;
          }
          iVar61 = iVar50;
          if (iVar63 <= iVar50) {
            iVar61 = iVar63;
          }
          iVar63 = 0;
          if (iVar64 + 1 != 0) {
            iVar63 = ((iVar64 - iVar61) * 100) / (iVar64 + 1);
          }
          if (0x5a < iVar63) {
            return 0xfffffffd;
          }
          if ((int)uVar26 < (int)uVar49) {
            lVar32 = (long)(int)(param_1 - uVar26);
            iVar61 = 0;
            uVar31 = (ulong)uVar47 / 0x47e0;
            lVar36 = lVar32;
            if (lVar32 <= (long)(uVar31 + 3)) {
              lVar36 = uVar31 + 3;
            }
            uVar24 = lVar36 - 3;
            uVar27 = uVar31;
            if (uVar24 != uVar31) {
              uVar27 = uVar31 + 1;
            }
            uVar47 = param_1 * (uVar47 / 0x47e0) * 3;
            uVar27 = (uVar24 - uVar27) / 3;
            if (uVar24 != uVar31) {
              uVar27 = uVar27 + 1;
            }
            uVar37 = uVar27 + 1 & 0xfffffffffffffff8;
            uVar24 = uVar31;
            do {
              if ((int)uVar26 < (int)(param_1 - uVar26)) {
                uVar39 = uVar31;
                if (6 < uVar27) {
                  iVar67 = 0;
                  iVar69 = 0;
                  iVar71 = 0;
                  iVar73 = 0;
                  iVar63 = 0;
                  iVar64 = 0;
                  iVar65 = 0;
                  puVar33 = (undefined1 *)((long)param_3 + (ulong)uVar47 + uVar31 * 3 + 0x24);
                  uVar39 = uVar37;
                  do {
                    auVar81._1_15_ = in_q7._1_15_;
                    auVar81[0] = *puVar33;
                    auVar75._1_15_ = in_q6._1_15_;
                    auVar75[0] = puVar33[-0x24];
                    auVar107._1_15_ = in_q17._1_15_;
                    auVar107[0] = puVar33[1];
                    bVar86 = puVar33[-0x23];
                    auVar82._3_13_ = in_q7._3_13_;
                    auVar82._0_2_ = auVar81._0_2_;
                    auVar82[2] = puVar33[9];
                    auVar76._3_13_ = in_q6._3_13_;
                    auVar76._0_2_ = auVar75._0_2_;
                    auVar76[2] = puVar33[-0x1b];
                    auVar108._3_13_ = in_q17._3_13_;
                    auVar108._0_2_ = auVar107._0_2_;
                    auVar108[2] = puVar33[10];
                    bVar89 = puVar33[-0x1a];
                    auVar115._1_15_ = in_q19._1_15_;
                    auVar115[0] = puVar33[2];
                    auVar112._1_15_ = in_q18._1_15_;
                    auVar112[0] = puVar33[-0x22];
                    pbVar41 = puVar33 + -0x12;
                    pbVar15 = puVar33 + 0x12;
                    pbVar22 = puVar33 + 0x13;
                    bVar92 = puVar33[-0x11];
                    pbVar40 = puVar33 + -9;
                    auVar113._3_13_ = in_q18._3_13_;
                    auVar113._0_2_ = auVar112._0_2_;
                    auVar113[2] = puVar33[-0x19];
                    auVar116._3_13_ = in_q19._3_13_;
                    auVar116._0_2_ = auVar115._0_2_;
                    auVar116[2] = puVar33[0xb];
                    pbVar12 = puVar33 + 0x1b;
                    pbVar11 = puVar33 + 0x1c;
                    bVar95 = puVar33[-8];
                    pbVar28 = puVar33 + -0x10;
                    pbVar14 = puVar33 + 0x14;
                    uVar39 = uVar39 - 8;
                    pbVar29 = puVar33 + -7;
                    pbVar13 = puVar33 + 0x1d;
                    puVar33 = puVar33 + 0x48;
                    uVar6 = CONCAT14(auVar76[2],auVar76._0_4_);
                    uVar7 = CONCAT14(auVar82[2],auVar82._0_4_);
                    uVar8 = CONCAT14(auVar108[2],auVar108._0_4_);
                    iVar68 = (int)(uVar6 & 0xff000000ff);
                    uVar30 = (uint)(byte)((uVar6 & 0xff000000ff) >> 0x20);
                    uVar78 = (uint)*pbVar41;
                    uVar79 = (uint)*pbVar40;
                    iVar66 = uVar79 - iVar50;
                    auVar77._0_4_ =
                         (iVar50 - iVar68) + (iVar68 - iVar50) * 2 * (uint)(iVar50 < iVar68);
                    auVar77._4_4_ =
                         (iVar50 - uVar30) + (uVar30 - iVar50) * 2 * (uint)(iVar50 < (int)uVar30);
                    auVar77._8_4_ =
                         (iVar50 - uVar78) +
                         (int)(CONCAT26((short)((uint)iVar66 >> 0x10),
                                        CONCAT24((short)iVar66,uVar78 - iVar50)) >> 0x1e) * 2 *
                         (uint)(iVar50 < (int)uVar78);
                    auVar77._12_4_ = (iVar50 - uVar79) + iVar66 * 2 * (uint)(iVar50 < (int)uVar79);
                    iVar68 = (int)(uVar7 & 0xff000000ff);
                    uVar30 = (uint)(byte)((uVar7 & 0xff000000ff) >> 0x20);
                    uVar78 = (uint)*pbVar15;
                    uVar79 = (uint)*pbVar12;
                    iVar66 = uVar79 - iVar50;
                    auVar83._0_4_ =
                         (iVar50 - iVar68) + (iVar68 - iVar50) * 2 * (uint)(iVar50 < iVar68);
                    auVar83._4_4_ =
                         (iVar50 - uVar30) + (uVar30 - iVar50) * 2 * (uint)(iVar50 < (int)uVar30);
                    auVar83._8_4_ =
                         (iVar50 - uVar78) +
                         (int)(CONCAT26((short)((uint)iVar66 >> 0x10),
                                        CONCAT24((short)iVar66,uVar78 - iVar50)) >> 0x1e) * 2 *
                         (uint)(iVar50 < (int)uVar78);
                    auVar83._12_4_ = (iVar50 - uVar79) + iVar66 * 2 * (uint)(iVar50 < (int)uVar79);
                    iVar66 = (uint)bVar95 - iVar46;
                    iVar68 = (iVar46 - (uint)bVar89) +
                             ((uint)bVar89 - iVar46) * 2 * (uint)(iVar46 < (int)(uint)bVar89);
                    iVar70 = (iVar46 - (uint)bVar92) +
                             (int)(CONCAT26((short)((uint)iVar66 >> 0x10),
                                            CONCAT24((short)iVar66,(uint)bVar92 - iVar46)) >> 0x1e)
                             * 2 * (uint)(iVar46 < (int)(uint)bVar92);
                    iVar72 = (iVar46 - (uint)bVar95) +
                             iVar66 * 2 * (uint)(iVar46 < (int)(uint)bVar95);
                    iVar105 = (int)(uVar8 & 0xff000000ff);
                    uVar30 = (uint)(byte)((uVar8 & 0xff000000ff) >> 0x20);
                    uVar78 = (uint)*pbVar22;
                    uVar79 = (uint)*pbVar11;
                    iVar66 = uVar79 - iVar46;
                    auVar109._0_4_ =
                         (iVar46 - iVar105) + (iVar105 - iVar46) * 2 * (uint)(iVar46 < iVar105);
                    auVar109._4_4_ =
                         (iVar46 - uVar30) + (uVar30 - iVar46) * 2 * (uint)(iVar46 < (int)uVar30);
                    auVar109._8_4_ =
                         (iVar46 - uVar78) +
                         (int)(CONCAT26((short)((uint)iVar66 >> 0x10),
                                        CONCAT24((short)iVar66,uVar78 - iVar46)) >> 0x1e) * 2 *
                         (uint)(iVar46 < (int)uVar78);
                    auVar109._12_4_ = (iVar46 - uVar79) + iVar66 * 2 * (uint)(iVar46 < (int)uVar79);
                    uVar6 = CONCAT14(auVar113[2],auVar113._0_4_);
                    in_q18._0_12_ = ZEXT112(*pbVar28) << 0x40;
                    in_q18[0xc] = *pbVar29;
                    in_q18._13_3_ = 0;
                    uVar7 = CONCAT14(auVar116[2],auVar116._0_4_);
                    in_q19._0_12_ = ZEXT112(*pbVar14) << 0x40;
                    in_q19[0xc] = *pbVar13;
                    in_q19._13_3_ = 0;
                    auVar2[4] = (char)iVar68;
                    auVar2._0_4_ = (iVar46 - (uint)bVar86) +
                                   ((uint)bVar86 - iVar46) * 2 * (uint)(iVar46 < (int)(uint)bVar86);
                    auVar2[5] = (char)((uint)iVar68 >> 8);
                    auVar2[6] = (char)((uint)iVar68 >> 0x10);
                    auVar2[7] = (char)((uint)iVar68 >> 0x18);
                    auVar2[8] = (char)iVar70;
                    auVar2[9] = (char)((uint)iVar70 >> 8);
                    auVar2[10] = (char)((uint)iVar70 >> 0x10);
                    auVar2[0xb] = (char)((uint)iVar70 >> 0x18);
                    auVar2[0xc] = (char)iVar72;
                    auVar2[0xd] = (char)((uint)iVar72 >> 8);
                    auVar2[0xe] = (char)((uint)iVar72 >> 0x10);
                    auVar2[0xf] = (char)((uint)iVar72 >> 0x18);
                    auVar52 = NEON_umax(auVar77,auVar2,4);
                    auVar84 = NEON_umax(auVar83,auVar109,4);
                    iVar105 = (int)(uVar6 & 0xff000000ff);
                    uVar30 = (uint)(byte)((uVar6 & 0xff000000ff) >> 0x20);
                    uVar78 = (uint)*pbVar28;
                    uVar79 = (uint)*pbVar29;
                    iVar66 = uVar79 - iVar48;
                    iVar68 = (iVar48 - uVar30) +
                             (uVar30 - iVar48) * 2 * (uint)(iVar48 < (int)uVar30);
                    iVar70 = (iVar48 - uVar78) +
                             (int)(CONCAT26((short)((uint)iVar66 >> 0x10),
                                            CONCAT24((short)iVar66,uVar78 - iVar48)) >> 0x1e) * 2 *
                             (uint)(iVar48 < (int)uVar78);
                    iVar72 = (iVar48 - uVar79) + iVar66 * 2 * (uint)(iVar48 < (int)uVar79);
                    iVar114 = (int)(uVar7 & 0xff000000ff);
                    uVar30 = (uint)(byte)((uVar7 & 0xff000000ff) >> 0x20);
                    uVar78 = (uint)*pbVar14;
                    uVar79 = (uint)*pbVar13;
                    iVar66 = uVar79 - iVar48;
                    in_q17._0_4_ = (iVar48 - iVar114) +
                                   (iVar114 - iVar48) * 2 * (uint)(iVar48 < iVar114);
                    in_q17._4_4_ = (iVar48 - uVar30) +
                                   (uVar30 - iVar48) * 2 * (uint)(iVar48 < (int)uVar30);
                    in_q17._8_4_ = (iVar48 - uVar78) +
                                   (int)(CONCAT26((short)((uint)iVar66 >> 0x10),
                                                  CONCAT24((short)iVar66,uVar78 - iVar48)) >> 0x1e)
                                   * 2 * (uint)(iVar48 < (int)uVar78);
                    in_q17._12_4_ = (iVar48 - uVar79) + iVar66 * 2 * (uint)(iVar48 < (int)uVar79);
                    auVar3[4] = (char)iVar68;
                    auVar3._0_4_ = (iVar48 - iVar105) +
                                   (iVar105 - iVar48) * 2 * (uint)(iVar48 < iVar105);
                    auVar3[5] = (char)((uint)iVar68 >> 8);
                    auVar3[6] = (char)((uint)iVar68 >> 0x10);
                    auVar3[7] = (char)((uint)iVar68 >> 0x18);
                    auVar3[8] = (char)iVar70;
                    auVar3[9] = (char)((uint)iVar70 >> 8);
                    auVar3[10] = (char)((uint)iVar70 >> 0x10);
                    auVar3[0xb] = (char)((uint)iVar70 >> 0x18);
                    auVar3[0xc] = (char)iVar72;
                    auVar3[0xd] = (char)((uint)iVar72 >> 8);
                    auVar3[0xe] = (char)((uint)iVar72 >> 0x10);
                    auVar3[0xf] = (char)((uint)iVar72 >> 0x18);
                    in_q6 = NEON_umax(auVar52,auVar3,4);
                    in_q7 = NEON_umax(auVar84,in_q17,4);
                    iVar61 = in_q6._0_4_ + iVar61;
                    iVar63 = in_q6._4_4_ + iVar63;
                    iVar64 = in_q6._8_4_ + iVar64;
                    iVar65 = in_q6._12_4_ + iVar65;
                    iVar67 = in_q7._0_4_ + iVar67;
                    iVar69 = in_q7._4_4_ + iVar69;
                    iVar71 = in_q7._8_4_ + iVar71;
                    iVar73 = in_q7._12_4_ + iVar73;
                  } while (uVar39 != 0);
                  iVar61 = iVar67 + iVar61 + iVar69 + iVar63 + iVar71 + iVar64 + iVar73 + iVar65;
                  uVar39 = uVar37 * 3 + uVar31;
                  if (uVar27 + 1 == uVar37) goto LAB_001b2f1c;
                }
                pbVar15 = (byte *)((long)param_3 + uVar39 * 3 + (ulong)uVar47 + 2);
                do {
                  uVar39 = uVar39 + 3;
                  uVar78 = iVar50 - (uint)pbVar15[-2];
                  uVar30 = -uVar78;
                  if (-1 < (int)uVar78) {
                    uVar30 = uVar78;
                  }
                  uVar79 = iVar46 - (uint)pbVar15[-1];
                  uVar78 = -uVar79;
                  if (-1 < (int)uVar79) {
                    uVar78 = uVar79;
                  }
                  uVar25 = iVar48 - (uint)*pbVar15;
                  uVar79 = -uVar25;
                  if (-1 < (int)uVar25) {
                    uVar79 = uVar25;
                  }
                  if (uVar30 <= uVar78) {
                    uVar30 = uVar78;
                  }
                  if (uVar30 <= uVar79) {
                    uVar30 = uVar79;
                  }
                  iVar61 = uVar30 + iVar61;
                  pbVar15 = pbVar15 + 9;
                } while ((long)uVar39 < lVar32);
              }
LAB_001b2f1c:
              uVar24 = uVar24 + 3;
              uVar47 = uVar47 + param_1 * 9;
            } while (uVar24 < uVar49);
          }
          else {
            iVar61 = 0;
          }
          iVar63 = 0;
          if (iVar43 != 0) {
            iVar63 = iVar61 / iVar43;
          }
          if (iVar63 - 0x1fU < 0xffffffe5) {
            return 0xfffffffc;
          }
          uVar49 = (uVar44 / 6) * 20000;
          uVar47 = uVar49 >> 5;
          uVar31 = (ulong)uVar49 / 0x47e0;
          iVar43 = param_2 - uVar49 / 0x47e0;
          uVar30 = iVar43 - uVar44 / 0x1e;
          iVar61 = (int)uVar31;
          if ((int)(uVar49 / 0x47e0) < (int)uVar30) {
            uVar26 = uVar49 / 0x47e0;
            if (uVar49 / 0x47e0 < 3) {
              uVar26 = 2;
            }
            iVar63 = 0;
            iVar67 = 0;
            iVar65 = 0;
            uVar78 = param_1 * (uVar49 / 0x47e0) * 3;
            iVar64 = 0;
            uVar26 = (uVar26 - 1 >> 1) + 1;
            uVar24 = (ulong)uVar26 & 0xfffffffe;
            uVar27 = uVar31;
            do {
              iVar69 = iVar63;
              if (0x23e < uVar47) {
                iVar69 = uVar26 + iVar63;
                if (uVar47 < 0x6bd) {
                  lVar36 = 0;
                }
                else {
                  iVar66 = 0;
                  iVar73 = 0;
                  iVar71 = 0;
                  iVar63 = iVar63 + (int)uVar24;
                  pbVar15 = (byte *)((long)param_3 + (ulong)uVar78 + 8);
                  uVar37 = uVar24;
                  do {
                    uVar37 = uVar37 - 2;
                    iVar64 = iVar64 + (uint)pbVar15[-8];
                    iVar71 = iVar71 + (uint)pbVar15[-2];
                    iVar65 = iVar65 + (uint)pbVar15[-7];
                    iVar73 = iVar73 + (uint)pbVar15[-1];
                    iVar67 = iVar67 + (uint)pbVar15[-6];
                    iVar66 = iVar66 + (uint)*pbVar15;
                    pbVar15 = pbVar15 + 0xc;
                  } while (uVar37 != 0);
                  iVar67 = iVar66 + iVar67;
                  iVar65 = iVar73 + iVar65;
                  iVar64 = iVar71 + iVar64;
                  lVar36 = uVar24 << 1;
                  if (uVar24 == uVar26) goto LAB_001b31c8;
                }
                iVar63 = iVar69 - iVar63;
                pbVar15 = (byte *)((long)param_3 + lVar36 * 3 + (ulong)uVar78 + 2);
                do {
                  iVar63 = iVar63 + -1;
                  iVar64 = iVar64 + (uint)pbVar15[-2];
                  iVar65 = iVar65 + (uint)pbVar15[-1];
                  iVar67 = iVar67 + (uint)*pbVar15;
                  pbVar15 = pbVar15 + 6;
                } while (iVar63 != 0);
              }
LAB_001b31c8:
              iVar63 = iVar69;
              uVar27 = uVar27 + 2;
              uVar78 = uVar78 + param_1 * 6;
            } while (uVar27 < uVar30);
            local_a8 = 0;
            if (iVar63 != 0) {
              local_a8 = iVar64 / iVar63;
            }
            local_b0 = 0;
            if (iVar63 != 0) {
              local_b0 = iVar65 / iVar63;
            }
            local_ac = 0;
            if (iVar63 != 0) {
              local_ac = iVar67 / iVar63;
            }
            if (iVar61 < (int)uVar30) {
              uVar24 = (ulong)param_1;
              uVar27 = (uVar24 - uVar31) + 2;
              iVar63 = 0;
              iVar64 = 0;
              if ((long)uVar27 <= (long)uVar24) {
                uVar27 = uVar24;
              }
              iVar65 = 0;
              iVar67 = 0;
              uVar37 = (ulong)uVar49 / 0x47e0;
              uVar27 = uVar27 + uVar31 + ~uVar24;
              uVar31 = (uVar27 >> 1) + 1;
              pvVar23 = (void *)((long)param_3 + uVar37 * uVar38);
              uVar39 = uVar31 & 0xfffffffffffffffe;
              pbVar15 = (byte *)((long)param_3 +
                                (long)(int)param_1 + (long)(int)param_1 * 2 + uVar37 * (uVar38 - 3)
                                + 8);
              do {
                if (0x23e < uVar47) {
                  lVar36 = (long)(int)(param_1 - iVar61);
                  if (1 < uVar27) {
                    iVar73 = 0;
                    iVar71 = 0;
                    iVar69 = 0;
                    pbVar22 = pbVar15;
                    uVar42 = uVar39;
                    do {
                      uVar42 = uVar42 - 2;
                      iVar63 = iVar63 + 2;
                      iVar67 = iVar67 + (uint)pbVar22[-8];
                      iVar69 = iVar69 + (uint)pbVar22[-2];
                      iVar65 = iVar65 + (uint)pbVar22[-7];
                      iVar71 = iVar71 + (uint)pbVar22[-1];
                      iVar64 = iVar64 + (uint)pbVar22[-6];
                      iVar73 = iVar73 + (uint)*pbVar22;
                      pbVar22 = pbVar22 + 0xc;
                    } while (uVar42 != 0);
                    iVar64 = iVar73 + iVar64;
                    iVar65 = iVar71 + iVar65;
                    iVar67 = iVar69 + iVar67;
                    lVar36 = (long)(int)(param_1 - iVar61) + uVar39 * 2;
                    if (uVar31 == uVar39) goto LAB_001b3350;
                  }
                  pbVar22 = (byte *)((long)pvVar23 + lVar36 * 3);
                  do {
                    lVar36 = lVar36 + 2;
                    pbVar12 = pbVar22 + 2;
                    iVar63 = iVar63 + 1;
                    iVar67 = iVar67 + (uint)*pbVar22;
                    iVar65 = iVar65 + (uint)pbVar22[1];
                    pbVar22 = pbVar22 + 6;
                    iVar64 = iVar64 + (uint)*pbVar12;
                  } while (lVar36 < (long)uVar24);
                }
LAB_001b3350:
                uVar37 = uVar37 + 2;
                pbVar15 = pbVar15 + uVar38 * 2;
                pvVar23 = (void *)((long)pvVar23 + uVar38 * 2);
              } while (uVar37 < uVar30);
            }
            else {
              iVar67 = 0;
              iVar65 = 0;
              iVar64 = 0;
              iVar63 = 0;
            }
          }
          else {
            iVar67 = 0;
            iVar65 = 0;
            iVar64 = 0;
            iVar63 = 0;
          }
          uVar44 = iVar61 - uVar44 / 0x1e;
          if ((int)uVar44 < 1) {
            iVar71 = 0;
            iVar66 = 0;
            iVar73 = 0;
            iVar69 = 0;
          }
          else {
            uVar78 = 0;
            uVar31 = 0;
            iVar69 = 0;
            uVar26 = (iVar61 << 1 ^ 0xffffffffU) + param_1;
            iVar73 = 0;
            iVar66 = 0;
            iVar71 = 0;
            uVar27 = (ulong)uVar49 / 0x47e0;
            uVar30 = (uVar26 >> 1) + 1;
            uVar24 = (ulong)uVar30 & 0xfffffffe;
            do {
              iVar68 = iVar69;
              if (iVar61 < (int)(param_1 - iVar61)) {
                iVar68 = uVar30 + iVar69;
                uVar37 = uVar27;
                if (1 < uVar26) {
                  iVar105 = 0;
                  iVar72 = 0;
                  iVar70 = 0;
                  iVar69 = iVar69 + (int)uVar24;
                  uVar37 = uVar24;
                  pbVar15 = (byte *)((long)param_3 + (ulong)uVar78 + uVar27 * 3 + 8);
                  do {
                    uVar37 = uVar37 - 2;
                    iVar71 = iVar71 + (uint)pbVar15[-8];
                    iVar70 = iVar70 + (uint)pbVar15[-2];
                    iVar66 = iVar66 + (uint)pbVar15[-7];
                    iVar72 = iVar72 + (uint)pbVar15[-1];
                    iVar73 = iVar73 + (uint)pbVar15[-6];
                    iVar105 = iVar105 + (uint)*pbVar15;
                    pbVar15 = pbVar15 + 0xc;
                  } while (uVar37 != 0);
                  iVar71 = iVar70 + iVar71;
                  iVar73 = iVar105 + iVar73;
                  iVar66 = iVar72 + iVar66;
                  uVar37 = uVar27 + uVar24 * 2;
                  if (uVar24 == uVar30) goto LAB_001b34bc;
                }
                iVar69 = iVar68 - iVar69;
                pbVar15 = (byte *)((long)param_3 + uVar37 * 3 + (ulong)uVar78 + 2);
                do {
                  iVar69 = iVar69 + -1;
                  iVar71 = iVar71 + (uint)pbVar15[-2];
                  iVar66 = iVar66 + (uint)pbVar15[-1];
                  iVar73 = iVar73 + (uint)*pbVar15;
                  pbVar15 = pbVar15 + 6;
                } while (iVar69 != 0);
              }
LAB_001b34bc:
              iVar69 = iVar68;
              uVar31 = uVar31 + 2;
              uVar78 = uVar78 + param_1 * 6;
            } while (uVar31 < uVar44);
          }
          iVar68 = 0;
          if (iVar63 != 0) {
            iVar68 = iVar67 / iVar63;
          }
          iVar67 = 0;
          if (iVar63 != 0) {
            iVar67 = iVar65 / iVar63;
          }
          iVar65 = 0;
          if (iVar63 != 0) {
            iVar65 = iVar64 / iVar63;
          }
          iVar63 = 0;
          if (iVar69 != 0) {
            iVar63 = iVar71 / iVar69;
          }
          iVar64 = 0;
          if (iVar69 != 0) {
            iVar64 = iVar66 / iVar69;
          }
          iVar71 = 0;
          if (iVar69 != 0) {
            iVar71 = iVar73 / iVar69;
          }
          if (uVar47 < 0x23f) {
            iVar66 = 0;
            iVar73 = 0;
            iVar69 = 0;
            iVar70 = 0;
          }
          else {
            iVar69 = 0;
            lVar36 = (long)iVar43;
            iVar73 = 0;
            iVar66 = 0;
            uVar47 = (iVar61 << 1 ^ 0xffffffffU) + param_1;
            uVar31 = (ulong)uVar49 / 0x47e0;
            uVar44 = (uVar47 >> 1) + 1;
            pvVar23 = (void *)((long)param_3 + lVar36 * uVar38);
            uVar27 = (ulong)uVar44 & 0xfffffffe;
            pbVar15 = (byte *)((long)param_3 + uVar31 * 3 + lVar36 * uVar38 + 8);
            iVar43 = 0;
            do {
              iVar70 = iVar43;
              if (iVar61 < (int)(param_1 - iVar61)) {
                iVar70 = uVar44 + iVar43;
                uVar24 = uVar31;
                if (1 < uVar47) {
                  iVar114 = 0;
                  iVar105 = 0;
                  iVar72 = 0;
                  iVar43 = iVar43 + (int)uVar27;
                  pbVar22 = pbVar15;
                  uVar24 = uVar27;
                  do {
                    uVar24 = uVar24 - 2;
                    iVar66 = iVar66 + (uint)pbVar22[-8];
                    iVar72 = iVar72 + (uint)pbVar22[-2];
                    iVar73 = iVar73 + (uint)pbVar22[-7];
                    iVar105 = iVar105 + (uint)pbVar22[-1];
                    iVar69 = iVar69 + (uint)pbVar22[-6];
                    iVar114 = iVar114 + (uint)*pbVar22;
                    pbVar22 = pbVar22 + 0xc;
                  } while (uVar24 != 0);
                  iVar69 = iVar114 + iVar69;
                  iVar73 = iVar105 + iVar73;
                  iVar66 = iVar72 + iVar66;
                  uVar24 = uVar31 + uVar27 * 2;
                  if (uVar27 == uVar44) goto LAB_001b374c;
                }
                iVar43 = iVar70 - iVar43;
                pbVar22 = (byte *)((long)pvVar23 + uVar24 * 3);
                do {
                  bVar86 = *pbVar22;
                  pbVar12 = pbVar22 + 1;
                  iVar43 = iVar43 + -1;
                  pbVar11 = pbVar22 + 2;
                  pbVar22 = pbVar22 + 6;
                  iVar66 = iVar66 + (uint)bVar86;
                  iVar73 = iVar73 + (uint)*pbVar12;
                  iVar69 = iVar69 + (uint)*pbVar11;
                } while (iVar43 != 0);
              }
LAB_001b374c:
              lVar36 = lVar36 + 2;
              pbVar15 = pbVar15 + uVar38 * 2;
              pvVar23 = (void *)((long)pvVar23 + uVar38 * 2);
              iVar43 = iVar70;
            } while (lVar36 < (long)(ulong)param_2);
          }
          iVar43 = 0;
          if (iVar70 != 0) {
            iVar43 = iVar73 / iVar70;
          }
          iVar61 = 0;
          if (iVar70 != 0) {
            iVar61 = iVar69 / iVar70;
          }
          iVar69 = 0;
          if (iVar70 != 0) {
            iVar69 = iVar66 / iVar70;
          }
          iVar73 = local_b0 - iVar46;
          auVar51._0_4_ = (iVar46 - iVar43) + (iVar43 - iVar46) * 2 * (uint)(iVar46 < iVar43);
          auVar51._4_4_ = (iVar46 - iVar64) + (iVar64 - iVar46) * 2 * (uint)(iVar46 < iVar64);
          auVar51._8_4_ =
               (iVar46 - iVar67) +
               (int)(CONCAT26((short)((uint)iVar73 >> 0x10),CONCAT24((short)iVar73,iVar67 - iVar46))
                    >> 0x1e) * 2 * (uint)(iVar46 < iVar67);
          auVar51._12_4_ = (iVar46 - local_b0) + iVar73 * 2 * (uint)(iVar46 < local_b0);
          iVar43 = local_ac - iVar48;
          iVar46 = local_a8 - iVar50;
          auVar45._0_4_ = (iVar50 - iVar69) + (iVar69 - iVar50) * 2 * (uint)(iVar50 < iVar69);
          auVar45._4_4_ = (iVar50 - iVar63) + (iVar63 - iVar50) * 2 * (uint)(iVar50 < iVar63);
          auVar45._8_4_ =
               (iVar50 - iVar68) +
               (int)(CONCAT26((short)((uint)iVar46 >> 0x10),CONCAT24((short)iVar46,iVar68 - iVar50))
                    >> 0x1e) * 2 * (uint)(iVar50 < iVar68);
          auVar45._12_4_ = (iVar50 - local_a8) + iVar46 * 2 * (uint)(iVar50 < local_a8);
          auVar1._4_4_ = (iVar48 - iVar71) + (iVar71 - iVar48) * 2 * (uint)(iVar48 < iVar71);
          auVar1._0_4_ = (iVar48 - iVar61) + (iVar61 - iVar48) * 2 * (uint)(iVar48 < iVar61);
          auVar1._8_4_ = (iVar48 - iVar65) +
                         (int)(CONCAT26((short)((uint)iVar43 >> 0x10),
                                        CONCAT24((short)iVar43,iVar65 - iVar48)) >> 0x1e) * 2 *
                         (uint)(iVar48 < iVar65);
          auVar1._12_4_ = (iVar48 - local_ac) + iVar43 * 2 * (uint)(iVar48 < local_ac);
          auVar52 = NEON_umax(auVar51,auVar1,4);
          auVar52 = NEON_umax(auVar45,auVar52,4);
          uVar44 = auVar52._0_4_;
          uVar47 = auVar52._4_4_;
          uVar49 = auVar52._12_4_;
          cVar34 = '\x01';
          if (0x12 < uVar49) {
            cVar34 = '\x02';
          }
          if (auVar52._8_4_ < 0x13) {
            cVar34 = 0x12 < uVar49;
          }
          bVar86 = cVar34 + (-(0x12 < uVar47) & 1U) + (-(0x12 < uVar44) & 1U);
          if (uVar47 < 0x12) {
            if (uVar44 < 0x12) {
              return 0xfffffffb;
            }
            if (bVar86 < 2) {
              return 0xfffffffb;
            }
          }
          else if (bVar86 < 2) {
            return 0xfffffffb;
          }
          bVar86 = 1;
          if (uVar49 < 0xc) {
            bVar86 = 2;
          }
          if (0xb < auVar52._8_4_) {
            bVar86 = uVar49 < 0xc;
          }
          if (uVar47 < 0xc) {
            bVar86 = bVar86 + 1;
          }
          if (uVar44 < 0xc) {
            bVar86 = bVar86 + 1;
          }
          if (uVar47 < 0xc) {
            if (uVar44 < 0xc) {
              return 0xfffffff9;
            }
            if (2 < bVar86) {
              return 0xfffffff9;
            }
          }
          else if (2 < bVar86) {
            return 0xfffffff9;
          }
          return 1;
        }
      }
      return 0xfffffff8;
    }
    Aerox_CoreAPI_Mem_Free();
    *(undefined8 *)puVar9 = 0;
  }
  pvVar23 = (void *)Aerox_CoreAPI_Mem_Alloc(uVar31);
  *(uint *)puVar10 = uVar47;
  *(void **)puVar9 = pvVar23;
  memcpy(pvVar23,param_3,uVar31);
  return 0xfffffff7;
}


