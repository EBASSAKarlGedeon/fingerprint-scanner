
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Aerox_Live_Finger_Detection
               (uint param_1,uint param_2,long param_3,byte *param_4,uint *param_5,
               undefined8 param_6,undefined8 param_7,int param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined1 (*pauVar3) [16];
  ulong *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  undefined1 auVar13 [13];
  undefined1 auVar14 [13];
  undefined8 uVar15;
  undefined1 auVar16 [13];
  undefined *puVar17;
  bool bVar18;
  bool bVar19;
  byte *pbVar20;
  undefined1 (*pauVar21) [16];
  int *piVar22;
  ulong uVar23;
  ulong uVar24;
  byte *pbVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  long lVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  ulong uVar37;
  ulong uVar38;
  int iVar39;
  long lVar40;
  byte *pbVar41;
  uint *puVar42;
  long lVar43;
  uint uVar44;
  uint *puVar45;
  ulong uVar46;
  undefined1 (*pauVar47) [16];
  ulong uVar48;
  undefined1 (*pauVar49) [16];
  ulong uVar50;
  byte *pbVar51;
  long lVar52;
  undefined1 (*pauVar53) [16];
  undefined1 (*pauVar54) [16];
  byte *pbVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  undefined1 auVar79 [16];
  uint uVar80;
  uint uVar82;
  uint uVar83;
  uint uVar84;
  undefined1 auVar81 [16];
  int iVar85;
  undefined1 auVar88 [13];
  int iVar86;
  uint5 uVar87;
  int iVar92;
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  undefined1 uVar96;
  undefined1 uVar97;
  undefined1 uVar98;
  undefined1 uVar99;
  undefined1 uVar100;
  undefined1 uVar101;
  int iVar102;
  undefined1 auVar103 [12];
  int iVar109;
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  int iVar110;
  undefined1 auVar104 [12];
  int iVar111;
  undefined1 auVar108 [16];
  undefined1 auVar112 [16];
  uint5 uVar113;
  uint5 uVar114;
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
  undefined1 auVar127 [16];
  int iVar128;
  int iVar129;
  int iVar130;
  int iVar131;
  int iVar132;
  int iVar133;
  int iVar134;
  int iVar135;
  int iVar136;
  int iVar137;
  int iVar138;
  int iVar139;
  int iVar140;
  uint uVar141;
  uint uVar142;
  uint uVar143;
  uint uVar144;
  byte bVar145;
  byte bVar146;
  byte bVar147;
  byte bVar148;
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [13];
  undefined1 auVar163 [16];
  uint uVar164;
  uint uVar166;
  uint uVar167;
  undefined1 auVar165 [13];
  uint uVar168;
  uint5 uVar169;
  uint uVar170;
  uint5 uVar171;
  uint uVar173;
  uint uVar174;
  undefined1 auVar172 [13];
  uint uVar175;
  uint uVar176;
  uint5 uVar177;
  uint uVar179;
  uint uVar180;
  undefined1 auVar178 [13];
  uint uVar181;
  uint5 uVar182;
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  uint5 uVar185;
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar107 [16];
  
  puVar17 = PTR_mPalmprint_Mode_00226820;
  iVar26 = 0x4b0;
  if (*(int *)PTR_mPalmprint_Mode_00226820 != 1) {
    iVar26 = 900;
  }
  uVar32 = 700;
  if (*(int *)PTR_mPalmprint_Mode_00226820 != 1) {
    uVar32 = 500;
  }
  if (((((int)param_1 < 0x10) || ((int)param_2 < 0x10)) || (param_3 == 0)) ||
     ((param_4 == (byte *)0x0 || (param_5 == (uint *)0x0)))) {
    return 0xffffffff;
  }
  uVar27 = 0;
  uVar29 = 0;
  uVar31 = 0;
  uVar48 = (ulong)param_1;
  do {
    uVar37 = (ulong)uVar27;
    lVar40 = (ulong)(uVar27 * 3) << 0x20;
    uVar24 = uVar48;
    do {
      pbVar41 = (byte *)(param_3 + (lVar40 >> 0x20));
      lVar40 = lVar40 + 0x300000000;
      uVar33 = (uint)pbVar41[1] + (uint)*pbVar41 + (uint)pbVar41[2];
      uVar44 = uVar33 / 3;
      param_4[uVar37] = (byte)(uVar33 * 0x5556 >> 0x10);
      uVar37 = uVar37 + 1;
      if (uVar31 <= uVar44) {
        uVar31 = uVar44;
      }
      uVar24 = uVar24 - 1;
    } while (uVar24 != 0);
    uVar29 = uVar29 + 1;
    uVar27 = uVar27 + param_1;
  } while (uVar29 != uVar48);
  *param_5 = (uint)*param_4;
  lVar40 = (ulong)param_2 - 1;
  lVar52 = 0;
  do {
    lVar40 = lVar40 + -1;
    param_5[uVar48 + lVar52] = param_5[lVar52] + (uint)param_4[lVar52 + uVar48];
    lVar52 = lVar52 + uVar48;
  } while (lVar40 != 0);
  uVar27 = *param_5;
  uVar29 = 1;
  do {
    uVar27 = uVar27 + param_4[uVar29];
    param_5[uVar29] = uVar27;
    uVar29 = uVar29 + 1;
  } while (uVar48 != uVar29);
  lVar52 = uVar48 * 4;
  lVar40 = 0;
  pbVar41 = param_4 + uVar48 + 1;
  puVar42 = param_5 + 1;
  uVar29 = 1;
  do {
    uVar27 = *(uint *)((long)param_5 + lVar52 * lVar40 + lVar52);
    puVar45 = puVar42;
    pbVar25 = pbVar41;
    lVar30 = uVar48 - 1;
    do {
      lVar30 = lVar30 + -1;
      uVar27 = ((uVar27 + *puVar45) - puVar45[-1]) + (uint)*pbVar25;
      puVar45[uVar48] = uVar27;
      puVar45 = puVar45 + 1;
      pbVar25 = pbVar25 + 1;
    } while (lVar30 != 0);
    uVar29 = uVar29 + 1;
    lVar40 = lVar40 + 1;
    pbVar41 = pbVar41 + uVar48;
    puVar42 = puVar42 + uVar48;
  } while (uVar29 != param_2);
  iVar39 = param_1 - 2;
  iVar85 = (param_2 - 2) * param_1;
  iVar58 = (param_2 - 2) * iVar39;
  iVar34 = iVar58;
  if (iVar58 < 0) {
    iVar34 = iVar58 + 1;
  }
  iVar36 = 0;
  if (iVar58 != 0) {
    iVar36 = (int)(((param_5[iVar85 + iVar39] + (iVar34 >> 1)) - (param_5[iVar39] + param_5[iVar85])
                   ) + *param_5) / iVar58;
  }
  iVar85 = (int)((ulong)((long)(0x32 - param_8) * -0x66666667) >> 0x20);
  iVar34 = iVar36 + -0x8c;
  if (iVar36 + -0x8c == 0 || iVar36 < 0x8c) {
    iVar34 = 0x8c - iVar36;
  }
  if (iVar34 < 0) {
    iVar34 = iVar34 + 1;
  }
  iVar34 = ((iVar85 >> 1) - (iVar85 >> 0x1f)) - (iVar34 >> 1);
  iVar85 = *(int *)puVar17;
  uVar27 = iVar34 + 0x1e;
  uVar33 = iVar34 + 0xf;
  if ((int)uVar27 < 0xb) {
    uVar27 = 10;
  }
  if (iVar85 == 1) {
    uVar27 = uVar33 & ((int)uVar33 >> 0x1f ^ 0xffffffffU);
  }
  if (0x1d < uVar27) {
    uVar27 = 0x1e;
  }
  uVar33 = 100;
  if (uVar27 < 2) {
    uVar27 = 1;
  }
  if ((int)(uVar31 - iVar36) < (int)uVar27) {
    uVar33 = 0;
    if (uVar27 != 0) {
      uVar33 = (int)((uVar31 - iVar36) * 100) / (int)uVar27;
    }
  }
  if ((int)uVar33 < 0x3d) {
    uVar33 = 0x3c;
  }
  if (99 < uVar33) {
    uVar33 = 100;
  }
  if ((int)param_1 < 0x17) {
    return 0xffffffff;
  }
  lVar40 = uVar48 * 0x2100000000 + 0x2100000000;
  uVar29 = 0xb;
  iVar132 = param_1 + (param_1 - 0x16) * (param_1 - 0x17);
  uVar37 = (ulong)(param_1 - 0xb);
  iVar39 = 0;
  iVar58 = 0;
  iVar34 = 0;
  uVar27 = 0;
  pbVar41 = param_4 + uVar48 * 0xb + 0xb;
  puVar42 = param_5;
  lVar30 = uVar37 - 0xb;
  puVar45 = param_5;
  lVar43 = lVar40;
  pbVar25 = pbVar41;
  do {
    do {
      if (((int)(uint)*pbVar41 < (iVar36 << 2) / 3) &&
         ((int)(uint)*pbVar41 <=
          (int)(((puVar42 + (ulong)param_1 * 0x15)[0x15] -
                (puVar42[0x15] + puVar42[(ulong)param_1 * 0x15])) + *puVar42 + 0xdc) / 0x1b9)) {
        pbVar51 = (byte *)(param_3 + (lVar40 >> 0x20));
        uVar27 = uVar27 + 1;
        iVar34 = iVar34 + (uint)*pbVar51;
        iVar58 = iVar58 + (uint)pbVar51[1];
        iVar39 = iVar39 + (uint)pbVar51[2];
      }
      lVar30 = lVar30 + -1;
      lVar40 = lVar40 + 0x300000000;
      pbVar41 = pbVar41 + 1;
      puVar42 = puVar42 + 1;
    } while (lVar30 != 0);
    uVar29 = uVar29 + 1;
    puVar42 = puVar45 + uVar48;
    lVar40 = lVar43 + ((ulong)(param_1 * 3) << 0x20);
    pbVar41 = pbVar25 + uVar48;
    lVar30 = uVar37 - 0xb;
    puVar45 = puVar42;
    lVar43 = lVar40;
    pbVar25 = pbVar41;
  } while (uVar29 != uVar37);
  if ((int)uVar27 < 1) {
    return 0xffffffff;
  }
  uVar44 = 100;
  uVar31 = 100;
  iVar56 = iVar132 + -0x16;
  iVar132 = iVar132 + -0x15;
  if (-1 < iVar56) {
    iVar132 = iVar56;
  }
  iVar62 = (iVar132 >> 1) - uVar27;
  iVar60 = -iVar62;
  if (-1 < iVar62) {
    iVar60 = iVar62;
  }
  iVar62 = 0;
  if (iVar56 != 0) {
    iVar62 = (((iVar132 >> 1) - iVar60) * 200) / iVar56;
  }
  if (iVar62 < 0x28) {
    uVar31 = (iVar62 * 100) / 0x28;
  }
  uVar35 = uVar27 >> 1;
  iVar132 = 0;
  if (uVar27 != 0) {
    iVar132 = (int)(iVar34 + uVar35) / (int)uVar27;
  }
  iVar34 = 0;
  if (uVar27 != 0) {
    iVar34 = (int)(iVar39 + uVar35) / (int)uVar27;
  }
  iVar39 = 0;
  if (uVar27 != 0) {
    iVar39 = (int)(iVar58 + uVar35) / (int)uVar27;
  }
  iVar34 = iVar34 + 1;
  iVar58 = 0;
  if (iVar34 != 0) {
    iVar58 = ((iVar132 + 0x1e) * 0x32) / iVar34;
  }
  iVar56 = 0;
  if (iVar34 != 0) {
    iVar56 = (iVar39 * 10 + 300) / iVar34;
  }
  if ((int)uVar31 < 0x3d) {
    uVar31 = 0x3c;
  }
  iVar34 = param_8 + 0x5a;
  iVar60 = 0;
  if (iVar39 + 1 != 0) {
    iVar60 = ((iVar132 + 0x1e) * 0x1e) / (iVar39 + 1);
  }
  if (99 < uVar31) {
    uVar31 = 100;
  }
  iVar60 = iVar58 + iVar56 + iVar60;
  if (iVar60 < iVar34) {
    uVar44 = 0;
    if (iVar34 != 0) {
      uVar44 = (iVar60 * 100) / iVar34;
    }
  }
  if ((int)uVar44 < 0x3d) {
    uVar44 = 0x3c;
  }
  if (99 < uVar44) {
    uVar44 = 100;
  }
  iVar34 = iVar36;
  if (iVar36 < 0) {
    iVar34 = iVar36 + 1;
  }
  iVar34 = iVar34 >> 1;
  iVar58 = 0;
  if (iVar36 < 0x42) {
    iVar34 = 0x20;
  }
  iVar39 = -param_8 + 0x32;
  if (0x16 < (int)param_1) {
    uVar29 = 0xb;
    puVar42 = param_5 + 0x15;
    pbVar41 = param_4 + (ulong)param_1 * 0xb + 10;
    pbVar25 = param_4 + (ulong)param_1 * 0xc + 0xb;
    pbVar51 = param_4 + uVar48 * 10 + 0xb;
    do {
      lVar40 = 0;
      puVar45 = puVar42;
      do {
        uVar27 = (uint)pbVar41[lVar40 + 1];
        if (((int)(uint)pbVar41[lVar40 + 1] <= iVar36 * 2 && iVar34 <= (int)uVar27) &&
           ((int)uVar27 <=
            (int)((puVar45[(ulong)param_1 * 0x15] -
                  (*puVar45 + (puVar45 + (ulong)param_1 * 0x15)[-0x15])) + puVar45[-0x15] + 0xdc) /
            0x1b9 + 3)) {
          iVar56 = pbVar51[lVar40] - uVar27;
          iVar132 = -iVar56;
          if (-1 < iVar56) {
            iVar132 = iVar56;
          }
          iVar60 = pbVar25[lVar40] - uVar27;
          iVar56 = -iVar60;
          if (-1 < iVar60) {
            iVar56 = iVar60;
          }
          iVar62 = pbVar41[lVar40] - uVar27;
          iVar60 = -iVar62;
          if (-1 < iVar62) {
            iVar60 = iVar62;
          }
          iVar57 = (pbVar41 + lVar40)[2] - uVar27;
          iVar62 = -iVar57;
          if (-1 < iVar57) {
            iVar62 = iVar57;
          }
          uVar27 = iVar56 + iVar132 + iVar60 + iVar62;
          if (iVar85 == 1) {
            iVar58 = (5 - uVar27 & ((int)(5 - uVar27) >> 0x1f ^ 0xffffffffU)) + iVar58;
          }
          else if (uVar27 < 2) {
            iVar58 = iVar58 + 3;
          }
          else if (uVar27 == 2) {
            iVar58 = iVar58 + 2;
          }
          else if (uVar27 < 4) {
            iVar58 = iVar58 + 1;
          }
          else if (uVar27 == 4) {
            iVar58 = iVar58 + 1;
          }
        }
        lVar40 = lVar40 + 1;
        puVar45 = puVar45 + 1;
      } while (uVar37 - 0xb != lVar40);
      uVar29 = uVar29 + 1;
      pbVar41 = pbVar41 + uVar48;
      puVar42 = puVar42 + uVar48;
      pbVar25 = pbVar25 + uVar48;
      pbVar51 = pbVar51 + uVar48;
    } while (uVar29 != uVar37);
  }
  iVar34 = 0x8c - iVar36;
  if (0x8b < iVar36) {
    iVar34 = iVar36 + -0x8c;
  }
  iVar34 = iVar39 * -0x1e + iVar34 * -0x32;
  if (iVar85 == 1) {
    iVar132 = iVar34 + 0x578;
    iVar56 = 100;
    bVar18 = SBORROW4(iVar132,100);
    iVar34 = iVar34 + 0x514;
    bVar19 = iVar132 == 100;
  }
  else {
    iVar132 = iVar34 + 0x640;
    iVar56 = 0xdc;
    bVar18 = SBORROW4(iVar132,0xdc);
    iVar34 = iVar34 + 0x564;
    bVar19 = iVar132 == 0xdc;
  }
  if (bVar19 || iVar34 < 0 != bVar18) {
    iVar132 = iVar56;
  }
  uVar27 = 100;
  if (iVar58 < iVar132) {
    uVar27 = 0;
    if (iVar132 != 0) {
      uVar27 = (iVar58 * 100) / iVar132;
    }
  }
  if ((int)uVar27 < 0x3d) {
    uVar27 = 0x3c;
  }
  if (99 < uVar27) {
    uVar27 = 100;
  }
  iVar58 = iVar39 * -200 + -40000 + iVar58;
  if (iVar85 == 1) {
    iVar34 = (int)((ulong)((long)iVar58 * -0x51eb851f) >> 0x20);
    uVar35 = (iVar34 >> 6) - (iVar34 >> 0x1f);
    if ((int)uVar35 < -99) {
      uVar35 = 0xffffff9c;
    }
    iVar34 = param_8 + 0x33;
    if (-1 < param_8 + 0x32) {
      iVar34 = param_8 + 0x32;
    }
    uVar35 = uVar35 & (int)uVar35 >> 0x1f;
    uVar80 = iVar34 >> 1;
  }
  else {
    iVar34 = (int)((ulong)((long)iVar58 * -0x1b4e81b5) >> 0x20);
    uVar35 = (iVar34 >> 4) - (iVar34 >> 0x1f);
    if ((int)uVar35 < -99) {
      uVar35 = 0xffffff9c;
    }
    uVar80 = (param_8 * 2 + 100) / 3;
    uVar35 = uVar35 & (int)uVar35 >> 0x1f;
  }
  uVar28 = 100;
  if ((int)(uVar35 + 100) < (int)uVar80) {
    uVar28 = 0;
    if (uVar80 != 0) {
      uVar28 = ((uVar35 + 100) * 100) / uVar80;
    }
  }
  if (uVar28 < 0x5b) {
    uVar28 = 0x5a;
  }
  uVar29 = (ulong)(param_1 - 1);
  if (99 < uVar28) {
    uVar28 = 100;
  }
  uVar46 = uVar29 - 1;
  iVar34 = param_1 << 1;
  uVar38 = uVar46 & 0xfffffffffffffff0;
  uVar24 = uVar46 & 0xfffffffffffffff8;
  iVar58 = 0;
  iVar132 = 0;
  iVar56 = 0;
  uVar37 = 1;
  pauVar21 = (undefined1 (*) [16])(param_4 + 1);
  pbVar41 = param_4;
  uVar35 = param_1;
  do {
    pbVar41 = pbVar41 + uVar48;
    pauVar21 = (undefined1 (*) [16])(*pauVar21 + uVar48);
    if (uVar46 < 8) {
      uVar50 = 1;
LAB_001bd098:
      lVar40 = uVar29 - uVar50;
      pbVar25 = param_4 + (long)iVar58 + uVar50;
      pbVar51 = param_4 + (long)iVar34 + uVar50;
      pbVar55 = param_4 + (long)(int)uVar35 + uVar50;
      pbVar20 = pbVar41 + uVar50;
      do {
        bVar145 = *pbVar25;
        pbVar1 = pbVar25 + -1;
        pbVar25 = pbVar25 + 1;
        uVar80 = *pbVar20 + 3;
        pbVar2 = pbVar55 + -1;
        uVar82 = (uint)(uVar80 <= bVar145);
        if (uVar80 <= *pbVar1) {
          uVar82 = uVar82 + 1;
        }
        bVar145 = *pbVar55;
        if (uVar80 <= *pbVar25) {
          uVar82 = uVar82 + 1;
        }
        pbVar55 = pbVar55 + 1;
        if (uVar80 <= *pbVar2) {
          uVar82 = uVar82 + 1;
        }
        pbVar1 = pbVar51 + -1;
        if (uVar80 <= bVar145) {
          uVar82 = uVar82 + 1;
        }
        bVar145 = *pbVar51;
        if (uVar80 <= *pbVar55) {
          uVar82 = uVar82 + 1;
        }
        pbVar51 = pbVar51 + 1;
        if (uVar80 <= *pbVar1) {
          uVar82 = uVar82 + 1;
        }
        if (uVar80 <= bVar145) {
          uVar82 = uVar82 + 1;
        }
        if (uVar80 <= *pbVar51) {
          uVar82 = uVar82 + 1;
        }
        uVar80 = 2;
        if (uVar82 != 7) {
          uVar80 = (uint)(5 < uVar82);
        }
        uVar83 = 3;
        if (uVar82 < 8) {
          uVar83 = uVar80;
        }
        if (3 < uVar82) {
          iVar56 = iVar56 + 1;
        }
        lVar40 = lVar40 + -1;
        iVar132 = iVar132 + uVar83;
        pbVar20 = pbVar20 + 1;
      } while (lVar40 != 0);
    }
    else {
      pauVar3 = (undefined1 (*) [16])(*(undefined1 (*) [16])(param_4 + 1) + (int)uVar35);
      if (uVar46 < 0x10) {
        uVar23 = 0;
LAB_001bcb8c:
        iVar61 = 0;
        iVar86 = 0;
        iVar62 = 0;
        iVar57 = 0;
        iVar102 = 0;
        iVar92 = 0;
        auVar79._12_4_ = 0;
        iVar134 = 0;
        iVar109 = 0;
        iVar110 = 0;
        iVar111 = 0;
        iVar128 = 0;
        iVar59 = 0;
        iVar60 = 0;
        do {
          auVar115._0_8_ = *(ulong *)(*pauVar21 + uVar23);
          auVar115._8_8_ = 0;
          puVar4 = (ulong *)(param_4 + uVar23 + (long)iVar58);
          auVar117._0_8_ = *puVar4;
          auVar117._8_8_ = 0;
          auVar119._0_8_ = *(ulong *)((long)puVar4 + 2);
          auVar119._8_8_ = 0;
          auVar105 = a64_TBL(ZEXT816(0),auVar115,_DAT_001272d0);
          auVar108 = a64_TBL(ZEXT816(0),auVar115,_DAT_00126e70);
          auVar149 = a64_TBL(ZEXT816(0),auVar117,_DAT_001272d0);
          auVar106 = a64_TBL(ZEXT816(0),auVar117,_DAT_00126e70);
          auVar157 = a64_TBL(ZEXT816(0),auVar119,_DAT_001272d0);
          auVar153 = a64_TBL(ZEXT816(0),auVar119,_DAT_00126e70);
          uVar141 = auVar105._0_4_ + 3;
          uVar142 = auVar105._4_4_ + 3;
          uVar143 = auVar105._8_4_ + 3;
          uVar144 = auVar105._12_4_ + 3;
          uVar80 = auVar108._0_4_ + 3;
          uVar82 = auVar108._4_4_ + 3;
          uVar83 = auVar108._8_4_ + 3;
          uVar84 = auVar108._12_4_ + 3;
          auVar116._0_8_ = *(ulong *)((long)puVar4 + 1);
          auVar116._8_8_ = 0;
          puVar4 = (ulong *)(*pauVar3 + uVar23);
          auVar108 = a64_TBL(ZEXT816(0),auVar116,_DAT_001272d0);
          auVar105 = a64_TBL(ZEXT816(0),auVar116,_DAT_00126e70);
          auVar121._0_8_ = *(ulong *)((long)puVar4 + -1);
          auVar121._8_8_ = 0;
          uVar113 = CONCAT14(-(uVar142 <= auVar149._4_4_),(uint)(-(uVar141 <= auVar149._0_4_) & 1))
                    & 0x1ffffffff;
          uVar87 = CONCAT14(-(uVar82 <= auVar106._4_4_),(uint)(-(uVar80 <= auVar106._0_4_) & 1)) &
                   0x1ffffffff;
          auVar150 = a64_TBL(ZEXT816(0),auVar121,_DAT_001272d0);
          auVar112 = a64_TBL(ZEXT816(0),auVar121,_DAT_00126e70);
          auVar122._0_8_ = *puVar4;
          auVar122._8_8_ = 0;
          auVar158 = a64_TBL(ZEXT816(0),auVar122,_DAT_001272d0);
          auVar154 = a64_TBL(ZEXT816(0),auVar122,_DAT_00126e70);
          auVar123._0_8_ = *(ulong *)((long)puVar4 + 1);
          auVar123._8_8_ = 0;
          puVar4 = (ulong *)(*(undefined1 (*) [16])(param_4 + (long)iVar34 + 2) + uVar23);
          uVar23 = uVar23 + 8;
          auVar151 = a64_TBL(ZEXT816(0),auVar123,_DAT_001272d0);
          auVar89 = a64_TBL(ZEXT816(0),auVar123,_DAT_00126e70);
          auVar124._0_8_ = *(ulong *)((long)puVar4 + -2);
          auVar124._8_8_ = 0;
          auVar159 = a64_TBL(ZEXT816(0),auVar124,_DAT_001272d0);
          auVar155 = a64_TBL(ZEXT816(0),auVar124,_DAT_00126e70);
          auVar125._0_8_ = *(ulong *)((long)puVar4 + -1);
          auVar125._8_8_ = 0;
          auVar152 = a64_TBL(ZEXT816(0),auVar125,_DAT_001272d0);
          auVar90 = a64_TBL(ZEXT816(0),auVar125,_DAT_00126e70);
          auVar126._0_8_ = *puVar4;
          auVar126._8_8_ = 0;
          auVar156 = a64_TBL(ZEXT816(0),auVar126,_DAT_001272d0);
          auVar160 = a64_TBL(ZEXT816(0),auVar126,_DAT_00126e70);
          uVar141 = (int)uVar113 + (uint)(uVar141 <= auVar108._0_4_) +
                    (uint)(uVar141 <= auVar157._0_4_) + (uint)(uVar141 <= auVar150._0_4_) +
                    (uint)(uVar141 <= auVar158._0_4_) + (uint)(uVar141 <= auVar151._0_4_) +
                    (uint)(uVar141 <= auVar159._0_4_) + (uint)(uVar141 <= auVar152._0_4_) +
                    (uint)(uVar141 <= auVar156._0_4_);
          uVar142 = (uint)(byte)(uVar113 >> 0x20) + (uint)(uVar142 <= auVar108._4_4_) +
                    (uint)(uVar142 <= auVar157._4_4_) + (uint)(uVar142 <= auVar150._4_4_) +
                    (uint)(uVar142 <= auVar158._4_4_) + (uint)(uVar142 <= auVar151._4_4_) +
                    (uint)(uVar142 <= auVar159._4_4_) + (uint)(uVar142 <= auVar152._4_4_) +
                    (uint)(uVar142 <= auVar156._4_4_);
          uVar143 = (uint)(-(uVar143 <= auVar149._8_4_) & 1) + (uint)(uVar143 <= auVar108._8_4_) +
                    (uint)(uVar143 <= auVar157._8_4_) + (uint)(uVar143 <= auVar150._8_4_) +
                    (uint)(uVar143 <= auVar158._8_4_) + (uint)(uVar143 <= auVar151._8_4_) +
                    (uint)(uVar143 <= auVar159._8_4_) + (uint)(uVar143 <= auVar152._8_4_) +
                    (uint)(uVar143 <= auVar156._8_4_);
          uVar144 = (uint)(-(uVar144 <= auVar149._12_4_) & 1) + (uint)(uVar144 <= auVar108._12_4_) +
                    (uint)(uVar144 <= auVar157._12_4_) + (uint)(uVar144 <= auVar150._12_4_) +
                    (uint)(uVar144 <= auVar158._12_4_) + (uint)(uVar144 <= auVar151._12_4_) +
                    (uint)(uVar144 <= auVar159._12_4_) + (uint)(uVar144 <= auVar152._12_4_) +
                    (uint)(uVar144 <= auVar156._12_4_);
          uVar80 = (int)uVar87 + (uint)(uVar80 <= auVar105._0_4_) + (uint)(uVar80 <= auVar153._0_4_)
                   + (uint)(uVar80 <= auVar112._0_4_) + (uint)(uVar80 <= auVar154._0_4_) +
                   (uint)(uVar80 <= auVar89._0_4_) + (uint)(uVar80 <= auVar155._0_4_) +
                   (uint)(uVar80 <= auVar90._0_4_) + (uint)(uVar80 <= auVar160._0_4_);
          uVar82 = (uint)(byte)(uVar87 >> 0x20) + (uint)(uVar82 <= auVar105._4_4_) +
                   (uint)(uVar82 <= auVar153._4_4_) + (uint)(uVar82 <= auVar112._4_4_) +
                   (uint)(uVar82 <= auVar154._4_4_) + (uint)(uVar82 <= auVar89._4_4_) +
                   (uint)(uVar82 <= auVar155._4_4_) + (uint)(uVar82 <= auVar90._4_4_) +
                   (uint)(uVar82 <= auVar160._4_4_);
          uVar83 = (uint)(-(uVar83 <= auVar106._8_4_) & 1) + (uint)(uVar83 <= auVar105._8_4_) +
                   (uint)(uVar83 <= auVar153._8_4_) + (uint)(uVar83 <= auVar112._8_4_) +
                   (uint)(uVar83 <= auVar154._8_4_) + (uint)(uVar83 <= auVar89._8_4_) +
                   (uint)(uVar83 <= auVar155._8_4_) + (uint)(uVar83 <= auVar90._8_4_) +
                   (uint)(uVar83 <= auVar160._8_4_);
          uVar84 = (uint)(-(uVar84 <= auVar106._12_4_) & 1) + (uint)(uVar84 <= auVar105._12_4_) +
                   (uint)(uVar84 <= auVar153._12_4_) + (uint)(uVar84 <= auVar112._12_4_) +
                   (uint)(uVar84 <= auVar154._12_4_) + (uint)(uVar84 <= auVar89._12_4_) +
                   (uint)(uVar84 <= auVar155._12_4_) + (uint)(uVar84 <= auVar90._12_4_) +
                   (uint)(uVar84 <= auVar160._12_4_);
          auVar120._0_4_ = -(uint)(uVar141 == 7);
          auVar120._4_4_ = -(uint)(uVar142 == 7);
          auVar120._8_4_ = -(uint)(uVar143 == 7);
          auVar120._12_4_ = -(uint)(uVar144 == 7);
          uVar87 = CONCAT14(~-(uVar142 < 8),(uint)(~-(uVar141 < 8) & 3)) & 0x3ffffffff;
          iVar109 = iVar109 + (uint)(3 < uVar141);
          iVar110 = iVar110 + (uint)(3 < uVar142);
          iVar111 = iVar111 + (uint)(3 < uVar143);
          iVar128 = iVar128 + (uint)(3 < uVar144);
          uVar113 = CONCAT14(-(5 < uVar142) & -(uVar142 < 8),
                             (uint)(-(5 < uVar141) & -(uVar141 < 8) & 1)) & 0x1ffffffff;
          uVar114 = CONCAT14(-(5 < uVar82) & -(uVar82 < 8),(uint)(-(5 < uVar80) & -(uVar80 < 8) & 1)
                            ) & 0x1ffffffff;
          auVar88[0] = (byte)uVar113 | (byte)uVar87;
          auVar88._1_3_ = 0;
          auVar88[4] = (byte)(uVar113 >> 0x20) | (byte)(uVar87 >> 0x20);
          auVar88._5_3_ = 0;
          auVar88[8] = -(5 < uVar143) & -(uVar143 < 8) & 1U | ~-(uVar143 < 8) & 3U;
          auVar88._9_3_ = 0;
          auVar88[0xc] = -(5 < uVar144) & -(uVar144 < 8) & 1U | ~-(uVar144 < 8) & 3U;
          auVar91._13_3_ = 0;
          auVar91._0_13_ = auVar88;
          auVar118._0_4_ = -(uint)(uVar80 == 7);
          auVar118._4_4_ = -(uint)(uVar82 == 7);
          auVar118._8_4_ = -(uint)(uVar83 == 7);
          auVar118._12_4_ = -(uint)(uVar84 == 7);
          bVar145 = (byte)uVar114 | ~-(uVar80 < 8) & 3U;
          bVar146 = (byte)(uVar114 >> 0x20) | ~-(uVar82 < 8) & 3U;
          bVar147 = -(5 < uVar83) & -(uVar83 < 8) & 1U | ~-(uVar83 < 8) & 3U;
          bVar148 = -(5 < uVar84) & -(uVar84 < 8) & 1U | ~-(uVar84 < 8) & 3U;
          auVar9[8] = 2;
          auVar9._0_8_ = 0x200000002;
          auVar9._9_3_ = 0;
          auVar9[0xc] = 2;
          auVar108._13_3_ = 0;
          auVar108._0_13_ = auVar88 ^ auVar9;
          auVar91 = auVar91 ^ auVar108 & auVar120;
          iVar56 = iVar56 + (uint)(3 < uVar80);
          iVar60 = iVar60 + (uint)(3 < uVar82);
          iVar62 = iVar62 + (uint)(3 < uVar83);
          iVar57 = iVar57 + (uint)(3 < uVar84);
          auVar10[8] = 2;
          auVar10._0_8_ = 0x200000002;
          auVar10._9_3_ = 0;
          auVar10[0xc] = 2;
          auVar16._1_3_ = 0;
          auVar16[0] = bVar145;
          auVar16[4] = bVar146;
          auVar16._5_3_ = 0;
          auVar16[8] = bVar147;
          auVar16._9_3_ = 0;
          auVar16[0xc] = bVar148;
          auVar159._13_3_ = 0;
          auVar159._0_13_ = auVar16 ^ auVar10;
          auVar160._1_3_ = 0;
          auVar160[0] = bVar145;
          auVar160[4] = bVar146;
          auVar160._5_3_ = 0;
          auVar160[8] = bVar147;
          auVar160._9_3_ = 0;
          auVar160[0xc] = bVar148;
          auVar160._13_3_ = 0;
          auVar160 = auVar160 ^ auVar159 & auVar118;
          iVar102 = iVar102 + auVar91._0_4_;
          iVar92 = iVar92 + auVar91._4_4_;
          auVar79._12_4_ = auVar79._12_4_ + auVar91._8_4_;
          iVar134 = iVar134 + auVar91._12_4_;
          iVar132 = iVar132 + auVar160._0_4_;
          iVar59 = iVar59 + auVar160._4_4_;
          iVar61 = iVar61 + auVar160._8_4_;
          iVar86 = iVar86 + auVar160._12_4_;
        } while (uVar24 != uVar23);
        iVar132 = iVar132 + iVar102 + iVar59 + iVar92 + iVar61 + auVar79._12_4_ + iVar86 + iVar134;
        iVar56 = iVar56 + iVar109 + iVar60 + iVar110 + iVar62 + iVar111 + iVar57 + iVar128;
        uVar50 = uVar24 | 1;
        if (uVar46 != uVar24) goto LAB_001bd098;
      }
      else {
        iVar61 = 0;
        iVar86 = 0;
        iVar62 = 0;
        iVar57 = 0;
        iVar102 = 0;
        iVar92 = 0;
        auVar79._12_4_ = 0;
        iVar134 = 0;
        uVar63 = 0;
        uVar64 = 0;
        uVar65 = 0;
        uVar66 = 0;
        uVar67 = 0;
        uVar68 = 0;
        uVar69 = 0;
        uVar70 = 0;
        uVar71 = 0;
        uVar72 = 0;
        uVar73 = 0;
        uVar74 = 0;
        uVar75 = 0;
        uVar76 = 0;
        uVar77 = 0;
        uVar78 = 0;
        iVar109 = 0;
        iVar110 = 0;
        iVar111 = 0;
        iVar128 = 0;
        iVar59 = 0;
        iVar60 = 0;
        pauVar53 = (undefined1 (*) [16])(param_4 + (long)iVar58 + 2);
        uVar23 = uVar38;
        pauVar47 = pauVar21;
        pauVar49 = pauVar3;
        pauVar54 = (undefined1 (*) [16])(param_4 + (long)iVar34 + 2);
        auVar108 = ZEXT816(0);
        auVar105 = ZEXT816(0);
        auVar106 = ZEXT816(0);
        do {
          auVar112 = *pauVar47;
          auVar89 = *(undefined1 (*) [16])(pauVar53[-1] + 0xe);
          uVar23 = uVar23 - 0x10;
          auVar149 = a64_TBL(ZEXT816(0),auVar112,_DAT_001269a0);
          auVar153 = a64_TBL(ZEXT816(0),auVar112,_DAT_001272d0);
          auVar154 = a64_TBL(ZEXT816(0),auVar112,_DAT_00126e70);
          auVar150 = a64_TBL(ZEXT816(0),auVar112,_DAT_001270d0);
          auVar151 = a64_TBL(ZEXT816(0),auVar89,_DAT_001269a0);
          auVar152 = a64_TBL(ZEXT816(0),auVar89,_DAT_001270d0);
          auVar156 = a64_TBL(ZEXT816(0),auVar89,_DAT_001272d0);
          auVar112 = *(undefined1 (*) [16])(pauVar53[-1] + 0xf);
          auVar183 = a64_TBL(ZEXT816(0),auVar89,_DAT_00126e70);
          auVar89 = *pauVar53;
          auVar90 = *(undefined1 (*) [16])(pauVar49[-1] + 0xf);
          pauVar53 = pauVar53 + 1;
          uVar80 = auVar149._0_4_ + 3;
          uVar82 = auVar149._4_4_ + 3;
          uVar83 = auVar149._8_4_ + 3;
          uVar84 = auVar149._12_4_ + 3;
          uVar164 = auVar153._0_4_ + 3;
          uVar166 = auVar153._4_4_ + 3;
          uVar167 = auVar153._8_4_ + 3;
          uVar168 = auVar153._12_4_ + 3;
          uVar176 = auVar154._0_4_ + 3;
          uVar179 = auVar154._4_4_ + 3;
          uVar180 = auVar154._8_4_ + 3;
          uVar181 = auVar154._12_4_ + 3;
          uVar170 = auVar150._0_4_ + 3;
          uVar173 = auVar150._4_4_ + 3;
          uVar174 = auVar150._8_4_ + 3;
          uVar175 = auVar150._12_4_ + 3;
          auVar186 = a64_TBL(ZEXT816(0),auVar112,_DAT_001269a0);
          auVar160 = a64_TBL(ZEXT816(0),auVar112,_DAT_001272d0);
          auVar119 = a64_TBL(ZEXT816(0),auVar112,_DAT_001270d0);
          auVar159 = a64_TBL(ZEXT816(0),auVar112,_DAT_00126e70);
          auVar150 = a64_TBL(ZEXT816(0),auVar89,_DAT_001269a0);
          auVar125 = a64_TBL(ZEXT816(0),auVar89,_DAT_001272d0);
          auVar149 = a64_TBL(ZEXT816(0),auVar89,_DAT_001270d0);
          auVar116 = a64_TBL(ZEXT816(0),auVar89,_DAT_00126e70);
          uVar87 = CONCAT14(-(uVar82 <= auVar151._4_4_),(uint)(-(uVar80 <= auVar151._0_4_) & 1)) &
                   0x1ffffffff;
          uVar114 = CONCAT14(-(uVar166 <= auVar156._4_4_),(uint)(-(uVar164 <= auVar156._0_4_) & 1))
                    & 0x1ffffffff;
          uVar169 = CONCAT14(-(uVar179 <= auVar183._4_4_),(uint)(-(uVar176 <= auVar183._0_4_) & 1))
                    & 0x1ffffffff;
          uVar113 = CONCAT14(-(uVar173 <= auVar152._4_4_),(uint)(-(uVar170 <= auVar152._0_4_) & 1))
                    & 0x1ffffffff;
          auVar157 = a64_TBL(ZEXT816(0),auVar90,_DAT_001269a0);
          auVar120 = a64_TBL(ZEXT816(0),auVar90,_DAT_001272d0);
          auVar117 = a64_TBL(ZEXT816(0),auVar90,_DAT_001270d0);
          auVar90 = a64_TBL(ZEXT816(0),auVar90,_DAT_00126e70);
          auVar112 = *pauVar49;
          auVar115 = a64_TBL(ZEXT816(0),auVar112,_DAT_001272d0);
          auVar121 = a64_TBL(ZEXT816(0),auVar112,_DAT_001269a0);
          auVar126 = a64_TBL(ZEXT816(0),auVar112,_DAT_001270d0);
          auVar187 = a64_TBL(ZEXT816(0),auVar112,_DAT_00126e70);
          auVar112 = *(undefined1 (*) [16])(*pauVar49 + 1);
          pauVar49 = pauVar49 + 1;
          auVar91 = a64_TBL(ZEXT816(0),auVar112,_DAT_001269a0);
          auVar122 = a64_TBL(ZEXT816(0),auVar112,_DAT_001272d0);
          auVar184 = a64_TBL(ZEXT816(0),auVar112,_DAT_001270d0);
          auVar89 = *(undefined1 (*) [16])(pauVar54[-1] + 0xe);
          auVar153 = a64_TBL(ZEXT816(0),auVar112,_DAT_00126e70);
          auVar118 = a64_TBL(ZEXT816(0),auVar89,_DAT_001272d0);
          auVar123 = a64_TBL(ZEXT816(0),auVar89,_DAT_001270d0);
          auVar127 = a64_TBL(ZEXT816(0),auVar89,_DAT_001269a0);
          auVar188 = a64_TBL(ZEXT816(0),auVar89,_DAT_00126e70);
          auVar112 = *(undefined1 (*) [16])(pauVar54[-1] + 0xf);
          auVar158 = a64_TBL(ZEXT816(0),auVar112,_DAT_001270d0);
          auVar124 = a64_TBL(ZEXT816(0),auVar112,_DAT_001269a0);
          auVar154 = a64_TBL(ZEXT816(0),auVar112,_DAT_001272d0);
          auVar89 = a64_TBL(ZEXT816(0),auVar112,_DAT_00126e70);
          auVar112 = *pauVar54;
          auVar163 = a64_TBL(ZEXT816(0),auVar112,_DAT_001270d0);
          auVar161 = a64_TBL(ZEXT816(0),auVar112,_DAT_001269a0);
          auVar155 = a64_TBL(ZEXT816(0),auVar112,_DAT_001272d0);
          auVar112 = a64_TBL(ZEXT816(0),auVar112,_DAT_00126e70);
          uVar141 = (int)uVar87 + (uint)(uVar80 <= auVar186._0_4_) +
                    (uint)(uVar80 <= auVar150._0_4_) + (uint)(uVar80 <= auVar157._0_4_) +
                    (uint)(uVar80 <= auVar121._0_4_) + (uint)(uVar80 <= auVar91._0_4_) +
                    (uint)(uVar80 <= auVar127._0_4_) + (uint)(uVar80 <= auVar124._0_4_) +
                    (uint)(uVar80 <= auVar161._0_4_);
          uVar142 = (uint)(byte)(uVar87 >> 0x20) + (uint)(uVar82 <= auVar186._4_4_) +
                    (uint)(uVar82 <= auVar150._4_4_) + (uint)(uVar82 <= auVar157._4_4_) +
                    (uint)(uVar82 <= auVar121._4_4_) + (uint)(uVar82 <= auVar91._4_4_) +
                    (uint)(uVar82 <= auVar127._4_4_) + (uint)(uVar82 <= auVar124._4_4_) +
                    (uint)(uVar82 <= auVar161._4_4_);
          uVar143 = (uint)(-(uVar83 <= auVar151._8_4_) & 1) + (uint)(uVar83 <= auVar186._8_4_) +
                    (uint)(uVar83 <= auVar150._8_4_) + (uint)(uVar83 <= auVar157._8_4_) +
                    (uint)(uVar83 <= auVar121._8_4_) + (uint)(uVar83 <= auVar91._8_4_) +
                    (uint)(uVar83 <= auVar127._8_4_) + (uint)(uVar83 <= auVar124._8_4_) +
                    (uint)(uVar83 <= auVar161._8_4_);
          uVar144 = (uint)(-(uVar84 <= auVar151._12_4_) & 1) + (uint)(uVar84 <= auVar186._12_4_) +
                    (uint)(uVar84 <= auVar150._12_4_) + (uint)(uVar84 <= auVar157._12_4_) +
                    (uint)(uVar84 <= auVar121._12_4_) + (uint)(uVar84 <= auVar91._12_4_) +
                    (uint)(uVar84 <= auVar127._12_4_) + (uint)(uVar84 <= auVar124._12_4_) +
                    (uint)(uVar84 <= auVar161._12_4_);
          uVar80 = (int)uVar113 + (uint)(uVar170 <= auVar119._0_4_) +
                   (uint)(uVar170 <= auVar149._0_4_) + (uint)(uVar170 <= auVar117._0_4_) +
                   (uint)(uVar170 <= auVar126._0_4_) + (uint)(uVar170 <= auVar184._0_4_) +
                   (uint)(uVar170 <= auVar123._0_4_) + (uint)(uVar170 <= auVar158._0_4_) +
                   (uint)(uVar170 <= auVar163._0_4_);
          uVar82 = (uint)(byte)(uVar113 >> 0x20) + (uint)(uVar173 <= auVar119._4_4_) +
                   (uint)(uVar173 <= auVar149._4_4_) + (uint)(uVar173 <= auVar117._4_4_) +
                   (uint)(uVar173 <= auVar126._4_4_) + (uint)(uVar173 <= auVar184._4_4_) +
                   (uint)(uVar173 <= auVar123._4_4_) + (uint)(uVar173 <= auVar158._4_4_) +
                   (uint)(uVar173 <= auVar163._4_4_);
          uVar83 = (uint)(-(uVar174 <= auVar152._8_4_) & 1) + (uint)(uVar174 <= auVar119._8_4_) +
                   (uint)(uVar174 <= auVar149._8_4_) + (uint)(uVar174 <= auVar117._8_4_) +
                   (uint)(uVar174 <= auVar126._8_4_) + (uint)(uVar174 <= auVar184._8_4_) +
                   (uint)(uVar174 <= auVar123._8_4_) + (uint)(uVar174 <= auVar158._8_4_) +
                   (uint)(uVar174 <= auVar163._8_4_);
          uVar84 = (uint)(-(uVar175 <= auVar152._12_4_) & 1) + (uint)(uVar175 <= auVar119._12_4_) +
                   (uint)(uVar175 <= auVar149._12_4_) + (uint)(uVar175 <= auVar117._12_4_) +
                   (uint)(uVar175 <= auVar126._12_4_) + (uint)(uVar175 <= auVar184._12_4_) +
                   (uint)(uVar175 <= auVar123._12_4_) + (uint)(uVar175 <= auVar158._12_4_) +
                   (uint)(uVar175 <= auVar163._12_4_);
          uVar170 = (int)uVar114 + (uint)(uVar164 <= auVar160._0_4_) +
                    (uint)(uVar164 <= auVar125._0_4_) + (uint)(uVar164 <= auVar120._0_4_) +
                    (uint)(uVar164 <= auVar115._0_4_) + (uint)(uVar164 <= auVar122._0_4_) +
                    (uint)(uVar164 <= auVar118._0_4_) + (uint)(uVar164 <= auVar154._0_4_) +
                    (uint)(uVar164 <= auVar155._0_4_);
          uVar173 = (uint)(byte)(uVar114 >> 0x20) + (uint)(uVar166 <= auVar160._4_4_) +
                    (uint)(uVar166 <= auVar125._4_4_) + (uint)(uVar166 <= auVar120._4_4_) +
                    (uint)(uVar166 <= auVar115._4_4_) + (uint)(uVar166 <= auVar122._4_4_) +
                    (uint)(uVar166 <= auVar118._4_4_) + (uint)(uVar166 <= auVar154._4_4_) +
                    (uint)(uVar166 <= auVar155._4_4_);
          uVar174 = (uint)(-(uVar167 <= auVar156._8_4_) & 1) + (uint)(uVar167 <= auVar160._8_4_) +
                    (uint)(uVar167 <= auVar125._8_4_) + (uint)(uVar167 <= auVar120._8_4_) +
                    (uint)(uVar167 <= auVar115._8_4_) + (uint)(uVar167 <= auVar122._8_4_) +
                    (uint)(uVar167 <= auVar118._8_4_) + (uint)(uVar167 <= auVar154._8_4_) +
                    (uint)(uVar167 <= auVar155._8_4_);
          uVar175 = (uint)(-(uVar168 <= auVar156._12_4_) & 1) + (uint)(uVar168 <= auVar160._12_4_) +
                    (uint)(uVar168 <= auVar125._12_4_) + (uint)(uVar168 <= auVar120._12_4_) +
                    (uint)(uVar168 <= auVar115._12_4_) + (uint)(uVar168 <= auVar122._12_4_) +
                    (uint)(uVar168 <= auVar118._12_4_) + (uint)(uVar168 <= auVar154._12_4_) +
                    (uint)(uVar168 <= auVar155._12_4_);
          uVar164 = (int)uVar169 + (uint)(uVar176 <= auVar159._0_4_) +
                    (uint)(uVar176 <= auVar116._0_4_) + (uint)(uVar176 <= auVar90._0_4_) +
                    (uint)(uVar176 <= auVar187._0_4_) + (uint)(uVar176 <= auVar153._0_4_) +
                    (uint)(uVar176 <= auVar188._0_4_) + (uint)(uVar176 <= auVar89._0_4_) +
                    (uint)(uVar176 <= auVar112._0_4_);
          uVar166 = (uint)(byte)(uVar169 >> 0x20) + (uint)(uVar179 <= auVar159._4_4_) +
                    (uint)(uVar179 <= auVar116._4_4_) + (uint)(uVar179 <= auVar90._4_4_) +
                    (uint)(uVar179 <= auVar187._4_4_) + (uint)(uVar179 <= auVar153._4_4_) +
                    (uint)(uVar179 <= auVar188._4_4_) + (uint)(uVar179 <= auVar89._4_4_) +
                    (uint)(uVar179 <= auVar112._4_4_);
          uVar167 = (uint)(-(uVar180 <= auVar183._8_4_) & 1) + (uint)(uVar180 <= auVar159._8_4_) +
                    (uint)(uVar180 <= auVar116._8_4_) + (uint)(uVar180 <= auVar90._8_4_) +
                    (uint)(uVar180 <= auVar187._8_4_) + (uint)(uVar180 <= auVar153._8_4_) +
                    (uint)(uVar180 <= auVar188._8_4_) + (uint)(uVar180 <= auVar89._8_4_) +
                    (uint)(uVar180 <= auVar112._8_4_);
          uVar168 = (uint)(-(uVar181 <= auVar183._12_4_) & 1) + (uint)(uVar181 <= auVar159._12_4_) +
                    (uint)(uVar181 <= auVar116._12_4_) + (uint)(uVar181 <= auVar90._12_4_) +
                    (uint)(uVar181 <= auVar187._12_4_) + (uint)(uVar181 <= auVar153._12_4_) +
                    (uint)(uVar181 <= auVar188._12_4_) + (uint)(uVar181 <= auVar89._12_4_) +
                    (uint)(uVar181 <= auVar112._12_4_);
          auVar90._0_4_ = -(uint)(uVar141 == 7);
          auVar90._4_4_ = -(uint)(uVar142 == 7);
          auVar90._8_4_ = -(uint)(uVar143 == 7);
          auVar90._12_4_ = -(uint)(uVar144 == 7);
          uVar113 = CONCAT14(~-(uVar142 < 8),(uint)(~-(uVar141 < 8) & 3)) & 0x3ffffffff;
          auVar149._0_4_ = -(uint)(uVar80 == 7);
          auVar149._4_4_ = -(uint)(uVar82 == 7);
          auVar149._8_4_ = -(uint)(uVar83 == 7);
          auVar149._12_4_ = -(uint)(uVar84 == 7);
          uVar171 = CONCAT14(~-(uVar173 < 8),(uint)(~-(uVar170 < 8) & 3)) & 0x3ffffffff;
          auVar150._0_4_ = -(uint)(uVar170 == 7);
          auVar150._4_4_ = -(uint)(uVar173 == 7);
          auVar150._8_4_ = -(uint)(uVar174 == 7);
          auVar150._12_4_ = -(uint)(uVar175 == 7);
          uVar114 = CONCAT14(~-(uVar82 < 8),(uint)(~-(uVar80 < 8) & 3)) & 0x3ffffffff;
          uVar169 = CONCAT14(-(5 < uVar142) & -(uVar142 < 8),
                             (uint)(-(5 < uVar141) & -(uVar141 < 8) & 1)) & 0x1ffffffff;
          uVar185 = CONCAT14(~-(uVar166 < 8),(uint)(~-(uVar164 < 8) & 3)) & 0x3ffffffff;
          uVar177 = CONCAT14(-(5 < uVar173) & -(uVar173 < 8),
                             (uint)(-(5 < uVar170) & -(uVar170 < 8) & 1)) & 0x1ffffffff;
          uVar182 = CONCAT14(-(5 < uVar82) & -(uVar82 < 8),(uint)(-(5 < uVar80) & -(uVar80 < 8) & 1)
                            ) & 0x1ffffffff;
          uVar87 = CONCAT14(-(5 < uVar166) & -(uVar166 < 8),
                            (uint)(-(5 < uVar164) & -(uVar164 < 8) & 1)) & 0x1ffffffff;
          auVar162[0] = (byte)uVar169 | (byte)uVar113;
          auVar162._1_3_ = 0;
          auVar162[4] = (byte)(uVar169 >> 0x20) | (byte)(uVar113 >> 0x20);
          auVar162._5_3_ = 0;
          auVar162[8] = -(5 < uVar143) & -(uVar143 < 8) & 1U | ~-(uVar143 < 8) & 3U;
          auVar162._9_3_ = 0;
          auVar162[0xc] = -(5 < uVar144) & -(uVar144 < 8) & 1U | ~-(uVar144 < 8) & 3U;
          auVar154._13_3_ = 0;
          auVar154._0_13_ = auVar162;
          auVar156._0_4_ = -(uint)(uVar164 == 7);
          auVar156._4_4_ = -(uint)(uVar166 == 7);
          auVar156._8_4_ = -(uint)(uVar167 == 7);
          auVar156._12_4_ = -(uint)(uVar168 == 7);
          auVar172[0] = (byte)uVar177 | (byte)uVar171;
          auVar172._1_3_ = 0;
          auVar172[4] = (byte)(uVar177 >> 0x20) | (byte)(uVar171 >> 0x20);
          auVar172._5_3_ = 0;
          auVar172[8] = -(5 < uVar174) & -(uVar174 < 8) & 1U | ~-(uVar174 < 8) & 3U;
          auVar172._9_3_ = 0;
          auVar172[0xc] = -(5 < uVar175) & -(uVar175 < 8) & 1U | ~-(uVar175 < 8) & 3U;
          auVar158._13_3_ = 0;
          auVar158._0_13_ = auVar172;
          auVar153._0_4_ = auVar106._0_4_ + (uint)(3 < uVar141);
          auVar153._4_4_ = auVar106._4_4_ + (uint)(3 < uVar142);
          auVar153._8_4_ = auVar106._8_4_ + (uint)(3 < uVar143);
          auVar153._12_4_ = auVar106._12_4_ + (uint)(3 < uVar144);
          auVar152._0_4_ = auVar105._0_4_ + (uint)(3 < uVar80);
          auVar152._4_4_ = auVar105._4_4_ + (uint)(3 < uVar82);
          auVar152._8_4_ = auVar105._8_4_ + (uint)(3 < uVar83);
          auVar152._12_4_ = auVar105._12_4_ + (uint)(3 < uVar84);
          auVar165[0] = (byte)uVar182 | (byte)uVar114;
          auVar165._1_3_ = 0;
          auVar165[4] = (byte)(uVar182 >> 0x20) | (byte)(uVar114 >> 0x20);
          auVar165._5_3_ = 0;
          auVar165[8] = -(5 < uVar83) & -(uVar83 < 8) & 1U | ~-(uVar83 < 8) & 3U;
          auVar165._9_3_ = 0;
          auVar165[0xc] = -(5 < uVar84) & -(uVar84 < 8) & 1U | ~-(uVar84 < 8) & 3U;
          auVar155._13_3_ = 0;
          auVar155._0_13_ = auVar165;
          auVar178[0] = (byte)uVar87 | (byte)uVar185;
          auVar178._1_3_ = 0;
          auVar178[4] = (byte)(uVar87 >> 0x20) | (byte)(uVar185 >> 0x20);
          auVar178._5_3_ = 0;
          auVar178[8] = -(5 < uVar167) & -(uVar167 < 8) & 1U | ~-(uVar167 < 8) & 3U;
          auVar178._9_3_ = 0;
          auVar178[0xc] = -(5 < uVar168) & -(uVar168 < 8) & 1U | ~-(uVar168 < 8) & 3U;
          auVar157._13_3_ = 0;
          auVar157._0_13_ = auVar178;
          iVar109 = iVar109 + (uint)(3 < uVar170);
          iVar110 = iVar110 + (uint)(3 < uVar173);
          iVar111 = iVar111 + (uint)(3 < uVar174);
          iVar128 = iVar128 + (uint)(3 < uVar175);
          auVar11[8] = 2;
          auVar11._0_8_ = 0x200000002;
          auVar11._9_3_ = 0;
          auVar11[0xc] = 2;
          auVar105._13_3_ = 0;
          auVar105._0_13_ = auVar162 ^ auVar11;
          auVar154 = auVar154 ^ auVar105 & auVar90;
          iVar56 = iVar56 + (uint)(3 < uVar164);
          iVar60 = iVar60 + (uint)(3 < uVar166);
          iVar62 = iVar62 + (uint)(3 < uVar167);
          iVar57 = iVar57 + (uint)(3 < uVar168);
          auVar12[8] = 2;
          auVar12._0_8_ = 0x200000002;
          auVar12._9_3_ = 0;
          auVar12[0xc] = 2;
          auVar106._13_3_ = 0;
          auVar106._0_13_ = auVar172 ^ auVar12;
          auVar158 = auVar158 ^ auVar106 & auVar150;
          auVar13[8] = 2;
          auVar13._0_8_ = 0x200000002;
          auVar13._9_3_ = 0;
          auVar13[0xc] = 2;
          auVar112._13_3_ = 0;
          auVar112._0_13_ = auVar165 ^ auVar13;
          auVar155 = auVar155 ^ auVar112 & auVar149;
          auVar14[8] = 2;
          auVar14._0_8_ = 0x200000002;
          auVar14._9_3_ = 0;
          auVar14[0xc] = 2;
          auVar89._13_3_ = 0;
          auVar89._0_13_ = auVar178 ^ auVar14;
          auVar157 = auVar157 ^ auVar89 & auVar156;
          iVar129 = CONCAT13(uVar66,CONCAT12(uVar65,CONCAT11(uVar64,uVar63))) + auVar154._0_4_;
          uVar63 = (undefined1)iVar129;
          uVar64 = (undefined1)((uint)iVar129 >> 8);
          uVar65 = (undefined1)((uint)iVar129 >> 0x10);
          uVar66 = (undefined1)((uint)iVar129 >> 0x18);
          iVar130 = CONCAT13(uVar70,CONCAT12(uVar69,CONCAT11(uVar68,uVar67))) + auVar154._4_4_;
          uVar67 = (undefined1)iVar130;
          uVar68 = (undefined1)((uint)iVar130 >> 8);
          uVar69 = (undefined1)((uint)iVar130 >> 0x10);
          uVar70 = (undefined1)((uint)iVar130 >> 0x18);
          iVar131 = CONCAT13(uVar74,CONCAT12(uVar73,CONCAT11(uVar72,uVar71))) + auVar154._8_4_;
          uVar71 = (undefined1)iVar131;
          uVar72 = (undefined1)((uint)iVar131 >> 8);
          uVar73 = (undefined1)((uint)iVar131 >> 0x10);
          uVar74 = (undefined1)((uint)iVar131 >> 0x18);
          iVar136 = CONCAT13(uVar78,CONCAT12(uVar77,CONCAT11(uVar76,uVar75))) + auVar154._12_4_;
          uVar75 = (undefined1)iVar136;
          uVar76 = (undefined1)((uint)iVar136 >> 8);
          uVar77 = (undefined1)((uint)iVar136 >> 0x10);
          uVar78 = (undefined1)((uint)iVar136 >> 0x18);
          iVar102 = iVar102 + auVar158._0_4_;
          iVar92 = iVar92 + auVar158._4_4_;
          auVar79._12_4_ = auVar79._12_4_ + auVar158._8_4_;
          iVar134 = iVar134 + auVar158._12_4_;
          auVar151._0_4_ = auVar108._0_4_ + auVar155._0_4_;
          auVar151._4_4_ = auVar108._4_4_ + auVar155._4_4_;
          auVar151._8_4_ = auVar108._8_4_ + auVar155._8_4_;
          auVar151._12_4_ = auVar108._12_4_ + auVar155._12_4_;
          iVar132 = iVar132 + auVar157._0_4_;
          iVar59 = iVar59 + auVar157._4_4_;
          iVar61 = iVar61 + auVar157._8_4_;
          iVar86 = iVar86 + auVar157._12_4_;
          pauVar47 = pauVar47 + 1;
          pauVar54 = pauVar54 + 1;
          auVar108 = auVar151;
          auVar105 = auVar152;
          auVar106 = auVar153;
        } while (uVar23 != 0);
        iVar132 = iVar132 + auVar151._0_4_ + iVar102 + iVar129 +
                  iVar59 + auVar151._4_4_ + iVar92 + iVar130 +
                  iVar61 + auVar151._8_4_ + auVar79._12_4_ + iVar131 +
                  iVar86 + auVar151._12_4_ + iVar134 + iVar136;
        iVar56 = iVar56 + auVar152._0_4_ + iVar109 + auVar153._0_4_ +
                 iVar60 + auVar152._4_4_ + iVar110 + auVar153._4_4_ +
                 iVar62 + auVar152._8_4_ + iVar111 + auVar153._8_4_ +
                 iVar57 + auVar152._12_4_ + iVar128 + auVar153._12_4_;
        if (uVar46 != uVar38) {
          uVar23 = uVar38;
          uVar50 = uVar38 | 1;
          if (((uint)uVar46 >> 3 & 1) == 0) goto LAB_001bd098;
          goto LAB_001bcb8c;
        }
      }
    }
    uVar37 = uVar37 + 1;
    iVar34 = iVar34 + param_1;
    iVar58 = iVar58 + param_1;
    uVar35 = uVar35 + param_1;
  } while (uVar37 != uVar29);
  iVar34 = iVar39;
  if (iVar39 < 0) {
    iVar34 = -param_8 + 0x33;
  }
  iVar58 = 0x32;
  if (iVar85 != 1) {
    iVar58 = 0x4b;
  }
  iVar58 = iVar58 - (iVar34 >> 1);
  iVar34 = 100;
  uVar35 = 100;
  if (iVar56 < iVar58) {
    uVar35 = 0;
    if (iVar58 != 0) {
      uVar35 = (iVar56 * 100) / iVar58;
    }
  }
  if ((int)uVar35 < 0x3d) {
    uVar35 = 0x3c;
  }
  uVar80 = iVar39 * -10 + -0x8fc + iVar132 / 6;
  if (99 < uVar35) {
    uVar35 = 100;
  }
  if (0x13 < (int)uVar80) {
    iVar34 = 100 - uVar80 / 0x14;
  }
  if (iVar34 < 0x3d) {
    iVar34 = 0x3c;
  }
  uVar31 = iVar34 * ((uVar35 * ((uVar28 * ((uVar27 * ((uVar44 * ((uVar31 * uVar33) / 100)) / 100)) /
                                          100)) / 100)) / 100);
  uVar33 = uVar31 / 100;
  lVar40 = Aerox_CoreAPI_Mem_Calloc(4,0x100);
  param_2 = param_2 * param_1;
  uVar27 = param_2;
  if ((int)param_2 < 2) {
    uVar27 = 1;
  }
  uVar29 = (ulong)uVar27;
  pbVar41 = param_4;
  do {
    uVar29 = uVar29 - 1;
    *(int *)(lVar40 + (ulong)*pbVar41 * 4) = *(int *)(lVar40 + (ulong)*pbVar41 * 4) + 1;
    pbVar41 = pbVar41 + 1;
  } while (uVar29 != 0);
  lVar30 = 1;
  iVar34 = 1;
  iVar85 = 1;
  do {
    iVar132 = *(int *)(lVar40 + lVar30 * 4);
    iVar58 = (int)lVar30;
    if (iVar132 <= iVar34) {
      iVar58 = iVar85;
    }
    lVar30 = lVar30 + 1;
    if (iVar34 <= iVar132) {
      iVar34 = iVar132;
    }
    iVar85 = iVar58;
  } while (lVar30 != 0xff);
  lVar43 = (long)iVar58;
  iVar85 = *(int *)(lVar40 + (lVar43 + 1) * 4);
  lVar30 = 0;
  uVar44 = 0;
  iVar132 = 0;
  uVar27 = 0;
  iVar34 = *(int *)(lVar40 + (long)iVar58 * 4) + *(int *)(lVar40 + (lVar43 + -1) * 4) + iVar85;
  iVar56 = 0xff;
  uVar35 = param_2;
  do {
    uVar27 = *(int *)(lVar40 + lVar30 * 4) + uVar27;
    iVar60 = iVar56;
    if ((int)(param_2 / 200) <= (int)uVar27) {
      if (((int)(param_2 / 10) < (int)uVar27) || (lVar43 <= lVar30)) break;
      uVar80 = uVar35;
      if ((int)uVar27 <= (int)uVar35) {
        uVar80 = uVar27;
      }
      iVar60 = (int)lVar30;
      if ((int)uVar35 <= (int)uVar27) {
        iVar60 = iVar132;
      }
      uVar35 = uVar44;
      if ((int)uVar44 <= (int)uVar27) {
        uVar35 = uVar27;
      }
      bVar19 = (int)uVar27 <= (int)uVar44;
      uVar44 = uVar35;
      iVar132 = iVar60;
      iVar60 = (int)lVar30;
      uVar35 = uVar80;
      if (bVar19) {
        iVar60 = iVar56;
      }
    }
    lVar30 = lVar30 + 1;
    iVar56 = iVar60;
  } while (lVar30 != 0x100);
  iVar56 = iVar60 - iVar132;
  if (iVar56 < 1) {
    uVar27 = 0;
  }
  else {
    uVar27 = 0;
    if (iVar56 != 0) {
      uVar27 = (int)(uVar44 - uVar35) / iVar56;
    }
  }
  iVar56 = 0;
  if ((iVar58 - iVar60 != 0 && iVar60 <= iVar58) && (iVar60 + 1 < (int)(lVar43 + -1))) {
    uVar44 = (iVar58 - iVar60) - 3;
    lVar30 = (long)iVar60 + 1;
    iVar62 = *(int *)(lVar40 + lVar30 * 4);
    if (uVar44 < 7) {
      iVar56 = 0;
      iVar110 = 0;
    }
    else {
      iVar56 = 0;
      iVar57 = 0;
      iVar59 = 0;
      iVar61 = 0;
      uVar29 = (ulong)uVar44 + 1;
      iVar86 = 0;
      iVar102 = 0;
      iVar92 = 0;
      auVar79._12_4_ = 0;
      uVar63 = 0;
      uVar64 = 0;
      uVar65 = 0;
      uVar66 = 0;
      uVar67 = 0;
      uVar68 = 0;
      uVar69 = 0;
      uVar70 = 0;
      uVar71 = 0;
      uVar72 = 0;
      uVar73 = 0;
      uVar74 = 0;
      uVar75 = 0;
      uVar76 = 0;
      uVar77 = 0;
      uVar78 = 0;
      auVar127._4_4_ = iVar62;
      auVar127._0_4_ = iVar62;
      auVar127._8_4_ = iVar62;
      auVar127._12_4_ = iVar62;
      uVar24 = uVar29 & 0x1fffffff8;
      lVar30 = lVar30 + uVar24;
      pauVar21 = (undefined1 (*) [16])(lVar40 + (long)iVar60 * 4 + 0x18);
      uVar37 = uVar24;
      do {
        pauVar3 = pauVar21 + -1;
        uVar15 = *(undefined8 *)(pauVar21[-1] + 8);
        uVar93 = (undefined1)((ulong)uVar15 >> 8);
        uVar94 = (undefined1)((ulong)uVar15 >> 0x10);
        uVar95 = (undefined1)((ulong)uVar15 >> 0x18);
        uVar96 = (undefined1)((ulong)uVar15 >> 0x20);
        uVar97 = (undefined1)((ulong)uVar15 >> 0x28);
        uVar98 = (undefined1)((ulong)uVar15 >> 0x30);
        uVar100 = (undefined1)((ulong)uVar15 >> 0x38);
        auVar108 = *pauVar21;
        uVar37 = uVar37 - 8;
        pauVar21 = pauVar21 + 2;
        auVar163[9] = uVar93;
        auVar163._0_9_ = *(unkbyte9 *)*pauVar3;
        auVar163[10] = uVar94;
        auVar163[0xb] = uVar95;
        auVar163[0xc] = uVar96;
        auVar163[0xd] = uVar97;
        auVar163[0xe] = uVar98;
        auVar163[0xf] = uVar100;
        auVar105 = NEON_ext(auVar127,auVar163,0xc,1);
        auVar183[9] = uVar93;
        auVar183._0_9_ = *(unkbyte9 *)*pauVar3;
        auVar183[10] = uVar94;
        auVar183[0xb] = uVar95;
        auVar183[0xc] = uVar96;
        auVar183[0xd] = uVar97;
        auVar183[0xe] = uVar98;
        auVar183[0xf] = uVar100;
        auVar106 = NEON_ext(auVar183,auVar108,0xc,1);
        iVar60 = (int)*(undefined8 *)*pauVar3;
        uVar44 = (uint)(auVar105._0_4_ < iVar60);
        iVar131 = -uVar44;
        iVar134 = (int)((ulong)*(undefined8 *)*pauVar3 >> 0x20);
        uVar80 = (uint)(auVar105._4_4_ < iVar134);
        iVar136 = -uVar80;
        uVar82 = (uint)(auVar105._8_4_ < (int)uVar15);
        iVar138 = -uVar82;
        iVar109 = (int)((ulong)uVar15 >> 0x20);
        uVar84 = (uint)(auVar105._12_4_ < iVar109);
        iVar140 = -uVar84;
        uVar35 = (uint)(auVar106._0_4_ < auVar108._0_4_);
        iVar133 = -uVar35;
        uVar28 = (uint)(auVar106._4_4_ < auVar108._4_4_);
        iVar135 = -uVar28;
        uVar83 = (uint)(auVar106._8_4_ < auVar108._8_4_);
        iVar137 = -uVar83;
        iVar62 = auVar108._12_4_;
        uVar141 = (uint)(auVar106._12_4_ < iVar62);
        iVar139 = -uVar141;
        iVar110 = -(uint)(iVar60 < auVar105._0_4_);
        iVar134 = -(uint)(iVar134 < auVar105._4_4_);
        iVar129 = -(uint)((int)uVar15 < auVar105._8_4_);
        iVar109 = -(uint)(iVar109 < auVar105._12_4_);
        iVar60 = -(uint)(auVar108._0_4_ < auVar106._0_4_);
        iVar111 = -(uint)(auVar108._4_4_ < auVar106._4_4_);
        iVar128 = -(uint)(auVar108._8_4_ < auVar106._8_4_);
        iVar130 = -(uint)(iVar62 < auVar106._12_4_);
        auVar188[9] = uVar72;
        auVar188[8] = uVar71;
        auVar188[10] = uVar73;
        auVar188[0xb] = uVar74;
        auVar188[0xc] = uVar75;
        auVar188[0xd] = uVar76;
        auVar188[0xe] = uVar77;
        auVar188[0xf] = uVar78;
        auVar188[1] = uVar64;
        auVar188[0] = uVar63;
        auVar188[2] = uVar65;
        auVar188[3] = uVar66;
        auVar188[4] = uVar67;
        auVar188[5] = uVar68;
        auVar188[6] = uVar69;
        auVar188[7] = uVar70;
        iVar60 = CONCAT13((byte)((uint)iVar60 >> 0x18) & ~(byte)((uint)iVar133 >> 0x18),
                          CONCAT12((byte)((uint)iVar60 >> 0x10) & ~(byte)((uint)iVar133 >> 0x10),
                                   CONCAT11((byte)((uint)iVar60 >> 8) & ~(byte)((uint)iVar133 >> 8),
                                            (byte)iVar60 & ~(byte)iVar133)));
        auVar103._0_8_ =
             CONCAT17((byte)((uint)iVar111 >> 0x18) & ~(byte)((uint)iVar135 >> 0x18),
                      CONCAT16((byte)((uint)iVar111 >> 0x10) & ~(byte)((uint)iVar135 >> 0x10),
                               CONCAT15((byte)((uint)iVar111 >> 8) & ~(byte)((uint)iVar135 >> 8),
                                        CONCAT14((byte)iVar111 & ~(byte)iVar135,iVar60))));
        auVar103[8] = (byte)iVar128 & ~(byte)iVar137;
        auVar103[9] = (byte)((uint)iVar128 >> 8) & ~(byte)((uint)iVar137 >> 8);
        auVar103[10] = (byte)((uint)iVar128 >> 0x10) & ~(byte)((uint)iVar137 >> 0x10);
        auVar103[0xb] = (byte)((uint)iVar128 >> 0x18) & ~(byte)((uint)iVar137 >> 0x18);
        auVar187[0xc] = (byte)iVar130 & ~(byte)iVar139;
        auVar187._0_12_ = auVar103;
        auVar187[0xd] = (byte)((uint)iVar130 >> 8) & ~(byte)((uint)iVar139 >> 8);
        auVar187[0xe] = (byte)((uint)iVar130 >> 0x10) & ~(byte)((uint)iVar139 >> 0x10);
        auVar187[0xf] = (byte)((uint)iVar130 >> 0x18) & ~(byte)((uint)iVar139 >> 0x18);
        iVar111 = CONCAT13((byte)((uint)iVar110 >> 0x18) & ~(byte)((uint)iVar131 >> 0x18),
                           CONCAT12((byte)((uint)iVar110 >> 0x10) & ~(byte)((uint)iVar131 >> 0x10),
                                    CONCAT11((byte)((uint)iVar110 >> 8) &
                                             ~(byte)((uint)iVar131 >> 8),
                                             (byte)iVar110 & ~(byte)iVar131))) + uVar44;
        iVar128 = CONCAT13((byte)((uint)iVar134 >> 0x18) & ~(byte)((uint)iVar136 >> 0x18),
                           CONCAT12((byte)((uint)iVar134 >> 0x10) & ~(byte)((uint)iVar136 >> 0x10),
                                    CONCAT11((byte)((uint)iVar134 >> 8) &
                                             ~(byte)((uint)iVar136 >> 8),
                                             (byte)iVar134 & ~(byte)iVar136))) + uVar80;
        uVar93 = (undefined1)((uint)iVar128 >> 8);
        uVar94 = (undefined1)((uint)iVar128 >> 0x10);
        uVar95 = (undefined1)((uint)iVar128 >> 0x18);
        iVar129 = CONCAT13((byte)((uint)iVar129 >> 0x18) & ~(byte)((uint)iVar138 >> 0x18),
                           CONCAT12((byte)((uint)iVar129 >> 0x10) & ~(byte)((uint)iVar138 >> 0x10),
                                    CONCAT11((byte)((uint)iVar129 >> 8) &
                                             ~(byte)((uint)iVar138 >> 8),
                                             (byte)iVar129 & ~(byte)iVar138))) + uVar82;
        uVar96 = (undefined1)((uint)iVar129 >> 8);
        uVar97 = (undefined1)((uint)iVar129 >> 0x10);
        uVar98 = (undefined1)((uint)iVar129 >> 0x18);
        iVar130 = CONCAT13((byte)((uint)iVar109 >> 0x18) & ~(byte)((uint)iVar140 >> 0x18),
                           CONCAT12((byte)((uint)iVar109 >> 0x10) & ~(byte)((uint)iVar140 >> 0x10),
                                    CONCAT11((byte)((uint)iVar109 >> 8) &
                                             ~(byte)((uint)iVar140 >> 8),
                                             (byte)iVar109 & ~(byte)iVar140))) + uVar84;
        uVar100 = (undefined1)((uint)iVar130 >> 8);
        uVar99 = (undefined1)((uint)iVar130 >> 0x10);
        uVar101 = (undefined1)((uint)iVar130 >> 0x18);
        iVar60 = iVar60 + uVar35;
        uVar63 = (undefined1)iVar60;
        uVar64 = (undefined1)((uint)iVar60 >> 8);
        uVar65 = (undefined1)((uint)iVar60 >> 0x10);
        uVar66 = (undefined1)((uint)iVar60 >> 0x18);
        iVar134 = (int)((ulong)auVar103._0_8_ >> 0x20) + uVar28;
        uVar67 = (undefined1)iVar134;
        uVar68 = (undefined1)((uint)iVar134 >> 8);
        uVar69 = (undefined1)((uint)iVar134 >> 0x10);
        uVar70 = (undefined1)((uint)iVar134 >> 0x18);
        iVar109 = auVar103._8_4_ + uVar83;
        uVar71 = (undefined1)iVar109;
        uVar72 = (undefined1)((uint)iVar109 >> 8);
        uVar73 = (undefined1)((uint)iVar109 >> 0x10);
        uVar74 = (undefined1)((uint)iVar109 >> 0x18);
        iVar110 = auVar187._12_4_ + uVar141;
        uVar75 = (undefined1)iVar110;
        uVar76 = (undefined1)((uint)iVar110 >> 8);
        uVar77 = (undefined1)((uint)iVar110 >> 0x10);
        uVar78 = (undefined1)((uint)iVar110 >> 0x18);
        auVar184[4] = (char)iVar128;
        auVar184._0_4_ = iVar111;
        auVar184[5] = uVar93;
        auVar184[6] = uVar94;
        auVar184[7] = uVar95;
        auVar184[8] = (char)iVar129;
        auVar184[9] = uVar96;
        auVar184[10] = uVar97;
        auVar184[0xb] = uVar98;
        auVar184[0xc] = (char)iVar130;
        auVar184[0xd] = uVar100;
        auVar184[0xe] = uVar99;
        auVar184[0xf] = uVar101;
        auVar105 = NEON_ext(auVar188,auVar184,0xc,1);
        auVar161[4] = uVar67;
        auVar161._0_4_ = iVar60;
        auVar161[5] = uVar68;
        auVar161[6] = uVar69;
        auVar161[7] = uVar70;
        auVar161[8] = uVar71;
        auVar161[9] = uVar72;
        auVar161[10] = uVar73;
        auVar161[0xb] = uVar74;
        auVar161[0xc] = uVar75;
        auVar161[0xd] = uVar76;
        auVar161[0xe] = uVar77;
        auVar161[0xf] = uVar78;
        auVar186[4] = (char)iVar128;
        auVar186._0_4_ = iVar111;
        auVar186[5] = uVar93;
        auVar186[6] = uVar94;
        auVar186[7] = uVar95;
        auVar186[8] = (char)iVar129;
        auVar186[9] = uVar96;
        auVar186[10] = uVar97;
        auVar186[0xb] = uVar98;
        auVar186[0xc] = (char)iVar130;
        auVar186[0xd] = uVar100;
        auVar186[0xe] = uVar99;
        auVar186[0xf] = uVar101;
        auVar106 = NEON_ext(auVar186,auVar161,0xc,1);
        iVar56 = iVar56 + (uint)(iVar111 * auVar105._0_4_ == -1);
        iVar57 = iVar57 + (uint)(iVar128 * auVar105._4_4_ == -1);
        iVar59 = iVar59 + (uint)(iVar129 * auVar105._8_4_ == -1);
        iVar61 = iVar61 + (uint)(iVar130 * auVar105._12_4_ == -1);
        iVar86 = iVar86 + (uint)(iVar60 * auVar106._0_4_ == -1);
        iVar102 = iVar102 + (uint)(iVar134 * auVar106._4_4_ == -1);
        iVar92 = iVar92 + (uint)(iVar109 * auVar106._8_4_ == -1);
        auVar79._12_4_ = auVar79._12_4_ + (uint)(iVar110 * auVar106._12_4_ == -1);
        auVar127 = auVar108;
      } while (uVar37 != 0);
      iVar56 = iVar86 + iVar56 + iVar102 + iVar57 + iVar92 + iVar59 + auVar79._12_4_ + iVar61;
      if (uVar29 == uVar24) goto LAB_001bd470;
    }
    piVar22 = (int *)(lVar40 + lVar30 * 4);
    iVar60 = ~(uint)lVar30 + iVar58;
    do {
      piVar22 = piVar22 + 1;
      iVar59 = *piVar22;
      iVar57 = -(uint)(iVar59 < iVar62);
      if (iVar62 < iVar59) {
        iVar57 = 1;
      }
      if (iVar57 * iVar110 == -1) {
        iVar56 = iVar56 + 1;
      }
      iVar60 = iVar60 + -1;
      iVar62 = iVar59;
      iVar110 = iVar57;
    } while (iVar60 != 0);
  }
LAB_001bd470:
  uVar28 = 0;
  uVar44 = 0;
  lVar30 = 0xff;
  uVar35 = uVar27 & ((int)uVar27 >> 0x1f ^ 0xffffffffU);
  uVar80 = param_2;
  iVar60 = 0xff;
  iVar62 = 0;
  do {
    uVar44 = *(int *)(lVar40 + lVar30 * 4) + uVar44;
    iVar59 = iVar60;
    iVar57 = iVar62;
    if ((int)(param_2 / 500) <= (int)uVar44) {
      if (((int)(param_2 / 10) < (int)uVar44) || (lVar30 <= lVar43)) break;
      uVar82 = uVar80;
      if ((int)uVar44 <= (int)uVar80) {
        uVar82 = uVar44;
      }
      iVar59 = (int)lVar30;
      if ((int)uVar80 <= (int)uVar44) {
        iVar59 = iVar60;
      }
      uVar83 = uVar28;
      if ((int)uVar28 <= (int)uVar44) {
        uVar83 = uVar44;
      }
      bVar19 = (int)uVar44 <= (int)uVar28;
      uVar80 = uVar82;
      uVar28 = uVar83;
      iVar57 = (int)lVar30;
      if (bVar19) {
        iVar57 = iVar62;
      }
    }
    lVar30 = lVar30 + -1;
    iVar60 = iVar59;
    iVar62 = iVar57;
  } while (lVar30 != -1);
  uVar44 = 1;
  if (((iVar59 < 0xff) && (iVar58 < iVar59)) &&
     (iVar60 = iVar59 - iVar57, iVar60 != 0 && iVar57 <= iVar59)) {
    uVar44 = 0;
    if (iVar60 != 0) {
      uVar44 = (int)(uVar28 - uVar80) / iVar60;
    }
    if ((int)uVar44 < 2) {
      uVar44 = 1;
    }
  }
  if ((iVar58 < iVar57) && ((int)(lVar43 + 1) < iVar57 + -1)) {
    uVar80 = (iVar57 - iVar58) - 3;
    lVar30 = lVar43 + 1;
    if (uVar80 < 7) {
      auVar79._12_4_ = 0;
    }
    else {
      iVar60 = 0;
      iVar62 = 0;
      uVar63 = 0;
      uVar64 = 0;
      uVar65 = 0;
      uVar66 = 0;
      uVar67 = 0;
      uVar68 = 0;
      uVar69 = 0;
      uVar70 = 0;
      uVar71 = 0;
      uVar72 = 0;
      uVar73 = 0;
      uVar74 = 0;
      uVar75 = 0;
      uVar76 = 0;
      uVar77 = 0;
      uVar78 = 0;
      uVar29 = (ulong)uVar80 + 1;
      auVar81._4_4_ = iVar85;
      auVar81._0_4_ = iVar85;
      auVar81._8_4_ = iVar85;
      auVar81._12_4_ = iVar85;
      uVar24 = uVar29 & 0x1fffffff8;
      lVar30 = lVar30 + uVar24;
      pauVar21 = (undefined1 (*) [16])(lVar40 + lVar43 * 4 + 0x18);
      iVar58 = 0;
      uVar37 = uVar24;
      auVar108 = ZEXT816(0);
      do {
        pauVar3 = pauVar21 + -1;
        uVar15 = *(undefined8 *)(pauVar21[-1] + 8);
        uVar93 = (undefined1)((ulong)uVar15 >> 8);
        uVar94 = (undefined1)((ulong)uVar15 >> 0x10);
        uVar95 = (undefined1)((ulong)uVar15 >> 0x18);
        uVar96 = (undefined1)((ulong)uVar15 >> 0x20);
        uVar97 = (undefined1)((ulong)uVar15 >> 0x28);
        uVar98 = (undefined1)((ulong)uVar15 >> 0x30);
        uVar100 = (undefined1)((ulong)uVar15 >> 0x38);
        auVar105 = *pauVar21;
        uVar37 = uVar37 - 8;
        pauVar21 = pauVar21 + 2;
        auVar5[9] = uVar93;
        auVar5._0_9_ = *(unkbyte9 *)*pauVar3;
        auVar5[10] = uVar94;
        auVar5[0xb] = uVar95;
        auVar5[0xc] = uVar96;
        auVar5[0xd] = uVar97;
        auVar5[0xe] = uVar98;
        auVar5[0xf] = uVar100;
        auVar106 = NEON_ext(auVar81,auVar5,0xc,1);
        auVar6[9] = uVar93;
        auVar6._0_9_ = *(unkbyte9 *)*pauVar3;
        auVar6[10] = uVar94;
        auVar6[0xb] = uVar95;
        auVar6[0xc] = uVar96;
        auVar6[0xd] = uVar97;
        auVar6[0xe] = uVar98;
        auVar6[0xf] = uVar100;
        auVar112 = NEON_ext(auVar6,auVar105,0xc,1);
        iVar61 = (int)*(undefined8 *)*pauVar3;
        uVar80 = (uint)(auVar106._0_4_ < iVar61);
        iVar128 = -uVar80;
        iVar86 = (int)((ulong)*(undefined8 *)*pauVar3 >> 0x20);
        uVar82 = (uint)(auVar106._4_4_ < iVar86);
        iVar129 = -uVar82;
        uVar84 = (uint)(auVar106._8_4_ < (int)uVar15);
        iVar130 = -uVar84;
        iVar102 = (int)((ulong)uVar15 >> 0x20);
        uVar142 = (uint)(auVar106._12_4_ < iVar102);
        iVar131 = -uVar142;
        uVar28 = (uint)(auVar112._0_4_ < auVar105._0_4_);
        iVar134 = -uVar28;
        uVar83 = (uint)(auVar112._4_4_ < auVar105._4_4_);
        iVar136 = -uVar83;
        uVar141 = (uint)(auVar112._8_4_ < auVar105._8_4_);
        iVar138 = -uVar141;
        iVar85 = auVar105._12_4_;
        uVar143 = (uint)(auVar112._12_4_ < iVar85);
        iVar140 = -uVar143;
        iVar61 = -(uint)(iVar61 < auVar106._0_4_);
        iVar86 = -(uint)(iVar86 < auVar106._4_4_);
        iVar92 = -(uint)((int)uVar15 < auVar106._8_4_);
        auVar79._12_4_ = -(uint)(iVar102 < auVar106._12_4_);
        iVar102 = -(uint)(auVar105._0_4_ < auVar112._0_4_);
        iVar109 = -(uint)(auVar105._4_4_ < auVar112._4_4_);
        iVar110 = -(uint)(auVar105._8_4_ < auVar112._8_4_);
        iVar111 = -(uint)(iVar85 < auVar112._12_4_);
        iVar134 = CONCAT13((byte)((uint)iVar102 >> 0x18) & ~(byte)((uint)iVar134 >> 0x18),
                           CONCAT12((byte)((uint)iVar102 >> 0x10) & ~(byte)((uint)iVar134 >> 0x10),
                                    CONCAT11((byte)((uint)iVar102 >> 8) &
                                             ~(byte)((uint)iVar134 >> 8),
                                             (byte)iVar102 & ~(byte)iVar134)));
        auVar104._0_8_ =
             CONCAT17((byte)((uint)iVar109 >> 0x18) & ~(byte)((uint)iVar136 >> 0x18),
                      CONCAT16((byte)((uint)iVar109 >> 0x10) & ~(byte)((uint)iVar136 >> 0x10),
                               CONCAT15((byte)((uint)iVar109 >> 8) & ~(byte)((uint)iVar136 >> 8),
                                        CONCAT14((byte)iVar109 & ~(byte)iVar136,iVar134))));
        auVar104[8] = (byte)iVar110 & ~(byte)iVar138;
        auVar104[9] = (byte)((uint)iVar110 >> 8) & ~(byte)((uint)iVar138 >> 8);
        auVar104[10] = (byte)((uint)iVar110 >> 0x10) & ~(byte)((uint)iVar138 >> 0x10);
        auVar104[0xb] = (byte)((uint)iVar110 >> 0x18) & ~(byte)((uint)iVar138 >> 0x18);
        auVar107[0xc] = (byte)iVar111 & ~(byte)iVar140;
        auVar107._0_12_ = auVar104;
        auVar107[0xd] = (byte)((uint)iVar111 >> 8) & ~(byte)((uint)iVar140 >> 8);
        auVar107[0xe] = (byte)((uint)iVar111 >> 0x10) & ~(byte)((uint)iVar140 >> 0x10);
        auVar107[0xf] = (byte)((uint)iVar111 >> 0x18) & ~(byte)((uint)iVar140 >> 0x18);
        iVar61 = CONCAT13((byte)((uint)iVar61 >> 0x18) & ~(byte)((uint)iVar128 >> 0x18),
                          CONCAT12((byte)((uint)iVar61 >> 0x10) & ~(byte)((uint)iVar128 >> 0x10),
                                   CONCAT11((byte)((uint)iVar61 >> 8) & ~(byte)((uint)iVar128 >> 8),
                                            (byte)iVar61 & ~(byte)iVar128))) + uVar80;
        iVar86 = CONCAT13((byte)((uint)iVar86 >> 0x18) & ~(byte)((uint)iVar129 >> 0x18),
                          CONCAT12((byte)((uint)iVar86 >> 0x10) & ~(byte)((uint)iVar129 >> 0x10),
                                   CONCAT11((byte)((uint)iVar86 >> 8) & ~(byte)((uint)iVar129 >> 8),
                                            (byte)iVar86 & ~(byte)iVar129))) + uVar82;
        uVar93 = (undefined1)((uint)iVar86 >> 8);
        uVar94 = (undefined1)((uint)iVar86 >> 0x10);
        uVar95 = (undefined1)((uint)iVar86 >> 0x18);
        iVar102 = CONCAT13((byte)((uint)iVar92 >> 0x18) & ~(byte)((uint)iVar130 >> 0x18),
                           CONCAT12((byte)((uint)iVar92 >> 0x10) & ~(byte)((uint)iVar130 >> 0x10),
                                    CONCAT11((byte)((uint)iVar92 >> 8) & ~(byte)((uint)iVar130 >> 8)
                                             ,(byte)iVar92 & ~(byte)iVar130))) + uVar84;
        uVar96 = (undefined1)((uint)iVar102 >> 8);
        uVar97 = (undefined1)((uint)iVar102 >> 0x10);
        uVar98 = (undefined1)((uint)iVar102 >> 0x18);
        iVar92 = CONCAT13((byte)((uint)auVar79._12_4_ >> 0x18) & ~(byte)((uint)iVar131 >> 0x18),
                          CONCAT12((byte)((uint)auVar79._12_4_ >> 0x10) &
                                   ~(byte)((uint)iVar131 >> 0x10),
                                   CONCAT11((byte)((uint)auVar79._12_4_ >> 8) &
                                            ~(byte)((uint)iVar131 >> 8),
                                            (byte)auVar79._12_4_ & ~(byte)iVar131))) + uVar142;
        uVar100 = (undefined1)((uint)iVar92 >> 8);
        uVar99 = (undefined1)((uint)iVar92 >> 0x10);
        uVar101 = (undefined1)((uint)iVar92 >> 0x18);
        auVar79._0_4_ = iVar134 + uVar28;
        auVar79._4_4_ = (int)((ulong)auVar104._0_8_ >> 0x20) + uVar83;
        auVar79._8_4_ = auVar104._8_4_ + uVar141;
        auVar79._12_4_ = auVar107._12_4_ + uVar143;
        auVar7[4] = (char)iVar86;
        auVar7._0_4_ = iVar61;
        auVar7[5] = uVar93;
        auVar7[6] = uVar94;
        auVar7[7] = uVar95;
        auVar7[8] = (char)iVar102;
        auVar7[9] = uVar96;
        auVar7[10] = uVar97;
        auVar7[0xb] = uVar98;
        auVar7[0xc] = (char)iVar92;
        auVar7[0xd] = uVar100;
        auVar7[0xe] = uVar99;
        auVar7[0xf] = uVar101;
        auVar108 = NEON_ext(auVar108,auVar7,0xc,1);
        auVar8[4] = (char)iVar86;
        auVar8._0_4_ = iVar61;
        auVar8[5] = uVar93;
        auVar8[6] = uVar94;
        auVar8[7] = uVar95;
        auVar8[8] = (char)iVar102;
        auVar8[9] = uVar96;
        auVar8[10] = uVar97;
        auVar8[0xb] = uVar98;
        auVar8[0xc] = (char)iVar92;
        auVar8[0xd] = uVar100;
        auVar8[0xe] = uVar99;
        auVar8[0xf] = uVar101;
        auVar106 = NEON_ext(auVar8,auVar79,0xc,1);
        iVar56 = iVar56 + (uint)(iVar61 * auVar108._0_4_ == -1);
        iVar58 = iVar58 + (uint)(iVar86 * auVar108._4_4_ == -1);
        iVar60 = iVar60 + (uint)(iVar102 * auVar108._8_4_ == -1);
        iVar62 = iVar62 + (uint)(iVar92 * auVar108._12_4_ == -1);
        iVar61 = CONCAT13(uVar66,CONCAT12(uVar65,CONCAT11(uVar64,uVar63))) +
                 (uint)(auVar79._0_4_ * auVar106._0_4_ == -1);
        uVar63 = (undefined1)iVar61;
        uVar64 = (undefined1)((uint)iVar61 >> 8);
        uVar65 = (undefined1)((uint)iVar61 >> 0x10);
        uVar66 = (undefined1)((uint)iVar61 >> 0x18);
        iVar86 = CONCAT13(uVar70,CONCAT12(uVar69,CONCAT11(uVar68,uVar67))) +
                 (uint)(auVar79._4_4_ * auVar106._4_4_ == -1);
        uVar67 = (undefined1)iVar86;
        uVar68 = (undefined1)((uint)iVar86 >> 8);
        uVar69 = (undefined1)((uint)iVar86 >> 0x10);
        uVar70 = (undefined1)((uint)iVar86 >> 0x18);
        iVar102 = CONCAT13(uVar74,CONCAT12(uVar73,CONCAT11(uVar72,uVar71))) +
                  (uint)(auVar79._8_4_ * auVar106._8_4_ == -1);
        uVar71 = (undefined1)iVar102;
        uVar72 = (undefined1)((uint)iVar102 >> 8);
        uVar73 = (undefined1)((uint)iVar102 >> 0x10);
        uVar74 = (undefined1)((uint)iVar102 >> 0x18);
        iVar92 = CONCAT13(uVar78,CONCAT12(uVar77,CONCAT11(uVar76,uVar75))) +
                 (uint)(auVar79._12_4_ * auVar106._12_4_ == -1);
        uVar75 = (undefined1)iVar92;
        uVar76 = (undefined1)((uint)iVar92 >> 8);
        uVar77 = (undefined1)((uint)iVar92 >> 0x10);
        uVar78 = (undefined1)((uint)iVar92 >> 0x18);
        auVar108 = auVar79;
        auVar81 = auVar105;
      } while (uVar37 != 0);
      iVar56 = iVar61 + iVar56 + iVar86 + iVar58 + iVar102 + iVar60 + iVar92 + iVar62;
      if (uVar29 == uVar24) goto LAB_001bd62c;
    }
    piVar22 = (int *)(lVar40 + lVar30 * 4);
    iVar57 = ~(uint)lVar30 + iVar57;
    do {
      piVar22 = piVar22 + 1;
      iVar60 = *piVar22;
      iVar58 = -(uint)(iVar60 < iVar85);
      if (iVar85 < iVar60) {
        iVar58 = 1;
      }
      if (iVar58 * auVar79._12_4_ == -1) {
        iVar56 = iVar56 + 1;
      }
      iVar57 = iVar57 + -1;
      iVar85 = iVar60;
      auVar79._12_4_ = iVar58;
    } while (iVar57 != 0);
  }
LAB_001bd62c:
  uVar80 = 0;
  if (uVar44 != 0) {
    uVar80 = (uVar35 * 16000) / uVar44;
  }
  uVar28 = iVar34 / 300;
  if ((int)uVar28 < 0xb) {
    uVar28 = 10;
  }
  if (0x26 < uVar28) {
    uVar28 = 0x27;
  }
  iVar34 = 0;
  if ((&DAT_0014db58)[uVar28 - 10] != 0) {
    iVar34 = (int)uVar80 / (int)(&DAT_0014db58)[uVar28 - 10];
  }
  if (*(int *)PTR_mPalmprint_Mode_00226820 == 1) {
    iVar34 = iVar34 << 1;
  }
  else {
    iVar34 = iVar34 * 3;
    if (iVar34 < 0) {
      iVar34 = iVar34 + 1;
    }
    iVar34 = iVar34 >> 1;
  }
  iVar59 = iVar59 - iVar132;
  if (iVar56 - 8U < 0x11) {
    if (uVar31 >> 2 < 0x5f5) {
      iVar85 = 0x14;
    }
    else {
      iVar34 = (iVar34 * iVar56) / 10 + iVar34;
      iVar85 = 0x14;
    }
  }
  else if (uVar32 < uVar44) {
    iVar34 = 0;
    if (uVar44 != 0) {
      iVar34 = (int)(uVar32 * (0x96 - param_8)) / (int)uVar44;
    }
    iVar85 = iVar34;
    if (99 < iVar34) {
      iVar85 = 100;
    }
    if (iVar85 < 0x3d) {
      iVar85 = 0x3c;
    }
    uVar33 = (iVar85 * (uVar31 / 100)) / 100;
    iVar85 = 0x32;
  }
  else {
    iVar85 = 0x32;
  }
  bVar19 = *(int *)PTR_mPalmprint_Mode_00226820 != 1;
  iVar58 = 0x2d;
  if (bVar19) {
    iVar58 = 0x5a;
  }
  iVar132 = -0x2d;
  if (bVar19) {
    iVar132 = -0x5a;
  }
  iVar60 = -0x1e;
  if (bVar19) {
    iVar60 = -0x19;
  }
  iVar62 = iVar58 - iVar59;
  if (iVar58 - iVar59 == 0 || iVar58 < iVar59) {
    iVar62 = iVar59 + iVar132;
  }
  iVar34 = iVar34 + iVar39;
  iVar85 = (int)((ulong)((long)(int)((iVar62 + iVar60 & (iVar62 + iVar60 >> 0x1f ^ 0xffffffffU)) *
                                    (param_8 + iVar85 + -0x32)) * -0x51eb851f) >> 0x20);
  uVar32 = (iVar85 >> 5) - (iVar85 >> 0x1f);
  if ((int)uVar32 < -0x27) {
    uVar32 = 0xffffffd8;
  }
  if (99 < iVar34) {
    iVar34 = 100;
  }
  if (iVar34 < 0x3d) {
    iVar34 = 0x3c;
  }
  uVar32 = (((((uVar32 & (int)uVar32 >> 0x1f) + 100) * uVar33) / 100) * iVar34) / 100;
  if ((int)uVar27 < 0x96) {
    iVar26 = uVar35 * (0x96 - param_8);
    iVar34 = iVar26 / 0x96;
    if (iVar34 < 0x47) {
      iVar34 = 0x46;
    }
    if (14999 < iVar26) {
      iVar34 = 100;
    }
  }
  else {
    if ((int)uVar27 <= iVar26) goto LAB_001bd890;
    iVar34 = 0;
    if (uVar35 != 0) {
      iVar34 = (iVar26 * (0x96 - param_8)) / (int)uVar35;
    }
    if (99 < iVar34) {
      iVar34 = 100;
    }
    if (iVar34 < 0x47) {
      iVar34 = 0x46;
    }
  }
  uVar32 = (uVar32 * iVar34) / 100;
LAB_001bd890:
  Aerox_CoreAPI_Mem_Free();
  iVar34 = 0;
  iVar26 = 0;
  param_4 = param_4 + lVar52 + 4;
  lVar52 = (ulong)(param_1 - 4) - 4;
  uVar29 = 4;
  lVar40 = lVar52;
  puVar42 = param_5;
  pbVar41 = param_4;
  do {
    do {
      iVar85 = (int)(((param_5 + uVar48 * 7)[7] - (param_5[7] + param_5[uVar48 * 7])) + *param_5 +
                    0x18) / 0x31;
      if (iVar85 < iVar36) {
        iVar26 = iVar26 + 1;
        uVar31 = (uint)*param_4 - iVar85;
        uVar27 = -uVar31;
        if (-1 < (int)uVar31) {
          uVar27 = uVar31;
        }
        if (6 < uVar27) {
          iVar34 = iVar34 + 1;
        }
      }
      lVar40 = lVar40 + -1;
      param_5 = param_5 + 1;
      param_4 = param_4 + 1;
    } while (lVar40 != 0);
    uVar29 = uVar29 + 1;
    param_4 = pbVar41 + uVar48;
    param_5 = puVar42 + uVar48;
    lVar40 = lVar52;
    puVar42 = param_5;
    pbVar41 = param_4;
  } while (uVar29 != param_1 - 4);
  if (0 < iVar26) {
    iVar85 = iVar34 * 100;
    iVar34 = 0;
    if (iVar26 != 0) {
      iVar34 = iVar85 / iVar26;
    }
  }
  iVar26 = -0x26;
  if (0x10 < iVar56 - 8U) {
    iVar26 = -0x24;
  }
  param_8 = (iVar34 + iVar26 & (iVar34 + iVar26 >> 0x1f ^ 0xffffffffU)) * param_8;
  uVar27 = 100;
  if (0x62 < param_8 + 0x31U) {
    param_8 = param_8 / 0x32;
    uVar27 = 100 - param_8 * param_8;
    uVar27 = uVar27 & ((int)uVar27 >> 0x1f ^ 0xffffffffU);
  }
  if (uVar27 < 0x3d) {
    uVar27 = 0x3c;
  }
  lVar40 = Aerox_CoreAPI_Mem_Calloc(4,0x100);
  lVar52 = Aerox_CoreAPI_Mem_Calloc(4,0x100);
  uVar31 = param_2;
  if ((int)param_2 < 2) {
    uVar31 = 1;
  }
  uVar29 = (ulong)uVar31;
  pbVar41 = (byte *)(param_3 + 2);
  do {
    uVar29 = uVar29 - 1;
    *(int *)(lVar40 + (ulong)pbVar41[-2] * 4) = *(int *)(lVar40 + (ulong)pbVar41[-2] * 4) + 1;
    *(int *)(lVar52 + (ulong)*pbVar41 * 4) = *(int *)(lVar52 + (ulong)*pbVar41 * 4) + 1;
    pbVar41 = pbVar41 + 3;
  } while (uVar29 != 0);
  lVar30 = 1;
  iVar26 = 1;
  iVar34 = 1;
  do {
    iVar58 = *(int *)(lVar40 + lVar30 * 4);
    iVar85 = (int)lVar30;
    if (iVar58 <= iVar26) {
      iVar85 = iVar34;
    }
    lVar30 = lVar30 + 1;
    if (iVar26 <= iVar58) {
      iVar26 = iVar58;
    }
    iVar34 = iVar85;
  } while (lVar30 != 0xff);
  lVar30 = 0;
  iVar26 = 0;
  uVar31 = 0;
  uVar33 = param_2;
  do {
    uVar31 = *(int *)(lVar40 + lVar30 * 4) + uVar31;
    iVar34 = iVar26;
    if ((int)(param_2 / 0x32) <= (int)uVar31) {
      if (iVar85 <= lVar30) break;
      uVar44 = uVar33;
      if ((int)uVar31 <= (int)uVar33) {
        uVar44 = uVar31;
      }
      bVar19 = (int)uVar33 <= (int)uVar31;
      iVar34 = (int)lVar30;
      uVar33 = uVar44;
      if (bVar19) {
        iVar34 = iVar26;
      }
    }
    iVar26 = iVar34;
    lVar30 = lVar30 + 1;
  } while (lVar30 != 0x100);
  uVar31 = 0;
  lVar30 = 0xff;
  iVar34 = 0xff;
  uVar33 = param_2;
  do {
    uVar31 = *(int *)(lVar40 + lVar30 * 4) + uVar31;
    iVar58 = iVar34;
    if ((int)(param_2 / 0x32) <= (int)uVar31) {
      if (lVar30 <= iVar85) break;
      uVar44 = uVar33;
      if ((int)uVar31 <= (int)uVar33) {
        uVar44 = uVar31;
      }
      bVar19 = (int)uVar33 <= (int)uVar31;
      iVar58 = (int)lVar30;
      uVar33 = uVar44;
      if (bVar19) {
        iVar58 = iVar34;
      }
    }
    lVar30 = lVar30 + -1;
    iVar34 = iVar58;
  } while (lVar30 != -1);
  lVar30 = 1;
  iVar26 = iVar58 - iVar26;
  iVar34 = 1;
  iVar36 = 1;
  do {
    iVar56 = *(int *)(lVar52 + lVar30 * 4);
    iVar132 = (int)lVar30;
    if (iVar56 <= iVar34) {
      iVar132 = iVar36;
    }
    lVar30 = lVar30 + 1;
    if (iVar34 <= iVar56) {
      iVar34 = iVar56;
    }
    iVar36 = iVar132;
  } while (lVar30 != 0xff);
  lVar30 = 0;
  iVar34 = 0;
  uVar31 = 0;
  uVar33 = param_2;
  if (iVar58 <= iVar85 || 0xfe < iVar58) {
    iVar26 = 0xff;
  }
  do {
    uVar31 = *(int *)(lVar52 + lVar30 * 4) + uVar31;
    iVar85 = iVar34;
    uVar44 = uVar33;
    if ((int)(param_2 / 0x32) <= (int)uVar31) {
      if (iVar132 <= lVar30) break;
      if ((int)uVar31 <= (int)uVar33) {
        uVar44 = uVar31;
      }
      iVar85 = (int)lVar30;
      if ((int)uVar33 <= (int)uVar31) {
        iVar85 = iVar34;
      }
    }
    iVar34 = iVar85;
    lVar30 = lVar30 + 1;
    uVar33 = uVar44;
  } while (lVar30 != 0x100);
  uVar31 = 0;
  lVar30 = 0xff;
  uVar33 = param_2;
  iVar85 = 0xff;
  do {
    uVar31 = *(int *)(lVar52 + lVar30 * 4) + uVar31;
    iVar58 = iVar85;
    if ((int)(param_2 / 0x32) <= (int)uVar31) {
      if (lVar30 <= iVar132) break;
      uVar44 = uVar33;
      if ((int)uVar31 <= (int)uVar33) {
        uVar44 = uVar31;
      }
      bVar19 = (int)uVar33 <= (int)uVar31;
      uVar33 = uVar44;
      iVar58 = (int)lVar30;
      if (bVar19) {
        iVar58 = iVar85;
      }
    }
    lVar30 = lVar30 + -1;
    iVar85 = iVar58;
  } while (lVar30 != -1);
  iVar34 = iVar58 - iVar34;
  if (iVar58 <= iVar132 || 0xfe < iVar58) {
    iVar34 = 0xff;
  }
  if (iVar26 < 0xff) {
    iVar85 = 100;
    if (iVar34 < 0xff) {
      iVar58 = 300;
      if (*(int *)PTR_mPalmprint_Mode_00226820 != 1) {
        iVar58 = 200;
      }
      iVar85 = 0;
      if (iVar34 != 0) {
        iVar85 = (iVar26 * iVar58) / iVar34;
      }
    }
  }
  else {
    iVar85 = 100;
  }
  iVar85 = iVar85 + iVar39;
  if (99 < iVar85) {
    iVar85 = 100;
  }
  if (iVar85 < 0x3d) {
    iVar85 = 0x3c;
  }
  if (lVar40 != 0) {
    Aerox_CoreAPI_Mem_Free(lVar40);
  }
  Aerox_CoreAPI_Mem_Free(lVar52);
  uVar32 = (iVar85 * ((uVar27 * uVar32) / 100)) / 100;
  if (99 < uVar32) {
    return 100;
  }
  return uVar32;
}


