
void Aerox_AutoFingerDetection
               (uint param_1,int param_2,long param_3,int param_4,int param_5,undefined8 param_6,
               int *param_7)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint3 uVar11;
  uint3 uVar12;
  uint3 uVar13;
  uint3 uVar14;
  uint3 uVar15;
  uint3 uVar16;
  undefined1 *puVar17;
  int *piVar65;
  int *piVar66;
  int *piVar67;
  undefined1 *puVar68;
  long lVar69;
  long lVar70;
  long lVar71;
  long lVar72;
  long lVar73;
  ulong uVar74;
  uint uVar75;
  uint uVar76;
  ulong uVar77;
  ulong uVar78;
  uint uVar79;
  ulong uVar80;
  ulong uVar81;
  long lVar82;
  int *piVar83;
  int iVar84;
  int *piVar85;
  ulong uVar86;
  int iVar87;
  long lVar88;
  int *piVar89;
  long lVar90;
  ulong uVar91;
  long lVar92;
  long lVar93;
  ulong uVar94;
  int iVar95;
  int iVar96;
  int iVar97;
  int iVar98;
  int iVar99;
  int iVar100;
  int iVar101;
  int iVar102;
  int iVar103;
  int iVar104;
  int iVar105;
  int iVar106;
  int iVar107;
  int iVar108;
  int iVar109;
  int iVar110;
  int iVar111;
  int iVar112;
  int iVar113;
  int iVar114;
  int iVar115;
  int iVar116;
  int iVar117;
  int iVar118;
  int iVar119;
  int iVar120;
  int iVar121;
  int iVar122;
  int iVar123;
  int iVar124;
  int iVar125;
  int iVar126;
  int iVar127;
  int iVar128;
  int iVar129;
  int iVar130;
  int iVar131;
  int iVar132;
  int iVar133;
  int iVar134;
  int iVar135;
  byte bVar136;
  int iVar137;
  int iVar138;
  int iVar139;
  int iVar140;
  int iVar141;
  int iVar142;
  int iVar143;
  int iVar144;
  int iVar145;
  int iVar146;
  int iVar147;
  int iVar148;
  int iVar149;
  int iVar150;
  int iVar151;
  int iVar152;
  int iVar153;
  int iVar154;
  int iVar155;
  undefined1 uVar156;
  uint local_174;
  ulong local_140;
  int local_12c;
  ulong local_120;
  int local_114;
  ulong local_f8;
  ulong local_c8;
  ulong local_c0;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  byte *pbVar37;
  byte *pbVar38;
  byte *pbVar39;
  undefined1 *puVar40;
  undefined1 *puVar41;
  undefined1 *puVar42;
  undefined1 *puVar43;
  undefined1 *puVar44;
  undefined1 *puVar45;
  byte *pbVar46;
  byte *pbVar47;
  byte *pbVar48;
  byte *pbVar49;
  byte *pbVar50;
  byte *pbVar51;
  byte *pbVar52;
  byte *pbVar53;
  byte *pbVar54;
  byte *pbVar55;
  byte *pbVar56;
  byte *pbVar57;
  byte *pbVar58;
  byte *pbVar59;
  byte *pbVar60;
  byte *pbVar61;
  byte *pbVar62;
  byte *pbVar63;
  undefined1 *puVar64;
  
  iVar3 = param_2 + 3;
  if (-1 < param_2) {
    iVar3 = param_2;
  }
  uVar76 = iVar3 >> 2;
  if ((int)param_1 <= iVar3 >> 2) {
    uVar76 = param_1;
  }
  uVar77 = (ulong)uVar76;
  iVar3 = uVar76 << 2;
  piVar65 = (int *)Aerox_CoreAPI_Mem_Alloc(iVar3);
  piVar66 = (int *)Aerox_CoreAPI_Mem_Alloc(iVar3);
  piVar67 = (int *)Aerox_CoreAPI_Mem_Alloc(iVar3);
  if (param_7 != (int *)0x0) {
    param_7[2] = 0;
    param_7[0] = 0;
    param_7[1] = 0;
  }
  iVar3 = param_1 * 3;
  uVar2 = (int)param_1 / 0xc;
  if ((int)uVar2 < 4) {
    uVar2 = 3;
  }
  uVar86 = (ulong)uVar2;
  if (param_2 < 0) {
    param_2 = param_2 + 1;
  }
  uVar79 = uVar2 | 1;
  param_2 = param_2 >> 1;
  uVar4 = uVar2 >> 1;
  uVar78 = (ulong)uVar4;
  if (param_2 < param_5) {
    iVar84 = 0;
    iVar95 = 0;
    iVar104 = 0;
    iVar111 = 0;
  }
  else {
    uVar75 = uVar4 * 2;
    lVar69 = (long)(int)(param_4 - uVar4);
    uVar80 = (ulong)(uVar75 + 1);
    uVar81 = uVar80 & 0x7ffffff0;
    uVar91 = uVar80 & 0x7ffffff8;
    lVar82 = param_3 + (long)param_5 * (long)iVar3;
    iVar111 = 0;
    iVar104 = 0;
    iVar95 = 0;
    iVar84 = 0;
    puVar68 = (undefined1 *)
              (param_3 +
              (long)param_4 + (long)param_4 * 2 + (long)param_5 * (long)iVar3 +
              (ulong)(uVar2 >> 1) * -3);
    iVar87 = param_5;
    do {
      if ((int)(param_4 - uVar4) <= (int)(uVar4 + param_4)) {
        lVar73 = lVar69;
        if (uVar75 < 7) {
LAB_001b08a8:
          iVar98 = (uVar4 + param_4 + 1) - (int)lVar73;
          pbVar60 = (byte *)(lVar82 + lVar73 * 3);
          do {
            bVar136 = *pbVar60;
            pbVar61 = pbVar60 + 1;
            iVar98 = iVar98 + -1;
            pbVar62 = pbVar60 + 2;
            pbVar60 = pbVar60 + 3;
            iVar95 = iVar95 + (uint)bVar136;
            iVar104 = iVar104 + (uint)*pbVar61;
            iVar111 = iVar111 + (uint)*pbVar62;
          } while (iVar98 != 0);
        }
        else if (uVar75 < 0xf) {
          uVar94 = 0;
LAB_001b0728:
          iVar106 = 0;
          iVar112 = 0;
          iVar96 = 0;
          iVar105 = 0;
          iVar100 = 0;
          iVar102 = 0;
          iVar99 = 0;
          iVar101 = 0;
          iVar103 = 0;
          iVar108 = 0;
          iVar115 = 0;
          iVar116 = 0;
          iVar117 = 0;
          iVar118 = 0;
          iVar109 = 0;
          iVar110 = 0;
          iVar113 = 0;
          iVar114 = 0;
          lVar73 = uVar94 - uVar91;
          pbVar60 = (byte *)(lVar82 + (((long)param_4 - (ulong)(uVar2 >> 1)) + uVar94) * 3);
          iVar97 = 0;
          iVar107 = 0;
          iVar98 = 0;
          do {
            bVar136 = *pbVar60;
            pbVar29 = pbVar60 + 1;
            pbVar30 = pbVar60 + 2;
            pbVar31 = pbVar60 + 3;
            pbVar32 = pbVar60 + 4;
            pbVar33 = pbVar60 + 5;
            pbVar34 = pbVar60 + 6;
            pbVar35 = pbVar60 + 7;
            pbVar36 = pbVar60 + 8;
            pbVar28 = pbVar60 + 9;
            pbVar38 = pbVar60 + 10;
            pbVar39 = pbVar60 + 0xb;
            pbVar46 = pbVar60 + 0xc;
            pbVar47 = pbVar60 + 0xd;
            pbVar61 = pbVar60 + 0xe;
            pbVar62 = pbVar60 + 0xf;
            pbVar63 = pbVar60 + 0x10;
            pbVar22 = pbVar60 + 0x11;
            pbVar23 = pbVar60 + 0x12;
            pbVar24 = pbVar60 + 0x13;
            pbVar25 = pbVar60 + 0x14;
            pbVar26 = pbVar60 + 0x15;
            pbVar37 = pbVar60 + 0x16;
            pbVar27 = pbVar60 + 0x17;
            pbVar60 = pbVar60 + 0x18;
            lVar73 = lVar73 + 8;
            iVar109 = iVar109 + (CONCAT12(*pbVar62,(ushort)*pbVar46) & 0xffff);
            iVar110 = iVar110 + (uint)*pbVar62;
            iVar113 = iVar113 + (uint)*pbVar23;
            iVar114 = iVar114 + (uint)*pbVar26;
            iVar95 = iVar95 + (CONCAT12(*pbVar31,(ushort)bVar136) & 0xffff);
            iVar98 = iVar98 + (uint)*pbVar31;
            iVar100 = iVar100 + (uint)*pbVar34;
            iVar102 = iVar102 + (uint)*pbVar28;
            iVar115 = iVar115 + (CONCAT12(*pbVar63,(ushort)*pbVar47) & 0xffff);
            iVar116 = iVar116 + (uint)*pbVar63;
            iVar117 = iVar117 + (uint)*pbVar24;
            iVar118 = iVar118 + (uint)*pbVar37;
            iVar104 = iVar104 + (CONCAT12(*pbVar32,(ushort)*pbVar29) & 0xffff);
            iVar107 = iVar107 + (uint)*pbVar32;
            iVar96 = iVar96 + (uint)*pbVar35;
            iVar105 = iVar105 + (uint)*pbVar38;
            iVar99 = iVar99 + (CONCAT12(*pbVar22,(ushort)*pbVar61) & 0xffff);
            iVar101 = iVar101 + (uint)*pbVar22;
            iVar103 = iVar103 + (uint)*pbVar25;
            iVar108 = iVar108 + (uint)*pbVar27;
            iVar111 = iVar111 + (CONCAT12(*pbVar33,(ushort)*pbVar30) & 0xffff);
            iVar97 = iVar97 + (uint)*pbVar33;
            iVar106 = iVar106 + (uint)*pbVar36;
            iVar112 = iVar112 + (uint)*pbVar39;
          } while (lVar73 != 0);
          iVar111 = iVar111 + iVar99 + iVar97 + iVar101 + iVar106 + iVar103 + iVar112 + iVar108;
          iVar104 = iVar104 + iVar115 + iVar107 + iVar116 + iVar96 + iVar117 + iVar105 + iVar118;
          iVar95 = iVar95 + iVar109 + iVar98 + iVar110 + iVar100 + iVar113 + iVar102 + iVar114;
          lVar73 = uVar91 + lVar69;
          if (uVar91 != uVar80) goto LAB_001b08a8;
        }
        else {
          iVar106 = 0;
          iVar112 = 0;
          iVar96 = 0;
          iVar105 = 0;
          iVar100 = 0;
          iVar102 = 0;
          iVar99 = 0;
          iVar101 = 0;
          iVar103 = 0;
          iVar108 = 0;
          iVar127 = 0;
          iVar128 = 0;
          iVar129 = 0;
          iVar130 = 0;
          iVar131 = 0;
          iVar132 = 0;
          iVar133 = 0;
          iVar134 = 0;
          iVar109 = 0;
          iVar110 = 0;
          iVar113 = 0;
          iVar114 = 0;
          iVar135 = 0;
          iVar137 = 0;
          iVar138 = 0;
          iVar139 = 0;
          iVar140 = 0;
          iVar141 = 0;
          iVar142 = 0;
          iVar143 = 0;
          iVar115 = 0;
          iVar116 = 0;
          iVar117 = 0;
          iVar118 = 0;
          iVar97 = 0;
          iVar107 = 0;
          iVar119 = 0;
          iVar120 = 0;
          iVar121 = 0;
          iVar122 = 0;
          iVar98 = 0;
          iVar123 = 0;
          iVar124 = 0;
          iVar125 = 0;
          iVar126 = 0;
          uVar94 = uVar81;
          puVar64 = puVar68;
          do {
            uVar156 = *puVar64;
            puVar18 = puVar64 + 1;
            puVar19 = puVar64 + 2;
            puVar20 = puVar64 + 3;
            puVar21 = puVar64 + 4;
            puVar40 = puVar64 + 5;
            pbVar60 = puVar64 + 6;
            pbVar24 = puVar64 + 7;
            pbVar27 = puVar64 + 8;
            pbVar26 = puVar64 + 9;
            pbVar25 = puVar64 + 10;
            pbVar23 = puVar64 + 0xb;
            pbVar22 = puVar64 + 0xc;
            pbVar63 = puVar64 + 0xd;
            pbVar62 = puVar64 + 0xe;
            pbVar61 = puVar64 + 0xf;
            pbVar59 = puVar64 + 0x10;
            pbVar58 = puVar64 + 0x11;
            pbVar57 = puVar64 + 0x12;
            pbVar56 = puVar64 + 0x13;
            pbVar55 = puVar64 + 0x14;
            pbVar54 = puVar64 + 0x15;
            pbVar53 = puVar64 + 0x16;
            pbVar52 = puVar64 + 0x17;
            puVar41 = puVar64 + 0x18;
            puVar17 = puVar64 + 0x19;
            puVar42 = puVar64 + 0x1a;
            puVar43 = puVar64 + 0x1b;
            puVar44 = puVar64 + 0x1c;
            puVar45 = puVar64 + 0x1d;
            pbVar51 = puVar64 + 0x1e;
            pbVar50 = puVar64 + 0x1f;
            pbVar49 = puVar64 + 0x20;
            pbVar48 = puVar64 + 0x21;
            pbVar47 = puVar64 + 0x22;
            pbVar46 = puVar64 + 0x23;
            pbVar39 = puVar64 + 0x24;
            pbVar38 = puVar64 + 0x25;
            pbVar37 = puVar64 + 0x26;
            pbVar31 = puVar64 + 0x27;
            pbVar36 = puVar64 + 0x28;
            pbVar35 = puVar64 + 0x29;
            pbVar34 = puVar64 + 0x2a;
            pbVar33 = puVar64 + 0x2b;
            pbVar32 = puVar64 + 0x2c;
            pbVar30 = puVar64 + 0x2d;
            pbVar29 = puVar64 + 0x2e;
            pbVar28 = puVar64 + 0x2f;
            puVar64 = puVar64 + 0x30;
            uVar94 = uVar94 - 0x10;
            uVar11 = CONCAT12(*pbVar60,CONCAT11(*puVar20,uVar156));
            uVar12 = CONCAT12(*pbVar51,CONCAT11(*puVar43,*puVar41));
            uVar14 = CONCAT12(*pbVar50,CONCAT11(*puVar44,*puVar17));
            uVar13 = CONCAT12(*pbVar24,CONCAT11(*puVar21,*puVar18));
            uVar15 = CONCAT12(*pbVar27,CONCAT11(*puVar40,*puVar19));
            uVar16 = CONCAT12(*pbVar49,CONCAT11(*puVar45,*puVar42));
            iVar123 = iVar123 + (CONCAT12(*pbVar31,(ushort)*pbVar39) & 0xffff);
            iVar124 = iVar124 + (uint)*pbVar31;
            iVar125 = iVar125 + (uint)*pbVar34;
            iVar126 = iVar126 + (uint)*pbVar30;
            iVar119 = iVar119 + (uVar12 & 0xff);
            iVar120 = iVar120 + ((uVar12 & 0xff00) >> 8);
            iVar121 = iVar121 + (uint)*pbVar51;
            iVar122 = iVar122 + (uint)*pbVar48;
            iVar115 = iVar115 + (CONCAT12(*pbVar61,(ushort)*pbVar22) & 0xffff);
            iVar116 = iVar116 + (uint)*pbVar61;
            iVar117 = iVar117 + (uint)*pbVar57;
            iVar118 = iVar118 + (uint)*pbVar54;
            iVar95 = iVar95 + (uVar11 & 0xff);
            iVar98 = iVar98 + ((uVar11 & 0xff00) >> 8);
            iVar100 = iVar100 + (uint)*pbVar60;
            iVar102 = iVar102 + (uint)*pbVar26;
            iVar140 = iVar140 + (CONCAT12(*pbVar36,(ushort)*pbVar38) & 0xffff);
            iVar141 = iVar141 + (uint)*pbVar36;
            iVar142 = iVar142 + (uint)*pbVar33;
            iVar143 = iVar143 + (uint)*pbVar29;
            iVar135 = iVar135 + (uVar14 & 0xff);
            iVar137 = iVar137 + ((uVar14 & 0xff00) >> 8);
            iVar138 = iVar138 + (uint)*pbVar50;
            iVar139 = iVar139 + (uint)*pbVar47;
            iVar109 = iVar109 + (CONCAT12(*pbVar59,(ushort)*pbVar63) & 0xffff);
            iVar110 = iVar110 + (uint)*pbVar59;
            iVar113 = iVar113 + (uint)*pbVar56;
            iVar114 = iVar114 + (uint)*pbVar53;
            iVar104 = iVar104 + (uVar13 & 0xff);
            iVar107 = iVar107 + ((uVar13 & 0xff00) >> 8);
            iVar96 = iVar96 + (uint)*pbVar24;
            iVar105 = iVar105 + (uint)*pbVar25;
            iVar131 = iVar131 + (CONCAT12(*pbVar35,(ushort)*pbVar37) & 0xffff);
            iVar132 = iVar132 + (uint)*pbVar35;
            iVar133 = iVar133 + (uint)*pbVar32;
            iVar134 = iVar134 + (uint)*pbVar28;
            iVar127 = iVar127 + (uVar16 & 0xff);
            iVar128 = iVar128 + ((uVar16 & 0xff00) >> 8);
            iVar129 = iVar129 + (uint)*pbVar49;
            iVar130 = iVar130 + (uint)*pbVar46;
            iVar99 = iVar99 + (CONCAT12(*pbVar58,(ushort)*pbVar62) & 0xffff);
            iVar101 = iVar101 + (uint)*pbVar58;
            iVar103 = iVar103 + (uint)*pbVar55;
            iVar108 = iVar108 + (uint)*pbVar52;
            iVar111 = iVar111 + (uVar15 & 0xff);
            iVar97 = iVar97 + ((uVar15 & 0xff00) >> 8);
            iVar106 = iVar106 + (uint)*pbVar27;
            iVar112 = iVar112 + (uint)*pbVar23;
          } while (uVar94 != 0);
          iVar111 = iVar111 + iVar127 + iVar99 + iVar131 + iVar97 + iVar128 + iVar101 + iVar132 +
                    iVar106 + iVar129 + iVar103 + iVar133 + iVar112 + iVar130 + iVar108 + iVar134;
          iVar104 = iVar104 + iVar135 + iVar109 + iVar140 + iVar107 + iVar137 + iVar110 + iVar141 +
                    iVar96 + iVar138 + iVar113 + iVar142 + iVar105 + iVar139 + iVar114 + iVar143;
          iVar95 = iVar95 + iVar119 + iVar115 + iVar123 + iVar98 + iVar120 + iVar116 + iVar124 +
                   iVar100 + iVar121 + iVar117 + iVar125 + iVar102 + iVar122 + iVar118 + iVar126;
          if (uVar81 != uVar80) {
            lVar73 = uVar81 + lVar69;
            uVar94 = uVar81;
            if ((uVar75 + 1 >> 3 & 1) == 0) goto LAB_001b08a8;
            goto LAB_001b0728;
          }
        }
        iVar84 = uVar79 + iVar84;
      }
      iVar87 = iVar87 + 1;
      puVar68 = puVar68 + iVar3;
      lVar82 = lVar82 + iVar3;
    } while (param_2 + 1 != iVar87);
  }
  local_12c = param_5 >> 1;
  if (0 < (int)uVar76) {
    uVar81 = 0;
    if ((7 < uVar76) && (0x1f < (ulong)((long)piVar65 - (long)piVar66))) {
      piVar83 = piVar66 + 4;
      piVar85 = piVar65 + 4;
      uVar81 = uVar77 & 0x7ffffff8;
      uVar91 = uVar81;
      do {
        piVar83[-2] = 0;
        piVar83[-1] = 0;
        piVar83[-4] = 0;
        piVar83[-3] = 0;
        piVar83[2] = 0;
        piVar83[3] = 0;
        piVar83[0] = 0;
        piVar83[1] = 0;
        uVar91 = uVar91 - 8;
        piVar83 = piVar83 + 8;
        piVar85[-2] = 0;
        piVar85[-1] = 0;
        piVar85[-4] = 0;
        piVar85[-3] = 0;
        piVar85[2] = 0;
        piVar85[3] = 0;
        piVar85[0] = 0;
        piVar85[1] = 0;
        piVar85 = piVar85 + 8;
      } while (uVar91 != 0);
      if (uVar81 == uVar77) goto LAB_001b05a0;
    }
    lVar82 = uVar77 - uVar81;
    piVar83 = piVar65 + uVar81;
    piVar85 = piVar66 + uVar81;
    do {
      lVar82 = lVar82 + -1;
      *piVar85 = 0;
      *piVar83 = 0;
      piVar83 = piVar83 + 1;
      piVar85 = piVar85 + 1;
    } while (lVar82 != 0);
  }
