
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FindCore_FeatureDirMap(void *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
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
  undefined1 auVar20 [16];
  int iVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined3 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined1 auVar45 [16];
  undefined8 uVar46;
  byte *pbVar47;
  ulong uVar48;
  long lVar49;
  uint uVar50;
  long lVar51;
  uint uVar52;
  ulong uVar53;
  ulong uVar54;
  ulong uVar55;
  ulong uVar56;
  int iVar57;
  long lVar58;
  int iVar59;
  uint uVar60;
  undefined1 uVar61;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  undefined8 uVar62;
  byte bVar69;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  undefined8 uVar70;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  uint uVar82;
  int iVar83;
  int iVar84;
  uint uVar85;
  int iVar86;
  int iVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  int iVar92;
  int iVar93;
  int iVar94;
  int iVar95;
  undefined1 auVar96 [16];
  undefined4 uVar97;
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  uint uVar102;
  uint uVar103;
  ushort uVar104;
  short sVar105;
  undefined2 uVar106;
  undefined2 uVar107;
  int iVar108;
  int iVar109;
  int local_3390;
  int iStack_338c;
  int iStack_3388;
  int iStack_3384;
  int local_3380;
  int iStack_337c;
  int iStack_3378;
  int iStack_3374;
  byte local_3370;
  byte bStack_336f;
  byte bStack_336e;
  byte bStack_336d;
  byte bStack_336c;
  byte bStack_336b;
  byte bStack_336a;
  byte bStack_3369;
  byte bStack_3368;
  byte bStack_3367;
  byte bStack_3366;
  byte bStack_3365;
  byte bStack_3364;
  byte bStack_3363;
  byte bStack_3362;
  byte bStack_3361;
  ulong local_3318;
  uint local_330c;
  uint local_3308;
  undefined4 local_3304;
  byte local_3300 [12880];
  long local_b0;
  
  lVar5 = tpidr_el0;
  local_b0 = *(long *)(lVar5 + 0x28);
  memcpy(&local_3308,param_1,0x3258);
  uVar46 = DAT_0012bf88;
  auVar45 = _DAT_00127410;
  uVar44 = _UNK_00127398;
  uVar43 = _DAT_00127390;
  uVar42 = _UNK_001272b8;
  uVar41 = _DAT_001272b0;
  uVar40 = _UNK_001271f8;
  uVar39 = _DAT_001271f0;
  uVar38 = _UNK_00127168;
  uVar37 = _DAT_00127160;
  uVar36 = _UNK_00126f78;
  uVar35 = _DAT_00126f70;
  uVar34 = _UNK_00126ef8;
  uVar33 = _DAT_00126ef0;
  uVar32 = _UNK_00126d18;
  uVar31 = _DAT_00126d10;
  uVar30 = _UNK_00126cd8;
  uVar29 = _DAT_00126cd0;
  uVar28 = _UNK_00126ad8;
  uVar27 = _DAT_00126ad0;
  uVar26 = _UNK_00126ac8;
  uVar25 = _DAT_00126ac0;
  if (0 < (int)local_3308) {
    uVar53 = (ulong)local_3304;
    uVar52 = 0;
    uVar54 = 0;
    lVar51 = (long)(int)local_3304;
    uVar56 = uVar53 & 0x7ffffff8;
    uVar55 = uVar53 & 0x7ffffff0;
    do {
      if (0 < (int)local_3304) {
        if (local_3304 < 8) {
          uVar48 = 0;
        }
        else {
          if (local_3304 < 0x10) {
            uVar48 = 0;
          }
          else {
            pbVar47 = local_3300 + (ulong)uVar52 + 3;
            uVar48 = uVar55;
            do {
              uVar70 = *(undefined8 *)(pbVar47 + 5);
              uVar62 = *(undefined8 *)(pbVar47 + -3);
              bVar63 = (byte)((ulong)uVar62 >> 8);
              bVar64 = (byte)((ulong)uVar62 >> 0x10);
              bVar65 = (byte)((ulong)uVar62 >> 0x18);
              bVar66 = (byte)((ulong)uVar62 >> 0x20);
              bVar67 = (byte)((ulong)uVar62 >> 0x28);
              bVar68 = (byte)((ulong)uVar62 >> 0x30);
              bVar69 = (byte)((ulong)uVar62 >> 0x38);
              bVar71 = (byte)((ulong)uVar70 >> 8);
              bVar72 = (byte)((ulong)uVar70 >> 0x10);
              bVar73 = (byte)((ulong)uVar70 >> 0x18);
              bVar74 = (byte)((ulong)uVar70 >> 0x20);
              bVar75 = (byte)((ulong)uVar70 >> 0x28);
              bVar76 = (byte)((ulong)uVar70 >> 0x30);
              bVar88 = (byte)((ulong)uVar70 >> 0x38);
              if (0x3f < (byte)uVar62) {
                pbVar47[-3] = (byte)uVar62 - 0x40;
              }
              if (0x3f < bVar63) {
                pbVar47[-2] = bVar63 - 0x40;
              }
              if (0x3f < bVar64) {
                pbVar47[-1] = bVar64 - 0x40;
              }
              if (0x3f < bVar65) {
                *pbVar47 = bVar65 - 0x40;
              }
              if (0x3f < bVar66) {
                pbVar47[1] = bVar66 - 0x40;
              }
              if (0x3f < bVar67) {
                pbVar47[2] = bVar67 - 0x40;
              }
              if (0x3f < bVar68) {
                pbVar47[3] = bVar68 - 0x40;
              }
              if (0x3f < bVar69) {
                pbVar47[4] = bVar69 - 0x40;
              }
              if (0x3f < (byte)uVar70) {
                pbVar47[5] = (byte)uVar70 - 0x40;
              }
              if (0x3f < bVar71) {
                pbVar47[6] = bVar71 - 0x40;
              }
              if (0x3f < bVar72) {
                pbVar47[7] = bVar72 - 0x40;
              }
              if (0x3f < bVar73) {
                pbVar47[8] = bVar73 - 0x40;
              }
              if (0x3f < bVar74) {
                pbVar47[9] = bVar74 - 0x40;
              }
              if (0x3f < bVar75) {
                pbVar47[10] = bVar75 - 0x40;
              }
              if (0x3f < bVar76) {
                pbVar47[0xb] = bVar76 - 0x40;
              }
              if (0x3f < bVar88) {
                pbVar47[0xc] = bVar88 - 0x40;
              }
              uVar48 = uVar48 - 0x10;
              pbVar47 = pbVar47 + 0x10;
            } while (uVar48 != 0);
            if (uVar55 == uVar53) goto LAB_00195898;
            uVar48 = uVar55;
            if ((local_3304 >> 3 & 1) == 0) goto LAB_00195bd8;
          }
          lVar49 = uVar48 - uVar56;
          pbVar47 = local_3300 + uVar48 + uVar52;
          do {
            uVar62 = *(undefined8 *)pbVar47;
            bVar63 = (byte)((ulong)uVar62 >> 8);
            bVar64 = (byte)((ulong)uVar62 >> 0x10);
            bVar65 = (byte)((ulong)uVar62 >> 0x18);
            bVar66 = (byte)((ulong)uVar62 >> 0x20);
            bVar67 = (byte)((ulong)uVar62 >> 0x28);
            bVar68 = (byte)((ulong)uVar62 >> 0x30);
            bVar69 = (byte)((ulong)uVar62 >> 0x38);
            if (0x3f < (byte)uVar62) {
              *pbVar47 = (byte)uVar62 - 0x40;
            }
            if (0x3f < bVar63) {
              pbVar47[1] = bVar63 - 0x40;
            }
            if (0x3f < bVar64) {
              pbVar47[2] = bVar64 - 0x40;
            }
            if (0x3f < bVar65) {
              pbVar47[3] = bVar65 - 0x40;
            }
            if (0x3f < bVar66) {
              pbVar47[4] = bVar66 - 0x40;
            }
            if (0x3f < bVar67) {
              pbVar47[5] = bVar67 - 0x40;
            }
            if (0x3f < bVar68) {
              pbVar47[6] = bVar68 - 0x40;
            }
            if (0x3f < bVar69) {
              pbVar47[7] = bVar69 - 0x40;
            }
            lVar49 = lVar49 + 8;
            pbVar47 = pbVar47 + 8;
          } while (lVar49 != 0);
          uVar48 = uVar56;
          if (uVar56 == uVar53) goto LAB_00195898;
        }
LAB_00195bd8:
        lVar49 = uVar53 - uVar48;
        pbVar47 = local_3300 + uVar48 + uVar52;
        do {
          if (0x3f < *pbVar47) {
            *pbVar47 = *pbVar47 - 0x40;
          }
          lVar49 = lVar49 + -1;
          pbVar47 = pbVar47 + 1;
        } while (lVar49 != 0);
      }
LAB_00195898:
      uVar54 = uVar54 + 1;
      uVar52 = uVar52 + local_3304;
    } while (uVar54 != local_3308);
    if (6 < (int)local_3308) {
      local_3318 = 0xffffffffffffffff;
      uVar54 = 0;
      iVar57 = -2000000;
      lVar49 = 3;
      local_330c = 0;
      do {
        if (0xc < (int)local_3304) {
          uVar53 = 6;
          lVar58 = 3;
          do {
            iVar59 = 0;
            lVar1 = uVar53 + lVar49 * lVar51;
            bVar63 = local_3300[lVar1 + -1];
            uVar82 = CONCAT31(0,bVar63);
            uVar60 = (uint)bVar63;
            uVar55 = local_3318;
            uVar52 = local_330c;
            do {
              uVar56 = (ulong)uVar52;
              uVar55 = uVar55 + 1;
              uVar52 = uVar52 + local_3304;
              uVar97 = *(undefined4 *)(local_3300 + lVar58 + uVar56);
              lVar2 = lVar58 + 4 + uVar56;
              uVar61 = (undefined1)((uint)uVar97 >> 8);
              uVar85 = uVar60 - local_3300[lVar58 + 6 + uVar56];
              uVar103 = (uint)local_3300[lVar2];
              uVar102 = -uVar85;
              if (-1 < (int)uVar85) {
                uVar102 = uVar85;
              }
              auVar98._6_2_ = 0;
              auVar98._0_6_ =
                   (uint6)CONCAT14(uVar61,(uint)CONCAT12(uVar61,(ushort)(byte)uVar97)) &
                   0xffff0000ffff;
              auVar98[8] = (char)((uint)uVar97 >> 0x10);
              auVar98._9_3_ = 0;
              auVar98[0xc] = (char)((uint)uVar97 >> 0x18);
              auVar98._13_3_ = 0;
              uVar50 = (uint)local_3300[lVar2 + 1];
              auVar99[4] = bVar63;
              auVar99._0_4_ = uVar82;
              auVar99._5_3_ = 0;
              auVar99[8] = bVar63;
              auVar99._9_3_ = 0;
              auVar99[0xc] = bVar63;
              auVar99._13_3_ = 0;
              auVar99 = NEON_uabd(auVar98,auVar99,4);
              uVar85 = 0x40 - uVar102;
              if (uVar102 < 0x20) {
                uVar85 = uVar102;
              }
              auVar17._4_4_ = 0x40 - auVar99._4_4_;
              auVar17._0_4_ = 0x40 - auVar99._0_4_;
              auVar17._8_4_ = 0x40 - auVar99._8_4_;
              auVar17._12_4_ = 0x40 - auVar99._12_4_;
              auVar18._4_4_ = -(uint)(0x1f < auVar99._4_4_);
              auVar18._0_4_ = -(uint)(0x1f < auVar99._0_4_);
              auVar18._8_4_ = -(uint)(0x1f < auVar99._8_4_);
              auVar18._12_4_ = -(uint)(0x1f < auVar99._12_4_);
              auVar99 = auVar99 ^ (auVar99 ^ auVar17) & auVar18;
              uVar102 = (uVar103 - uVar82) + (uVar82 - uVar103) * 2 * (uint)(uVar103 < uVar82);
              uVar103 = (uVar50 - uVar82) + (uVar82 - uVar50) * 2 * (uint)(uVar50 < uVar82);
              uVar56 = CONCAT44(uVar103,uVar102) ^
                       (CONCAT44(uVar103,uVar102) ^ CONCAT44(0x40 - uVar103,0x40 - uVar102)) &
                       CONCAT44(-(uint)(0x1f < uVar103),-(uint)(0x1f < uVar102));
              iVar59 = auVar99._0_4_ + auVar99._4_4_ + auVar99._8_4_ + auVar99._12_4_ + (int)uVar56
                       + uVar85 + (int)(uVar56 >> 0x20) + iVar59;
            } while (uVar55 < lVar49 + 3U);
            local_3370 = (byte)uVar29;
            bStack_336f = (byte)((ulong)uVar29 >> 8);
            bStack_336e = (byte)((ulong)uVar29 >> 0x10);
            bStack_336d = (byte)((ulong)uVar29 >> 0x18);
            bStack_336c = (byte)((ulong)uVar29 >> 0x20);
            bStack_336b = (byte)((ulong)uVar29 >> 0x28);
            bStack_336a = (byte)((ulong)uVar29 >> 0x30);
            bStack_3369 = (byte)((ulong)uVar29 >> 0x38);
            bStack_3368 = (byte)uVar30;
            bStack_3367 = (byte)((ulong)uVar30 >> 8);
            bStack_3366 = (byte)((ulong)uVar30 >> 0x10);
            bStack_3365 = (byte)((ulong)uVar30 >> 0x18);
            bStack_3364 = (byte)((ulong)uVar30 >> 0x20);
            bStack_3363 = (byte)((ulong)uVar30 >> 0x28);
            bStack_3362 = (byte)((ulong)uVar30 >> 0x30);
            bStack_3361 = (byte)((ulong)uVar30 >> 0x38);
            lVar2 = uVar53 + (lVar49 + -3) * lVar51;
            uVar24 = *(undefined3 *)(local_3300 + lVar2 + -3);
            bVar64 = local_3300[lVar1 + -3];
            bVar65 = local_3300[lVar1 + -2];
            lVar1 = uVar53 + (lVar49 + -2) * lVar51;
            uVar104 = (ushort)local_3300[lVar2 + -3];
            bVar66 = local_3300[lVar1 + -3];
            bVar67 = local_3300[lVar1 + -2];
            lVar3 = uVar53 + (lVar49 + -1) * lVar51;
            bVar68 = local_3300[lVar3 + -2];
            bVar88 = local_3300[lVar1 + -1];
            uVar52 = (uint)bVar68;
            bVar89 = local_3300[lVar3 + -1];
            iVar21 = (uint)uVar104 + (int)uVar43;
            iVar92 = (uint)(ushort)local_3300[lVar2 + -2] + (int)((ulong)uVar43 >> 0x20);
            uVar106 = (undefined2)iVar92;
            uVar107 = (undefined2)((uint)iVar92 >> 0x10);
            iVar108 = (uint)local_3300[lVar2 + -1] + (int)uVar44;
            iVar109 = (uint)bVar64 + (int)((ulong)uVar44 >> 0x20);
            lVar1 = uVar53 + (lVar49 + 1) * lVar51;
            bVar69 = local_3300[lVar1 + -3];
            bVar71 = local_3300[lVar1 + -2];
            bVar90 = local_3300[lVar1 + -1];
            lVar1 = uVar53 + (lVar49 + 2) * lVar51;
            bVar72 = local_3300[lVar1 + -3];
            bVar73 = local_3300[lVar1 + -2];
            bVar91 = local_3300[lVar1 + -1];
            iVar92 = uVar52 + (int)uVar41;
            iVar93 = uVar52 + (int)((ulong)uVar41 >> 0x20);
            iVar94 = (uint)bVar69 + (int)uVar42;
            iVar95 = (uint)bVar71 + (int)((ulong)uVar42 >> 0x20);
            lVar1 = uVar53 + (lVar49 + 3U) * lVar51;
            bVar74 = local_3300[lVar1 + -3];
            bVar75 = local_3300[lVar1 + -2];
            bVar76 = local_3300[lVar1 + -1];
            if (iVar59 < 0) {
              iVar59 = iVar59 + 1;
            }
            iVar83 = 0x12 - (uint)bVar76;
            if (0x11 < bVar76) {
              iVar83 = bVar76 - 0x12;
            }
            iVar4 = 0x40 - iVar83;
            if (iVar83 < 0x20) {
              iVar4 = iVar83;
            }
            local_3390 = auVar45._0_4_;
            iStack_338c = auVar45._4_4_;
            iStack_3388 = auVar45._8_4_;
            iStack_3384 = auVar45._12_4_;
            local_3380 = (int)uVar31;
            iStack_337c = (int)((ulong)uVar31 >> 0x20);
            iStack_3378 = (int)uVar32;
            iStack_3374 = (int)((ulong)uVar32 >> 0x20);
            uVar82 = (uint)bVar72 + (int)uVar35;
            uVar102 = (uint)bVar73 + (int)((ulong)uVar35 >> 0x20);
            uVar85 = (uint)bVar74 + (int)uVar36;
            uVar103 = (uint)bVar75 + (int)((ulong)uVar36 >> 0x20);
            auVar96._0_4_ = local_3380 - (uint)bVar65;
            auVar96._4_4_ = iStack_337c - uVar60;
            auVar96._8_4_ = iStack_3378 - (uint)bVar66;
            auVar96._12_4_ = iStack_3374 - (uint)bVar67;
            auVar79._0_4_ = (int)(short)-(bVar68 < bStack_3368);
            auVar79._4_4_ = (int)(short)-(bVar68 < bStack_3367);
            auVar79._8_4_ = (int)(short)-(bVar69 < bStack_3366);
            auVar79._12_4_ = (int)(short)-(bVar71 < bStack_3365);
            auVar77._0_4_ = (int)(short)-((byte)uVar24 < local_3370);
            auVar77._4_4_ = (int)(short)-((byte)((uint3)uVar24 >> 8) < bStack_336f);
            auVar77._8_4_ = (int)(short)-((byte)((uint3)uVar24 >> 0x10) < bStack_336e);
            auVar77._12_4_ = (int)(short)-(bVar64 < bStack_336d);
            uVar82 = uVar82 ^ (uVar82 ^ local_3390 - (uint)bVar72) &
                              (int)(short)-(bVar72 < bStack_3364);
            uVar102 = uVar102 ^ (uVar102 ^ iStack_338c - (uint)bVar73) &
                                (int)(short)-(bVar73 < bStack_3363);
            uVar85 = uVar85 ^ (uVar85 ^ iStack_3388 - (uint)bVar74) &
                              (int)(short)-(bVar74 < bStack_3362);
            uVar103 = uVar103 ^ (uVar103 ^ iStack_3384 - (uint)bVar75) &
                                (int)(short)-(bVar75 < bStack_3361);
            auVar14._4_4_ = (int)((ulong)uVar37 >> 0x20) - (uint)(ushort)local_3300[lVar2 + -2];
            auVar14._0_4_ = (int)uVar37 - (uint)uVar104;
            auVar14._8_4_ = (int)uVar38 - (uint)local_3300[lVar2 + -1];
            auVar14._12_4_ = (int)((ulong)uVar38 >> 0x20) - (uint)bVar64;
            auVar19._4_2_ = uVar106;
            auVar19._0_4_ = iVar21;
            auVar19._6_2_ = uVar107;
            auVar19._8_4_ = iVar108;
            auVar19._12_4_ = iVar109;
            auVar78._4_2_ = uVar106;
            auVar78._0_4_ = iVar21;
            auVar78._6_2_ = uVar107;
            auVar78._8_4_ = iVar108;
            auVar78._12_4_ = iVar109;
            auVar78 = auVar78 ^ (auVar19 ^ auVar14) & auVar77;
            sVar105 = -(ushort)((ushort)bVar89 < (ushort)((ulong)uVar46 >> 0x10));
            auVar8._4_4_ = iVar93;
            auVar8._0_4_ = iVar92;
            auVar8._8_4_ = iVar94;
            auVar8._12_4_ = iVar95;
            auVar15._4_4_ = (int)((ulong)uVar33 >> 0x20) - uVar52;
            auVar15._0_4_ = (int)uVar33 - uVar52;
            auVar15._8_4_ = (int)uVar34 - (uint)bVar69;
            auVar15._12_4_ = (int)((ulong)uVar34 >> 0x20) - (uint)bVar71;
            auVar80._4_4_ = iVar93;
            auVar80._0_4_ = iVar92;
            auVar80._8_4_ = iVar94;
            auVar80._12_4_ = iVar95;
            auVar80 = auVar80 ^ (auVar8 ^ auVar15) & auVar79;
            auVar22._4_4_ = uVar60 + (int)((ulong)uVar25 >> 0x20);
            auVar22._0_4_ = (uint)bVar65 + (int)uVar25;
            auVar22._8_4_ = (uint)bVar66 + (int)uVar26;
            auVar22._12_4_ = (uint)bVar67 + (int)((ulong)uVar26 >> 0x20);
            auVar12._4_2_ = (short)-(bVar63 < bStack_336b);
            auVar12._0_4_ = (int)(short)-(bVar65 < bStack_336c);
            auVar12._6_2_ = (short)-(bVar63 < bStack_336b) >> 0xf;
            auVar12._8_2_ = (short)-(bVar66 < bStack_336a);
            auVar12._10_2_ = (short)-(bVar66 < bStack_336a) >> 0xf;
            auVar12._12_2_ = (short)-(bVar67 < bStack_3369);
            auVar12._14_2_ = (short)-(bVar67 < bStack_3369) >> 0xf;
            auVar96 = auVar96 ^ (auVar96 ^ auVar22) & ~auVar12;
            iVar83 = (uint)bVar88 + (int)uVar39;
            iVar84 = (uint)bVar89 + (int)((ulong)uVar39 >> 0x20);
            iVar86 = (uint)bVar90 + (int)uVar40;
            iVar87 = (uint)bVar91 + (int)((ulong)uVar40 >> 0x20);
            iVar92 = 0x40 - auVar80._4_4_;
            iVar93 = 0x40 - auVar80._8_4_;
            iVar94 = 0x40 - auVar80._12_4_;
            iVar95 = 0x40 - auVar96._4_4_;
            iVar108 = 0x40 - auVar96._8_4_;
            iVar109 = 0x40 - auVar96._12_4_;
            iVar21 = -(uint)(0x1f < auVar78._4_4_);
            auVar100._12_4_ =
                 (int)(short)-(ushort)((ushort)bVar91 < (ushort)((ulong)uVar46 >> 0x30));
            auVar100._8_4_ = (int)(short)-(ushort)((ushort)bVar90 < (ushort)((ulong)uVar46 >> 0x20))
            ;
            auVar100._4_2_ = sVar105;
            auVar100._0_4_ = (int)(short)-(ushort)((ushort)bVar88 < (ushort)uVar46);
            auVar100._6_2_ = sVar105 >> 0xf;
            auVar9._4_4_ = 0x40 - auVar78._4_4_;
            auVar9._0_4_ = 0x40 - auVar78._0_4_;
            auVar9._8_4_ = 0x40 - auVar78._8_4_;
            auVar9._12_4_ = 0x40 - auVar78._12_4_;
            auVar7[4] = (char)iVar21;
            auVar7._0_4_ = -(uint)(0x1f < auVar78._0_4_);
            auVar7[5] = (char)((uint)iVar21 >> 8);
            auVar7[6] = (char)((uint)iVar21 >> 0x10);
            auVar7[7] = (char)((uint)iVar21 >> 0x18);
            auVar7._8_4_ = -(uint)(0x1f < auVar78._8_4_);
            auVar7._12_4_ = -(uint)(0x1f < auVar78._12_4_);
            auVar78 = auVar78 ^ (auVar78 ^ auVar9) & auVar7;
            auVar10[4] = (char)iVar92;
            auVar10._0_4_ = 0x40 - auVar80._0_4_;
            auVar10[5] = (char)((uint)iVar92 >> 8);
            auVar10[6] = (char)((uint)iVar92 >> 0x10);
            auVar10[7] = (char)((uint)iVar92 >> 0x18);
            auVar10[8] = (char)iVar93;
            auVar10[9] = (char)((uint)iVar93 >> 8);
            auVar10[10] = (char)((uint)iVar93 >> 0x10);
            auVar10[0xb] = (char)((uint)iVar93 >> 0x18);
            auVar10[0xc] = (char)iVar94;
            auVar10[0xd] = (char)((uint)iVar94 >> 8);
            auVar10[0xe] = (char)((uint)iVar94 >> 0x10);
            auVar10[0xf] = (char)((uint)iVar94 >> 0x18);
            auVar11._4_4_ = -(uint)(0x1f < auVar80._4_4_);
            auVar11._0_4_ = -(uint)(0x1f < auVar80._0_4_);
            auVar11._8_4_ = -(uint)(0x1f < auVar80._8_4_);
            auVar11._12_4_ = -(uint)(0x1f < auVar80._12_4_);
            auVar80 = auVar80 ^ (auVar80 ^ auVar10) & auVar11;
            auVar13._4_2_ = (short)iVar95;
            auVar13._0_4_ = 0x40 - auVar96._0_4_;
            auVar13._6_2_ = (short)((uint)iVar95 >> 0x10);
            auVar13._8_2_ = (short)iVar108;
            auVar13._10_2_ = (short)((uint)iVar108 >> 0x10);
            auVar13._12_2_ = (short)iVar109;
            auVar13._14_2_ = (short)((uint)iVar109 >> 0x10);
            auVar16._4_4_ = -(uint)(0x1f < auVar96._4_4_);
            auVar16._0_4_ = -(uint)(0x1f < auVar96._0_4_);
            auVar16._8_4_ = -(uint)(0x1f < auVar96._8_4_);
            auVar16._12_4_ = -(uint)(0x1f < auVar96._12_4_);
            auVar96 = auVar96 ^ (auVar96 ^ auVar13) & auVar16;
            auVar6._4_4_ = iVar84;
            auVar6._0_4_ = iVar83;
            auVar6._8_4_ = iVar86;
            auVar6._12_4_ = iVar87;
            auVar23._4_4_ = (int)((ulong)uVar27 >> 0x20) - (uint)bVar89;
            auVar23._0_4_ = (int)uVar27 - (uint)bVar88;
            auVar23._8_4_ = (int)uVar28 - (uint)bVar90;
            auVar23._12_4_ = (int)((ulong)uVar28 >> 0x20) - (uint)bVar91;
            auVar101._4_4_ = iVar84;
            auVar101._0_4_ = iVar83;
            auVar101._8_4_ = iVar86;
            auVar101._12_4_ = iVar87;
            auVar101 = auVar101 ^ (auVar6 ^ auVar23) & auVar100;
            iVar21 = 0x40 - auVar101._4_4_;
            auVar81._0_4_ = -(uint)(0x1f < auVar101._0_4_);
            auVar81._4_4_ = -(uint)(0x1f < auVar101._4_4_);
            auVar81._8_4_ = -(uint)(0x1f < auVar101._8_4_);
            auVar81._12_4_ = -(uint)(0x1f < auVar101._12_4_);
            auVar20._4_2_ = (short)iVar21;
            auVar20._0_4_ = 0x40 - auVar101._0_4_;
            auVar20._6_2_ = (short)((uint)iVar21 >> 0x10);
            auVar20._8_4_ = 0x40 - auVar101._8_4_;
            auVar20._12_4_ = 0x40 - auVar101._12_4_;
            auVar101 = auVar101 ^ (auVar101 ^ auVar20) & auVar81;
            iVar59 = (iVar59 >> 1) -
                     (auVar78._0_4_ + auVar80._0_4_ +
                      auVar96._0_4_ +
                      (uVar82 ^ (uVar82 ^ 0x40 - uVar82) & -(uint)(0x1f < (int)uVar82)) +
                      auVar101._0_4_ +
                      auVar78._4_4_ + auVar80._4_4_ +
                      auVar96._4_4_ +
                      (uVar102 ^ (uVar102 ^ 0x40 - uVar102) & -(uint)(0x1f < (int)uVar102)) +
                      auVar101._4_4_ +
                      auVar78._8_4_ + auVar80._8_4_ +
                      auVar96._8_4_ +
                      (uVar85 ^ (uVar85 ^ 0x40 - uVar85) & -(uint)(0x1f < (int)uVar85)) +
                      auVar101._8_4_ +
                      auVar78._12_4_ + auVar80._12_4_ +
                      auVar96._12_4_ +
                      (uVar103 ^ (uVar103 ^ 0x40 - uVar103) & -(uint)(0x1f < (int)uVar103)) +
                      auVar101._12_4_ + iVar4);
            if (iVar57 < iVar59) {
              *(int *)((long)param_1 + 0x1908) = (int)lVar49 * 10;
              *(int *)((long)param_1 + 0x190c) = (int)uVar53 * 10;
              iVar57 = iVar59;
            }
            uVar53 = uVar53 + 1;
            lVar58 = lVar58 + 1;
          } while (uVar53 != local_3304 - 6);
        }
        lVar49 = lVar49 + 1;
        uVar54 = uVar54 + 1;
        local_330c = local_330c + local_3304;
        local_3318 = local_3318 + 1;
      } while (uVar54 != local_3308 - 6);
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_b0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


