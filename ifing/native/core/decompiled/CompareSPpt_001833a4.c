
/* WARNING: Removing unreachable block (ram,0x0018436c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
CompareSPpt(int param_1,int param_2,long param_3,long param_4,int *param_5,int *param_6,
           undefined8 *param_7)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined6 uVar5;
  short sVar6;
  bool bVar7;
  bool bVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  uint uVar23;
  void *__s;
  undefined8 *__dest;
  undefined8 *puVar24;
  size_t __n;
  undefined *puVar25;
  uint uVar26;
  int *piVar27;
  uint uVar28;
  ulong uVar29;
  undefined *puVar30;
  char *pcVar31;
  uint uVar32;
  ulong uVar33;
  undefined8 *puVar34;
  char *pcVar35;
  uint uVar36;
  uint uVar37;
  ulong uVar38;
  undefined *puVar39;
  long lVar40;
  uint uVar41;
  undefined *puVar42;
  ulong uVar43;
  undefined *extraout_x12;
  undefined *extraout_x12_00;
  undefined *puVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  uint uVar48;
  uint uVar49;
  long *plVar50;
  ulong uVar51;
  uint uVar52;
  char cVar53;
  char cVar54;
  char cVar55;
  char cVar56;
  char cVar57;
  char cVar58;
  char cVar59;
  uint uVar60;
  undefined8 uVar61;
  long lVar62;
  int iVar64;
  undefined8 uVar63;
  char cVar65;
  char cVar66;
  char cVar67;
  char cVar68;
  char cVar69;
  char cVar70;
  char cVar71;
  short sVar72;
  short sVar74;
  int iVar73;
  short sVar75;
  short sVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  undefined8 uVar83;
  byte bVar90;
  byte bVar91;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  undefined8 uVar92;
  byte bVar99;
  int iVar100;
  byte bVar102;
  undefined8 uVar101;
  byte bVar104;
  int iVar103;
  byte bVar105;
  int iVar106;
  byte bVar108;
  int iVar107;
  byte bVar109;
  int iVar110;
  byte bVar111;
  int iVar112;
  byte bVar113;
  byte bVar115;
  int iVar114;
  byte bVar116;
  byte bVar118;
  int iVar117;
  byte bVar119;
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
  int iVar136;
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
  undefined8 uVar152;
  int iVar153;
  int iVar154;
  undefined8 uVar155;
  int iVar156;
  int iVar157;
  int iVar158;
  int iVar159;
  int iVar160;
  int iVar161;
  int iVar162;
  int iVar163;
  int iVar164;
  int iVar165;
  int iVar166;
  int iVar167;
  int iVar168;
  int iVar169;
  int iVar170;
  int iVar171;
  int iVar172;
  undefined8 uVar173;
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_120;
  int local_118;
  int local_110;
  int local_104;
  uint local_c8;
  uint uStack_c4;
  uint local_c0;
  uint uStack_bc;
  undefined8 local_b8;
  long local_b0;
  
  uVar2 = param_2 * param_1;
  lVar3 = tpidr_el0;
  local_b0 = *(long *)(lVar3 + 0x28);
  __s = (void *)Aerox_CoreAPI_Mem_Alloc(uVar2);
  __dest = (undefined8 *)Aerox_CoreAPI_Mem_Alloc(uVar2);
  __n = (size_t)(int)uVar2;
  memset(__s,0,__n);
  puVar30 = PTR_hc_hx_002268f8;
  if (0 < (int)*(uint *)PTR_hc_hy_00226900) {
    uVar49 = *(uint *)PTR_hc_hx_002268f8;
    puVar39 = (undefined *)(ulong)uVar49;
    puVar42 = (undefined *)((ulong)puVar39 & 0x7ffffff8);
    uVar32 = 0;
    uVar38 = 0;
    iVar131 = 0;
    iVar127 = 0;
    iVar64 = 0;
    puVar44 = (undefined *)((ulong)puVar39 & 0x7ffffff0);
    do {
      if (0 < (int)uVar49) {
        puVar34 = (undefined8 *)(param_4 + (ulong)uVar32);
        if (uVar49 < 8) {
          puVar25 = (undefined *)0x0;
        }
        else {
          bVar79 = (byte)(uVar38 >> 0x10);
          bVar80 = (byte)(uVar38 >> 0x18);
          bVar81 = (byte)uVar38;
          bVar78 = (byte)(uVar38 >> 8);
          if (uVar49 < 0x10) {
            puVar25 = (undefined *)0x0;
          }
          else {
            iVar133 = 0;
            iVar134 = 0;
            iVar129 = 0;
            iVar130 = 0;
            iVar125 = 0;
            iVar126 = 0;
            iVar135 = 0;
            iVar136 = 0;
            iVar137 = 0;
            iVar138 = 0;
            auVar174._8_8_ = _UNK_00126a78;
            auVar174._0_8_ = _DAT_00126a70;
            iVar157 = 0;
            iVar158 = 0;
            iVar159 = 0;
            iVar160 = 0;
            iVar161 = 0;
            iVar162 = 0;
            iVar163 = 0;
            iVar164 = 0;
            iVar139 = 0;
            iVar140 = 0;
            iVar141 = 0;
            iVar142 = 0;
            iVar165 = 0;
            iVar166 = 0;
            iVar167 = 0;
            iVar168 = 0;
            iVar169 = 0;
            iVar170 = 0;
            iVar171 = 0;
            iVar172 = 0;
            iVar143 = 0;
            iVar144 = 0;
            iVar145 = 0;
            iVar146 = 0;
            iVar132 = 0;
            iVar128 = 0;
            iVar124 = 0;
            iVar147 = 0;
            iVar148 = 0;
            iVar149 = 0;
            iVar150 = 0;
            iVar151 = 0;
            iVar153 = 0;
            iVar154 = 0;
            iVar156 = 0;
            puVar24 = puVar34;
            puVar25 = puVar44;
            uVar63 = _DAT_00126bf0;
            uVar101 = _UNK_00126bf8;
            uVar152 = _DAT_00126af0;
            uVar155 = _UNK_00126af8;
            uVar61 = _DAT_00126a80;
            uVar173 = _UNK_00126a88;
            do {
              uVar92 = puVar24[1];
              uVar83 = *puVar24;
              puVar25 = puVar25 + -0x10;
              bVar82 = -((char)uVar83 == '\0');
              bVar84 = -((char)((ulong)uVar83 >> 8) == '\0');
              bVar85 = -((char)((ulong)uVar83 >> 0x10) == '\0');
              bVar86 = -((char)((ulong)uVar83 >> 0x18) == '\0');
              bVar87 = -((char)((ulong)uVar83 >> 0x20) == '\0');
              bVar88 = -((char)((ulong)uVar83 >> 0x28) == '\0');
              bVar89 = -((char)((ulong)uVar83 >> 0x30) == '\0');
              bVar90 = -((char)((ulong)uVar83 >> 0x38) == '\0');
              bVar91 = -((char)uVar92 == '\0');
              bVar93 = -((char)((ulong)uVar92 >> 8) == '\0');
              bVar94 = -((char)((ulong)uVar92 >> 0x10) == '\0');
              bVar95 = -((char)((ulong)uVar92 >> 0x18) == '\0');
              bVar96 = -((char)((ulong)uVar92 >> 0x20) == '\0');
              bVar97 = -((char)((ulong)uVar92 >> 0x28) == '\0');
              bVar98 = -((char)((ulong)uVar92 >> 0x30) == '\0');
              bVar99 = -((char)((ulong)uVar92 >> 0x38) == '\0');
              bVar77 = (byte)((short)(char)bVar91 >> 0xf);
              bVar102 = (char)bVar93 >> 7;
              bVar104 = (byte)((short)(char)bVar94 >> 0xf);
              iVar73 = CONCAT13((byte)((ulong)uVar173 >> 0x18) & bVar104,
                                CONCAT12((byte)((ulong)uVar173 >> 0x10) & bVar104,
                                         CONCAT11((byte)((ulong)uVar173 >> 8) & (char)bVar94 >> 7,
                                                  (byte)uVar173 & bVar94)));
              bVar105 = (char)bVar95 >> 7;
              bVar108 = (byte)((short)(char)bVar96 >> 0xf);
              iVar120 = CONCAT13(auVar174[3] & bVar108,
                                 CONCAT12(auVar174[2] & bVar108,
                                          CONCAT11(auVar174[1] & (char)bVar96 >> 7,
                                                   auVar174[0] & bVar96)));
              bVar111 = (char)bVar97 >> 7;
              bVar109 = (byte)((short)(char)bVar98 >> 0xf);
              iVar121 = CONCAT13(auVar174[0xb] & bVar109,
                                 CONCAT12(auVar174[10] & bVar109,
                                          CONCAT11(auVar174[9] & (char)bVar98 >> 7,
                                                   auVar174[8] & bVar98)));
              bVar113 = (char)bVar99 >> 7;
              bVar115 = (byte)((short)(char)bVar87 >> 0xf);
              iVar122 = CONCAT13((byte)((ulong)uVar152 >> 0x18) & bVar115,
                                 CONCAT12((byte)((ulong)uVar152 >> 0x10) & bVar115,
                                          CONCAT11((byte)((ulong)uVar152 >> 8) & (char)bVar87 >> 7,
                                                   (byte)uVar152 & bVar87)));
              bVar116 = (char)bVar88 >> 7;
              bVar118 = (byte)((short)(char)bVar89 >> 0xf);
              iVar123 = CONCAT13((byte)((ulong)uVar155 >> 0x18) & bVar118,
                                 CONCAT12((byte)((ulong)uVar155 >> 0x10) & bVar118,
                                          CONCAT11((byte)((ulong)uVar155 >> 8) & (char)bVar89 >> 7,
                                                   (byte)uVar155 & bVar89)));
              bVar119 = (char)bVar90 >> 7;
              iVar100 = CONCAT13(bVar80 & bVar77,
                                 CONCAT12(bVar79 & bVar77,
                                          CONCAT11(bVar78 & (char)bVar91 >> 7,bVar81 & bVar91)));
              iVar103 = CONCAT13(bVar80 & bVar104,
                                 CONCAT12(bVar79 & bVar104,
                                          CONCAT11(bVar78 & (char)bVar94 >> 7,bVar81 & bVar94)));
              iVar110 = CONCAT13(bVar80 & bVar108,
                                 CONCAT12(bVar79 & bVar108,
                                          CONCAT11(bVar78 & (char)bVar96 >> 7,bVar81 & bVar96)));
              iVar112 = CONCAT13(bVar80 & bVar109,
                                 CONCAT12(bVar79 & bVar109,
                                          CONCAT11(bVar78 & (char)bVar98 >> 7,bVar81 & bVar98)));
              iVar147 = CONCAT13((byte)((ulong)uVar61 >> 0x18) & bVar77,
                                 CONCAT12((byte)((ulong)uVar61 >> 0x10) & bVar77,
                                          CONCAT11((byte)((ulong)uVar61 >> 8) & (char)bVar91 >> 7,
                                                   (byte)uVar61 & bVar91))) + iVar147;
              iVar148 = CONCAT13((byte)((ulong)uVar61 >> 0x38) & (byte)((short)(char)bVar93 >> 0xf),
                                 CONCAT12((byte)((ulong)uVar61 >> 0x30) &
                                          (byte)((short)(char)bVar93 >> 0xf),
                                          CONCAT11((byte)((ulong)uVar61 >> 0x28) & bVar102,
                                                   (byte)((ulong)uVar61 >> 0x20) & bVar93))) +
                        iVar148;
              iVar149 = iVar73 + iVar149;
              iVar150 = (int)(CONCAT17((byte)((ulong)uVar173 >> 0x38) &
                                       (byte)((short)(char)bVar95 >> 0xf),
                                       CONCAT16((byte)((ulong)uVar173 >> 0x30) &
                                                (byte)((short)(char)bVar95 >> 0xf),
                                                CONCAT15((byte)((ulong)uVar173 >> 0x28) & bVar105,
                                                         CONCAT14((byte)((ulong)uVar173 >> 0x20) &
                                                                  bVar95,iVar73)))) >> 0x20) +
                        iVar150;
              bVar77 = (byte)((short)(char)bVar82 >> 0xf);
              bVar104 = (char)bVar84 >> 7;
              bVar108 = (byte)((short)(char)bVar85 >> 0xf);
              iVar73 = CONCAT13((byte)((ulong)uVar101 >> 0x18) & bVar108,
                                CONCAT12((byte)((ulong)uVar101 >> 0x10) & bVar108,
                                         CONCAT11((byte)((ulong)uVar101 >> 8) & (char)bVar85 >> 7,
                                                  (byte)uVar101 & bVar85)));
              bVar109 = (char)bVar86 >> 7;
              iVar106 = CONCAT13(bVar80 & bVar77,
                                 CONCAT12(bVar79 & bVar77,
                                          CONCAT11(bVar78 & (char)bVar82 >> 7,bVar81 & bVar82)));
              iVar107 = CONCAT13(bVar80 & bVar108,
                                 CONCAT12(bVar79 & bVar108,
                                          CONCAT11(bVar78 & (char)bVar85 >> 7,bVar81 & bVar85)));
              iVar114 = CONCAT13(bVar80 & bVar115,
                                 CONCAT12(bVar79 & bVar115,
                                          CONCAT11(bVar78 & (char)bVar87 >> 7,bVar81 & bVar87)));
              iVar117 = CONCAT13(bVar80 & bVar118,
                                 CONCAT12(bVar79 & bVar118,
                                          CONCAT11(bVar78 & (char)bVar89 >> 7,bVar81 & bVar89)));
              iVar151 = iVar120 + iVar151;
              iVar153 = (int)(CONCAT17(auVar174[7] & (byte)((short)(char)bVar97 >> 0xf),
                                       CONCAT16(auVar174[6] & (byte)((short)(char)bVar97 >> 0xf),
                                                CONCAT15(auVar174[5] & bVar111,
                                                         CONCAT14(auVar174[4] & bVar97,iVar120))))
                             >> 0x20) + iVar153;
              iVar154 = iVar121 + iVar154;
              iVar156 = (int)(CONCAT17(auVar174[0xf] & (byte)((short)(char)bVar99 >> 0xf),
                                       CONCAT16(auVar174[0xe] & (byte)((short)(char)bVar99 >> 0xf),
                                                CONCAT15(auVar174[0xd] & bVar113,
                                                         CONCAT14(auVar174[0xc] & bVar99,iVar121))))
                             >> 0x20) + iVar156;
              iVar143 = iVar122 + iVar143;
              iVar144 = (int)(CONCAT17((byte)((ulong)uVar152 >> 0x38) &
                                       (byte)((short)(char)bVar88 >> 0xf),
                                       CONCAT16((byte)((ulong)uVar152 >> 0x30) &
                                                (byte)((short)(char)bVar88 >> 0xf),
                                                CONCAT15((byte)((ulong)uVar152 >> 0x28) & bVar116,
                                                         CONCAT14((byte)((ulong)uVar152 >> 0x20) &
                                                                  bVar88,iVar122)))) >> 0x20) +
                        iVar144;
              iVar145 = iVar123 + iVar145;
              iVar146 = (int)(CONCAT17((byte)((ulong)uVar155 >> 0x38) &
                                       (byte)((short)(char)bVar90 >> 0xf),
                                       CONCAT16((byte)((ulong)uVar155 >> 0x30) &
                                                (byte)((short)(char)bVar90 >> 0xf),
                                                CONCAT15((byte)((ulong)uVar155 >> 0x28) & bVar119,
                                                         CONCAT14((byte)((ulong)uVar155 >> 0x20) &
                                                                  bVar90,iVar123)))) >> 0x20) +
                        iVar146;
              iVar169 = iVar169 + (uint)(bVar96 & 1);
              iVar170 = iVar170 + (uint)(bVar97 & 1);
              iVar171 = iVar171 + (uint)(bVar98 & 1);
              iVar172 = iVar172 + (uint)(bVar99 & 1);
              iVar165 = iVar165 + (uint)(bVar91 & 1);
              iVar166 = iVar166 + (uint)(bVar93 & 1);
              iVar167 = iVar167 + (uint)(bVar94 & 1);
              iVar168 = iVar168 + (uint)(bVar95 & 1);
              iVar139 = iVar139 + (uint)(bVar87 & 1);
              iVar140 = iVar140 + (uint)(bVar88 & 1);
              iVar141 = iVar141 + (uint)(bVar89 & 1);
              iVar142 = iVar142 + (uint)(bVar90 & 1);
              iVar64 = CONCAT13((byte)((ulong)uVar63 >> 0x18) & bVar77,
                                CONCAT12((byte)((ulong)uVar63 >> 0x10) & bVar77,
                                         CONCAT11((byte)((ulong)uVar63 >> 8) & (char)bVar82 >> 7,
                                                  (byte)uVar63 & bVar82))) + iVar64;
              iVar124 = CONCAT13((byte)((ulong)uVar63 >> 0x38) & (byte)((short)(char)bVar84 >> 0xf),
                                 CONCAT12((byte)((ulong)uVar63 >> 0x30) &
                                          (byte)((short)(char)bVar84 >> 0xf),
                                          CONCAT11((byte)((ulong)uVar63 >> 0x28) & bVar104,
                                                   (byte)((ulong)uVar63 >> 0x20) & bVar84))) +
                        iVar124;
              iVar125 = iVar73 + iVar125;
              iVar126 = (int)(CONCAT17((byte)((ulong)uVar101 >> 0x38) &
                                       (byte)((short)(char)bVar86 >> 0xf),
                                       CONCAT16((byte)((ulong)uVar101 >> 0x30) &
                                                (byte)((short)(char)bVar86 >> 0xf),
                                                CONCAT15((byte)((ulong)uVar101 >> 0x28) & bVar109,
                                                         CONCAT14((byte)((ulong)uVar101 >> 0x20) &
                                                                  bVar86,iVar73)))) >> 0x20) +
                        iVar126;
              iVar127 = iVar127 + (uint)(bVar82 & 1);
              iVar128 = iVar128 + (uint)(bVar84 & 1);
              iVar129 = iVar129 + (uint)(bVar85 & 1);
              iVar130 = iVar130 + (uint)(bVar86 & 1);
              iVar161 = iVar110 + iVar161;
              iVar162 = (int)(CONCAT17(bVar80 & bVar111,
                                       CONCAT16(bVar79 & bVar111,
                                                CONCAT15(bVar78 & bVar111,
                                                         CONCAT14(bVar81 & bVar97,iVar110)))) >>
                             0x20) + iVar162;
              iVar163 = iVar112 + iVar163;
              iVar164 = (int)(CONCAT17(bVar80 & (char)(byte)bVar99 >> 7,
                                       CONCAT16(bVar79 & bVar113,
                                                CONCAT15(bVar78 & bVar113,
                                                         CONCAT14(bVar81 & bVar99,iVar112)))) >>
                             0x20) + iVar164;
              iVar157 = iVar100 + iVar157;
              iVar158 = (int)(CONCAT17(bVar80 & bVar102,
                                       CONCAT16(bVar79 & bVar102,
                                                CONCAT15(bVar78 & bVar102,
                                                         CONCAT14(bVar81 & bVar93,iVar100)))) >>
                             0x20) + iVar158;
              iVar159 = iVar103 + iVar159;
              iVar160 = (int)(CONCAT17(bVar80 & bVar105,
                                       CONCAT16(bVar79 & bVar105,
                                                CONCAT15(bVar78 & bVar105,
                                                         CONCAT14(bVar81 & bVar95,iVar103)))) >>
                             0x20) + iVar160;
              iVar135 = iVar114 + iVar135;
              iVar136 = (int)(CONCAT17(bVar80 & bVar116,
                                       CONCAT16(bVar79 & bVar116,
                                                CONCAT15(bVar78 & bVar116,
                                                         CONCAT14(bVar81 & bVar88,iVar114)))) >>
                             0x20) + iVar136;
              iVar137 = iVar117 + iVar137;
              iVar138 = (int)(CONCAT17(bVar80 & (char)(byte)bVar90 >> 7,
                                       CONCAT16(bVar79 & bVar119,
                                                CONCAT15(bVar78 & bVar119,
                                                         CONCAT14(bVar81 & bVar90,iVar117)))) >>
                             0x20) + iVar138;
              iVar131 = iVar106 + iVar131;
              iVar132 = (int)(CONCAT17(bVar80 & bVar104,
                                       CONCAT16(bVar79 & bVar104,
                                                CONCAT15(bVar78 & bVar104,
                                                         CONCAT14(bVar81 & bVar84,iVar106)))) >>
                             0x20) + iVar132;
              iVar133 = iVar107 + iVar133;
              iVar134 = (int)(CONCAT17(bVar80 & bVar109,
                                       CONCAT16(bVar79 & bVar109,
                                                CONCAT15(bVar78 & bVar109,
                                                         CONCAT14(bVar81 & bVar86,iVar107)))) >>
                             0x20) + iVar134;
              uVar63 = CONCAT44((int)((ulong)uVar63 >> 0x20) + 0x10,(int)uVar63 + 0x10);
              uVar101 = CONCAT44((int)((ulong)uVar101 >> 0x20) + 0x10,(int)uVar101 + 0x10);
              uVar152 = CONCAT44((int)((ulong)uVar152 >> 0x20) + 0x10,(int)uVar152 + 0x10);
              uVar155 = CONCAT44((int)((ulong)uVar155 >> 0x20) + 0x10,(int)uVar155 + 0x10);
              uVar61 = CONCAT44((int)((ulong)uVar61 >> 0x20) + 0x10,(int)uVar61 + 0x10);
              uVar173 = CONCAT44((int)((ulong)uVar173 >> 0x20) + 0x10,(int)uVar173 + 0x10);
              auVar175._0_4_ = auVar174._0_4_ + 0x10;
              auVar175._4_4_ = auVar174._4_4_ + 0x10;
              auVar175._8_4_ = auVar174._8_4_ + 0x10;
              auVar175._12_4_ = auVar174._12_4_ + 0x10;
              puVar24 = puVar24 + 2;
              auVar174 = auVar175;
            } while (puVar25 != (undefined *)0x0);
            iVar131 = iVar131 + iVar157 + iVar135 + iVar161 + iVar132 + iVar158 + iVar136 + iVar162
                      + iVar133 + iVar159 + iVar137 + iVar163 +
                        iVar134 + iVar160 + iVar138 + iVar164;
            iVar127 = iVar127 + iVar165 + iVar139 + iVar169 + iVar128 + iVar166 + iVar140 + iVar170
                      + iVar129 + iVar167 + iVar141 + iVar171 +
                        iVar130 + iVar168 + iVar142 + iVar172;
            iVar64 = iVar64 + iVar147 + iVar143 + iVar151 + iVar124 + iVar148 + iVar144 + iVar153 +
                     iVar125 + iVar149 + iVar145 + iVar154 + iVar126 + iVar150 + iVar146 + iVar156;
            if (puVar44 == puVar39) goto LAB_001834b0;
            puVar25 = puVar44;
            if ((uVar49 >> 3 & 1) == 0) goto LAB_00183718;
          }
          iVar133 = 0;
          iVar134 = 0;
          iVar129 = 0;
          iVar130 = 0;
          iVar125 = 0;
          iVar126 = 0;
          iVar135 = 0;
          iVar136 = 0;
          iVar137 = 0;
          iVar138 = 0;
          iVar143 = 0;
          iVar144 = 0;
          iVar145 = 0;
          iVar146 = 0;
          iVar139 = 0;
          iVar140 = 0;
          iVar141 = 0;
          iVar142 = 0;
          iVar132 = 0;
          iVar128 = 0;
          iVar124 = 0;
          bVar82 = (byte)puVar25;
          bVar84 = (byte)((ulong)puVar25 >> 8);
          bVar85 = (byte)((ulong)puVar25 >> 0x10);
          bVar86 = (byte)((ulong)puVar25 >> 0x18);
          uVar63 = CONCAT17(bVar86 | (byte)((ulong)_DAT_00126af0 >> 0x38),
                            CONCAT16(bVar85 | (byte)((ulong)_DAT_00126af0 >> 0x30),
                                     CONCAT15(bVar84 | (byte)((ulong)_DAT_00126af0 >> 0x28),
                                              CONCAT14(bVar82 | (byte)((ulong)_DAT_00126af0 >> 0x20)
                                                       ,CONCAT13(bVar86 | (byte)((ulong)
                                                  _DAT_00126af0 >> 0x18),
                                                  CONCAT12(bVar85 | (byte)((ulong)_DAT_00126af0 >>
                                                                          0x10),
                                                           CONCAT11(bVar84 | (byte)((ulong)
                                                  _DAT_00126af0 >> 8),bVar82 | (byte)_DAT_00126af0))
                                                  )))));
          uVar101 = CONCAT17(bVar86 | (byte)((ulong)_UNK_00126af8 >> 0x38),
                             CONCAT16(bVar85 | (byte)((ulong)_UNK_00126af8 >> 0x30),
                                      CONCAT15(bVar84 | (byte)((ulong)_UNK_00126af8 >> 0x28),
                                               CONCAT14(bVar82 | (byte)((ulong)_UNK_00126af8 >> 0x20
                                                                       ),
                                                        CONCAT13(bVar86 | (byte)((ulong)
                                                  _UNK_00126af8 >> 0x18),
                                                  CONCAT12(bVar85 | (byte)((ulong)_UNK_00126af8 >>
                                                                          0x10),
                                                           CONCAT11(bVar84 | (byte)((ulong)
                                                  _UNK_00126af8 >> 8),bVar82 | (byte)_UNK_00126af8))
                                                  )))));
          uVar152 = CONCAT17(bVar86 | (byte)((ulong)_DAT_00126bf0 >> 0x38),
                             CONCAT16(bVar85 | (byte)((ulong)_DAT_00126bf0 >> 0x30),
                                      CONCAT15(bVar84 | (byte)((ulong)_DAT_00126bf0 >> 0x28),
                                               CONCAT14(bVar82 | (byte)((ulong)_DAT_00126bf0 >> 0x20
                                                                       ),
                                                        CONCAT13(bVar86 | (byte)((ulong)
                                                  _DAT_00126bf0 >> 0x18),
                                                  CONCAT12(bVar85 | (byte)((ulong)_DAT_00126bf0 >>
                                                                          0x10),
                                                           CONCAT11(bVar84 | (byte)((ulong)
                                                  _DAT_00126bf0 >> 8),bVar82 | (byte)_DAT_00126bf0))
                                                  )))));
          uVar155 = CONCAT17(bVar86 | (byte)((ulong)_UNK_00126bf8 >> 0x38),
                             CONCAT16(bVar85 | (byte)((ulong)_UNK_00126bf8 >> 0x30),
                                      CONCAT15(bVar84 | (byte)((ulong)_UNK_00126bf8 >> 0x28),
                                               CONCAT14(bVar82 | (byte)((ulong)_UNK_00126bf8 >> 0x20
                                                                       ),
                                                        CONCAT13(bVar86 | (byte)((ulong)
                                                  _UNK_00126bf8 >> 0x18),
                                                  CONCAT12(bVar85 | (byte)((ulong)_UNK_00126bf8 >>
                                                                          0x10),
                                                           CONCAT11(bVar84 | (byte)((ulong)
                                                  _UNK_00126bf8 >> 8),bVar82 | (byte)_UNK_00126bf8))
                                                  )))));
          lVar40 = (long)puVar25 - (long)puVar42;
          puVar24 = (undefined8 *)(puVar25 + (ulong)uVar32 + param_4);
          do {
            uVar61 = *puVar24;
            lVar40 = lVar40 + 8;
            cVar53 = (char)((ulong)uVar61 >> 8);
            cVar54 = (char)((ulong)uVar61 >> 0x10);
            cVar55 = (char)((ulong)uVar61 >> 0x18);
            cVar56 = (char)((ulong)uVar61 >> 0x20);
            cVar57 = (char)((ulong)uVar61 >> 0x28);
            cVar58 = (char)((ulong)uVar61 >> 0x30);
            cVar59 = (char)((ulong)uVar61 >> 0x38);
            sVar6 = -(ushort)((char)uVar61 == '\0');
            sVar72 = -(ushort)(cVar53 == '\0');
            bVar84 = (byte)sVar72;
            bVar86 = (byte)((ushort)sVar72 >> 8);
            sVar72 = -(ushort)(cVar54 == '\0');
            bVar87 = (byte)sVar72;
            bVar88 = (byte)((ushort)sVar72 >> 8);
            sVar72 = -(ushort)(cVar55 == '\0');
            bVar90 = (byte)sVar72;
            bVar93 = (byte)((ushort)sVar72 >> 8);
            sVar72 = -(ushort)(cVar56 == '\0');
            sVar74 = -(ushort)(cVar57 == '\0');
            sVar75 = -(ushort)(cVar58 == '\0');
            sVar76 = -(ushort)(cVar59 == '\0');
            uVar4 = CONCAT13(bVar86,CONCAT12(bVar84,sVar6));
            uVar5 = CONCAT15(bVar88,CONCAT14(bVar87,uVar4));
            bVar82 = (byte)((ushort)sVar72 >> 8);
            bVar85 = (byte)(sVar72 >> 0xf);
            bVar89 = (byte)((ushort)sVar74 >> 8);
            bVar91 = (byte)(sVar74 >> 0xf);
            bVar97 = (byte)((ushort)sVar6 >> 8);
            iVar149 = CONCAT13((byte)((ulong)uVar152 >> 0x18) & (byte)(sVar6 >> 0xf),
                               CONCAT12((byte)((ulong)uVar152 >> 0x10) & (byte)(sVar6 >> 0xf),
                                        CONCAT11((byte)((ulong)uVar152 >> 8) & bVar97,
                                                 (byte)uVar152 & (byte)sVar6)));
            uVar33 = (ulong)uVar152 >> 0x20;
            uVar43 = (ulong)uVar152 >> 0x28;
            bVar98 = (byte)((int)uVar4 >> 0x1f);
            uVar29 = (ulong)uVar152 >> 0x30;
            uVar51 = (ulong)uVar152 >> 0x38;
            bVar99 = (byte)((int6)uVar5 >> 0x2f);
            iVar150 = CONCAT13((byte)((ulong)uVar155 >> 0x18) & bVar99,
                               CONCAT12((byte)((ulong)uVar155 >> 0x10) & bVar99,
                                        CONCAT11((byte)((ulong)uVar155 >> 8) & bVar88,
                                                 (byte)uVar155 & bVar87)));
            uVar1 = (ulong)uVar155 >> 0x20;
            uVar9 = (ulong)uVar155 >> 0x28;
            bVar77 = (byte)((long)CONCAT17(bVar93,CONCAT16(bVar90,uVar5)) >> 0x3f);
            uVar10 = (ulong)uVar155 >> 0x30;
            uVar11 = (ulong)uVar155 >> 0x38;
            iVar151 = CONCAT13((byte)((ulong)uVar63 >> 0x18) & bVar85,
                               CONCAT12((byte)((ulong)uVar63 >> 0x10) & bVar85,
                                        CONCAT11((byte)((ulong)uVar63 >> 8) & bVar82,
                                                 (byte)uVar63 & (byte)sVar72)));
            uVar12 = (ulong)uVar63 >> 0x20;
            uVar13 = (ulong)uVar63 >> 0x28;
            uVar14 = (ulong)uVar63 >> 0x30;
            uVar15 = (ulong)uVar63 >> 0x38;
            bVar94 = (byte)((ushort)sVar75 >> 8);
            bVar95 = (byte)(sVar75 >> 0xf);
            iVar153 = CONCAT13((byte)((ulong)uVar101 >> 0x18) & bVar95,
                               CONCAT12((byte)((ulong)uVar101 >> 0x10) & bVar95,
                                        CONCAT11((byte)((ulong)uVar101 >> 8) & bVar94,
                                                 (byte)uVar101 & (byte)sVar75)));
            uVar16 = (ulong)uVar101 >> 0x20;
            bVar96 = (byte)((ushort)sVar76 >> 8);
            uVar17 = (ulong)uVar101 >> 0x28;
            uVar18 = (ulong)uVar101 >> 0x30;
            uVar19 = (ulong)uVar101 >> 0x38;
            iVar147 = CONCAT13(bVar80 & bVar95,
                               CONCAT12(bVar79 & bVar95,
                                        CONCAT11(bVar78 & bVar94,bVar81 & (byte)sVar75)));
            iVar148 = CONCAT13(bVar80 & bVar99,
                               CONCAT12(bVar79 & bVar99,CONCAT11(bVar78 & bVar88,bVar81 & bVar87)));
            uVar152 = CONCAT44((int)((ulong)uVar152 >> 0x20) + 8,(int)uVar152 + 8);
            uVar155 = CONCAT44((int)((ulong)uVar155 >> 0x20) + 8,(int)uVar155 + 8);
            uVar63 = CONCAT44((int)((ulong)uVar63 >> 0x20) + 8,(int)uVar63 + 8);
            uVar101 = CONCAT44((int)((ulong)uVar101 >> 0x20) + 8,(int)uVar101 + 8);
            iVar139 = iVar151 + iVar139;
            iVar140 = (int)(CONCAT17((byte)uVar15 & bVar91,
                                     CONCAT16((byte)uVar14 & bVar91,
                                              CONCAT15((byte)uVar13 & bVar89,
                                                       CONCAT14((byte)uVar12 & (byte)sVar74,iVar151)
                                                      ))) >> 0x20) + iVar140;
            iVar141 = iVar153 + iVar141;
            iVar142 = (int)(CONCAT17((byte)uVar19 & (byte)(sVar76 >> 0xf),
                                     CONCAT16((byte)uVar18 & (byte)(sVar76 >> 0xf),
                                              CONCAT15((byte)uVar17 & bVar96,
                                                       CONCAT14((byte)uVar16 & (byte)sVar76,iVar153)
                                                      ))) >> 0x20) + iVar142;
            iVar64 = iVar149 + iVar64;
            iVar124 = (int)(CONCAT17((byte)uVar51 & bVar98,
                                     CONCAT16((byte)uVar29 & bVar98,
                                              CONCAT15((byte)uVar43 & bVar86,
                                                       CONCAT14((byte)uVar33 & bVar84,iVar149)))) >>
                           0x20) + iVar124;
            iVar125 = iVar150 + iVar125;
            iVar126 = (int)(CONCAT17((byte)uVar11 & bVar77,
                                     CONCAT16((byte)uVar10 & bVar77,
                                              CONCAT15((byte)uVar9 & bVar93,
                                                       CONCAT14((byte)uVar1 & bVar90,iVar150)))) >>
                           0x20) + iVar126;
            iVar127 = iVar127 + (uint)(-((char)uVar61 == '\0') & 1);
            iVar128 = iVar128 + (uint)(-(cVar53 == '\0') & 1);
            iVar129 = iVar129 + (uint)(-(cVar54 == '\0') & 1);
            iVar130 = iVar130 + (uint)(-(cVar55 == '\0') & 1);
            iVar143 = iVar143 + (uint)(-(cVar56 == '\0') & 1);
            iVar144 = iVar144 + (uint)(-(cVar57 == '\0') & 1);
            iVar145 = iVar145 + (uint)(-(cVar58 == '\0') & 1);
            iVar146 = iVar146 + (uint)(-(cVar59 == '\0') & 1);
            iVar135 = CONCAT13(bVar80 & bVar85,
                               CONCAT12(bVar79 & bVar85,
                                        CONCAT11(bVar78 & bVar82,bVar81 & (byte)sVar72))) + iVar135;
            iVar136 = CONCAT13(bVar80 & bVar91,
                               CONCAT12(bVar79 & bVar91,
                                        CONCAT11(bVar78 & bVar89,bVar81 & (byte)sVar74))) + iVar136;
            iVar137 = iVar147 + iVar137;
            iVar138 = (int)(CONCAT17(bVar80 & (char)bVar96 >> 7,
                                     CONCAT16(bVar79 & (char)bVar96 >> 7,
                                              CONCAT15(bVar78 & bVar96,
                                                       CONCAT14(bVar81 & (byte)sVar76,iVar147)))) >>
                           0x20) + iVar138;
            iVar131 = CONCAT13(bVar80 & (char)bVar97 >> 7,
                               CONCAT12(bVar79 & (char)bVar97 >> 7,
                                        CONCAT11(bVar78 & bVar97,bVar81 & (byte)sVar6))) + iVar131;
            iVar132 = CONCAT13(bVar80 & (char)bVar86 >> 7,
                               CONCAT12(bVar79 & (char)bVar86 >> 7,
                                        CONCAT11(bVar78 & bVar86,bVar81 & bVar84))) + iVar132;
            iVar133 = iVar148 + iVar133;
            iVar134 = (int)(CONCAT17(bVar80 & (char)bVar93 >> 7,
                                     CONCAT16(bVar79 & (char)bVar93 >> 7,
                                              CONCAT15(bVar78 & bVar93,
                                                       CONCAT14(bVar81 & bVar90,iVar148)))) >> 0x20)
                      + iVar134;
            puVar24 = puVar24 + 1;
          } while (lVar40 != 0);
          iVar131 = iVar131 + iVar135 + iVar132 + iVar136 + iVar133 + iVar137 + iVar134 + iVar138;
          iVar127 = iVar127 + iVar143 + iVar128 + iVar144 + iVar129 + iVar145 + iVar130 + iVar146;
          iVar64 = iVar64 + iVar139 + iVar124 + iVar140 + iVar125 + iVar141 + iVar126 + iVar142;
          puVar25 = puVar42;
          if (puVar42 == puVar39) goto LAB_001834b0;
        }
LAB_00183718:
        do {
          iVar124 = (int)puVar25;
          if (*(char *)((long)puVar34 + (long)puVar25) == '\0') {
            iVar127 = iVar127 + 1;
            iVar125 = (int)uVar38;
          }
          else {
            iVar124 = 0;
            iVar125 = 0;
          }
          puVar25 = puVar25 + 1;
          iVar64 = iVar124 + iVar64;
          iVar131 = iVar125 + iVar131;
        } while (puVar39 != puVar25);
      }
LAB_001834b0:
      uVar38 = uVar38 + 1;
      uVar32 = uVar32 + uVar49;
    } while (uVar38 != *(uint *)PTR_hc_hy_00226900);
    if (iVar127 != 0) {
      iVar124 = 0;
      if (iVar127 != 0) {
        iVar124 = (iVar131 << 1) / iVar127;
      }
      iVar131 = 0;
      if (iVar127 != 0) {
        iVar131 = (iVar64 << 1) / iVar127;
      }
      *param_5 = iVar124;
      puVar39 = PTR_hc_dy_00226910;
      *param_6 = iVar131;
      puVar44 = PTR_edistTbl_00226938;
      piVar27 = (int *)PTR_hc_dx_00226908;
      uVar32 = *(uint *)puVar39;
      iVar64 = *(int *)PTR_hc_dx_00226908;
      if ((int)uVar32 < 1) {
LAB_0018432c:
        uVar38 = (ulong)(iVar64 * uVar32);
        if (0 < (int)(iVar64 * uVar32)) {
          pcVar31 = (char *)((long)param_7 + 0x14);
          do {
            if (*pcVar31 == '\v') {
              *pcVar31 = '\x01';
            }
            uVar38 = uVar38 - 1;
            pcVar31 = pcVar31 + 0x28;
          } while (uVar38 != 0);
LAB_00184380:
          iVar131 = *piVar27;
          lVar40 = 0;
          uVar2 = *(uint *)PTR_hc_dy_00226910;
          puVar42 = (undefined *)(ulong)uVar2;
          puVar34 = param_7;
          do {
            if (*(int *)((long)puVar34 + 0xc) == 0) {
              puVar34[4] = 0;
              puVar34[1] = 0;
              *puVar34 = 0;
              puVar34[3] = 0;
              puVar34[2] = 0;
              uVar32 = uVar2;
              iVar64 = iVar131;
            }
            lVar40 = lVar40 + 1;
            puVar34 = puVar34 + 5;
          } while (lVar40 < (int)(uVar32 * iVar64));
        }
      }
      else {
        puVar42 = (undefined *)0x0;
        uVar49 = 0;
        do {
          uVar41 = (uint)puVar42;
          if (0 < iVar64) {
            uVar32 = 0;
            iVar127 = 0;
            uVar60 = uVar41 * 8 - iVar124;
            uVar28 = -uVar60;
            if (-1 < (int)uVar60) {
              uVar28 = uVar60;
            }
            uVar60 = uVar28 / 0x96 + 1;
            do {
              if ((((int)(uVar41 * 8) < param_2) && ((int)uVar32 < param_1)) &&
                 (*(char *)(param_4 +
                           (int)(*(int *)puVar30 * (uVar41 & 0x1fffffff) * 4 + (uVar32 >> 1))) ==
                  '\0')) {
                uVar26 = uVar32 - iVar131;
                uVar52 = -uVar26;
                if (-1 < (int)uVar26) {
                  uVar52 = uVar26;
                }
                if ((uVar52 < 0x96) && (uVar28 < 0x96)) {
                  uVar26 = (uint)(byte)puVar44[(ulong)uVar28 + (ulong)uVar52 * 0x96];
                }
                else {
                  uVar26 = uVar60;
                  if (uVar60 < uVar52 / 0x96 + 1) {
                    uVar26 = uVar52 / 0x96 + 1;
                  }
                  uVar37 = 0;
                  if (uVar26 != 0) {
                    uVar37 = uVar52 / uVar26;
                  }
                  uVar52 = 0;
                  if (uVar26 != 0) {
                    uVar52 = uVar28 / uVar26;
                  }
                  uVar26 = uVar26 * (byte)puVar44[(ulong)uVar52 + (ulong)uVar37 * 0x96];
                }
                if ((int)uVar49 <= (int)uVar26) {
                  uVar49 = uVar26;
                }
                *(uint *)(param_7 + (long)(int)(iVar127 + uVar41 * iVar64) * 5 + 2) = uVar26;
                iVar64 = *piVar27;
              }
              iVar127 = iVar127 + 1;
              uVar32 = uVar32 + 8;
            } while (iVar127 < iVar64);
            uVar32 = *(uint *)PTR_hc_dy_00226910;
          }
          puVar42 = (undefined *)(ulong)(uVar41 + 1);
        } while ((int)(uVar41 + 1) < (int)uVar32);
        if ((int)uVar32 < 1) goto LAB_0018432c;
        iVar131 = 0;
        iVar127 = 0;
        uVar38 = (ulong)uVar2;
        uVar33 = __n & 0x7ffffff0;
        uVar43 = __n & 0x7ffffff8;
        puVar42 = (undefined *)-uVar43;
        do {
          if (0 < iVar64) {
            iVar124 = 0;
            do {
              plVar50 = param_7 + (long)(iVar124 + iVar64 * iVar131) * 5;
              if ((*(char *)((long)plVar50 + 0x14) == '\x01') &&
                 ((double)(int)plVar50[2] <= (double)(int)uVar49 / 2.0)) {
                lVar62 = *plVar50;
                uVar32 = 0;
                uVar60 = (uint)lVar62;
                uVar28 = (uint)((ulong)lVar62 >> 0x20);
                bVar20 = (int)uVar60 < 1;
                uVar29 = (long)(int)uVar60 - 1;
                lVar40 = (long)(int)uVar60 + 1;
                bVar22 = param_2 < (int)uVar60;
                lVar45 = param_3 + uVar29 * (long)param_1;
                uVar41 = (uint)((int)uVar60 < 0);
                if (param_2 <= (int)uVar60) {
                  uVar41 = 1;
                }
                uVar51 = (long)(int)uVar28 - 1;
                bVar7 = lVar40 < param_2;
                bVar21 = (int)uVar28 < 1;
                bVar8 = param_1 < (int)uVar28;
                uVar52 = (uint)uVar29;
                uVar26 = (uint)uVar51;
                if ((!bVar22 && !bVar20) && (!bVar21 && !bVar8)) {
                  if ((*(byte *)(lVar45 + uVar51) | 4) == 5) {
                    uVar32 = 1;
                    local_c8 = uVar26;
                    uStack_c4 = uVar52;
                  }
                  else {
                    uVar32 = 0;
                  }
                }
                lVar46 = param_3 + (long)param_1 * (long)(int)uVar60;
                if ((uVar41 != 0 || (bVar21 || bVar8)) || ((*(byte *)(lVar46 + uVar51) | 4) != 5)) {
LAB_00183ad8:
                  lVar47 = param_3 + lVar40 * param_1;
                  uVar36 = (uint)lVar40;
                  if (((-2 < (int)uVar60 && bVar7) && (!bVar21 && !bVar8)) &&
                     ((*(byte *)(lVar47 + uVar51) | 4) == 5)) {
                    bVar21 = uVar32 != 1;
                    uVar32 = uVar36;
                    if (bVar21) {
                      uStack_c4 = uVar36;
                      local_c8 = uVar26;
                      uVar32 = uStack_bc;
                      uVar26 = local_c0;
                    }
                    local_c0 = uVar26;
                    uStack_bc = uVar32;
                    uVar32 = 1;
                    if (!bVar21) {
                      uVar32 = 2;
                    }
                  }
                  uVar51 = (ulong)local_c0;
                  uVar37 = uStack_bc;
                  if (uVar32 == 2) goto LAB_00183bc0;
                  lVar40 = (long)(int)uVar28;
                  if (((!bVar22 && !bVar20) && (-1 < lVar62 && (int)uVar28 < param_1)) &&
                     ((*(byte *)(lVar45 + lVar40) | 4) == 5)) {
                    if (uVar32 == 1) {
                      uVar51 = (ulong)uVar28;
                      uVar37 = uVar52;
                      goto LAB_00183bc0;
                    }
                    uVar32 = 1;
                    local_c8 = uVar28;
                    uStack_c4 = uVar52;
                  }
                  if (((-2 < (int)uVar60 && bVar7) && (-1 < lVar62 && (int)uVar28 < param_1)) &&
                     ((*(byte *)(lVar47 + lVar40) | 4) == 5)) {
                    bVar21 = uVar32 != 1;
                    uVar32 = uVar28;
                    uVar37 = uVar36;
                    if (bVar21) {
                      uVar32 = local_c0;
                      uStack_c4 = uVar36;
                      uVar37 = uStack_bc;
                    }
                    uVar51 = (ulong)uVar32;
                    if (bVar21) {
                      local_c8 = uVar28;
                    }
                    uVar32 = 1;
                    if (!bVar21) {
                      uVar32 = 2;
                    }
                  }
                  uVar26 = (uint)uVar51;
                  uVar1 = lVar40 + 1;
                  uVar48 = (uint)uVar1;
                  if (uVar32 == 2) goto LAB_00183bc0;
                  uVar23 = (uint)((int)uVar28 < -1 || param_1 <= (int)uVar48);
                  if (((bVar22 || bVar20) || uVar23 != 0) || ((*(byte *)(lVar45 + uVar1) | 4) != 5))
                  {
                    uVar29 = (ulong)uStack_c4;
                  }
                  else {
                    if (uVar32 == 1) {
                      uVar51 = uVar1 & 0xffffffff;
                      uVar37 = uVar52;
                      goto LAB_00183bc0;
                    }
                    uVar32 = 1;
                    local_c8 = uVar48;
                  }
                  uStack_c4 = (uint)uVar29;
                  uVar41 = uVar41 | uVar23;
                  puVar42 = (undefined *)(ulong)uVar41;
                  uVar52 = local_c8;
                  uVar23 = uStack_c4;
                  if ((uVar41 == 0) &&
                     (uVar41 = *(byte *)(lVar46 + uVar1) | 4, puVar42 = (undefined *)(ulong)uVar41,
                     uVar41 == 5)) {
                    if (uVar32 == 1) {
                      uVar51 = uVar1 & 0xffffffff;
                      uVar37 = uVar60;
                      goto LAB_00183bc0;
                    }
                    uVar32 = 1;
                    uVar52 = uVar48;
                    uVar23 = uVar60;
                  }
                  if (((-2 < (int)uVar60 && bVar7) && ((int)uVar28 >= -1 && param_1 > (int)uVar48))
                     && ((*(byte *)(lVar47 + uVar1) | 4) == 5)) {
                    bVar22 = uVar32 != 1;
                    if (bVar22) {
                      uVar52 = uVar48;
                      uVar48 = uVar26;
                      uVar23 = uVar36;
                      uVar36 = uVar37;
                    }
                    uVar37 = uVar36;
                    uVar26 = uVar48;
                    uVar32 = 1;
                    if (!bVar22) {
                      uVar32 = 2;
                    }
                  }
                  piVar27 = (int *)PTR_hc_dx_00226908;
                  local_c8 = uVar52;
                  uStack_c4 = uVar23;
                  local_c0 = uVar26;
                  uStack_bc = uVar37;
                  if (uVar32 < 2) goto LAB_001839c0;
                }
                else {
                  uVar37 = uVar60;
                  if (uVar32 == 0) {
                    uVar32 = 1;
                    local_c8 = uVar26;
                    uStack_c4 = uVar60;
                    goto LAB_00183ad8;
                  }
LAB_00183bc0:
                  uVar26 = (uint)uVar51;
                  uVar52 = local_c8;
                  uVar23 = uStack_c4;
                }
                local_c8 = uVar52;
                uStack_c4 = uVar23;
                local_c0 = uVar26;
                uStack_bc = uVar37;
                memcpy(__dest,__s,__n);
                local_b8 = 0;
                *(undefined1 *)((long)__dest + (long)(int)(uVar60 * param_1) + (long)(int)uVar28) =
                     100;
                *(undefined1 *)((long)__dest + (long)(int)(uVar26 + uVar37 * param_1)) = 100;
                *(undefined1 *)((long)__dest + (long)(int)(uVar52 + uVar23 * param_1)) = 100;
                TrackRidge(param_1,param_2,0x1e,&local_c8,param_3,(long)&local_b8 + 4,__dest);
                uVar41 = uStack_c4;
                uVar32 = local_c8;
                piVar27 = (int *)PTR_hc_dx_00226908;
                puVar42 = extraout_x12;
                if ((0x13 < (int)local_b8._4_4_) &&
                   (lVar40 = CONCAT44(uStack_c4,local_c8), 4 < (int)local_c8)) {
                  uVar101 = NEON_rev64(lVar40,4);
                  iVar64 = (int)((ulong)uVar101 >> 0x20);
                  iVar64 = (iVar64 - uVar28) + (uVar28 - iVar64) * 2 * (uint)(iVar64 < (int)uVar28);
                  uVar63 = NEON_saba(CONCAT44(iVar64,iVar64),uVar101,lVar62,4);
                  if (((local_b8._4_4_ <= (uint)uVar63) &&
                      (((int)local_c8 <= (int)(param_1 - 5U) && (4 < (int)uStack_c4)))) &&
                     ((int)uStack_c4 <= param_2 + -5)) {
                    TrackRidge(param_1,param_2,0x1e,&local_c0,param_3,&local_b8,__dest);
                    piVar27 = (int *)PTR_hc_dx_00226908;
                    puVar42 = extraout_x12_00;
                    if ((0x13 < (int)(uint)local_b8) && (4 < (int)local_c0)) {
                      uVar63 = NEON_rev64(CONCAT44(uStack_bc,local_c0),4);
                      iVar64 = (int)((ulong)uVar63 >> 0x20);
                      iVar64 = (iVar64 - uVar28) +
                               (uVar28 - iVar64) * 2 * (uint)(iVar64 < (int)uVar28);
                      uVar63 = NEON_saba(CONCAT44(iVar64,iVar64),uVar63,lVar62,4);
                      if (((uint)local_b8 <= (uint)uVar63) &&
                         ((((int)uStack_bc <= param_2 + -5 && (local_c0 <= param_1 - 5U)) &&
                          (4 < (int)uStack_bc)))) {
                        plVar50[4] = lVar40;
                        plVar50[3] = CONCAT44(uStack_bc,local_c0);
                        if (((int)uVar60 <= (int)uVar41) ||
                           (piVar27 = (int *)PTR_hc_dx_00226908, (int)uVar60 <= (int)uStack_bc)) {
                          if (0 < (int)((uVar28 - local_c0) * (uVar28 - uVar32))) {
                            *(undefined1 *)((long)plVar50 + 0x14) = 0xb;
                          }
                          piVar27 = (int *)PTR_hc_dx_00226908;
                          uVar26 = (int)uVar101 - uVar60;
                          puVar42 = (undefined *)(ulong)uVar26;
                          if (0 < (int)((local_c0 - uVar32) * uVar26 +
                                       (uStack_bc - uVar41) * (uVar28 - uVar32))) {
                            uVar52 = uVar32 - local_c0;
                            uVar26 = -uVar52;
                            if (-1 < (int)uVar52) {
                              uVar26 = uVar52;
                            }
                            uVar37 = uVar41 - uStack_bc;
                            uVar52 = -uVar37;
                            if (-1 < (int)uVar37) {
                              uVar52 = uVar37;
                            }
                            if ((uVar26 < 0x96) && (uVar52 < 0x96)) {
                              uVar37 = (uint)(byte)PTR_edistTbl_00226938
                                                   [(ulong)uVar52 + (ulong)uVar26 * 0x96];
                            }
                            else {
                              uVar37 = uVar26 / 0x96 + 1;
                              if (uVar37 <= uVar52 / 0x96 + 1) {
                                uVar37 = uVar52 / 0x96 + 1;
                              }
                              uVar36 = 0;
                              if (uVar37 != 0) {
                                uVar36 = uVar26 / uVar37;
                              }
                              uVar26 = 0;
                              if (uVar37 != 0) {
                                uVar26 = uVar52 / uVar37;
                              }
                              uVar37 = uVar37 * (byte)PTR_edistTbl_00226938
                                                      [(ulong)uVar26 + (ulong)uVar36 * 0x96];
                            }
                            uVar28 = (local_c0 + uVar32 >> 1) - uVar28;
                            uVar32 = -uVar28;
                            if (-1 < (int)uVar28) {
                              uVar32 = uVar28;
                            }
                            uVar60 = (uStack_bc + uVar41 >> 1) - uVar60;
                            uVar41 = -uVar60;
                            if (-1 < (int)uVar60) {
                              uVar41 = uVar60;
                            }
                            if ((uVar32 < 0x96) && (uVar41 < 0x96)) {
                              uVar28 = (uint)(byte)PTR_edistTbl_00226938
                                                   [(ulong)uVar41 + (ulong)uVar32 * 0x96];
                              puVar42 = (undefined *)0x96;
                            }
                            else {
                              uVar28 = uVar32 / 0x96 + 1;
                              if (uVar28 <= uVar41 / 0x96 + 1) {
                                uVar28 = uVar41 / 0x96 + 1;
                              }
                              uVar60 = 0;
                              if (uVar28 != 0) {
                                uVar60 = uVar32 / uVar28;
                              }
                              uVar32 = 0;
                              if (uVar28 != 0) {
                                uVar32 = uVar41 / uVar28;
                              }
                              uVar28 = uVar28 * (byte)PTR_edistTbl_00226938
                                                      [(ulong)uVar32 + (ulong)uVar60 * 0x96];
                              puVar42 = PTR_edistTbl_00226938;
                            }
                            iVar64 = 0;
                            if (uVar37 * uVar37 != 0) {
                              iVar64 = (int)(uVar28 * 40000) / (int)(uVar37 * uVar37);
                            }
                            iVar125 = -iVar64;
                            if (-1 < iVar64) {
                              iVar125 = iVar64;
                            }
                            if (0xfffff4aa < iVar125 - 0xbb9U) {
                              if (*(char *)((long)plVar50 + 0x14) == '\x01') {
                                iVar127 = iVar127 + 1;
                              }
                              iVar64 = 0;
                              if (uVar49 != 0) {
                                iVar64 = (int)(iVar125 * (uVar49 - (int)plVar50[2]) * 10) /
                                         (int)uVar49;
                              }
                              *(int *)((long)plVar50 + 0xc) = iVar64;
                              if (0 < (int)uVar2) {
                                if (uVar2 < 8 || (ulong)((long)__s - (long)__dest) < 0x10) {
                                  uVar29 = 0;
                                }
                                else {
                                  pcVar31 = (char *)((long)__s + 7);
                                  puVar34 = __dest;
                                  uVar29 = uVar33;
                                  if (uVar2 < 0x10) {
                                    uVar29 = 0;
                                  }
                                  else {
                                    do {
                                      uVar101 = puVar34[1];
                                      uVar63 = *puVar34;
                                      cVar53 = (char)((ulong)uVar63 >> 8);
                                      cVar54 = (char)((ulong)uVar63 >> 0x10);
                                      cVar55 = (char)((ulong)uVar63 >> 0x18);
                                      cVar56 = (char)((ulong)uVar63 >> 0x20);
                                      cVar57 = (char)((ulong)uVar63 >> 0x28);
                                      cVar58 = (char)((ulong)uVar63 >> 0x30);
                                      cVar59 = (char)((ulong)uVar63 >> 0x38);
                                      cVar65 = (char)((ulong)uVar101 >> 8);
                                      cVar66 = (char)((ulong)uVar101 >> 0x10);
                                      cVar67 = (char)((ulong)uVar101 >> 0x18);
                                      cVar68 = (char)((ulong)uVar101 >> 0x20);
                                      cVar69 = (char)((ulong)uVar101 >> 0x28);
                                      cVar70 = (char)((ulong)uVar101 >> 0x30);
                                      cVar71 = (char)((ulong)uVar101 >> 0x38);
                                      if ((char)uVar63 != '\0') {
                                        pcVar31[-7] = (char)uVar63;
                                      }
                                      if (cVar53 != '\0') {
                                        pcVar31[-6] = cVar53;
                                      }
                                      if (cVar54 != '\0') {
                                        pcVar31[-5] = cVar54;
                                      }
                                      if (cVar55 != '\0') {
                                        pcVar31[-4] = cVar55;
                                      }
                                      if (cVar56 != '\0') {
                                        pcVar31[-3] = cVar56;
                                      }
                                      if (cVar57 != '\0') {
                                        pcVar31[-2] = cVar57;
                                      }
                                      if (cVar58 != '\0') {
                                        pcVar31[-1] = cVar58;
                                      }
                                      if (cVar59 != '\0') {
                                        *pcVar31 = cVar59;
                                      }
                                      if ((char)uVar101 != '\0') {
                                        pcVar31[1] = (char)uVar101;
                                      }
                                      if (cVar65 != '\0') {
                                        pcVar31[2] = cVar65;
                                      }
                                      if (cVar66 != '\0') {
                                        pcVar31[3] = cVar66;
                                      }
                                      if (cVar67 != '\0') {
                                        pcVar31[4] = cVar67;
                                      }
                                      if (cVar68 != '\0') {
                                        pcVar31[5] = cVar68;
                                      }
                                      if (cVar69 != '\0') {
                                        pcVar31[6] = cVar69;
                                      }
                                      if (cVar70 != '\0') {
                                        pcVar31[7] = cVar70;
                                      }
                                      if (cVar71 != '\0') {
                                        pcVar31[8] = cVar71;
                                      }
                                      uVar29 = uVar29 - 0x10;
                                      pcVar31 = pcVar31 + 0x10;
                                      puVar34 = puVar34 + 2;
                                    } while (uVar29 != 0);
                                    if (uVar33 == uVar38) goto LAB_001839c0;
                                    uVar29 = uVar33;
                                    if ((uVar2 >> 3 & 1) == 0) goto LAB_001842ec;
                                  }
                                  puVar34 = (undefined8 *)((long)__dest + uVar29);
                                  puVar30 = (undefined *)-uVar43 + uVar29;
                                  pcVar31 = (char *)((long)__s + uVar29 + 3);
                                  do {
                                    uVar63 = *puVar34;
                                    cVar53 = (char)((ulong)uVar63 >> 8);
                                    cVar54 = (char)((ulong)uVar63 >> 0x10);
                                    cVar55 = (char)((ulong)uVar63 >> 0x18);
                                    cVar56 = (char)((ulong)uVar63 >> 0x20);
                                    cVar57 = (char)((ulong)uVar63 >> 0x28);
                                    cVar58 = (char)((ulong)uVar63 >> 0x30);
                                    cVar59 = (char)((ulong)uVar63 >> 0x38);
                                    if ((char)uVar63 != '\0') {
                                      pcVar31[-3] = (char)uVar63;
                                    }
                                    if (cVar53 != '\0') {
                                      pcVar31[-2] = cVar53;
                                    }
                                    if (cVar54 != '\0') {
                                      pcVar31[-1] = cVar54;
                                    }
                                    if (cVar55 != '\0') {
                                      *pcVar31 = cVar55;
                                    }
                                    if (cVar56 != '\0') {
                                      pcVar31[1] = cVar56;
                                    }
                                    if (cVar57 != '\0') {
                                      pcVar31[2] = cVar57;
                                    }
                                    if (cVar58 != '\0') {
                                      pcVar31[3] = cVar58;
                                    }
                                    if (cVar59 != '\0') {
                                      pcVar31[4] = cVar59;
                                    }
                                    puVar30 = puVar30 + 8;
                                    puVar34 = puVar34 + 1;
                                    pcVar31 = pcVar31 + 8;
                                  } while (puVar30 != (undefined *)0x0);
                                  uVar29 = uVar43;
                                  if (uVar43 == uVar38) goto LAB_001839c0;
                                }
LAB_001842ec:
                                pcVar31 = (char *)((long)__s + uVar29);
                                lVar40 = uVar38 - uVar29;
                                pcVar35 = (char *)((long)__dest + uVar29);
                                do {
                                  if (*pcVar35 != '\0') {
                                    *pcVar31 = *pcVar35;
                                  }
                                  lVar40 = lVar40 + -1;
                                  pcVar31 = pcVar31 + 1;
                                  pcVar35 = pcVar35 + 1;
                                } while (lVar40 != 0);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
LAB_001839c0:
              iVar64 = *piVar27;
              iVar124 = iVar124 + 1;
            } while (iVar124 < iVar64);
            uVar32 = *(uint *)PTR_hc_dy_00226910;
          }
          iVar131 = iVar131 + 1;
        } while (iVar131 < (int)uVar32);
        if (iVar127 < 5) goto LAB_0018432c;
        if (0 < (int)(uVar32 * iVar64)) goto LAB_00184380;
      }
      if (0 < (int)uVar32) {
        uVar38 = 0;
        local_104 = 4;
        iVar131 = -10000;
        local_110 = 3;
        local_118 = 2;
        local_120 = 1;
        local_12c = -2;
        local_128 = -1;
        local_134 = -4;
        local_130 = -3;
        iVar127 = -10000;
        do {
          if (0 < iVar64) {
            iVar124 = 0;
            iVar125 = -4;
            puVar30 = puVar42;
            do {
              iVar126 = (int)uVar38;
              uVar2 = iVar124 + iVar64 * iVar126;
              puVar42 = (undefined *)((ulong)puVar30 & 0xffffffff);
              if (*(char *)((long)param_7 + (long)(int)uVar2 * 0x28 + 0x14) == '\x01') {
                iVar128 = 0;
                uVar32 = 0;
                iVar129 = 0;
                lVar40 = (long)*(int *)PTR_hc_dy_00226910;
                do {
                  iVar130 = iVar125 + iVar128;
                  bVar20 = -1 < iVar130;
                  bVar22 = iVar130 < iVar64;
                  if (((bVar20 && iVar130 < iVar64) && (3 < uVar38 && (long)(uVar38 - 4) < lVar40))
                     && (iVar130 = iVar125 + local_134 * iVar64 + iVar128,
                        *(char *)((long)param_7 + (long)iVar130 * 0x28 + 0x14) == '\x01')) {
                    uVar32 = uVar32 + 1;
                    iVar129 = *(int *)((long)param_7 + (long)iVar130 * 0x28 + 0xc) + iVar129;
                  }
                  if (((2 < uVar38 && (long)(uVar38 - 3) < lVar40) && (bVar20 && bVar22)) &&
                     (iVar130 = iVar125 + local_130 * iVar64 + iVar128,
                     *(char *)((long)param_7 + (long)iVar130 * 0x28 + 0x14) == '\x01')) {
                    uVar32 = uVar32 + 1;
                    iVar129 = *(int *)((long)param_7 + (long)iVar130 * 0x28 + 0xc) + iVar129;
                  }
                  if (((1 < uVar38 && (long)(uVar38 - 2) < lVar40) && (bVar20 && bVar22)) &&
                     (iVar130 = iVar125 + local_12c * iVar64 + iVar128,
                     *(char *)((long)param_7 + (long)iVar130 * 0x28 + 0x14) == '\x01')) {
                    uVar32 = uVar32 + 1;
                    iVar129 = *(int *)((long)param_7 + (long)iVar130 * 0x28 + 0xc) + iVar129;
                  }
                  if (((uVar38 != 0 && (long)uVar38 <= lVar40) && (bVar20 && bVar22)) &&
                     (iVar130 = iVar125 + local_128 * iVar64 + iVar128,
                     *(char *)((long)param_7 + (long)iVar130 * 0x28 + 0x14) == '\x01')) {
                    uVar32 = uVar32 + 1;
                    iVar129 = *(int *)((long)param_7 + (long)iVar130 * 0x28 + 0xc) + iVar129;
                  }
                  if (((long)uVar38 < lVar40 && (bVar20 && bVar22)) &&
                     (iVar130 = iVar125 + iVar126 * iVar64 + iVar128,
                     *(char *)((long)param_7 + (long)iVar130 * 0x28 + 0x14) == '\x01')) {
                    iVar132 = *(int *)((long)param_7 + (long)iVar130 * 0x28 + 0xc);
                    uVar32 = uVar32 + 1;
                    iVar130 = iVar132 * 5;
                    if (iVar128 != 4) {
                      iVar130 = iVar132;
                    }
                    iVar129 = iVar130 + iVar129;
                  }
                  if (((long)(uVar38 + 1) < lVar40 && (bVar20 && bVar22)) &&
                     (iVar130 = iVar125 + local_120 * iVar64 + iVar128,
                     *(char *)((long)param_7 + (long)iVar130 * 0x28 + 0x14) == '\x01')) {
                    uVar32 = uVar32 + 1;
                    iVar129 = *(int *)((long)param_7 + (long)iVar130 * 0x28 + 0xc) + iVar129;
                  }
                  if (((long)(uVar38 + 2) < lVar40 && (bVar20 && bVar22)) &&
                     (iVar130 = iVar125 + local_118 * iVar64 + iVar128,
                     *(char *)((long)param_7 + (long)iVar130 * 0x28 + 0x14) == '\x01')) {
                    uVar32 = uVar32 + 1;
                    iVar129 = *(int *)((long)param_7 + (long)iVar130 * 0x28 + 0xc) + iVar129;
                  }
                  if (((long)(uVar38 + 3) < lVar40 && (bVar20 && bVar22)) &&
                     (iVar130 = iVar125 + local_110 * iVar64 + iVar128,
                     *(char *)((long)param_7 + (long)iVar130 * 0x28 + 0x14) == '\x01')) {
                    uVar32 = uVar32 + 1;
                    iVar129 = *(int *)((long)param_7 + (long)iVar130 * 0x28 + 0xc) + iVar129;
                  }
                  if (((long)(uVar38 + 4) < lVar40 && (bVar20 && bVar22)) &&
                     (iVar130 = iVar125 + local_104 * iVar64 + iVar128,
                     *(char *)((long)param_7 + (long)iVar130 * 0x28 + 0x14) == '\x01')) {
                    uVar32 = uVar32 + 1;
                    iVar129 = *(int *)((long)param_7 + (long)iVar130 * 0x28 + 0xc) + iVar129;
                  }
                  iVar128 = iVar128 + 1;
                } while (iVar128 != 9);
                if ((uVar32 - 1 < 2) && (iVar131 < iVar129)) {
                  puVar42 = (undefined *)(ulong)uVar2;
                  iVar131 = iVar129;
                  if (uVar32 != 1) {
                    iVar129 = iVar129 * 3;
                    if (iVar129 < 0) {
                      iVar129 = iVar129 + 1;
                    }
                    iVar131 = iVar129 >> 1;
                  }
                }
                else if ((int)uVar32 < 3) {
                  puVar42 = (undefined *)((ulong)puVar30 & 0xffffffff);
                }
                else {
                  if (iVar129 != 0) {
                    iVar128 = 0;
                    if (uVar32 != 0) {
                      iVar128 = iVar129 / (int)uVar32;
                    }
                    if (uVar32 < 6) {
                      if (uVar32 < 4) {
                        iVar128 = iVar128 * 10;
                      }
                      else {
                        iVar128 = iVar128 * 0xe;
                      }
                    }
                    else {
                      if (uVar32 != 6) {
                        iVar128 = iVar128 * 0x14;
                      }
                      iVar128 = iVar128 * 0x11;
                    }
                    if (iVar127 < iVar128) {
                      *param_5 = *(int *)(param_7 + (long)(int)uVar2 * 5);
                      puVar42 = PTR_hc_dx_00226908;
                      *param_6 = *(int *)((long)param_7 +
                                         (long)(iVar124 + *(int *)PTR_hc_dx_00226908 * iVar126) *
                                         0x28 + 4);
                      iVar64 = *(int *)puVar42;
                      iVar127 = iVar128;
                    }
                  }
                  puVar42 = (undefined *)((ulong)puVar30 & 0xffffffff);
                }
              }
              iVar124 = iVar124 + 1;
              iVar125 = iVar125 + 1;
              puVar30 = puVar42;
            } while (iVar124 < iVar64);
          }
          uVar38 = uVar38 + 1;
          local_104 = local_104 + 1;
          local_110 = local_110 + 1;
          local_12c = local_12c + 1;
          local_118 = local_118 + 1;
          local_120 = local_120 + 1;
          local_128 = local_128 + 1;
          local_130 = local_130 + 1;
          local_134 = local_134 + 1;
        } while ((long)uVar38 < (long)*(int *)PTR_hc_dy_00226910);
        if ((iVar127 == -10000) && (iVar131 != -10000)) {
          *param_5 = *(int *)(param_7 + (long)(int)puVar42 * 5);
          *param_6 = *(int *)((long)(param_7 + (long)(int)puVar42 * 5) + 4);
        }
      }
      if (__dest != (undefined8 *)0x0) {
        Aerox_CoreAPI_Mem_Free();
      }
      uVar63 = 0;
      goto joined_r0x001838a4;
    }
  }
  if (__dest != (undefined8 *)0x0) {
    Aerox_CoreAPI_Mem_Free();
  }
  uVar63 = 0xffffffff;
joined_r0x001838a4:
  if (__s != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free();
  }
  if (*(long *)(lVar3 + 0x28) == local_b0) {
    return uVar63;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