LAB_001b05a0:
  iVar87 = 0;
  if (iVar84 != 0) {
    iVar87 = iVar104 / iVar84;
  }
  iVar104 = uVar79 * uVar79;
  iVar100 = param_5 - uVar4;
  iVar98 = 0;
  if (iVar84 != 0) {
    iVar98 = iVar111 / iVar84;
  }
  iVar111 = 0;
  if (iVar84 != 0) {
    iVar111 = iVar95 / iVar84;
  }
  if ((int)uVar4 < iVar100) {
    iVar102 = param_4 - uVar4;
    lVar69 = (long)iVar102;
    lVar88 = (long)iVar3;
    uVar91 = uVar78 << 1 & 0x7ffffff0;
    lVar82 = (long)param_4 + (long)param_4 * 2;
    lVar73 = (long)iVar100;
    iVar95 = param_5 - (uVar2 & 0x7ffffffe);
    uVar81 = uVar78 << 1 | 1;
    iVar84 = param_5 + 1;
    uVar75 = 0;
    uVar79 = 0;
    local_c0 = 0;
    do {
      iVar107 = (int)lVar82 + (int)(lVar73 * lVar88);
      pbVar62 = (byte *)(param_3 + lVar82 + lVar73 * lVar88);
      pbVar60 = (byte *)(param_3 + (int)(iVar107 + param_1 * -3));
      pbVar61 = (byte *)(param_3 + (iVar107 + iVar3));
      uVar5 = ((uint)*pbVar62 + (uint)*pbVar60 + (uint)*pbVar61) / 3;
      uVar7 = iVar111 - uVar5;
      uVar6 = -uVar7;
      if (-1 < (int)uVar7) {
        uVar6 = uVar7;
      }
      if (0xe < uVar6) {
        uVar7 = ((uint)pbVar62[1] + (uint)pbVar60[1] + (uint)pbVar61[1]) / 3;
        uVar8 = iVar87 - uVar7;
        uVar6 = -uVar8;
        if (-1 < (int)uVar8) {
          uVar6 = uVar8;
        }
        if (0xe < uVar6) {
          uVar8 = ((uint)pbVar62[2] + (uint)pbVar60[2] + (uint)pbVar61[2]) / 3;
          uVar9 = iVar98 - uVar8;
          uVar6 = -uVar9;
          if (-1 < (int)uVar9) {
            uVar6 = uVar9;
          }
          if (0xe < uVar6) {
            if ((long)(lVar73 + uVar78) < (long)(lVar73 - uVar78)) {
              iVar96 = 0;
              iVar105 = 0;
              iVar97 = 0;
            }
            else {
              lVar93 = param_3 + (long)iVar3 * (long)iVar95;
              iVar97 = 0;
              puVar68 = (undefined1 *)
                        (param_3 + lVar69 + (long)iVar102 * 2 + (long)iVar3 * (long)iVar95);
              iVar105 = 0;
              iVar96 = 0;
              iVar107 = iVar95;
              do {
                if (iVar102 <= (int)(uVar4 + param_4)) {
                  lVar90 = lVar69;
                  if (7 < uVar81) {
                    if (uVar81 < 0x10) {
                      uVar80 = 0;
                    }
                    else {
                      iVar110 = 0;
                      iVar113 = 0;
                      iVar103 = 0;
                      iVar108 = 0;
                      iVar112 = 0;
                      iVar99 = 0;
                      iVar114 = 0;
                      iVar115 = 0;
                      iVar116 = 0;
                      iVar117 = 0;
                      iVar134 = 0;
                      iVar135 = 0;
                      iVar137 = 0;
                      iVar138 = 0;
                      iVar139 = 0;
                      iVar140 = 0;
                      iVar141 = 0;
                      iVar142 = 0;
                      iVar118 = 0;
                      iVar119 = 0;
                      iVar120 = 0;
                      iVar121 = 0;
                      iVar143 = 0;
                      iVar144 = 0;
                      iVar145 = 0;
                      iVar146 = 0;
                      iVar147 = 0;
                      iVar148 = 0;
                      iVar149 = 0;
                      iVar151 = 0;
                      iVar122 = 0;
                      iVar123 = 0;
                      iVar124 = 0;
                      iVar125 = 0;
                      iVar126 = 0;
                      iVar127 = 0;
                      iVar128 = 0;
                      iVar129 = 0;
                      iVar130 = 0;
                      iVar131 = 0;
                      iVar132 = 0;
                      iVar133 = 0;
                      iVar109 = 0;
                      iVar101 = 0;
                      iVar106 = 0;
                      puVar64 = puVar68;
                      uVar80 = uVar91;
                      do {
                        uVar156 = *puVar64;
                        puVar41 = puVar64 + 1;
                        puVar42 = puVar64 + 2;
                        puVar43 = puVar64 + 3;
                        puVar44 = puVar64 + 4;
                        puVar45 = puVar64 + 5;
                        pbVar55 = puVar64 + 6;
                        pbVar56 = puVar64 + 7;
                        pbVar57 = puVar64 + 8;
                        pbVar58 = puVar64 + 9;
                        pbVar59 = puVar64 + 10;
                        pbVar51 = puVar64 + 0xb;
                        pbVar52 = puVar64 + 0xc;
                        pbVar60 = puVar64 + 0xd;
                        pbVar61 = puVar64 + 0xe;
                        pbVar62 = puVar64 + 0xf;
                        pbVar63 = puVar64 + 0x10;
                        pbVar54 = puVar64 + 0x11;
                        pbVar53 = puVar64 + 0x12;
                        pbVar50 = puVar64 + 0x13;
                        pbVar49 = puVar64 + 0x14;
                        pbVar48 = puVar64 + 0x15;
                        pbVar47 = puVar64 + 0x16;
                        pbVar46 = puVar64 + 0x17;
                        puVar17 = puVar64 + 0x18;
                        puVar18 = puVar64 + 0x19;
                        puVar19 = puVar64 + 0x1a;
                        puVar20 = puVar64 + 0x1b;
                        puVar21 = puVar64 + 0x1c;
                        puVar40 = puVar64 + 0x1d;
                        pbVar39 = puVar64 + 0x1e;
                        pbVar38 = puVar64 + 0x1f;
                        pbVar37 = puVar64 + 0x20;
                        pbVar36 = puVar64 + 0x21;
                        pbVar35 = puVar64 + 0x22;
                        pbVar34 = puVar64 + 0x23;
                        pbVar33 = puVar64 + 0x24;
                        pbVar32 = puVar64 + 0x25;
                        pbVar31 = puVar64 + 0x26;
                        pbVar30 = puVar64 + 0x27;
                        pbVar29 = puVar64 + 0x28;
                        pbVar28 = puVar64 + 0x29;
                        pbVar22 = puVar64 + 0x2a;
                        pbVar27 = puVar64 + 0x2b;
                        pbVar26 = puVar64 + 0x2c;
                        pbVar25 = puVar64 + 0x2d;
                        pbVar24 = puVar64 + 0x2e;
                        pbVar23 = puVar64 + 0x2f;
                        puVar64 = puVar64 + 0x30;
                        uVar80 = uVar80 - 0x10;
                        uVar11 = CONCAT12(*pbVar55,CONCAT11(*puVar43,uVar156));
                        uVar12 = CONCAT12(*pbVar39,CONCAT11(*puVar20,*puVar17));
                        uVar14 = CONCAT12(*pbVar38,CONCAT11(*puVar21,*puVar18));
                        uVar13 = CONCAT12(*pbVar56,CONCAT11(*puVar44,*puVar41));
                        uVar15 = CONCAT12(*pbVar57,CONCAT11(*puVar45,*puVar42));
                        uVar16 = CONCAT12(*pbVar37,CONCAT11(*puVar40,*puVar19));
                        iVar130 = iVar130 + (CONCAT12(*pbVar30,(ushort)*pbVar33) & 0xffff);
                        iVar131 = iVar131 + (uint)*pbVar30;
                        iVar132 = iVar132 + (uint)*pbVar22;
                        iVar133 = iVar133 + (uint)*pbVar25;
                        iVar126 = iVar126 + (uVar12 & 0xff);
                        iVar127 = iVar127 + ((uVar12 & 0xff00) >> 8);
                        iVar128 = iVar128 + (uint)*pbVar39;
                        iVar129 = iVar129 + (uint)*pbVar36;
                        iVar122 = iVar122 + (CONCAT12(*pbVar62,(ushort)*pbVar52) & 0xffff);
                        iVar123 = iVar123 + (uint)*pbVar62;
                        iVar124 = iVar124 + (uint)*pbVar53;
                        iVar125 = iVar125 + (uint)*pbVar48;
                        iVar96 = iVar96 + (uVar11 & 0xff);
                        iVar106 = iVar106 + ((uVar11 & 0xff00) >> 8);
                        iVar112 = iVar112 + (uint)*pbVar55;
                        iVar99 = iVar99 + (uint)*pbVar58;
                        iVar147 = iVar147 + (CONCAT12(*pbVar29,(ushort)*pbVar32) & 0xffff);
                        iVar148 = iVar148 + (uint)*pbVar29;
                        iVar149 = iVar149 + (uint)*pbVar27;
                        iVar151 = iVar151 + (uint)*pbVar24;
                        iVar143 = iVar143 + (uVar14 & 0xff);
                        iVar144 = iVar144 + ((uVar14 & 0xff00) >> 8);
                        iVar145 = iVar145 + (uint)*pbVar38;
                        iVar146 = iVar146 + (uint)*pbVar35;
                        iVar118 = iVar118 + (CONCAT12(*pbVar63,(ushort)*pbVar60) & 0xffff);
                        iVar119 = iVar119 + (uint)*pbVar63;
                        iVar120 = iVar120 + (uint)*pbVar50;
                        iVar121 = iVar121 + (uint)*pbVar47;
                        iVar105 = iVar105 + (uVar13 & 0xff);
                        iVar101 = iVar101 + ((uVar13 & 0xff00) >> 8);
                        iVar103 = iVar103 + (uint)*pbVar56;
                        iVar108 = iVar108 + (uint)*pbVar59;
                        iVar139 = iVar139 + (CONCAT12(*pbVar28,(ushort)*pbVar31) & 0xffff);
                        iVar140 = iVar140 + (uint)*pbVar28;
                        iVar141 = iVar141 + (uint)*pbVar26;
                        iVar142 = iVar142 + (uint)*pbVar23;
                        iVar134 = iVar134 + (uVar16 & 0xff);
                        iVar135 = iVar135 + ((uVar16 & 0xff00) >> 8);
                        iVar137 = iVar137 + (uint)*pbVar37;
                        iVar138 = iVar138 + (uint)*pbVar34;
                        iVar114 = iVar114 + (CONCAT12(*pbVar54,(ushort)*pbVar61) & 0xffff);
                        iVar115 = iVar115 + (uint)*pbVar54;
                        iVar116 = iVar116 + (uint)*pbVar49;
                        iVar117 = iVar117 + (uint)*pbVar46;
                        iVar97 = iVar97 + (uVar15 & 0xff);
                        iVar109 = iVar109 + ((uVar15 & 0xff00) >> 8);
                        iVar110 = iVar110 + (uint)*pbVar57;
                        iVar113 = iVar113 + (uint)*pbVar51;
                      } while (uVar80 != 0);
                      iVar97 = iVar97 + iVar134 + iVar114 + iVar139 +
                               iVar109 + iVar135 + iVar115 + iVar140 +
                               iVar110 + iVar137 + iVar116 + iVar141 +
                               iVar113 + iVar138 + iVar117 + iVar142;
                      iVar105 = iVar105 + iVar143 + iVar118 + iVar147 +
                                iVar101 + iVar144 + iVar119 + iVar148 +
                                iVar103 + iVar145 + iVar120 + iVar149 +
                                iVar108 + iVar146 + iVar121 + iVar151;
                      iVar96 = iVar96 + iVar126 + iVar122 + iVar130 +
                               iVar106 + iVar127 + iVar123 + iVar131 +
                               iVar112 + iVar128 + iVar124 + iVar132 +
                               iVar99 + iVar129 + iVar125 + iVar133;
                      uVar80 = uVar91;
                      lVar90 = uVar91 + lVar69;
                      if ((uVar2 >> 3 & 1) == 0) goto LAB_001b0cf0;
                    }
                    iVar110 = 0;
                    iVar113 = 0;
                    iVar103 = 0;
                    iVar108 = 0;
                    iVar112 = 0;
                    iVar99 = 0;
                    iVar114 = 0;
                    iVar115 = 0;
                    iVar116 = 0;
                    iVar117 = 0;
                    iVar122 = 0;
                    iVar123 = 0;
                    iVar124 = 0;
                    iVar125 = 0;
                    iVar118 = 0;
                    iVar119 = 0;
                    iVar120 = 0;
                    iVar121 = 0;
                    iVar109 = 0;
                    iVar101 = 0;
                    iVar106 = 0;
                    lVar71 = uVar80 * 3;
                    lVar90 = uVar80 - (uVar86 & 0xfffffff8);
                    do {
                      pbVar60 = puVar68 + lVar71;
                      lVar90 = lVar90 + 8;
                      lVar71 = lVar71 + 0x18;
                      iVar118 = iVar118 + (CONCAT12(pbVar60[0xf],(ushort)pbVar60[0xc]) & 0xffff);
                      iVar119 = iVar119 + (uint)pbVar60[0xf];
                      iVar120 = iVar120 + (uint)pbVar60[0x12];
                      iVar121 = iVar121 + (uint)pbVar60[0x15];
                      iVar96 = iVar96 + (CONCAT12(pbVar60[3],(ushort)*pbVar60) & 0xffff);
                      iVar106 = iVar106 + (uint)pbVar60[3];
                      iVar112 = iVar112 + (uint)pbVar60[6];
                      iVar99 = iVar99 + (uint)pbVar60[9];
                      iVar122 = iVar122 + (CONCAT12(pbVar60[0x10],(ushort)pbVar60[0xd]) & 0xffff);
                      iVar123 = iVar123 + (uint)pbVar60[0x10];
                      iVar124 = iVar124 + (uint)pbVar60[0x13];
                      iVar125 = iVar125 + (uint)pbVar60[0x16];
                      iVar105 = iVar105 + (CONCAT12(pbVar60[4],(ushort)pbVar60[1]) & 0xffff);
                      iVar101 = iVar101 + (uint)pbVar60[4];
                      iVar103 = iVar103 + (uint)pbVar60[7];
                      iVar108 = iVar108 + (uint)pbVar60[10];
                      iVar114 = iVar114 + (CONCAT12(pbVar60[0x11],(ushort)pbVar60[0xe]) & 0xffff);
                      iVar115 = iVar115 + (uint)pbVar60[0x11];
                      iVar116 = iVar116 + (uint)pbVar60[0x14];
                      iVar117 = iVar117 + (uint)pbVar60[0x17];
                      iVar97 = iVar97 + (CONCAT12(pbVar60[5],(ushort)pbVar60[2]) & 0xffff);
                      iVar109 = iVar109 + (uint)pbVar60[5];
                      iVar110 = iVar110 + (uint)pbVar60[8];
                      iVar113 = iVar113 + (uint)pbVar60[0xb];
                    } while (lVar90 != 0);
                    iVar97 = iVar97 + iVar114 + iVar109 + iVar115 +
                             iVar110 + iVar116 + iVar113 + iVar117;
                    iVar105 = iVar105 + iVar122 + iVar101 + iVar123 +
                              iVar103 + iVar124 + iVar108 + iVar125;
                    iVar96 = iVar96 + iVar118 + iVar106 + iVar119 +
                             iVar112 + iVar120 + iVar99 + iVar121;
                    lVar90 = (uVar78 << 1 & 0x7ffffff8) + lVar69;
                  }
LAB_001b0cf0:
                  iVar106 = (uVar4 + param_4 + 1) - (int)lVar90;
                  pbVar60 = (byte *)(lVar93 + lVar90 * 3);
                  do {
                    bVar136 = *pbVar60;
                    pbVar61 = pbVar60 + 1;
                    iVar106 = iVar106 + -1;
                    pbVar62 = pbVar60 + 2;
                    pbVar60 = pbVar60 + 3;
                    iVar96 = iVar96 + (uint)bVar136;
                    iVar105 = iVar105 + (uint)*pbVar61;
                    iVar97 = iVar97 + (uint)*pbVar62;
                  } while (iVar106 != 0);
                }
                iVar107 = iVar107 + 1;
                puVar68 = puVar68 + lVar88;
                lVar93 = lVar93 + lVar88;
              } while (iVar84 != iVar107);
            }
            iVar107 = 0;
            if (iVar104 != 0) {
              iVar107 = iVar96 / iVar104;
            }
            iVar107 = uVar5 - iVar107;
            if (iVar107 < 0x10) {
              iVar96 = 0;
              if (iVar104 != 0) {
                iVar96 = iVar105 / iVar104;
              }
              iVar96 = uVar7 - iVar96;
              if (iVar96 < 0x10) {
                iVar105 = 0;
                if (iVar104 != 0) {
                  iVar105 = iVar97 / iVar104;
                }
                iVar105 = uVar8 - iVar105;
                if (iVar105 < 0x10) {
                  iVar97 = -iVar107;
                  if (-1 < iVar107) {
                    iVar97 = iVar107;
                  }
                  iVar107 = -iVar96;
                  if (-1 < iVar96) {
                    iVar107 = iVar96;
                  }
                  iVar96 = -iVar105;
                  if (-1 < iVar105) {
                    iVar96 = iVar105;
                  }
                  uVar6 = (uint)(iVar107 + iVar97 + iVar96) >> 1;
                  if (uVar6 < 0xb) {
                    uVar6 = 10;
                  }
                  iVar105 = (int)((uVar7 - iVar87) + (uVar5 - iVar111) + (uVar8 - iVar98)) / 3;
                  iVar96 = (uVar5 - iVar111) - iVar105;
                  iVar107 = -iVar96;
                  if (-1 < iVar96) {
                    iVar107 = iVar96;
                  }
                  iVar97 = (uVar7 - iVar87) - iVar105;
                  iVar96 = -iVar97;
                  if (-1 < iVar97) {
                    iVar96 = iVar97;
                  }
                  iVar105 = (uVar8 - iVar98) - iVar105;
                  uVar6 = (uVar6 - 10) * (uVar6 - 10) >> 1;
                  iVar97 = -iVar105;
                  if (-1 < iVar105) {
                    iVar97 = iVar105;
                  }
                  uVar5 = iVar107 + iVar96 + iVar97;
                  if (uVar5 < 0x11) {
                    uVar5 = 0x10;
                  }
                  uVar7 = (uVar5 - 0x10) * (uVar5 - 0x10);
                  uVar5 = uVar7 >> 3;
                  local_12c = (int)lVar73;
                  if ((int)local_c0 < (int)uVar76) {
                    uVar80 = -(local_c0 >> 0x1f) & 0xfffffffc00000000 | local_c0 << 2;
                    local_c0 = (ulong)((int)local_c0 + 1);
                    if (uVar79 <= uVar6) {
                      uVar79 = uVar6;
                    }
                    if (uVar75 <= uVar5) {
                      uVar75 = uVar5;
                    }
                    *(uint *)((long)piVar65 + uVar80) = uVar6;
                    *(uint *)((long)piVar66 + uVar80) = uVar5;
                    *(int *)((long)piVar67 + uVar80) = local_12c;
                  }
                  if ((7 < uVar7) && (200 < uVar6 + uVar5)) goto LAB_001b0d98;
                }
              }
            }
          }
        }
      }
      lVar73 = lVar73 + -1;
      iVar95 = iVar95 + -1;
      iVar84 = iVar84 + -1;
    } while ((long)uVar78 < lVar73);
    iVar84 = 0x14;
    if (0x3b < (int)(uVar79 + uVar75)) {
      iVar84 = (int)(uVar79 + uVar75) / 3;
    }
    piVar83 = piVar65;
    piVar85 = piVar67;
    piVar89 = piVar66;
    if (0 < (int)local_c0) {
      do {
        if (iVar84 < *piVar89 + *piVar83) {
          local_12c = *piVar85;
          break;
        }
        local_c0 = local_c0 - 1;
        piVar83 = piVar83 + 1;
        piVar85 = piVar85 + 1;
        piVar89 = piVar89 + 1;
      } while (local_c0 != 0);
    }
  }
LAB_001b0d98:
  iVar84 = (int)(param_4 + param_1) >> 1;
  if (0 < (int)uVar76) {
    uVar81 = 0;
    if ((7 < uVar76) && (0x1f < (ulong)((long)piVar65 - (long)piVar66))) {
      piVar83 = piVar66 + 4;
      piVar85 = piVar65 + 4;
      uVar81 = uVar77 & 0x7ffffff8;
      uVar91 = uVar81;
      do {
        piVar83[-2] = 0;
        piVar83[-1] = 0;
        piVar83[-4] = 0;
        piVar83[-3] = 0;
        piVar83[2] = 0;
        piVar83[3] = 0;
        piVar83[0] = 0;
        piVar83[1] = 0;
        uVar91 = uVar91 - 8;
        piVar83 = piVar83 + 8;
        piVar85[-2] = 0;
        piVar85[-1] = 0;
        piVar85[-4] = 0;
        piVar85[-3] = 0;
        piVar85[2] = 0;
        piVar85[3] = 0;
        piVar85[0] = 0;
        piVar85[1] = 0;
        piVar85 = piVar85 + 8;
      } while (uVar91 != 0);
      if (uVar81 == uVar77) goto LAB_001b0e34;
    }
    lVar82 = uVar77 - uVar81;
    piVar83 = piVar65 + uVar81;
    piVar85 = piVar66 + uVar81;
    do {
      lVar82 = lVar82 + -1;
      *piVar85 = 0;
      *piVar83 = 0;
      piVar83 = piVar83 + 1;
      piVar85 = piVar85 + 1;
    } while (lVar82 != 0);
  }
LAB_001b0e34:
  uVar79 = param_1;
  if ((int)param_1 < 0) {
    uVar79 = param_1 + 1;
  }
  iVar95 = (int)uVar79 >> 1;
  lVar69 = param_3 + (long)iVar3 * (long)param_5;
  lVar82 = param_3 + (long)iVar100 * (long)iVar3;
  iVar102 = iVar95 - uVar4;
  local_114 = iVar84;
  if ((int)uVar4 < iVar102) {
    uVar79 = iVar95 + 1;
    lVar88 = (long)iVar3;
    lVar73 = (long)param_5;
    iVar107 = iVar95 - (uVar2 & 0x7ffffffe);
    uVar81 = uVar78 << 1 | 1;
    uVar6 = 0;
    uVar75 = 0;
    lVar93 = (long)iVar102;
    uVar91 = uVar78 << 1 & 0x7ffffff0;
    local_f8 = 0;
    do {
      lVar90 = lVar93 * 3;
      pbVar60 = (byte *)(param_3 + (lVar73 + -2) * lVar88 + lVar90);
      pbVar61 = (byte *)(param_3 + (lVar73 + -1) * lVar88 + lVar90);
      pbVar62 = (byte *)(lVar69 + lVar90);
      pbVar63 = (byte *)(param_3 + lVar88 + (long)iVar3 * (long)param_5 + lVar90);
      pbVar22 = (byte *)(param_3 + (lVar73 + 2) * lVar88 + lVar90);
      uVar80 = (ulong)iVar107;
      uVar7 = ((uint)*pbVar61 + (uint)*pbVar60 + (uint)*pbVar62 + (uint)*pbVar63 + (uint)*pbVar22) /
              5;
      uVar8 = iVar111 - uVar7;
      uVar5 = -uVar8;
      if (-1 < (int)uVar8) {
        uVar5 = uVar8;
      }
      if (0xe < uVar5) {
        uVar8 = ((uint)pbVar61[1] + (uint)pbVar60[1] + (uint)pbVar62[1] + (uint)pbVar63[1] +
                (uint)pbVar22[1]) / 5;
        uVar9 = iVar87 - uVar8;
        uVar5 = -uVar9;
        if (-1 < (int)uVar9) {
          uVar5 = uVar9;
        }
        if (0xe < uVar5) {
          uVar9 = ((uint)pbVar61[2] + (uint)pbVar60[2] + (uint)pbVar62[2] + (uint)pbVar63[2] +
                  (uint)pbVar22[2]) / 5;
          uVar10 = iVar98 - uVar9;
          uVar5 = -uVar10;
          if (-1 < (int)uVar10) {
            uVar5 = uVar10;
          }
          if (0xe < uVar5) {
            if ((int)(uVar4 + param_5) < iVar100) {
              iVar105 = 0;
              iVar97 = 0;
              iVar106 = 0;
            }
            else {
              iVar106 = 0;
              iVar97 = 0;
              puVar68 = (undefined1 *)(lVar82 + uVar80 + (long)iVar107 * 2);
              iVar105 = 0;
              lVar90 = lVar82;
              iVar96 = iVar100;
              do {
                if ((long)(lVar93 - uVar78) <= (long)(lVar93 + uVar78)) {
                  uVar94 = uVar80;
                  if (7 < uVar81) {
                    if (uVar81 < 0x10) {
                      uVar74 = 0;
                    }
                    else {
                      iVar113 = 0;
                      iVar114 = 0;
                      iVar108 = 0;
                      iVar109 = 0;
                      iVar99 = 0;
                      iVar101 = 0;
                      iVar115 = 0;
                      iVar116 = 0;
                      iVar117 = 0;
                      iVar118 = 0;
                      iVar135 = 0;
                      iVar137 = 0;
                      iVar138 = 0;
                      iVar139 = 0;
                      iVar140 = 0;
                      iVar141 = 0;
                      iVar142 = 0;
                      iVar143 = 0;
                      iVar119 = 0;
                      iVar120 = 0;
                      iVar121 = 0;
                      iVar122 = 0;
                      iVar144 = 0;
                      iVar145 = 0;
                      iVar146 = 0;
                      iVar147 = 0;
                      iVar148 = 0;
                      iVar149 = 0;
                      iVar151 = 0;
                      iVar153 = 0;
                      iVar123 = 0;
                      iVar124 = 0;
                      iVar125 = 0;
                      iVar126 = 0;
                      iVar127 = 0;
                      iVar128 = 0;
                      iVar129 = 0;
                      iVar130 = 0;
                      iVar131 = 0;
                      iVar132 = 0;
                      iVar133 = 0;
                      iVar134 = 0;
                      iVar110 = 0;
                      iVar103 = 0;
                      iVar112 = 0;
                      puVar64 = puVar68;
                      uVar94 = uVar91;
                      do {
                        uVar156 = *puVar64;
                        puVar41 = puVar64 + 1;
                        puVar42 = puVar64 + 2;
                        puVar43 = puVar64 + 3;
                        puVar44 = puVar64 + 4;
                        puVar45 = puVar64 + 5;
                        pbVar55 = puVar64 + 6;
                        pbVar56 = puVar64 + 7;
                        pbVar57 = puVar64 + 8;
                        pbVar58 = puVar64 + 9;
                        pbVar59 = puVar64 + 10;
                        pbVar60 = puVar64 + 0xb;
                        pbVar61 = puVar64 + 0xc;
                        pbVar62 = puVar64 + 0xd;
                        pbVar63 = puVar64 + 0xe;
                        pbVar22 = puVar64 + 0xf;
                        pbVar23 = puVar64 + 0x10;
                        pbVar24 = puVar64 + 0x11;
                        pbVar25 = puVar64 + 0x12;
                        pbVar26 = puVar64 + 0x13;
                        pbVar27 = puVar64 + 0x14;
                        pbVar28 = puVar64 + 0x15;
                        pbVar29 = puVar64 + 0x16;
                        pbVar30 = puVar64 + 0x17;
                        puVar17 = puVar64 + 0x18;
                        puVar18 = puVar64 + 0x19;
                        puVar19 = puVar64 + 0x1a;
                        puVar20 = puVar64 + 0x1b;
                        puVar21 = puVar64 + 0x1c;
                        puVar40 = puVar64 + 0x1d;
                        pbVar31 = puVar64 + 0x1e;
                        pbVar32 = puVar64 + 0x1f;
                        pbVar33 = puVar64 + 0x20;
                        pbVar34 = puVar64 + 0x21;
                        pbVar35 = puVar64 + 0x22;
                        pbVar36 = puVar64 + 0x23;
                        pbVar37 = puVar64 + 0x24;
                        pbVar38 = puVar64 + 0x25;
                        pbVar39 = puVar64 + 0x26;
                        pbVar46 = puVar64 + 0x27;
                        pbVar47 = puVar64 + 0x28;
                        pbVar48 = puVar64 + 0x29;
                        pbVar49 = puVar64 + 0x2a;
                        pbVar50 = puVar64 + 0x2b;
                        pbVar51 = puVar64 + 0x2c;
                        pbVar52 = puVar64 + 0x2d;
                        pbVar53 = puVar64 + 0x2e;
                        pbVar54 = puVar64 + 0x2f;
                        puVar64 = puVar64 + 0x30;
                        uVar94 = uVar94 - 0x10;
                        uVar11 = CONCAT12(*pbVar55,CONCAT11(*puVar43,uVar156));
                        uVar12 = CONCAT12(*pbVar31,CONCAT11(*puVar20,*puVar17));
                        uVar14 = CONCAT12(*pbVar32,CONCAT11(*puVar21,*puVar18));
                        uVar13 = CONCAT12(*pbVar56,CONCAT11(*puVar44,*puVar41));
                        uVar15 = CONCAT12(*pbVar57,CONCAT11(*puVar45,*puVar42));
                        uVar16 = CONCAT12(*pbVar33,CONCAT11(*puVar40,*puVar19));
                        iVar131 = iVar131 + (CONCAT12(*pbVar46,(ushort)*pbVar37) & 0xffff);
                        iVar132 = iVar132 + (uint)*pbVar46;
                        iVar133 = iVar133 + (uint)*pbVar49;
                        iVar134 = iVar134 + (uint)*pbVar52;
                        iVar127 = iVar127 + (uVar12 & 0xff);
                        iVar128 = iVar128 + ((uVar12 & 0xff00) >> 8);
                        iVar129 = iVar129 + (uint)*pbVar31;
                        iVar130 = iVar130 + (uint)*pbVar34;
                        iVar123 = iVar123 + (CONCAT12(*pbVar22,(ushort)*pbVar61) & 0xffff);
                        iVar124 = iVar124 + (uint)*pbVar22;
                        iVar125 = iVar125 + (uint)*pbVar25;
                        iVar126 = iVar126 + (uint)*pbVar28;
                        iVar105 = iVar105 + (uVar11 & 0xff);
                        iVar112 = iVar112 + ((uVar11 & 0xff00) >> 8);
                        iVar99 = iVar99 + (uint)*pbVar55;
                        iVar101 = iVar101 + (uint)*pbVar58;
                        iVar148 = iVar148 + (CONCAT12(*pbVar47,(ushort)*pbVar38) & 0xffff);
                        iVar149 = iVar149 + (uint)*pbVar47;
                        iVar151 = iVar151 + (uint)*pbVar50;
                        iVar153 = iVar153 + (uint)*pbVar53;
                        iVar144 = iVar144 + (uVar14 & 0xff);
                        iVar145 = iVar145 + ((uVar14 & 0xff00) >> 8);
                        iVar146 = iVar146 + (uint)*pbVar32;
                        iVar147 = iVar147 + (uint)*pbVar35;
                        iVar119 = iVar119 + (CONCAT12(*pbVar23,(ushort)*pbVar62) & 0xffff);
                        iVar120 = iVar120 + (uint)*pbVar23;
                        iVar121 = iVar121 + (uint)*pbVar26;
                        iVar122 = iVar122 + (uint)*pbVar29;
                        iVar97 = iVar97 + (uVar13 & 0xff);
                        iVar103 = iVar103 + ((uVar13 & 0xff00) >> 8);
                        iVar108 = iVar108 + (uint)*pbVar56;
                        iVar109 = iVar109 + (uint)*pbVar59;
                        iVar140 = iVar140 + (CONCAT12(*pbVar48,(ushort)*pbVar39) & 0xffff);
                        iVar141 = iVar141 + (uint)*pbVar48;
                        iVar142 = iVar142 + (uint)*pbVar51;
                        iVar143 = iVar143 + (uint)*pbVar54;
                        iVar135 = iVar135 + (uVar16 & 0xff);
                        iVar137 = iVar137 + ((uVar16 & 0xff00) >> 8);
                        iVar138 = iVar138 + (uint)*pbVar33;
                        iVar139 = iVar139 + (uint)*pbVar36;
                        iVar115 = iVar115 + (CONCAT12(*pbVar24,(ushort)*pbVar63) & 0xffff);
                        iVar116 = iVar116 + (uint)*pbVar24;
                        iVar117 = iVar117 + (uint)*pbVar27;
                        iVar118 = iVar118 + (uint)*pbVar30;
                        iVar106 = iVar106 + (uVar15 & 0xff);
                        iVar110 = iVar110 + ((uVar15 & 0xff00) >> 8);
                        iVar113 = iVar113 + (uint)*pbVar57;
                        iVar114 = iVar114 + (uint)*pbVar60;
                      } while (uVar94 != 0);
                      iVar106 = iVar106 + iVar135 + iVar115 + iVar140 +
                                iVar110 + iVar137 + iVar116 + iVar141 +
                                iVar113 + iVar138 + iVar117 + iVar142 +
                                iVar114 + iVar139 + iVar118 + iVar143;
                      iVar97 = iVar97 + iVar144 + iVar119 + iVar148 +
                               iVar103 + iVar145 + iVar120 + iVar149 +
                               iVar108 + iVar146 + iVar121 + iVar151 +
                               iVar109 + iVar147 + iVar122 + iVar153;
                      iVar105 = iVar105 + iVar127 + iVar123 + iVar131 +
                                iVar112 + iVar128 + iVar124 + iVar132 +
                                iVar99 + iVar129 + iVar125 + iVar133 +
                                iVar101 + iVar130 + iVar126 + iVar134;
                      uVar94 = uVar91 + uVar80;
                      uVar74 = uVar91;
                      if ((uVar2 >> 3 & 1) == 0) goto LAB_001b1394;
                    }
                    iVar113 = 0;
                    iVar114 = 0;
                    iVar108 = 0;
                    iVar109 = 0;
                    iVar99 = 0;
                    iVar101 = 0;
                    iVar115 = 0;
                    iVar116 = 0;
                    iVar117 = 0;
                    iVar118 = 0;
                    lVar92 = uVar74 * 3;
                    iVar123 = 0;
                    iVar124 = 0;
                    iVar125 = 0;
                    iVar126 = 0;
                    iVar119 = 0;
                    iVar120 = 0;
                    iVar121 = 0;
                    iVar122 = 0;
                    iVar110 = 0;
                    iVar103 = 0;
                    iVar112 = 0;
                    lVar71 = uVar74 - (uVar86 & 0xfffffff8);
                    do {
                      pbVar60 = puVar68 + lVar92;
                      lVar71 = lVar71 + 8;
                      lVar92 = lVar92 + 0x18;
                      iVar119 = iVar119 + (CONCAT12(pbVar60[0xf],(ushort)pbVar60[0xc]) & 0xffff);
                      iVar120 = iVar120 + (uint)pbVar60[0xf];
                      iVar121 = iVar121 + (uint)pbVar60[0x12];
                      iVar122 = iVar122 + (uint)pbVar60[0x15];
                      iVar105 = iVar105 + (CONCAT12(pbVar60[3],(ushort)*pbVar60) & 0xffff);
                      iVar112 = iVar112 + (uint)pbVar60[3];
                      iVar99 = iVar99 + (uint)pbVar60[6];
                      iVar101 = iVar101 + (uint)pbVar60[9];
                      iVar123 = iVar123 + (CONCAT12(pbVar60[0x10],(ushort)pbVar60[0xd]) & 0xffff);
                      iVar124 = iVar124 + (uint)pbVar60[0x10];
                      iVar125 = iVar125 + (uint)pbVar60[0x13];
                      iVar126 = iVar126 + (uint)pbVar60[0x16];
                      iVar97 = iVar97 + (CONCAT12(pbVar60[4],(ushort)pbVar60[1]) & 0xffff);
                      iVar103 = iVar103 + (uint)pbVar60[4];
                      iVar108 = iVar108 + (uint)pbVar60[7];
                      iVar109 = iVar109 + (uint)pbVar60[10];
                      iVar115 = iVar115 + (CONCAT12(pbVar60[0x11],(ushort)pbVar60[0xe]) & 0xffff);
                      iVar116 = iVar116 + (uint)pbVar60[0x11];
                      iVar117 = iVar117 + (uint)pbVar60[0x14];
                      iVar118 = iVar118 + (uint)pbVar60[0x17];
                      iVar106 = iVar106 + (CONCAT12(pbVar60[5],(ushort)pbVar60[2]) & 0xffff);
                      iVar110 = iVar110 + (uint)pbVar60[5];
                      iVar113 = iVar113 + (uint)pbVar60[8];
                      iVar114 = iVar114 + (uint)pbVar60[0xb];
                    } while (lVar71 != 0);
                    iVar106 = iVar106 + iVar115 + iVar110 + iVar116 +
                              iVar113 + iVar117 + iVar114 + iVar118;
                    iVar97 = iVar97 + iVar123 + iVar103 + iVar124 +
                             iVar108 + iVar125 + iVar109 + iVar126;
                    iVar105 = iVar105 + iVar119 + iVar112 + iVar120 +
                              iVar99 + iVar121 + iVar101 + iVar122;
                    uVar94 = (uVar78 << 1 & 0x7ffffff8) + uVar80;
                  }
LAB_001b1394:
                  pbVar60 = (byte *)(lVar90 + uVar94 * 3);
                  do {
                    bVar136 = *pbVar60;
                    pbVar61 = pbVar60 + 1;
                    uVar5 = (int)uVar94 + 1;
                    uVar94 = (ulong)uVar5;
                    pbVar62 = pbVar60 + 2;
                    pbVar60 = pbVar60 + 3;
                    iVar105 = iVar105 + (uint)bVar136;
                    iVar97 = iVar97 + (uint)*pbVar61;
                    iVar106 = iVar106 + (uint)*pbVar62;
                  } while (uVar79 != uVar5);
                }
                iVar96 = iVar96 + 1;
                puVar68 = puVar68 + lVar88;
                lVar90 = lVar90 + lVar88;
              } while ((((uVar2 & 0x7ffffffe) + param_5) - (uVar2 >> 1)) + 1 != iVar96);
            }
            iVar96 = 0;
            if (iVar104 != 0) {
              iVar96 = iVar105 / iVar104;
            }
            iVar96 = uVar7 - iVar96;
            if (iVar96 < 0x10) {
              iVar105 = 0;
              if (iVar104 != 0) {
                iVar105 = iVar97 / iVar104;
              }
              iVar105 = uVar8 - iVar105;
              if (iVar105 < 0x10) {
                iVar97 = 0;
                if (iVar104 != 0) {
                  iVar97 = iVar106 / iVar104;
                }
                iVar97 = uVar9 - iVar97;
                if (iVar97 < 0x10) {
                  iVar106 = -iVar96;
                  if (-1 < iVar96) {
                    iVar106 = iVar96;
                  }
                  iVar96 = -iVar105;
                  if (-1 < iVar105) {
                    iVar96 = iVar105;
                  }
                  iVar105 = -iVar97;
                  if (-1 < iVar97) {
                    iVar105 = iVar97;
                  }
                  uVar5 = (uint)(iVar96 + iVar106 + iVar105) >> 1;
                  if (uVar5 < 0xb) {
                    uVar5 = 10;
                  }
                  iVar97 = (int)((uVar8 - iVar87) + (uVar7 - iVar111) + (uVar9 - iVar98)) / 3;
                  iVar105 = (uVar7 - iVar111) - iVar97;
                  iVar96 = -iVar105;
                  if (-1 < iVar105) {
                    iVar96 = iVar105;
                  }
                  iVar106 = (uVar8 - iVar87) - iVar97;
                  iVar105 = -iVar106;
                  if (-1 < iVar106) {
                    iVar105 = iVar106;
                  }
                  iVar97 = (uVar9 - iVar98) - iVar97;
                  uVar5 = (uVar5 - 10) * (uVar5 - 10) >> 1;
                  iVar106 = -iVar97;
                  if (-1 < iVar97) {
                    iVar106 = iVar97;
                  }
                  uVar7 = iVar96 + iVar105 + iVar106;
                  if (uVar7 < 0x11) {
                    uVar7 = 0x10;
                  }
                  uVar8 = (uVar7 - 0x10) * (uVar7 - 0x10);
                  uVar7 = uVar8 >> 3;
                  local_114 = (int)lVar93;
                  if ((int)local_f8 < (int)uVar76) {
                    uVar80 = -(local_f8 >> 0x1f) & 0xfffffffc00000000 | local_f8 << 2;
                    local_f8 = (ulong)((int)local_f8 + 1);
                    if (uVar75 <= uVar5) {
                      uVar75 = uVar5;
                    }
                    if (uVar6 <= uVar7) {
                      uVar6 = uVar7;
                    }
                    *(uint *)((long)piVar65 + uVar80) = uVar5;
                    *(uint *)((long)piVar66 + uVar80) = uVar7;
                    *(int *)((long)piVar67 + uVar80) = local_114;
                  }
                  if ((7 < uVar8) && (0x96 < uVar5 + uVar7)) goto LAB_001b143c;
                }
              }
            }
          }
        }
      }
      lVar93 = lVar93 + -1;
      iVar107 = iVar107 + -1;
      uVar79 = uVar79 - 1;
    } while ((long)uVar78 < lVar93);
    iVar107 = 0x14;
    if (0x3b < (int)(uVar75 + uVar6)) {
      iVar107 = (int)(uVar75 + uVar6) / 3;
    }
    piVar83 = piVar65;
    piVar85 = piVar67;
    piVar89 = piVar66;
    if (0 < (int)local_f8) {
      do {
        if (iVar107 < *piVar89 + *piVar83) {
          local_114 = *piVar85;
          break;
        }
        local_f8 = local_f8 - 1;
        piVar83 = piVar83 + 1;
        piVar85 = piVar85 + 1;
        piVar89 = piVar89 + 1;
      } while (local_f8 != 0);
    }
  }
LAB_001b143c:
  if (0 < (int)uVar76) {
    uVar81 = 0;
    if ((7 < uVar76) && (0x1f < (ulong)((long)piVar65 - (long)piVar66))) {
      piVar83 = piVar66 + 4;
      piVar85 = piVar65 + 4;
      uVar81 = uVar77 & 0x7ffffff8;
      uVar91 = uVar81;
      do {
        piVar83[-2] = 0;
        piVar83[-1] = 0;
        piVar83[-4] = 0;
        piVar83[-3] = 0;
        piVar83[2] = 0;
        piVar83[3] = 0;
        piVar83[0] = 0;
        piVar83[1] = 0;
        uVar91 = uVar91 - 8;
        piVar83 = piVar83 + 8;
        piVar85[-2] = 0;
        piVar85[-1] = 0;
        piVar85[-4] = 0;
        piVar85[-3] = 0;
        piVar85[2] = 0;
        piVar85[3] = 0;
        piVar85[0] = 0;
        piVar85[1] = 0;
        piVar85 = piVar85 + 8;
      } while (uVar91 != 0);
      if (uVar81 == uVar77) goto LAB_001b14cc;
    }
    lVar73 = uVar77 - uVar81;
    piVar83 = piVar65 + uVar81;
    piVar85 = piVar66 + uVar81;
    do {
      lVar73 = lVar73 + -1;
      *piVar85 = 0;
      *piVar83 = 0;
      piVar83 = piVar83 + 1;
      piVar85 = piVar85 + 1;
    } while (lVar73 != 0);
  }
LAB_001b14cc:
  lVar73 = param_3 + (long)param_2 * (long)iVar3;
  if ((int)uVar4 < iVar102) {
    lVar88 = (long)iVar102;
    iVar107 = param_2 - uVar4;
    lVar90 = (long)iVar3;
    uVar91 = uVar78 << 1 & 0x7ffffff0;
    lVar93 = param_3 + (long)iVar107 * (long)iVar3;
    uVar81 = uVar78 << 1 | 1;
    uVar79 = iVar95 + 1;
    iVar102 = iVar95 - (uVar2 & 0x7ffffffe);
    uVar6 = 0;
    uVar75 = 0;
    local_120 = 0;
    do {
      lVar71 = lVar88 * 3;
      pbVar60 = (byte *)(param_3 + (long)(param_2 + -2) * (long)iVar3 + lVar71);
      pbVar61 = (byte *)(param_3 + (long)(param_2 + -1) * (long)iVar3 + lVar71);
      pbVar62 = (byte *)(lVar73 + lVar71);
      pbVar63 = (byte *)(param_3 + lVar90 + (long)param_2 * (long)iVar3 + lVar71);
      pbVar22 = (byte *)(param_3 + (long)(param_2 + 2) * (long)iVar3 + lVar71);
      uVar80 = (ulong)iVar102;
      uVar7 = ((uint)*pbVar61 + (uint)*pbVar60 + (uint)*pbVar62 + (uint)*pbVar63 + (uint)*pbVar22) /
              5;
      uVar8 = iVar111 - uVar7;
      uVar5 = -uVar8;
      if (-1 < (int)uVar8) {
        uVar5 = uVar8;
      }
      if (0xe < uVar5) {
        uVar8 = ((uint)pbVar61[1] + (uint)pbVar60[1] + (uint)pbVar62[1] + (uint)pbVar63[1] +
                (uint)pbVar22[1]) / 5;
        uVar9 = iVar87 - uVar8;
        uVar5 = -uVar9;
        if (-1 < (int)uVar9) {
          uVar5 = uVar9;
        }
        if (0xe < uVar5) {
          uVar9 = ((uint)pbVar61[2] + (uint)pbVar60[2] + (uint)pbVar62[2] + (uint)pbVar63[2] +
                  (uint)pbVar22[2]) / 5;
          uVar10 = iVar98 - uVar9;
          uVar5 = -uVar10;
          if (-1 < (int)uVar10) {
            uVar5 = uVar10;
          }
          if (0xe < uVar5) {
            if ((int)(uVar4 + param_2) < iVar107) {
              iVar96 = 0;
              iVar105 = 0;
              iVar97 = 0;
            }
            else {
              iVar97 = 0;
              iVar105 = 0;
              iVar96 = 0;
              puVar68 = (undefined1 *)(lVar93 + uVar80 + (long)iVar102 * 2);
              lVar71 = lVar93;
              lVar92 = (long)iVar107;
              do {
                if ((long)(lVar88 - uVar78) <= (long)(lVar88 + uVar78)) {
                  uVar94 = uVar80;
                  if (7 < uVar81) {
                    if (uVar81 < 0x10) {
                      uVar74 = 0;
                    }
                    else {
                      iVar110 = 0;
                      iVar113 = 0;
                      iVar103 = 0;
                      iVar108 = 0;
                      iVar112 = 0;
                      iVar99 = 0;
                      iVar114 = 0;
                      iVar115 = 0;
                      iVar116 = 0;
                      iVar117 = 0;
                      iVar134 = 0;
                      iVar135 = 0;
                      iVar137 = 0;
                      iVar138 = 0;
                      iVar139 = 0;
                      iVar140 = 0;
                      iVar141 = 0;
                      iVar142 = 0;
                      iVar118 = 0;
                      iVar119 = 0;
                      iVar120 = 0;
                      iVar121 = 0;
                      iVar143 = 0;
                      iVar144 = 0;
                      iVar145 = 0;
                      iVar146 = 0;
                      iVar147 = 0;
                      iVar148 = 0;
                      iVar149 = 0;
                      iVar151 = 0;
                      iVar122 = 0;
                      iVar123 = 0;
                      iVar124 = 0;
                      iVar125 = 0;
                      iVar126 = 0;
                      iVar127 = 0;
                      iVar128 = 0;
                      iVar129 = 0;
                      iVar130 = 0;
                      iVar131 = 0;
                      iVar132 = 0;
                      iVar133 = 0;
                      iVar109 = 0;
                      iVar101 = 0;
                      iVar106 = 0;
                      uVar94 = uVar91;
                      puVar64 = puVar68;
                      do {
                        uVar156 = *puVar64;
                        puVar19 = puVar64 + 1;
                        puVar20 = puVar64 + 2;
                        puVar21 = puVar64 + 3;
                        puVar40 = puVar64 + 4;
                        puVar41 = puVar64 + 5;
                        pbVar39 = puVar64 + 6;
                        pbVar46 = puVar64 + 7;
                        pbVar36 = puVar64 + 8;
                        pbVar47 = puVar64 + 9;
                        pbVar48 = puVar64 + 10;
                        pbVar49 = puVar64 + 0xb;
                        pbVar50 = puVar64 + 0xc;
                        pbVar51 = puVar64 + 0xd;
                        pbVar52 = puVar64 + 0xe;
                        pbVar53 = puVar64 + 0xf;
                        pbVar54 = puVar64 + 0x10;
                        pbVar55 = puVar64 + 0x11;
                        pbVar56 = puVar64 + 0x12;
                        pbVar57 = puVar64 + 0x13;
                        pbVar58 = puVar64 + 0x14;
                        pbVar59 = puVar64 + 0x15;
                        pbVar60 = puVar64 + 0x16;
                        pbVar61 = puVar64 + 0x17;
                        puVar42 = puVar64 + 0x18;
                        puVar43 = puVar64 + 0x19;
                        puVar44 = puVar64 + 0x1a;
                        puVar45 = puVar64 + 0x1b;
                        puVar17 = puVar64 + 0x1c;
                        puVar18 = puVar64 + 0x1d;
                        pbVar23 = puVar64 + 0x1e;
                        pbVar27 = puVar64 + 0x1f;
                        pbVar28 = puVar64 + 0x20;
                        pbVar29 = puVar64 + 0x21;
                        pbVar31 = puVar64 + 0x22;
                        pbVar62 = puVar64 + 0x23;
                        pbVar63 = puVar64 + 0x24;
                        pbVar26 = puVar64 + 0x25;
                        pbVar22 = puVar64 + 0x26;
                        pbVar24 = puVar64 + 0x27;
                        pbVar25 = puVar64 + 0x28;
                        pbVar32 = puVar64 + 0x29;
                        pbVar33 = puVar64 + 0x2a;
                        pbVar34 = puVar64 + 0x2b;
                        pbVar35 = puVar64 + 0x2c;
                        pbVar30 = puVar64 + 0x2d;
                        pbVar37 = puVar64 + 0x2e;
                        pbVar38 = puVar64 + 0x2f;
                        puVar64 = puVar64 + 0x30;
                        uVar94 = uVar94 - 0x10;
                        uVar11 = CONCAT12(*pbVar39,CONCAT11(*puVar21,uVar156));
                        uVar12 = CONCAT12(*pbVar23,CONCAT11(*puVar45,*puVar42));
                        uVar14 = CONCAT12(*pbVar27,CONCAT11(*puVar17,*puVar43));
                        uVar13 = CONCAT12(*pbVar46,CONCAT11(*puVar40,*puVar19));
                        uVar15 = CONCAT12(*pbVar36,CONCAT11(*puVar41,*puVar20));
                        uVar16 = CONCAT12(*pbVar28,CONCAT11(*puVar18,*puVar44));
                        iVar130 = iVar130 + (CONCAT12(*pbVar24,(ushort)*pbVar63) & 0xffff);
                        iVar131 = iVar131 + (uint)*pbVar24;
                        iVar132 = iVar132 + (uint)*pbVar33;
                        iVar133 = iVar133 + (uint)*pbVar30;
                        iVar126 = iVar126 + (uVar12 & 0xff);
                        iVar127 = iVar127 + ((uVar12 & 0xff00) >> 8);
                        iVar128 = iVar128 + (uint)*pbVar23;
                        iVar129 = iVar129 + (uint)*pbVar29;
                        iVar122 = iVar122 + (CONCAT12(*pbVar53,(ushort)*pbVar50) & 0xffff);
                        iVar123 = iVar123 + (uint)*pbVar53;
                        iVar124 = iVar124 + (uint)*pbVar56;
                        iVar125 = iVar125 + (uint)*pbVar59;
                        iVar96 = iVar96 + (uVar11 & 0xff);
                        iVar106 = iVar106 + ((uVar11 & 0xff00) >> 8);
                        iVar112 = iVar112 + (uint)*pbVar39;
                        iVar99 = iVar99 + (uint)*pbVar47;
                        iVar147 = iVar147 + (CONCAT12(*pbVar25,(ushort)*pbVar26) & 0xffff);
                        iVar148 = iVar148 + (uint)*pbVar25;
                        iVar149 = iVar149 + (uint)*pbVar34;
                        iVar151 = iVar151 + (uint)*pbVar37;
                        iVar143 = iVar143 + (uVar14 & 0xff);
                        iVar144 = iVar144 + ((uVar14 & 0xff00) >> 8);
                        iVar145 = iVar145 + (uint)*pbVar27;
                        iVar146 = iVar146 + (uint)*pbVar31;
                        iVar118 = iVar118 + (CONCAT12(*pbVar54,(ushort)*pbVar51) & 0xffff);
                        iVar119 = iVar119 + (uint)*pbVar54;
                        iVar120 = iVar120 + (uint)*pbVar57;
                        iVar121 = iVar121 + (uint)*pbVar60;
                        iVar105 = iVar105 + (uVar13 & 0xff);
                        iVar101 = iVar101 + ((uVar13 & 0xff00) >> 8);
                        iVar103 = iVar103 + (uint)*pbVar46;
                        iVar108 = iVar108 + (uint)*pbVar48;
                        iVar139 = iVar139 + (CONCAT12(*pbVar32,(ushort)*pbVar22) & 0xffff);
                        iVar140 = iVar140 + (uint)*pbVar32;
                        iVar141 = iVar141 + (uint)*pbVar35;
                        iVar142 = iVar142 + (uint)*pbVar38;
                        iVar134 = iVar134 + (uVar16 & 0xff);
                        iVar135 = iVar135 + ((uVar16 & 0xff00) >> 8);
                        iVar137 = iVar137 + (uint)*pbVar28;
                        iVar138 = iVar138 + (uint)*pbVar62;
                        iVar114 = iVar114 + (CONCAT12(*pbVar55,(ushort)*pbVar52) & 0xffff);
                        iVar115 = iVar115 + (uint)*pbVar55;
                        iVar116 = iVar116 + (uint)*pbVar58;
                        iVar117 = iVar117 + (uint)*pbVar61;
                        iVar97 = iVar97 + (uVar15 & 0xff);
                        iVar109 = iVar109 + ((uVar15 & 0xff00) >> 8);
                        iVar110 = iVar110 + (uint)*pbVar36;
                        iVar113 = iVar113 + (uint)*pbVar49;
                      } while (uVar94 != 0);
                      iVar97 = iVar97 + iVar134 + iVar114 + iVar139 +
                               iVar109 + iVar135 + iVar115 + iVar140 +
                               iVar110 + iVar137 + iVar116 + iVar141 +
                               iVar113 + iVar138 + iVar117 + iVar142;
                      iVar105 = iVar105 + iVar143 + iVar118 + iVar147 +
                                iVar101 + iVar144 + iVar119 + iVar148 +
                                iVar103 + iVar145 + iVar120 + iVar149 +
                                iVar108 + iVar146 + iVar121 + iVar151;
                      iVar96 = iVar96 + iVar126 + iVar122 + iVar130 +
                               iVar106 + iVar127 + iVar123 + iVar131 +
                               iVar112 + iVar128 + iVar124 + iVar132 +
                               iVar99 + iVar129 + iVar125 + iVar133;
                      uVar74 = uVar91;
                      uVar94 = uVar91 + uVar80;
                      if ((uVar2 >> 3 & 1) == 0) goto LAB_001b19e0;
                    }
                    iVar110 = 0;
                    iVar113 = 0;
                    iVar103 = 0;
                    iVar108 = 0;
                    iVar112 = 0;
                    iVar99 = 0;
                    iVar114 = 0;
                    iVar115 = 0;
                    iVar116 = 0;
                    iVar117 = 0;
                    iVar122 = 0;
                    iVar123 = 0;
                    iVar124 = 0;
                    iVar125 = 0;
                    iVar118 = 0;
                    iVar119 = 0;
                    iVar120 = 0;
                    iVar121 = 0;
                    iVar109 = 0;
                    iVar101 = 0;
                    lVar72 = uVar74 * 3;
                    iVar106 = 0;
                    lVar70 = uVar74 - (uVar86 & 0xfffffff8);
                    do {
                      pbVar60 = puVar68 + lVar72;
                      lVar70 = lVar70 + 8;
                      lVar72 = lVar72 + 0x18;
                      iVar118 = iVar118 + (CONCAT12(pbVar60[0xf],(ushort)pbVar60[0xc]) & 0xffff);
                      iVar119 = iVar119 + (uint)pbVar60[0xf];
                      iVar120 = iVar120 + (uint)pbVar60[0x12];
                      iVar121 = iVar121 + (uint)pbVar60[0x15];
                      iVar96 = iVar96 + (CONCAT12(pbVar60[3],(ushort)*pbVar60) & 0xffff);
                      iVar106 = iVar106 + (uint)pbVar60[3];
                      iVar112 = iVar112 + (uint)pbVar60[6];
                      iVar99 = iVar99 + (uint)pbVar60[9];
                      iVar122 = iVar122 + (CONCAT12(pbVar60[0x10],(ushort)pbVar60[0xd]) & 0xffff);
                      iVar123 = iVar123 + (uint)pbVar60[0x10];
                      iVar124 = iVar124 + (uint)pbVar60[0x13];
                      iVar125 = iVar125 + (uint)pbVar60[0x16];
                      iVar105 = iVar105 + (CONCAT12(pbVar60[4],(ushort)pbVar60[1]) & 0xffff);
                      iVar101 = iVar101 + (uint)pbVar60[4];
                      iVar103 = iVar103 + (uint)pbVar60[7];
                      iVar108 = iVar108 + (uint)pbVar60[10];
                      iVar114 = iVar114 + (CONCAT12(pbVar60[0x11],(ushort)pbVar60[0xe]) & 0xffff);
                      iVar115 = iVar115 + (uint)pbVar60[0x11];
                      iVar116 = iVar116 + (uint)pbVar60[0x14];
                      iVar117 = iVar117 + (uint)pbVar60[0x17];
                      iVar97 = iVar97 + (CONCAT12(pbVar60[5],(ushort)pbVar60[2]) & 0xffff);
                      iVar109 = iVar109 + (uint)pbVar60[5];
                      iVar110 = iVar110 + (uint)pbVar60[8];
                      iVar113 = iVar113 + (uint)pbVar60[0xb];
                    } while (lVar70 != 0);
                    iVar97 = iVar97 + iVar114 + iVar109 + iVar115 +
                             iVar110 + iVar116 + iVar113 + iVar117;
                    iVar105 = iVar105 + iVar122 + iVar101 + iVar123 +
                              iVar103 + iVar124 + iVar108 + iVar125;
                    iVar96 = iVar96 + iVar118 + iVar106 + iVar119 +
                             iVar112 + iVar120 + iVar99 + iVar121;
                    uVar94 = (uVar78 << 1 & 0x7ffffff8) + uVar80;
                  }
LAB_001b19e0:
                  pbVar60 = (byte *)(lVar71 + uVar94 * 3);
                  do {
                    bVar136 = *pbVar60;
                    pbVar61 = pbVar60 + 1;
                    uVar5 = (int)uVar94 + 1;
                    uVar94 = (ulong)uVar5;
                    pbVar62 = pbVar60 + 2;
                    pbVar60 = pbVar60 + 3;
                    iVar96 = iVar96 + (uint)bVar136;
                    iVar105 = iVar105 + (uint)*pbVar61;
                    iVar97 = iVar97 + (uint)*pbVar62;
                  } while (uVar79 != uVar5);
                }
                puVar68 = puVar68 + lVar90;
                lVar71 = lVar71 + lVar90;
                bVar1 = lVar92 < (int)(uVar4 + param_2);
                lVar92 = lVar92 + 1;
              } while (bVar1);
            }
            iVar106 = 0;
            if (iVar104 != 0) {
              iVar106 = iVar96 / iVar104;
            }
            iVar106 = uVar7 - iVar106;
            if (iVar106 < 0x10) {
              iVar96 = 0;
              if (iVar104 != 0) {
                iVar96 = iVar105 / iVar104;
              }
              iVar96 = uVar8 - iVar96;
              if (iVar96 < 0x10) {
                iVar105 = 0;
                if (iVar104 != 0) {
                  iVar105 = iVar97 / iVar104;
                }
                iVar105 = uVar9 - iVar105;
                if (iVar105 < 0x10) {
                  iVar84 = -iVar106;
                  if (-1 < iVar106) {
                    iVar84 = iVar106;
                  }
                  iVar97 = -iVar96;
                  if (-1 < iVar96) {
                    iVar97 = iVar96;
                  }
                  iVar96 = -iVar105;
                  if (-1 < iVar105) {
                    iVar96 = iVar105;
                  }
                  uVar5 = (uint)(iVar97 + iVar84 + iVar96) >> 1;
                  if (uVar5 < 0xb) {
                    uVar5 = 10;
                  }
                  iVar105 = (int)((uVar8 - iVar87) + (uVar7 - iVar111) + (uVar9 - iVar98)) / 3;
                  iVar96 = (uVar7 - iVar111) - iVar105;
                  uVar5 = (uVar5 - 10) * (uVar5 - 10) >> 1;
                  iVar84 = -iVar96;
                  if (-1 < iVar96) {
                    iVar84 = iVar96;
                  }
                  iVar97 = (uVar8 - iVar87) - iVar105;
                  iVar96 = -iVar97;
                  if (-1 < iVar97) {
                    iVar96 = iVar97;
                  }
                  iVar105 = (uVar9 - iVar98) - iVar105;
                  iVar97 = -iVar105;
                  if (-1 < iVar105) {
                    iVar97 = iVar105;
                  }
                  uVar7 = iVar84 + iVar96 + iVar97;
                  if (uVar7 < 0x11) {
                    uVar7 = 0x10;
                  }
                  uVar8 = (uVar7 - 0x10) * (uVar7 - 0x10);
                  uVar7 = uVar8 >> 3;
                  iVar84 = (int)lVar88;
                  if ((int)local_120 < (int)uVar76) {
                    uVar80 = -(local_120 >> 0x1f) & 0xfffffffc00000000 | local_120 << 2;
                    local_120 = (ulong)((int)local_120 + 1);
                    if (uVar75 <= uVar5) {
                      uVar75 = uVar5;
                    }
                    if (uVar6 <= uVar7) {
                      uVar6 = uVar7;
                    }
                    *(uint *)((long)piVar65 + uVar80) = uVar5;
                    *(uint *)((long)piVar66 + uVar80) = uVar7;
                    *(int *)((long)piVar67 + uVar80) = iVar84;
                  }
                  if ((7 < uVar8) && (0x96 < uVar5 + uVar7)) goto LAB_001b1a80;
                }
              }
            }
          }
        }
      }
      lVar88 = lVar88 + -1;
      iVar102 = iVar102 + -1;
      uVar79 = uVar79 - 1;
    } while ((long)uVar78 < lVar88);
    uVar79 = 0x14;
    if (0x3b < uVar75 + uVar6) {
      uVar79 = (uVar75 + uVar6) / 3;
    }
    piVar83 = piVar65;
    piVar85 = piVar67;
    piVar89 = piVar66;
    if (0 < (int)local_120) {
      do {
        if ((int)uVar79 < *piVar89 + *piVar83) {
          iVar84 = *piVar85;
          break;
        }
        local_120 = local_120 - 1;
        piVar83 = piVar83 + 1;
        piVar85 = piVar85 + 1;
        piVar89 = piVar89 + 1;
      } while (local_120 != 0);
    }
  }
LAB_001b1a80:
  iVar102 = param_4 >> 1;
  if (0 < (int)uVar76) {
    uVar81 = 0;
    if ((7 < uVar76) && (0x1f < (ulong)((long)piVar65 - (long)piVar66))) {
      piVar83 = piVar66 + 4;
      piVar85 = piVar65 + 4;
      uVar81 = uVar77 & 0x7ffffff8;
      uVar91 = uVar81;
      do {
        piVar83[-2] = 0;
        piVar83[-1] = 0;
        piVar83[-4] = 0;
        piVar83[-3] = 0;
        piVar83[2] = 0;
        piVar83[3] = 0;
        piVar83[0] = 0;
        piVar83[1] = 0;
        uVar91 = uVar91 - 8;
        piVar83 = piVar83 + 8;
        piVar85[-2] = 0;
        piVar85[-1] = 0;
        piVar85[-4] = 0;
        piVar85[-3] = 0;
        piVar85[2] = 0;
        piVar85[3] = 0;
        piVar85[0] = 0;
        piVar85[1] = 0;
        piVar85 = piVar85 + 8;
      } while (uVar91 != 0);
      if (uVar81 == uVar77) goto LAB_001b1b14;
    }
    lVar88 = uVar77 - uVar81;
    piVar83 = piVar65 + uVar81;
    piVar85 = piVar66 + uVar81;
    do {
      lVar88 = lVar88 + -1;
      *piVar85 = 0;
      *piVar83 = 0;
      piVar83 = piVar83 + 1;
      piVar85 = piVar85 + 1;
    } while (lVar88 != 0);
  }
LAB_001b1b14:
  iVar107 = uVar4 + iVar95;
  iVar105 = param_1 - uVar4;
  iVar96 = iVar102;
  if (iVar107 < iVar105) {
    iVar97 = iVar95 + (uVar2 & 0x7ffffffe);
    lVar93 = (long)param_5;
    lVar90 = (long)iVar3;
    local_174 = 0;
    uVar79 = 0;
    uVar81 = uVar78 << 1 | 1;
    lVar88 = (long)iVar107;
    local_140 = 0;
    uVar91 = uVar78 << 1 & 0x7ffffff0;
    iVar106 = iVar95;
    do {
      lVar71 = lVar88 * 3;
      lVar92 = (long)iVar106;
      pbVar60 = (byte *)(param_3 + (lVar93 + -2) * lVar90 + lVar71);
      pbVar61 = (byte *)(param_3 + (lVar93 + -1) * lVar90 + lVar71);
      pbVar62 = (byte *)(lVar69 + lVar71);
      pbVar63 = (byte *)(param_3 + lVar90 + (long)iVar3 * (long)param_5 + lVar71);
      pbVar22 = (byte *)(param_3 + (lVar93 + 2) * lVar90 + lVar71);
      uVar6 = ((uint)*pbVar61 + (uint)*pbVar60 + (uint)*pbVar62 + (uint)*pbVar63 + (uint)*pbVar22) /
              5;
      uVar5 = iVar111 - uVar6;
      uVar75 = -uVar5;
      if (-1 < (int)uVar5) {
        uVar75 = uVar5;
      }
      if (0xe < uVar75) {
        uVar5 = ((uint)pbVar61[1] + (uint)pbVar60[1] + (uint)pbVar62[1] + (uint)pbVar63[1] +
                (uint)pbVar22[1]) / 5;
        uVar7 = iVar87 - uVar5;
        uVar75 = -uVar7;
        if (-1 < (int)uVar7) {
          uVar75 = uVar7;
        }
        if (0xe < uVar75) {
          uVar7 = ((uint)pbVar61[2] + (uint)pbVar60[2] + (uint)pbVar62[2] + (uint)pbVar63[2] +
                  (uint)pbVar22[2]) / 5;
          uVar8 = iVar98 - uVar7;
          uVar75 = -uVar8;
          if (-1 < (int)uVar8) {
            uVar75 = uVar8;
          }
          if (0xe < uVar75) {
            if ((int)(uVar4 + param_5) < iVar100) {
              iVar99 = 0;
              iVar101 = 0;
              iVar103 = 0;
            }
            else {
              iVar103 = 0;
              iVar101 = 0;
              iVar99 = 0;
              puVar68 = (undefined1 *)(lVar82 + lVar92 + (long)iVar106 * 2);
              lVar71 = lVar82;
              iVar112 = iVar100;
              do {
                if ((long)(lVar88 - uVar78) <= (long)(lVar88 + uVar78)) {
                  lVar70 = lVar92;
                  if (7 < uVar81) {
                    if (uVar81 < 0x10) {
                      uVar80 = 0;
                    }
                    else {
                      iVar117 = 0;
                      iVar118 = 0;
                      iVar114 = 0;
                      iVar115 = 0;
                      iVar109 = 0;
                      iVar110 = 0;
                      iVar119 = 0;
                      iVar120 = 0;
                      iVar121 = 0;
                      iVar122 = 0;
                      iVar140 = 0;
                      iVar141 = 0;
                      iVar142 = 0;
                      iVar143 = 0;
                      iVar144 = 0;
                      iVar145 = 0;
                      iVar146 = 0;
                      iVar147 = 0;
                      iVar123 = 0;
                      iVar124 = 0;
                      iVar125 = 0;
                      iVar126 = 0;
                      iVar148 = 0;
                      iVar149 = 0;
                      iVar151 = 0;
                      iVar153 = 0;
                      iVar155 = 0;
                      iVar150 = 0;
                      iVar152 = 0;
                      iVar154 = 0;
                      iVar127 = 0;
                      iVar128 = 0;
                      iVar129 = 0;
                      iVar130 = 0;
                      iVar131 = 0;
                      iVar132 = 0;
                      iVar133 = 0;
                      iVar134 = 0;
                      iVar135 = 0;
                      iVar137 = 0;
                      iVar138 = 0;
                      iVar139 = 0;
                      iVar116 = 0;
                      iVar113 = 0;
                      iVar108 = 0;
                      puVar64 = puVar68;
                      uVar80 = uVar91;
                      do {
                        uVar156 = *puVar64;
                        puVar19 = puVar64 + 1;
                        puVar20 = puVar64 + 2;
                        puVar21 = puVar64 + 3;
                        puVar40 = puVar64 + 4;
                        puVar41 = puVar64 + 5;
                        pbVar31 = puVar64 + 6;
                        pbVar32 = puVar64 + 7;
                        pbVar33 = puVar64 + 8;
                        pbVar34 = puVar64 + 9;
                        pbVar35 = puVar64 + 10;
                        pbVar36 = puVar64 + 0xb;
                        pbVar37 = puVar64 + 0xc;
                        pbVar38 = puVar64 + 0xd;
                        pbVar39 = puVar64 + 0xe;
                        pbVar46 = puVar64 + 0xf;
                        pbVar47 = puVar64 + 0x10;
                        pbVar48 = puVar64 + 0x11;
                        pbVar49 = puVar64 + 0x12;
                        pbVar50 = puVar64 + 0x13;
                        pbVar51 = puVar64 + 0x14;
                        pbVar52 = puVar64 + 0x15;
                        pbVar53 = puVar64 + 0x16;
                        pbVar54 = puVar64 + 0x17;
                        puVar42 = puVar64 + 0x18;
                        puVar43 = puVar64 + 0x19;
                        puVar44 = puVar64 + 0x1a;
                        puVar45 = puVar64 + 0x1b;
                        puVar17 = puVar64 + 0x1c;
                        puVar18 = puVar64 + 0x1d;
                        pbVar55 = puVar64 + 0x1e;
                        pbVar56 = puVar64 + 0x1f;
                        pbVar57 = puVar64 + 0x20;
                        pbVar58 = puVar64 + 0x21;
                        pbVar59 = puVar64 + 0x22;
                        pbVar60 = puVar64 + 0x23;
                        pbVar61 = puVar64 + 0x24;
                        pbVar62 = puVar64 + 0x25;
                        pbVar63 = puVar64 + 0x26;
                        pbVar22 = puVar64 + 0x27;
                        pbVar23 = puVar64 + 0x28;
                        pbVar24 = puVar64 + 0x29;
                        pbVar25 = puVar64 + 0x2a;
                        pbVar26 = puVar64 + 0x2b;
                        pbVar27 = puVar64 + 0x2c;
                        pbVar28 = puVar64 + 0x2d;
                        pbVar29 = puVar64 + 0x2e;
                        pbVar30 = puVar64 + 0x2f;
                        puVar64 = puVar64 + 0x30;
                        uVar80 = uVar80 - 0x10;
                        uVar11 = CONCAT12(*pbVar31,CONCAT11(*puVar21,uVar156));
                        uVar12 = CONCAT12(*pbVar55,CONCAT11(*puVar45,*puVar42));
                        uVar14 = CONCAT12(*pbVar56,CONCAT11(*puVar17,*puVar43));
                        uVar13 = CONCAT12(*pbVar32,CONCAT11(*puVar40,*puVar19));
                        uVar15 = CONCAT12(*pbVar33,CONCAT11(*puVar41,*puVar20));
                        uVar16 = CONCAT12(*pbVar57,CONCAT11(*puVar18,*puVar44));
                        iVar135 = iVar135 + (CONCAT12(*pbVar22,(ushort)*pbVar61) & 0xffff);
                        iVar137 = iVar137 + (uint)*pbVar22;
                        iVar138 = iVar138 + (uint)*pbVar25;
                        iVar139 = iVar139 + (uint)*pbVar28;
                        iVar131 = iVar131 + (uVar12 & 0xff);
                        iVar132 = iVar132 + ((uVar12 & 0xff00) >> 8);
                        iVar133 = iVar133 + (uint)*pbVar55;
                        iVar134 = iVar134 + (uint)*pbVar58;
                        iVar127 = iVar127 + (CONCAT12(*pbVar46,(ushort)*pbVar37) & 0xffff);
                        iVar128 = iVar128 + (uint)*pbVar46;
                        iVar129 = iVar129 + (uint)*pbVar49;
                        iVar130 = iVar130 + (uint)*pbVar52;
                        iVar99 = iVar99 + (uVar11 & 0xff);
                        iVar108 = iVar108 + ((uVar11 & 0xff00) >> 8);
                        iVar109 = iVar109 + (uint)*pbVar31;
                        iVar110 = iVar110 + (uint)*pbVar34;
                        iVar155 = iVar155 + (CONCAT12(*pbVar23,(ushort)*pbVar62) & 0xffff);
                        iVar150 = iVar150 + (uint)*pbVar23;
                        iVar152 = iVar152 + (uint)*pbVar26;
                        iVar154 = iVar154 + (uint)*pbVar29;
                        iVar148 = iVar148 + (uVar14 & 0xff);
                        iVar149 = iVar149 + ((uVar14 & 0xff00) >> 8);
                        iVar151 = iVar151 + (uint)*pbVar56;
                        iVar153 = iVar153 + (uint)*pbVar59;
                        iVar123 = iVar123 + (CONCAT12(*pbVar47,(ushort)*pbVar38) & 0xffff);
                        iVar124 = iVar124 + (uint)*pbVar47;
                        iVar125 = iVar125 + (uint)*pbVar50;
                        iVar126 = iVar126 + (uint)*pbVar53;
                        iVar101 = iVar101 + (uVar13 & 0xff);
                        iVar113 = iVar113 + ((uVar13 & 0xff00) >> 8);
                        iVar114 = iVar114 + (uint)*pbVar32;
                        iVar115 = iVar115 + (uint)*pbVar35;
                        iVar144 = iVar144 + (CONCAT12(*pbVar24,(ushort)*pbVar63) & 0xffff);
                        iVar145 = iVar145 + (uint)*pbVar24;
                        iVar146 = iVar146 + (uint)*pbVar27;
                        iVar147 = iVar147 + (uint)*pbVar30;
                        iVar140 = iVar140 + (uVar16 & 0xff);
                        iVar141 = iVar141 + ((uVar16 & 0xff00) >> 8);
                        iVar142 = iVar142 + (uint)*pbVar57;
                        iVar143 = iVar143 + (uint)*pbVar60;
                        iVar119 = iVar119 + (CONCAT12(*pbVar48,(ushort)*pbVar39) & 0xffff);
                        iVar120 = iVar120 + (uint)*pbVar48;
                        iVar121 = iVar121 + (uint)*pbVar51;
                        iVar122 = iVar122 + (uint)*pbVar54;
                        iVar103 = iVar103 + (uVar15 & 0xff);
                        iVar116 = iVar116 + ((uVar15 & 0xff00) >> 8);
                        iVar117 = iVar117 + (uint)*pbVar33;
                        iVar118 = iVar118 + (uint)*pbVar36;
                      } while (uVar80 != 0);
                      iVar103 = iVar103 + iVar140 + iVar119 + iVar144 +
                                iVar116 + iVar141 + iVar120 + iVar145 +
                                iVar117 + iVar142 + iVar121 + iVar146 +
                                iVar118 + iVar143 + iVar122 + iVar147;
                      iVar101 = iVar101 + iVar148 + iVar123 + iVar155 +
                                iVar113 + iVar149 + iVar124 + iVar150 +
                                iVar114 + iVar151 + iVar125 + iVar152 +
                                iVar115 + iVar153 + iVar126 + iVar154;
                      iVar99 = iVar99 + iVar131 + iVar127 + iVar135 +
                               iVar108 + iVar132 + iVar128 + iVar137 +
                               iVar109 + iVar133 + iVar129 + iVar138 +
                               iVar110 + iVar134 + iVar130 + iVar139;
                      uVar80 = uVar91;
                      lVar70 = uVar91 + lVar92;
                      if ((uVar2 >> 3 & 1) == 0) goto LAB_001b205c;
                    }
                    iVar117 = 0;
                    iVar118 = 0;
                    iVar114 = 0;
                    iVar115 = 0;
                    iVar109 = 0;
                    iVar110 = 0;
                    iVar119 = 0;
                    iVar120 = 0;
                    iVar121 = 0;
                    iVar122 = 0;
                    iVar127 = 0;
                    iVar128 = 0;
                    iVar129 = 0;
                    iVar130 = 0;
                    iVar123 = 0;
                    iVar124 = 0;
                    iVar125 = 0;
                    iVar126 = 0;
                    iVar116 = 0;
                    iVar113 = 0;
                    lVar70 = uVar80 - (uVar86 & 0xfffffff8);
                    iVar108 = 0;
                    lVar72 = uVar80 * 3;
                    do {
                      pbVar60 = puVar68 + lVar72;
                      lVar70 = lVar70 + 8;
                      lVar72 = lVar72 + 0x18;
                      iVar123 = iVar123 + (CONCAT12(pbVar60[0xf],(ushort)pbVar60[0xc]) & 0xffff);
                      iVar124 = iVar124 + (uint)pbVar60[0xf];
                      iVar125 = iVar125 + (uint)pbVar60[0x12];
                      iVar126 = iVar126 + (uint)pbVar60[0x15];
                      iVar99 = iVar99 + (CONCAT12(pbVar60[3],(ushort)*pbVar60) & 0xffff);
                      iVar108 = iVar108 + (uint)pbVar60[3];
                      iVar109 = iVar109 + (uint)pbVar60[6];
                      iVar110 = iVar110 + (uint)pbVar60[9];
                      iVar127 = iVar127 + (CONCAT12(pbVar60[0x10],(ushort)pbVar60[0xd]) & 0xffff);
                      iVar128 = iVar128 + (uint)pbVar60[0x10];
                      iVar129 = iVar129 + (uint)pbVar60[0x13];
                      iVar130 = iVar130 + (uint)pbVar60[0x16];
                      iVar101 = iVar101 + (CONCAT12(pbVar60[4],(ushort)pbVar60[1]) & 0xffff);
                      iVar113 = iVar113 + (uint)pbVar60[4];
                      iVar114 = iVar114 + (uint)pbVar60[7];
                      iVar115 = iVar115 + (uint)pbVar60[10];
                      iVar119 = iVar119 + (CONCAT12(pbVar60[0x11],(ushort)pbVar60[0xe]) & 0xffff);
                      iVar120 = iVar120 + (uint)pbVar60[0x11];
                      iVar121 = iVar121 + (uint)pbVar60[0x14];
                      iVar122 = iVar122 + (uint)pbVar60[0x17];
                      iVar103 = iVar103 + (CONCAT12(pbVar60[5],(ushort)pbVar60[2]) & 0xffff);
                      iVar116 = iVar116 + (uint)pbVar60[5];
                      iVar117 = iVar117 + (uint)pbVar60[8];
                      iVar118 = iVar118 + (uint)pbVar60[0xb];
                    } while (lVar70 != 0);
                    iVar103 = iVar103 + iVar119 + iVar116 + iVar120 +
                              iVar117 + iVar121 + iVar118 + iVar122;
                    iVar101 = iVar101 + iVar127 + iVar113 + iVar128 +
                              iVar114 + iVar129 + iVar115 + iVar130;
                    iVar99 = iVar99 + iVar123 + iVar108 + iVar124 +
                             iVar109 + iVar125 + iVar110 + iVar126;
                    lVar70 = (uVar78 << 1 & 0x7ffffff8) + lVar92;
                  }
LAB_001b205c:
                  iVar108 = (int)lVar70 + -1;
                  pbVar60 = (byte *)(lVar71 + lVar70 * 3);
                  do {
                    bVar136 = *pbVar60;
                    pbVar61 = pbVar60 + 1;
                    iVar108 = iVar108 + 1;
                    pbVar62 = pbVar60 + 2;
                    pbVar60 = pbVar60 + 3;
                    iVar99 = iVar99 + (uint)bVar136;
                    iVar101 = iVar101 + (uint)*pbVar61;
                    iVar103 = iVar103 + (uint)*pbVar62;
                  } while (iVar97 != iVar108);
                }
                iVar112 = iVar112 + 1;
                puVar68 = puVar68 + lVar90;
                lVar71 = lVar71 + lVar90;
              } while ((((uVar2 & 0x7ffffffe) + param_5) - (uVar2 >> 1)) + 1 != iVar112);
            }
            iVar112 = 0;
            if (iVar104 != 0) {
              iVar112 = iVar99 / iVar104;
            }
            iVar112 = uVar6 - iVar112;
            if (iVar112 < 0x10) {
              iVar99 = 0;
              if (iVar104 != 0) {
                iVar99 = iVar101 / iVar104;
              }
              iVar99 = uVar5 - iVar99;
              if (iVar99 < 0x10) {
                iVar101 = 0;
                if (iVar104 != 0) {
                  iVar101 = iVar103 / iVar104;
                }
                iVar101 = uVar7 - iVar101;
                if (iVar101 < 0x10) {
                  iVar96 = -iVar112;
                  if (-1 < iVar112) {
                    iVar96 = iVar112;
                  }
                  iVar112 = -iVar99;
                  if (-1 < iVar99) {
                    iVar112 = iVar99;
                  }
                  iVar99 = -iVar101;
                  if (-1 < iVar101) {
                    iVar99 = iVar101;
                  }
                  uVar75 = (uint)(iVar112 + iVar96 + iVar99) >> 1;
                  iVar96 = (int)((uVar5 - iVar87) + (uVar6 - iVar111) + (uVar7 - iVar98)) / 3;
                  if (uVar75 < 0xb) {
                    uVar75 = 10;
                  }
                  iVar99 = (uVar6 - iVar111) - iVar96;
                  iVar112 = -iVar99;
                  if (-1 < iVar99) {
                    iVar112 = iVar99;
                  }
                  iVar101 = (uVar5 - iVar87) - iVar96;
                  iVar99 = -iVar101;
                  if (-1 < iVar101) {
                    iVar99 = iVar101;
                  }
                  iVar96 = (uVar7 - iVar98) - iVar96;
                  iVar101 = -iVar96;
                  if (-1 < iVar96) {
                    iVar101 = iVar96;
                  }
                  uVar6 = iVar112 + iVar99 + iVar101;
                  if (uVar6 < 0x11) {
                    uVar6 = 0x10;
                  }
                  uVar5 = (uVar6 - 0x10) * (uVar6 - 0x10);
                  uVar75 = (uVar75 - 10) * (uVar75 - 10) >> 1;
                  uVar6 = uVar5 >> 3;
                  iVar96 = (int)lVar88;
                  if ((int)local_140 < (int)uVar76) {
                    uVar80 = -(local_140 >> 0x1f) & 0xfffffffc00000000 | local_140 << 2;
                    local_140 = (ulong)((int)local_140 + 1);
                    if (local_174 <= uVar75) {
                      local_174 = uVar75;
                    }
                    if (uVar79 <= uVar6) {
                      uVar79 = uVar6;
                    }
                    *(uint *)((long)piVar65 + uVar80) = uVar75;
                    *(uint *)((long)piVar66 + uVar80) = uVar6;
                    *(int *)((long)piVar67 + uVar80) = iVar96;
                  }
                  if ((7 < uVar5) && (0x96 < uVar75 + uVar6)) goto LAB_001b2110;
                }
              }
            }
          }
        }
      }
      lVar88 = lVar88 + 1;
      iVar97 = iVar97 + 1;
      iVar106 = iVar106 + 1;
    } while (lVar88 < iVar105);
    uVar75 = 0x14;
    if (0x3b < local_174 + uVar79) {
      uVar75 = (local_174 + uVar79) / 3;
    }
    piVar83 = piVar65;
    piVar85 = piVar67;
    piVar89 = piVar66;
    if (0 < (int)local_140) {
      do {
        if ((int)uVar75 < *piVar89 + *piVar83) {
          iVar96 = *piVar85;
          break;
        }
        local_140 = local_140 - 1;
        piVar83 = piVar83 + 1;
        piVar85 = piVar85 + 1;
        piVar89 = piVar89 + 1;
      } while (local_140 != 0);
    }
  }
LAB_001b2110:
  if (0 < (int)uVar76) {
    uVar81 = 0;
    if ((7 < uVar76) && (0x1f < (ulong)((long)piVar65 - (long)piVar66))) {
      piVar83 = piVar66 + 4;
      piVar85 = piVar65 + 4;
      uVar81 = uVar77 & 0x7ffffff8;
      uVar91 = uVar81;
      do {
        piVar83[-2] = 0;
        piVar83[-1] = 0;
        piVar83[-4] = 0;
        piVar83[-3] = 0;
        piVar83[2] = 0;
        piVar83[3] = 0;
        piVar83[0] = 0;
        piVar83[1] = 0;
        uVar91 = uVar91 - 8;
        piVar83 = piVar83 + 8;
        piVar85[-2] = 0;
        piVar85[-1] = 0;
        piVar85[-4] = 0;
        piVar85[-3] = 0;
        piVar85[2] = 0;
        piVar85[3] = 0;
        piVar85[0] = 0;
        piVar85[1] = 0;
        piVar85 = piVar85 + 8;
      } while (uVar91 != 0);
      if (uVar81 == uVar77) goto LAB_001b21a0;
    }
    lVar82 = uVar77 - uVar81;
    piVar83 = piVar65 + uVar81;
    piVar85 = piVar66 + uVar81;
    do {
      lVar82 = lVar82 + -1;
      *piVar85 = 0;
      *piVar83 = 0;
      piVar83 = piVar83 + 1;
      piVar85 = piVar85 + 1;
    } while (lVar82 != 0);
  }
LAB_001b21a0:
  if (iVar107 < iVar105) {
    lVar82 = (long)iVar107;
    lVar88 = (long)iVar3;
    iVar107 = param_2 - uVar4;
    iVar100 = iVar95 + (uVar2 & 0x7ffffffe);
    uVar81 = uVar78 << 1 & 0x7ffffff0;
    lVar69 = param_3 + (long)iVar107 * (long)iVar3;
    uVar77 = uVar78 << 1 | 1;
    uVar75 = 0;
    uVar79 = 0;
    local_c8 = 0;
    do {
      lVar93 = lVar82 * 3;
      lVar90 = (long)iVar95;
      pbVar60 = (byte *)(param_3 + (long)(param_2 + -2) * (long)iVar3 + lVar93);
      pbVar61 = (byte *)(param_3 + (long)(param_2 + -1) * (long)iVar3 + lVar93);
      pbVar62 = (byte *)(lVar73 + lVar93);
      pbVar63 = (byte *)(param_3 + lVar88 + (long)param_2 * (long)iVar3 + lVar93);
      pbVar22 = (byte *)(param_3 + (long)(param_2 + 2) * (long)iVar3 + lVar93);
      uVar5 = ((uint)*pbVar61 + (uint)*pbVar60 + (uint)*pbVar62 + (uint)*pbVar63 + (uint)*pbVar22) /
              5;
      uVar7 = iVar111 - uVar5;
      uVar6 = -uVar7;
      if (-1 < (int)uVar7) {
        uVar6 = uVar7;
      }
      if (0xe < uVar6) {
        uVar7 = ((uint)pbVar61[1] + (uint)pbVar60[1] + (uint)pbVar62[1] + (uint)pbVar63[1] +
                (uint)pbVar22[1]) / 5;
        uVar8 = iVar87 - uVar7;
        uVar6 = -uVar8;
        if (-1 < (int)uVar8) {
          uVar6 = uVar8;
        }
        if (0xe < uVar6) {
          uVar8 = ((uint)pbVar61[2] + (uint)pbVar60[2] + (uint)pbVar62[2] + (uint)pbVar63[2] +
                  (uint)pbVar22[2]) / 5;
          uVar9 = iVar98 - uVar8;
          uVar6 = -uVar9;
          if (-1 < (int)uVar9) {
            uVar6 = uVar9;
          }
          if (0xe < uVar6) {
            if ((int)(uVar4 + param_2) < iVar107) {
              iVar97 = 0;
              iVar106 = 0;
              iVar112 = 0;
            }
            else {
              iVar112 = 0;
              iVar106 = 0;
              iVar97 = 0;
              puVar68 = (undefined1 *)(lVar69 + lVar90 + (long)iVar95 * 2);
              lVar93 = lVar69;
              lVar71 = (long)iVar107;
              do {
                if ((long)(lVar82 - uVar78) <= (long)(lVar82 + uVar78)) {
                  lVar92 = lVar90;
                  if (7 < uVar77) {
                    if (uVar77 < 0x10) {
                      uVar91 = 0;
                    }
                    else {
                      iVar114 = 0;
                      iVar115 = 0;
                      iVar109 = 0;
                      iVar110 = 0;
                      iVar101 = 0;
                      iVar103 = 0;
                      iVar116 = 0;
                      iVar117 = 0;
                      iVar118 = 0;
                      iVar119 = 0;
                      iVar137 = 0;
                      iVar138 = 0;
                      iVar139 = 0;
                      iVar140 = 0;
                      iVar141 = 0;
                      iVar142 = 0;
                      iVar143 = 0;
                      iVar144 = 0;
                      iVar120 = 0;
                      iVar121 = 0;
                      iVar122 = 0;
                      iVar123 = 0;
                      iVar145 = 0;
                      iVar146 = 0;
                      iVar147 = 0;
                      iVar148 = 0;
                      iVar149 = 0;
                      iVar151 = 0;
                      iVar153 = 0;
                      iVar155 = 0;
                      iVar124 = 0;
                      iVar125 = 0;
                      iVar126 = 0;
                      iVar127 = 0;
                      iVar128 = 0;
                      iVar129 = 0;
                      iVar130 = 0;
                      iVar131 = 0;
                      iVar113 = 0;
                      iVar108 = 0;
                      iVar99 = 0;
                      iVar132 = 0;
                      iVar133 = 0;
                      iVar134 = 0;
                      iVar135 = 0;
                      puVar64 = puVar68;
                      uVar91 = uVar81;
                      do {
                        uVar156 = *puVar64;
                        puVar17 = puVar64 + 1;
                        puVar18 = puVar64 + 2;
                        puVar19 = puVar64 + 3;
                        puVar20 = puVar64 + 4;
                        puVar21 = puVar64 + 5;
                        pbVar22 = puVar64 + 6;
                        pbVar23 = puVar64 + 7;
                        pbVar24 = puVar64 + 8;
                        pbVar25 = puVar64 + 9;
                        pbVar26 = puVar64 + 10;
                        pbVar27 = puVar64 + 0xb;
                        pbVar28 = puVar64 + 0xc;
                        pbVar29 = puVar64 + 0xd;
                        pbVar30 = puVar64 + 0xe;
                        pbVar31 = puVar64 + 0xf;
                        pbVar32 = puVar64 + 0x10;
                        pbVar33 = puVar64 + 0x11;
                        pbVar34 = puVar64 + 0x12;
                        pbVar35 = puVar64 + 0x13;
                        pbVar36 = puVar64 + 0x14;
                        pbVar37 = puVar64 + 0x15;
                        pbVar38 = puVar64 + 0x16;
                        pbVar39 = puVar64 + 0x17;
                        puVar40 = puVar64 + 0x18;
                        puVar41 = puVar64 + 0x19;
                        puVar42 = puVar64 + 0x1a;
                        puVar43 = puVar64 + 0x1b;
                        puVar44 = puVar64 + 0x1c;
                        puVar45 = puVar64 + 0x1d;
                        pbVar46 = puVar64 + 0x1e;
                        pbVar47 = puVar64 + 0x1f;
                        pbVar48 = puVar64 + 0x20;
                        pbVar49 = puVar64 + 0x21;
                        pbVar50 = puVar64 + 0x22;
                        pbVar51 = puVar64 + 0x23;
                        pbVar52 = puVar64 + 0x24;
                        pbVar53 = puVar64 + 0x25;
                        pbVar54 = puVar64 + 0x26;
                        pbVar55 = puVar64 + 0x27;
                        pbVar56 = puVar64 + 0x28;
                        pbVar57 = puVar64 + 0x29;
                        pbVar58 = puVar64 + 0x2a;
                        pbVar59 = puVar64 + 0x2b;
                        pbVar60 = puVar64 + 0x2c;
                        pbVar61 = puVar64 + 0x2d;
                        pbVar62 = puVar64 + 0x2e;
                        pbVar63 = puVar64 + 0x2f;
                        puVar64 = puVar64 + 0x30;
                        uVar91 = uVar91 - 0x10;
                        uVar11 = CONCAT12(*pbVar22,CONCAT11(*puVar19,uVar156));
                        uVar12 = CONCAT12(*pbVar46,CONCAT11(*puVar43,*puVar40));
                        uVar14 = CONCAT12(*pbVar47,CONCAT11(*puVar44,*puVar41));
                        uVar13 = CONCAT12(*pbVar23,CONCAT11(*puVar20,*puVar17));
                        uVar15 = CONCAT12(*pbVar24,CONCAT11(*puVar21,*puVar18));
                        uVar16 = CONCAT12(*pbVar48,CONCAT11(*puVar45,*puVar42));
                        iVar132 = iVar132 + (CONCAT12(*pbVar55,(ushort)*pbVar52) & 0xffff);
                        iVar133 = iVar133 + (uint)*pbVar55;
                        iVar134 = iVar134 + (uint)*pbVar58;
                        iVar135 = iVar135 + (uint)*pbVar61;
                        iVar128 = iVar128 + (uVar12 & 0xff);
                        iVar129 = iVar129 + ((uVar12 & 0xff00) >> 8);
                        iVar130 = iVar130 + (uint)*pbVar46;
                        iVar131 = iVar131 + (uint)*pbVar49;
                        iVar124 = iVar124 + (CONCAT12(*pbVar31,(ushort)*pbVar28) & 0xffff);
                        iVar125 = iVar125 + (uint)*pbVar31;
                        iVar126 = iVar126 + (uint)*pbVar34;
                        iVar127 = iVar127 + (uint)*pbVar37;
                        iVar97 = iVar97 + (uVar11 & 0xff);
                        iVar99 = iVar99 + ((uVar11 & 0xff00) >> 8);
                        iVar101 = iVar101 + (uint)*pbVar22;
                        iVar103 = iVar103 + (uint)*pbVar25;
                        iVar149 = iVar149 + (CONCAT12(*pbVar56,(ushort)*pbVar53) & 0xffff);
                        iVar151 = iVar151 + (uint)*pbVar56;
                        iVar153 = iVar153 + (uint)*pbVar59;
                        iVar155 = iVar155 + (uint)*pbVar62;
                        iVar145 = iVar145 + (uVar14 & 0xff);
                        iVar146 = iVar146 + ((uVar14 & 0xff00) >> 8);
                        iVar147 = iVar147 + (uint)*pbVar47;
                        iVar148 = iVar148 + (uint)*pbVar50;
                        iVar120 = iVar120 + (CONCAT12(*pbVar32,(ushort)*pbVar29) & 0xffff);
                        iVar121 = iVar121 + (uint)*pbVar32;
                        iVar122 = iVar122 + (uint)*pbVar35;
                        iVar123 = iVar123 + (uint)*pbVar38;
                        iVar106 = iVar106 + (uVar13 & 0xff);
                        iVar108 = iVar108 + ((uVar13 & 0xff00) >> 8);
                        iVar109 = iVar109 + (uint)*pbVar23;
                        iVar110 = iVar110 + (uint)*pbVar26;
                        iVar141 = iVar141 + (CONCAT12(*pbVar57,(ushort)*pbVar54) & 0xffff);
                        iVar142 = iVar142 + (uint)*pbVar57;
                        iVar143 = iVar143 + (uint)*pbVar60;
                        iVar144 = iVar144 + (uint)*pbVar63;
                        iVar137 = iVar137 + (uVar16 & 0xff);
                        iVar138 = iVar138 + ((uVar16 & 0xff00) >> 8);
                        iVar139 = iVar139 + (uint)*pbVar48;
                        iVar140 = iVar140 + (uint)*pbVar51;
                        iVar116 = iVar116 + (CONCAT12(*pbVar33,(ushort)*pbVar30) & 0xffff);
                        iVar117 = iVar117 + (uint)*pbVar33;
                        iVar118 = iVar118 + (uint)*pbVar36;
                        iVar119 = iVar119 + (uint)*pbVar39;
                        iVar112 = iVar112 + (uVar15 & 0xff);
                        iVar113 = iVar113 + ((uVar15 & 0xff00) >> 8);
                        iVar114 = iVar114 + (uint)*pbVar24;
                        iVar115 = iVar115 + (uint)*pbVar27;
                      } while (uVar91 != 0);
                      iVar112 = iVar112 + iVar137 + iVar116 + iVar141 +
                                iVar113 + iVar138 + iVar117 + iVar142 +
                                iVar114 + iVar139 + iVar118 + iVar143 +
                                iVar115 + iVar140 + iVar119 + iVar144;
                      iVar106 = iVar106 + iVar145 + iVar120 + iVar149 +
                                iVar108 + iVar146 + iVar121 + iVar151 +
                                iVar109 + iVar147 + iVar122 + iVar153 +
                                iVar110 + iVar148 + iVar123 + iVar155;
                      iVar97 = iVar97 + iVar128 + iVar124 + iVar132 +
                               iVar99 + iVar129 + iVar125 + iVar133 +
                               iVar101 + iVar130 + iVar126 + iVar134 +
                               iVar103 + iVar131 + iVar127 + iVar135;
                      uVar91 = uVar81;
                      lVar92 = uVar81 + lVar90;
                      if ((uVar2 >> 3 & 1) == 0) goto LAB_001b26a4;
                    }
                    iVar114 = 0;
                    iVar115 = 0;
                    iVar109 = 0;
                    iVar110 = 0;
                    iVar101 = 0;
                    iVar103 = 0;
                    iVar116 = 0;
                    iVar117 = 0;
                    iVar118 = 0;
                    iVar119 = 0;
                    iVar124 = 0;
                    iVar125 = 0;
                    iVar126 = 0;
                    iVar127 = 0;
                    iVar120 = 0;
                    iVar121 = 0;
                    iVar122 = 0;
                    iVar123 = 0;
                    iVar113 = 0;
                    iVar108 = 0;
                    lVar70 = uVar91 * 3;
                    iVar99 = 0;
                    lVar92 = uVar91 - (uVar86 & 0xfffffff8);
                    do {
                      pbVar60 = puVar68 + lVar70;
                      lVar92 = lVar92 + 8;
                      lVar70 = lVar70 + 0x18;
                      iVar120 = iVar120 + (CONCAT12(pbVar60[0xf],(ushort)pbVar60[0xc]) & 0xffff);
                      iVar121 = iVar121 + (uint)pbVar60[0xf];
                      iVar122 = iVar122 + (uint)pbVar60[0x12];
                      iVar123 = iVar123 + (uint)pbVar60[0x15];
                      iVar97 = iVar97 + (CONCAT12(pbVar60[3],(ushort)*pbVar60) & 0xffff);
                      iVar99 = iVar99 + (uint)pbVar60[3];
                      iVar101 = iVar101 + (uint)pbVar60[6];
                      iVar103 = iVar103 + (uint)pbVar60[9];
                      iVar124 = iVar124 + (CONCAT12(pbVar60[0x10],(ushort)pbVar60[0xd]) & 0xffff);
                      iVar125 = iVar125 + (uint)pbVar60[0x10];
                      iVar126 = iVar126 + (uint)pbVar60[0x13];
                      iVar127 = iVar127 + (uint)pbVar60[0x16];
                      iVar106 = iVar106 + (CONCAT12(pbVar60[4],(ushort)pbVar60[1]) & 0xffff);
                      iVar108 = iVar108 + (uint)pbVar60[4];
                      iVar109 = iVar109 + (uint)pbVar60[7];
                      iVar110 = iVar110 + (uint)pbVar60[10];
                      iVar116 = iVar116 + (CONCAT12(pbVar60[0x11],(ushort)pbVar60[0xe]) & 0xffff);
                      iVar117 = iVar117 + (uint)pbVar60[0x11];
                      iVar118 = iVar118 + (uint)pbVar60[0x14];
                      iVar119 = iVar119 + (uint)pbVar60[0x17];
                      iVar112 = iVar112 + (CONCAT12(pbVar60[5],(ushort)pbVar60[2]) & 0xffff);
                      iVar113 = iVar113 + (uint)pbVar60[5];
                      iVar114 = iVar114 + (uint)pbVar60[8];
                      iVar115 = iVar115 + (uint)pbVar60[0xb];
                    } while (lVar92 != 0);
                    iVar112 = iVar112 + iVar116 + iVar113 + iVar117 +
                              iVar114 + iVar118 + iVar115 + iVar119;
                    iVar106 = iVar106 + iVar124 + iVar108 + iVar125 +
                              iVar109 + iVar126 + iVar110 + iVar127;
                    iVar97 = iVar97 + iVar120 + iVar99 + iVar121 +
                             iVar101 + iVar122 + iVar103 + iVar123;
                    lVar92 = (uVar78 << 1 & 0x7ffffff8) + lVar90;
                  }
LAB_001b26a4:
                  iVar99 = (int)lVar92 + -1;
                  pbVar60 = (byte *)(lVar93 + lVar92 * 3);
                  do {
                    bVar136 = *pbVar60;
                    pbVar61 = pbVar60 + 1;
                    iVar99 = iVar99 + 1;
                    pbVar62 = pbVar60 + 2;
                    pbVar60 = pbVar60 + 3;
                    iVar97 = iVar97 + (uint)bVar136;
                    iVar106 = iVar106 + (uint)*pbVar61;
                    iVar112 = iVar112 + (uint)*pbVar62;
                  } while (iVar100 != iVar99);
                }
                puVar68 = puVar68 + lVar88;
                lVar93 = lVar93 + lVar88;
                bVar1 = lVar71 < (int)(uVar4 + param_2);
                lVar71 = lVar71 + 1;
              } while (bVar1);
            }
            iVar99 = 0;
            if (iVar104 != 0) {
              iVar99 = iVar97 / iVar104;
            }
            iVar99 = uVar5 - iVar99;
            if (iVar99 < 0x10) {
              iVar97 = 0;
              if (iVar104 != 0) {
                iVar97 = iVar106 / iVar104;
              }
              iVar97 = uVar7 - iVar97;
              if (iVar97 < 0x10) {
                iVar106 = 0;
                if (iVar104 != 0) {
                  iVar106 = iVar112 / iVar104;
                }
                iVar106 = uVar8 - iVar106;
                if (iVar106 < 0x10) {
                  iVar102 = -iVar99;
                  if (-1 < iVar99) {
                    iVar102 = iVar99;
                  }
                  iVar112 = -iVar97;
                  if (-1 < iVar97) {
                    iVar112 = iVar97;
                  }
                  iVar97 = -iVar106;
                  if (-1 < iVar106) {
                    iVar97 = iVar106;
                  }
                  uVar6 = (uint)(iVar112 + iVar102 + iVar97) >> 1;
                  iVar102 = (int)((uVar7 - iVar87) + (uVar5 - iVar111) + (uVar8 - iVar98)) / 3;
                  if (uVar6 < 0xb) {
                    uVar6 = 10;
                  }
                  iVar106 = (uVar5 - iVar111) - iVar102;
                  iVar97 = -iVar106;
                  if (-1 < iVar106) {
                    iVar97 = iVar106;
                  }
                  iVar112 = (uVar7 - iVar87) - iVar102;
                  iVar106 = -iVar112;
                  if (-1 < iVar112) {
                    iVar106 = iVar112;
                  }
                  iVar102 = (uVar8 - iVar98) - iVar102;
                  iVar112 = -iVar102;
                  if (-1 < iVar102) {
                    iVar112 = iVar102;
                  }
                  uVar5 = iVar97 + iVar106 + iVar112;
                  if (uVar5 < 0x11) {
                    uVar5 = 0x10;
                  }
                  uVar7 = (uVar5 - 0x10) * (uVar5 - 0x10);
                  uVar6 = (uVar6 - 10) * (uVar6 - 10) >> 1;
                  uVar5 = uVar7 >> 3;
                  iVar102 = (int)lVar82;
                  if ((int)local_c8 < (int)uVar76) {
                    uVar91 = -(local_c8 >> 0x1f) & 0xfffffffc00000000 | local_c8 << 2;
                    local_c8 = (ulong)((int)local_c8 + 1);
                    if (uVar79 <= uVar6) {
                      uVar79 = uVar6;
                    }
                    if (uVar75 <= uVar5) {
                      uVar75 = uVar5;
                    }
                    *(uint *)((long)piVar65 + uVar91) = uVar6;
                    *(uint *)((long)piVar66 + uVar91) = uVar5;
                    *(int *)((long)piVar67 + uVar91) = iVar102;
                  }
                  if ((7 < uVar7) && (0x96 < uVar6 + uVar5)) goto LAB_001b2748;
                }
              }
            }
          }
        }
      }
      lVar82 = lVar82 + 1;
      iVar100 = iVar100 + 1;
      iVar95 = iVar95 + 1;
    } while (lVar82 < iVar105);
    uVar76 = 0x14;
    if (0x3b < uVar79 + uVar75) {
      uVar76 = (uVar79 + uVar75) / 3;
    }
    if (0 < (int)local_c8) {
      do {
        if ((int)uVar76 < *piVar66 + *piVar65) {
          iVar102 = *piVar67;
          break;
        }
        local_c8 = local_c8 - 1;
        piVar67 = piVar67 + 1;
        piVar65 = piVar65 + 1;
        piVar66 = piVar66 + 1;
      } while (local_c8 != 0);
    }
  }
LAB_001b2748:
  uVar2 = (iVar84 + local_114) - (iVar96 + iVar102);
  iVar3 = iVar96 + iVar102 + iVar84 + local_114;
  uVar76 = -uVar2;
  if (-1 < (int)uVar2) {
    uVar76 = uVar2;
  }
  iVar87 = iVar3 + 3;
  if (-1 < iVar3) {
    iVar87 = iVar3;
  }
  *param_7 = (iVar87 >> 2) - param_4;
  param_7[1] = (local_12c - param_5) + (uVar76 >> 2);
  param_7[2] = uVar76 >> 2;
  return;
}


