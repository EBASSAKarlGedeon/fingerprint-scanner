
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void directionalFilter(uint param_1,int param_2,long param_3,long param_4,long param_5)

{
  bool bVar1;
  long lVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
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
  void *pvVar41;
  void *pvVar42;
  void *pvVar43;
  bool bVar44;
  void *__s;
  void *__s_00;
  void *__s_01;
  void *__s_02;
  uint *puVar45;
  int iVar46;
  int iVar47;
  long lVar48;
  long lVar49;
  ulong uVar50;
  ulong uVar51;
  int iVar52;
  uint *puVar53;
  byte *pbVar54;
  byte *pbVar55;
  byte *pbVar56;
  uint *puVar57;
  uint *puVar58;
  byte *pbVar59;
  byte *pbVar60;
  uint *puVar61;
  uint uVar62;
  size_t __n;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  undefined4 uVar70;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined4 uVar78;
  uint uVar86;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined4 uVar87;
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  int iVar94;
  undefined1 auVar93 [16];
  uint uVar95;
  uint uVar96;
  uint uVar97;
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  uint uVar100;
  undefined8 uVar101;
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined8 uVar104;
  undefined1 auVar105 [16];
  int local_220;
  int iStack_21c;
  int iStack_218;
  int iStack_214;
  int local_200;
  int iStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  int local_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  int local_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  int local_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  void *local_c8;
  ulong local_b0;
  
  uVar6 = param_1 + 7;
  if (-1 < (int)param_1) {
    uVar6 = param_1;
  }
  __s = (void *)Aerox_CoreAPI_Mem_Alloc();
  local_c8 = (void *)Aerox_CoreAPI_Mem_Alloc(param_1);
  __s_00 = (void *)Aerox_CoreAPI_Mem_Alloc(param_1);
  __s_01 = (void *)Aerox_CoreAPI_Mem_Alloc(param_1);
  __s_02 = (void *)Aerox_CoreAPI_Mem_Alloc(param_1);
  __n = (size_t)(int)param_1;
  memset(__s,0,__n);
  memset(local_c8,0,__n);
  memset(__s_00,0,__n);
  memset(__s_01,0,__n);
  memset(__s_02,0,__n);
  uVar40 = DAT_0012bfc8;
  uVar39 = _DAT_0012bf70;
  uVar38 = DAT_0012bee8;
  uVar37 = DAT_0012bec0;
  uVar36 = DAT_0012be70;
  uVar35 = _UNK_001273f8;
  uVar34 = _DAT_001273f0;
  uVar33 = _UNK_001273e8;
  uVar32 = _DAT_001273e0;
  uVar31 = _UNK_00127388;
  uVar30 = _DAT_00127380;
  uVar29 = _UNK_001272f8;
  uVar28 = _DAT_001272f0;
  uVar27 = _UNK_001272e8;
  uVar26 = _DAT_001272e0;
  uVar25 = _UNK_00127278;
  uVar24 = _DAT_00127270;
  uVar23 = _UNK_00127268;
  uVar22 = _DAT_00127260;
  uVar21 = _UNK_001271e8;
  uVar20 = _DAT_001271e0;
  uVar19 = _UNK_00126ee8;
  uVar18 = _DAT_00126ee0;
  uVar17 = _UNK_00126cb8;
  uVar16 = _DAT_00126cb0;
  auVar15 = _DAT_00126ca0;
  uVar14 = _UNK_00126a98;
  uVar13 = _DAT_00126a90;
  uVar12 = _UNK_00126a08;
  uVar11 = _DAT_00126a00;
  if (param_2 < 0x11) {
    uVar62 = 4;
  }
  else {
    uVar50 = 4;
    uVar62 = param_2 - 0xc;
    lVar48 = (long)(int)(param_1 * -3 + -3);
    local_b0 = 8;
    pvVar41 = __s;
    pvVar42 = local_c8;
    pvVar43 = __s_01;
    do {
      __s_01 = __s_02;
      local_c8 = __s_00;
      __s_00 = pvVar43;
      __s = pvVar42;
      __s_02 = pvVar41;
      if (0x10 < (int)param_1) {
        lVar49 = param_3 + local_b0 * __n;
        uVar51 = 8;
        do {
          bVar66 = *(byte *)(param_4 + (ulong)(((uint)(local_b0 >> 1) & 0x7fffffff) *
                                              ((int)param_1 >> 1)) + (uVar51 >> 1 & 0x7fffffff));
          if (0x78 < bVar66) goto LAB_0017a8cc;
          uVar95 = (uint)*(byte *)(param_5 + (int)(((uint)(local_b0 >> 3) & 0x1fffffff) *
                                                  ((int)uVar6 >> 3)) + (uVar51 >> 3 & 0x1fffffff));
          if (bVar66 < 8) {
            lVar2 = lVar49 + uVar51;
            if (uVar95 < 0x69) {
              if (0x1d < uVar95 - 0x24) {
                pbVar60 = (byte *)(lVar2 + lVar48);
                pbVar54 = pbVar60 + __n * 2;
                pbVar55 = pbVar54 + __n;
                pbVar56 = pbVar55 + __n;
                pbVar59 = pbVar56 + __n * 2;
LAB_0017b094:
                if ((int)(((uint)pbVar60[6] + (uint)*pbVar60 + (uint)*pbVar59 + (uint)pbVar59[6]) *
                          -0x3c + ((uint)pbVar60[5] + (uint)pbVar60[1] + (uint)pbVar59[1] +
                                  (uint)pbVar59[5]) * -0x5c +
                          ((uint)pbVar60[4] + (uint)pbVar60[2] + (uint)pbVar59[2] + (uint)pbVar59[4]
                          ) * -0x71 + ((uint)pbVar59[3] + (uint)pbVar60[3]) * -0x78 +
                          ((uint)pbVar54[6] + (uint)*pbVar54 + (uint)*pbVar56 + (uint)pbVar56[6]) *
                          0x23 + ((uint)pbVar54[5] + (uint)pbVar54[1] + (uint)pbVar56[1] +
                                 (uint)pbVar56[5]) * 0x36 +
                          ((uint)pbVar54[4] + (uint)pbVar54[2] + (uint)pbVar56[2] + (uint)pbVar56[4]
                          ) * 0x42 + ((uint)pbVar56[3] + (uint)pbVar54[3]) * 0x46 +
                          ((uint)pbVar55[6] + (uint)*pbVar55) * 0x31 +
                          ((uint)pbVar55[5] + (uint)pbVar55[1]) * 0x4c +
                          ((uint)pbVar55[4] + (uint)pbVar55[2]) * 0x5d + (uint)pbVar55[3] * 100) <
                    -0xc3) goto LAB_0017b1e0;
                goto LAB_0017a8cc;
              }
              pbVar60 = (byte *)(lVar2 + -(long)(int)(param_1 << 1));
              puVar57 = (uint *)(pbVar60 + (__n - 2));
              pbVar54 = (byte *)((long)puVar57 + __n);
              pbVar55 = pbVar54 + __n;
              puVar45 = (uint *)(pbVar55 + __n);
LAB_0017ac9c:
              if ((int)(((uint)pbVar60[2] + (uint)pbVar60[-2] + (uint)(byte)*puVar45 +
                        (uint)(byte)puVar45[1]) * -0x3c +
                        ((uint)pbVar60[1] + (uint)pbVar60[-1] + (uint)*(byte *)((long)puVar45 + 1) +
                        (uint)*(byte *)((long)puVar45 + 3)) * -0x68 +
                        ((uint)*(byte *)((long)puVar45 + 2) + (uint)*pbVar60) * -0x78 +
                        ((uint)(byte)puVar57[1] + (uint)(byte)*puVar57 + (uint)*pbVar55 +
                        (uint)pbVar55[4]) * 0x23 +
                        ((uint)*(byte *)((long)puVar57 + 3) + (uint)*(byte *)((long)puVar57 + 1) +
                         (uint)pbVar55[1] + (uint)pbVar55[3]) * 0x3d +
                        ((uint)pbVar55[2] + (uint)*(byte *)((long)puVar57 + 2)) * 0x46 +
                        ((uint)pbVar54[4] + (uint)*pbVar54) * 0x31 +
                        ((uint)pbVar54[3] + (uint)pbVar54[1]) * 0x56 + (uint)pbVar54[2] * 100) <
                  -0x31) goto LAB_0017b1e0;
              goto LAB_0017a8cc;
            }
            puVar45 = (uint *)(lVar2 + (int)(~param_1 << 2));
            pbVar60 = (byte *)((long)puVar45 + __n * 2);
            puVar57 = (uint *)(pbVar60 + __n);
            puVar53 = (uint *)((long)puVar57 + __n);
            puVar58 = (uint *)((long)puVar53 + __n);
            pbVar54 = (byte *)((long)puVar58 + __n);
            puVar61 = (uint *)(pbVar54 + __n * 2);
LAB_0017aa94:
            uVar70 = *(undefined4 *)((long)puVar57 + 5);
            uVar87 = *(undefined4 *)((long)puVar58 + 5);
            uVar78 = *(undefined4 *)((long)puVar45 + 5);
            uVar95 = *puVar57;
            uVar97 = *puVar45;
            uVar63 = (undefined1)((uint)uVar70 >> 8);
            uVar64 = (undefined1)((uint)uVar87 >> 8);
            uVar100 = *puVar58;
            uVar65 = (undefined1)((uint)uVar78 >> 8);
            bVar66 = (byte)(uVar95 >> 8);
            auVar72._6_2_ = 0;
            auVar72._0_6_ =
                 (uint6)CONCAT14(uVar63,(uint)CONCAT12(uVar63,(ushort)(byte)uVar70)) &
                 0xffff0000ffff;
            auVar72[8] = (char)((uint)uVar70 >> 0x10);
            auVar72._9_3_ = 0;
            auVar72[0xc] = (char)((uint)uVar70 >> 0x18);
            auVar72._13_3_ = 0;
            auVar88._6_2_ = 0;
            auVar88._0_6_ =
                 (uint6)CONCAT14(uVar64,(uint)CONCAT12(uVar64,(ushort)(byte)uVar87)) &
                 0xffff0000ffff;
            auVar88[8] = (char)((uint)uVar87 >> 0x10);
            auVar88._9_3_ = 0;
            auVar88[0xc] = (char)((uint)uVar87 >> 0x18);
            auVar88._13_3_ = 0;
            auVar80._6_2_ = 0;
            auVar80._0_6_ =
                 (uint6)CONCAT14(uVar65,(uint)CONCAT12(uVar65,(ushort)(byte)uVar78)) &
                 0xffff0000ffff;
            auVar80[8] = (char)((uint)uVar78 >> 0x10);
            auVar80._9_3_ = 0;
            auVar80[0xc] = (char)((uint)uVar78 >> 0x18);
            auVar80._13_3_ = 0;
            auVar73 = NEON_rev64(auVar72,4);
            auVar89 = NEON_rev64(auVar88,4);
            auVar81 = NEON_rev64(auVar80,4);
            auVar73 = NEON_ext(auVar73,auVar73,8,1);
            auVar89 = NEON_ext(auVar89,auVar89,8,1);
            auVar81 = NEON_ext(auVar81,auVar81,8,1);
            bVar67 = (byte)(uVar97 >> 8);
            bVar68 = (byte)(uVar100 >> 8);
            uVar96 = *puVar61;
            uVar70 = *(undefined4 *)((long)puVar61 + 5);
            bVar69 = (byte)(uVar96 >> 8);
            uVar63 = (undefined1)((uint)uVar70 >> 8);
            auVar90._6_2_ = 0;
            auVar90._0_6_ =
                 (uint6)CONCAT14(uVar63,(uint)CONCAT12(uVar63,(ushort)(byte)uVar70)) &
                 0xffff0000ffff;
            auVar90[8] = (char)((uint)uVar70 >> 0x10);
            auVar90._9_3_ = 0;
            auVar90[0xc] = (char)((uint)uVar70 >> 0x18);
            auVar90._13_3_ = 0;
            auVar91 = NEON_rev64(auVar90,4);
            auVar91 = NEON_ext(auVar91,auVar91,8,1);
            if ((int)((auVar73._0_4_ + (CONCAT12(bVar66,(ushort)(byte)uVar95) & 0xffff) +
                       (CONCAT12(bVar68,(ushort)(byte)uVar100) & 0xffff) + auVar89._0_4_) *
                      (int)uVar28 +
                      (auVar81._0_4_ + (CONCAT12(bVar67,(ushort)(byte)uVar97) & 0xffff) +
                       (CONCAT12(bVar69,(ushort)(byte)uVar96) & 0xffff) + auVar91._0_4_) *
                      (int)uVar20 +
                      (auVar73._4_4_ + (uint)bVar66 + (uint)bVar68 + auVar89._4_4_) *
                      (int)((ulong)uVar28 >> 0x20) +
                      (auVar81._4_4_ + (uint)bVar67 + (uint)bVar69 + auVar91._4_4_) *
                      (int)((ulong)uVar20 >> 0x20) +
                      (auVar73._8_4_ + (uVar95 >> 0x10 & 0xff) + (uVar100 >> 0x10 & 0xff) +
                      auVar89._8_4_) * (int)uVar29 +
                      (auVar81._8_4_ + (uVar97 >> 0x10 & 0xff) + (uVar96 >> 0x10 & 0xff) +
                      auVar91._8_4_) * (int)uVar21 +
                      (auVar73._12_4_ + (uVar95 >> 0x18) + (uVar100 >> 0x18) + auVar89._12_4_) *
                      (int)((ulong)uVar29 >> 0x20) +
                      (auVar81._12_4_ + (uVar97 >> 0x18) + (uVar96 >> 0x18) + auVar91._12_4_) *
                      (int)((ulong)uVar21 >> 0x20) +
                      ((uint)(byte)puVar61[1] + (uint)(byte)puVar45[1]) * -0xd5 +
                     ((uint)pbVar60[6] + (uint)pbVar60[2] + (uint)pbVar54[2] + (uint)pbVar54[6]) *
                     0x3d + ((uint)pbVar60[8] + (uint)*pbVar60 + (uint)*pbVar54 + (uint)pbVar54[8])
                            * 0x23 +
                     ((uint)pbVar54[1] + (uint)pbVar60[7]) * 0x32 +
                     ((uint)pbVar60[5] + (uint)pbVar60[3] + (uint)pbVar54[3] + (uint)pbVar54[5]) *
                     0x44 + ((uint)pbVar54[7] +
                            (uint)pbVar60[1] + (uint)(byte)*puVar53 + (uint)(byte)puVar53[2]) * 0x31
                            + ((uint)(byte)puVar58[1] + (uint)(byte)puVar57[1]) * 0x5c +
                     ((uint)*(byte *)((long)puVar53 + 6) + (uint)*(byte *)((long)puVar53 + 2)) *
                     0x56 + ((uint)pbVar54[4] +
                            (uint)pbVar60[4] + (uint)*(byte *)((long)puVar53 + 1) +
                            (uint)*(byte *)((long)puVar53 + 7)) * 0x46 +
                     (uint)(byte)puVar53[1] * 100 +
                     ((uint)*(byte *)((long)puVar53 + 5) + (uint)*(byte *)((long)puVar53 + 3)) *
                     0x60) < -0x1e5) {
LAB_0017b1e0:
              *(undefined1 *)((long)__s_01 + uVar51) = 0;
            }
            else {
LAB_0017a8cc:
              *(undefined1 *)((long)__s_01 + uVar51) = 200;
            }
          }
          else {
            if (bVar66 < 0x17) {
              bVar1 = false;
              bVar7 = false;
              bVar8 = false;
              bVar9 = false;
              bVar10 = false;
              bVar44 = false;
            }
            else if (bVar66 < 0x26) {
              bVar1 = false;
              bVar8 = false;
              bVar9 = false;
              bVar10 = false;
              bVar44 = false;
              bVar7 = true;
            }
            else if (bVar66 < 0x35) {
              bVar1 = false;
              bVar7 = false;
              bVar9 = false;
              bVar10 = false;
              bVar44 = false;
              bVar8 = true;
            }
            else if (bVar66 < 0x44) {
              bVar1 = false;
              bVar7 = false;
              bVar8 = false;
              bVar10 = false;
              bVar44 = false;
              bVar9 = true;
            }
            else if (bVar66 < 0x53) {
              bVar1 = false;
              bVar7 = false;
              bVar8 = false;
              bVar9 = false;
              bVar44 = false;
              bVar10 = true;
            }
            else {
              bVar44 = bVar66 < 0x62;
              bVar7 = false;
              bVar8 = false;
              bVar9 = false;
              bVar10 = false;
              bVar1 = 0x70 < bVar66;
            }
            lVar2 = lVar49 + uVar51;
            if (0x68 < uVar95) {
              puVar45 = (uint *)(lVar2 + (int)(~param_1 << 2));
              pbVar55 = (byte *)((long)puVar45 + __n);
              pbVar60 = pbVar55 + __n;
              puVar57 = (uint *)(pbVar60 + __n);
              puVar53 = (uint *)((long)puVar57 + __n);
              puVar58 = (uint *)((long)puVar53 + __n);
              pbVar54 = (byte *)((long)puVar58 + __n);
              puVar3 = (uint *)(pbVar54 + __n);
              puVar61 = (uint *)((long)puVar3 + __n);
              if (bVar1) goto LAB_0017aa94;
              if (bVar66 < 0x17) {
                uVar70 = *(undefined4 *)((long)puVar45 + 3);
                uVar78 = *(undefined4 *)pbVar55;
                uVar87 = *(undefined4 *)(pbVar55 + 4);
                uVar63 = (undefined1)((uint)uVar70 >> 8);
                uVar64 = (undefined1)((uint)uVar87 >> 8);
                uVar96 = *(uint *)((long)puVar61 + 2);
                uVar97 = *puVar3;
                auVar98._5_3_ = 0;
                auVar98._0_5_ = CONCAT14((char)((uint)uVar78 >> 8),uVar78) & 0xff000000ff;
                auVar98[8] = (char)((uint)uVar78 >> 0x10);
                auVar98._9_3_ = 0;
                auVar98[0xc] = (char)((uint)uVar78 >> 0x18);
                auVar98._13_3_ = 0;
                auVar102._1_3_ = 0;
                auVar102[0] = pbVar55[8];
                auVar102[4] = pbVar60[1];
                auVar102._5_3_ = 0;
                auVar102[8] = (char)*(undefined2 *)(pbVar60 + 2);
                auVar102._9_3_ = 0;
                auVar102[0xc] = (char)((ushort)*(undefined2 *)(pbVar60 + 2) >> 8);
                auVar102._13_3_ = 0;
                auVar92._6_2_ = 0;
                auVar92._0_6_ =
                     (uint6)CONCAT14(uVar64,(uint)CONCAT12(uVar64,(ushort)(byte)uVar87)) &
                     0xffff0000ffff;
                auVar92[8] = (char)((uint)uVar87 >> 0x10);
                auVar92._9_3_ = 0;
                auVar92[0xc] = (char)((uint)uVar87 >> 0x18);
                auVar92._13_3_ = 0;
                auVar82._6_2_ = 0;
                auVar82._0_6_ =
                     (uint6)CONCAT14(uVar63,(uint)CONCAT12(uVar63,(ushort)(byte)uVar70)) &
                     0xffff0000ffff;
                auVar82[8] = (char)((uint)uVar70 >> 0x10);
                auVar82._9_3_ = 0;
                auVar82[0xc] = (char)((uint)uVar70 >> 0x18);
                auVar82._13_3_ = 0;
                bVar66 = (byte)(uVar96 >> 8);
                auVar91 = NEON_ext(auVar92,auVar102,4,1);
                auVar89 = NEON_ext(auVar102,auVar98,4,1);
                auVar81 = NEON_ext(auVar98,auVar92,4,1);
                uVar95 = puVar3[1];
                auVar73 = NEON_rev64(auVar82,4);
                auVar81 = NEON_rev64(auVar81,4);
                auVar105 = NEON_rev64(auVar91,4);
                auVar91 = NEON_rev64(auVar89,4);
                auVar73 = NEON_ext(auVar73,auVar73,8,1);
                auVar89 = NEON_ext(auVar81,auVar81,8,1);
                auVar91 = NEON_ext(auVar91,auVar91,8,1);
                auVar81 = NEON_ext(auVar105,auVar105,8,1);
                local_180 = (int)uVar11;
                iStack_17c = (int)((ulong)uVar11 >> 0x20);
                iStack_178 = (int)uVar12;
                iStack_174 = (int)((ulong)uVar12 >> 0x20);
                iVar47 = (auVar73._0_4_ + (CONCAT12(bVar66,(ushort)(byte)uVar96) & 0xffff)) *
                         local_180 +
                         (uint)(ushort)(auVar89._0_2_ + (ushort)(byte)uVar95) * (uint)(ushort)uVar36
                         + (auVar81._0_4_ + (uVar97 & 0xff)) * (int)uVar34 +
                           (auVar91._0_4_ + (uint)(byte)puVar3[2] & 0xffff) * (uint)(ushort)uVar40 +
                         (auVar73._4_4_ + (uint)bVar66) * iStack_17c +
                         (uint)(ushort)(auVar89._4_2_ + (ushort)(byte)(uVar95 >> 8)) *
                         (uint)(ushort)((ulong)uVar36 >> 0x10) +
                         (auVar81._4_4_ + (uVar97 >> 8 & 0xff)) * (int)((ulong)uVar34 >> 0x20) +
                         (auVar91._4_4_ + (uint)pbVar54[5] & 0xffff) *
                         (uint)(ushort)((ulong)uVar40 >> 0x10) +
                         (auVar73._8_4_ + (uVar96 >> 0x10 & 0xff)) * iStack_178 +
                         (uint)(ushort)(auVar89._8_2_ + (ushort)(byte)(uVar95 >> 0x10)) *
                         (uint)(ushort)((ulong)uVar36 >> 0x20) +
                         (auVar81._8_4_ + (uVar97 >> 0x10 & 0xff)) * (int)uVar35 +
                         (auVar91._8_4_ + (uint)(byte)*(undefined2 *)(pbVar54 + 6) & 0xffff) *
                         (uint)(ushort)((ulong)uVar40 >> 0x20) +
                         (auVar73._12_4_ + (uVar96 >> 0x18)) * iStack_174 +
                         (uint)(ushort)(auVar89._12_2_ + (ushort)(byte)(uVar95 >> 0x18)) *
                         (uint)(ushort)((ulong)uVar36 >> 0x30) +
                         (auVar81._12_4_ + (uVar97 >> 0x18)) * (int)((ulong)uVar35 >> 0x20) +
                         (auVar91._12_4_ + (uint)(byte)((ushort)*(undefined2 *)(pbVar54 + 6) >> 8) &
                         0xffff) * (uint)(ushort)((ulong)uVar40 >> 0x30) +
                         ((uint)*(byte *)((long)puVar61 + 7) + (uint)*(byte *)((long)puVar45 + 1)) *
                         0xb + ((uint)*(byte *)((long)puVar61 + 6) +
                               (uint)*(byte *)((long)puVar45 + 2)) * 3 +
                               ((uint)pbVar54[4] + (uint)pbVar60[4]) * 0x48 +
                               ((uint)pbVar54[8] + (uint)*pbVar60 + (uint)pbVar60[6] +
                               (uint)pbVar54[2]) * 0x1a +
                               ((uint)pbVar54[3] + (uint)pbVar60[5]) * 0x36 +
                               ((uint)*(byte *)((long)puVar58 + 6) +
                               (uint)*(byte *)((long)puVar57 + 2)) * 0x51 +
                               ((uint)(byte)puVar58[2] + (uint)(byte)*puVar57) * 0x2b +
                               ((uint)(byte)puVar58[1] + (uint)(byte)puVar57[1]) * 0x5b +
                               ((uint)*(byte *)((long)puVar58 + 5) +
                               (uint)*(byte *)((long)puVar57 + 3)) * 0x59 +
                               ((uint)*(byte *)((long)puVar58 + 2) +
                               (uint)*(byte *)((long)puVar57 + 6)) * 0x47 +
                               ((((uint)*(byte *)((long)puVar58 + 3) - (uint)pbVar60[8]) -
                                (uint)*pbVar54) + (uint)*(byte *)((long)puVar57 + 5)) * 0x54 +
                               ((uint)(byte)*puVar58 + (uint)(byte)puVar57[2]) * 0x18 +
                               ((uint)*(byte *)((long)puVar58 + 1) +
                               (uint)*(byte *)((long)puVar57 + 7)) * 0x34 +
                               ((uint)*(byte *)((long)puVar58 + 7) +
                                (uint)*(byte *)((long)puVar57 + 1) +
                                (uint)*(byte *)((long)puVar53 + 1) +
                               (uint)*(byte *)((long)puVar53 + 7)) * 0x42 +
                               ((((uint)(byte)puVar53[2] - (uint)*(byte *)((long)puVar45 + 7)) -
                                (uint)*(byte *)((long)puVar61 + 1)) + (uint)(byte)*puVar53) * 0x2d +
                               ((uint)*(byte *)((long)puVar53 + 5) +
                               (uint)*(byte *)((long)puVar53 + 3)) * 0x5e +
                               ((uint)*(byte *)((long)puVar53 + 6) +
                               (uint)*(byte *)((long)puVar53 + 2)) * 0x52 +
                               (uint)(byte)puVar53[1] * 100;
joined_r0x0017ceb8:
                if (iVar47 < -0x5b1) {
LAB_0017b5cc:
                  *(undefined1 *)((long)__s_01 + uVar51) = 0;
                }
                else {
LAB_0017b054:
                  *(undefined1 *)((long)__s_01 + uVar51) = 200;
                }
              }
              else {
                if (bVar7) {
                  iVar47 = (uint)*(byte *)((long)puVar58 + 5) +
                           (uint)*(byte *)((long)puVar57 + 3) + (uint)(byte)puVar57[1] +
                           (uint)(byte)puVar58[1] + (uint)*(byte *)((long)puVar53 + 3) +
                           (uint)*(byte *)((long)puVar53 + 5);
                  iVar46 = ((uint)*(byte *)((long)puVar3 + 1) + (uint)pbVar55[7]) * -0x10c +
                           ((uint)*(byte *)((long)puVar61 + 7) +
                           (uint)*(byte *)((long)puVar45 + 1) + (uint)*pbVar55 +
                           (uint)(byte)puVar3[2]) * 2 +
                           ((uint)*(byte *)((long)puVar61 + 1) +
                           (uint)*(byte *)((long)puVar45 + 7) + (uint)pbVar55[8] +
                           (uint)(byte)*puVar3) * -0x11 +
                           ((uint)*(byte *)((long)puVar61 + 6) +
                           (uint)*(byte *)((long)puVar45 + 2) + (uint)*pbVar60 + (uint)pbVar54[8]) *
                           0x1f + ((uint)*(byte *)((long)puVar3 + 6) +
                                  (uint)pbVar55[2] + (uint)pbVar60[1] + (uint)pbVar54[7]) * 0x38 +
                           ((uint)pbVar54[6] + (uint)pbVar60[2]) * 0x49 +
                           ((uint)pbVar54[2] + (uint)pbVar60[6]) * 0xc +
                           ((uint)*(byte *)((long)puVar3 + 2) +
                           (uint)pbVar55[6] + (uint)pbVar60[7] + (uint)pbVar54[1]) * -0xb9 +
                           ((uint)*(byte *)((long)puVar61 + 2) +
                           (uint)*(byte *)((long)puVar45 + 6) + (uint)pbVar60[8] + (uint)*pbVar54) *
                           -0xf8 + ((uint)*(byte *)((long)puVar61 + 5) +
                                    (uint)*(byte *)((long)puVar45 + 3) + (uint)pbVar55[1] +
                                    (uint)*(byte *)((long)puVar3 + 7) +
                                   (uint)(byte)*puVar57 + (uint)(byte)puVar58[2]) * 0x25 +
                           ((uint)*(byte *)((long)puVar3 + 5) +
                           (uint)pbVar55[3] + (uint)*(byte *)((long)puVar57 + 1) +
                           (uint)*(byte *)((long)puVar58 + 7)) * 0x3d +
                           ((uint)pbVar54[5] +
                           (uint)pbVar60[3] + (uint)*(byte *)((long)puVar57 + 2) +
                           (uint)*(byte *)((long)puVar58 + 6)) * 0x50 +
                           ((uint)*(byte *)((long)puVar58 + 3) + (uint)*(byte *)((long)puVar57 + 5))
                           * 0x53 + ((uint)pbVar54[3] +
                                    (uint)pbVar60[5] + (uint)*(byte *)((long)puVar57 + 6) +
                                    (uint)*(byte *)((long)puVar58 + 2)) * 0x3c +
                           ((uint)*(byte *)((long)puVar3 + 3) +
                           (uint)pbVar55[5] + (uint)*(byte *)((long)puVar57 + 7) +
                           (uint)*(byte *)((long)puVar58 + 1)) * 0xb +
                           ((uint)*(byte *)((long)puVar61 + 3) +
                           (uint)*(byte *)((long)puVar45 + 5) + (uint)(byte)puVar57[2] +
                           (uint)(byte)*puVar58) * -0xa0 +
                           ((uint)(byte)puVar61[1] +
                           (uint)(byte)puVar45[1] + (uint)(byte)*puVar53 + (uint)(byte)puVar53[2]) *
                           8 + ((uint)(byte)puVar3[1] +
                               (uint)pbVar55[4] + (uint)*(byte *)((long)puVar53 + 1) +
                               (uint)*(byte *)((long)puVar53 + 7)) * 0x34 +
                           ((uint)pbVar54[4] +
                           (uint)pbVar60[4] + (uint)*(byte *)((long)puVar53 + 2) +
                           (uint)*(byte *)((long)puVar53 + 6)) * 0x4d + (uint)(byte)puVar53[1] * 100
                  ;
LAB_0017b5bc:
                  if (iVar46 + iVar47 * 0x5c < -0x46d) goto LAB_0017b5cc;
                  goto LAB_0017b054;
                }
                iVar47 = (int)uVar22;
                iVar46 = (int)((ulong)uVar22 >> 0x20);
                iVar52 = (int)uVar23;
                iVar94 = (int)((ulong)uVar23 >> 0x20);
                if (bVar8) {
                  uVar70 = *(undefined4 *)(pbVar60 + 1);
                  uVar95 = *puVar57;
                  uVar63 = (undefined1)((uint)uVar70 >> 8);
                  uVar64 = (undefined1)(uVar95 >> 8);
                  auVar74._6_2_ = 0;
                  auVar74._0_6_ =
                       (uint6)CONCAT14(uVar63,(uint)CONCAT12(uVar63,(ushort)(byte)uVar70)) &
                       0xffff0000ffff;
                  auVar74[8] = (char)((uint)uVar70 >> 0x10);
                  auVar74._9_3_ = 0;
                  auVar74[0xc] = (char)((uint)uVar70 >> 0x18);
                  auVar74._13_3_ = 0;
                  auVar83._6_2_ = 0;
                  auVar83._0_6_ =
                       (uint6)CONCAT14(uVar64,(uint)CONCAT12(uVar64,(ushort)(byte)uVar95)) &
                       0xffff0000ffff;
                  auVar83[8] = (char)(uVar95 >> 0x10);
                  auVar83._9_3_ = 0;
                  auVar83[0xc] = (char)(uVar95 >> 0x18);
                  auVar83._13_3_ = 0;
                  uVar104 = *(undefined8 *)((long)puVar58 + 1);
                  uVar101 = *(undefined8 *)pbVar54;
                  auVar73 = NEON_rev64(auVar74,4);
                  auVar81 = NEON_rev64(auVar83,4);
                  bVar66 = (byte)((ulong)uVar104 >> 8);
                  uVar70 = *(undefined4 *)((long)puVar53 + 5);
                  bVar67 = (byte)((ulong)uVar101 >> 8);
                  auVar73 = NEON_ext(auVar73,auVar73,8,1);
                  uVar63 = (undefined1)((uint)uVar70 >> 8);
                  auVar81 = NEON_ext(auVar81,auVar81,8,1);
                  auVar99._6_2_ = 0;
                  auVar99._0_6_ =
                       (uint6)CONCAT14(uVar63,(uint)CONCAT12(uVar63,(ushort)(byte)uVar70)) &
                       0xffff0000ffff;
                  auVar99[8] = (char)((uint)uVar70 >> 0x10);
                  auVar99._9_3_ = 0;
                  auVar99[0xc] = (char)((uint)uVar70 >> 0x18);
                  auVar99._13_3_ = 0;
                  local_1b0 = (int)uVar30;
                  iStack_1ac = (int)((ulong)uVar30 >> 0x20);
                  iStack_1a8 = (int)uVar31;
                  iStack_1a4 = (int)((ulong)uVar31 >> 0x20);
                  auVar89 = NEON_rev64(auVar99,4);
                  local_1d0 = (int)uVar18;
                  iStack_1cc = (int)((ulong)uVar18 >> 0x20);
                  iStack_1c8 = (int)uVar19;
                  iStack_1c4 = (int)((ulong)uVar19 >> 0x20);
                  uVar95 = *puVar53;
                  auVar89 = NEON_ext(auVar89,auVar89,8,1);
                  bVar68 = (byte)(uVar95 >> 8);
                  if ((int)(((uint)*(byte *)((long)puVar57 + 7) +
                            (CONCAT12(bVar66,(ushort)(byte)uVar104) & 0xffff)) * local_1b0 +
                            ((uint)pbVar60[8] + (CONCAT12(bVar67,(ushort)(byte)uVar101) & 0xffff)) *
                            (int)uVar32 +
                            (auVar81._0_4_ + (uint)(byte)((ulong)uVar104 >> 0x20)) * local_1d0 +
                            (auVar73._0_4_ + (uint)(byte)((ulong)uVar101 >> 0x20) & 0xffff) *
                            (uint)(ushort)uVar39 +
                            (auVar89._0_4_ + (CONCAT12(bVar68,(ushort)(byte)uVar95) & 0xffff)) *
                            iVar47 + ((uint)*(byte *)((long)puVar57 + 6) + (uint)bVar66) *
                                     iStack_1ac +
                                     ((uint)pbVar60[7] + (uint)bVar67) *
                                     (int)((ulong)uVar32 >> 0x20) +
                                     (auVar81._4_4_ + (uint)(byte)((ulong)uVar104 >> 0x28)) *
                                     iStack_1cc +
                                     (auVar73._4_4_ + (uint)(byte)((ulong)uVar101 >> 0x28) & 0xffff)
                                     * (uint)(ushort)((ulong)uVar39 >> 0x10) +
                                     (auVar89._4_4_ + (uint)bVar68) * iVar46 +
                            ((((uint)*(byte *)((long)puVar57 + 5) -
                              (uint)*(byte *)((long)puVar45 + 6)) -
                             (uint)*(byte *)((long)puVar61 + 2)) +
                            (uint)(byte)((ulong)uVar104 >> 0x10)) * iStack_1a8 +
                            ((uint)*(byte *)((long)puVar61 + 6) +
                             (uint)*(byte *)((long)puVar45 + 2) + (uint)pbVar60[6] +
                            (uint)(byte)((ulong)uVar101 >> 0x10)) * (int)uVar33 +
                            (auVar81._8_4_ + (uint)(byte)((ulong)uVar104 >> 0x30)) * iStack_1c8 +
                            (auVar73._8_4_ + (uint)(byte)((ulong)uVar101 >> 0x30) & 0xffff) *
                            (uint)(ushort)((ulong)uVar39 >> 0x20) +
                            (auVar89._8_4_ + (uVar95 >> 0x10 & 0xff)) * iVar52 +
                            ((uint)(byte)puVar57[1] + (uint)(byte)((ulong)uVar104 >> 0x18)) *
                            iStack_1a4 +
                            ((uint)pbVar60[5] + (uint)(byte)((ulong)uVar101 >> 0x18)) *
                            (int)((ulong)uVar33 >> 0x20) +
                            (auVar81._12_4_ + (uint)(byte)((ulong)uVar104 >> 0x38)) * iStack_1c4 +
                            (auVar73._12_4_ + (uint)(byte)((ulong)uVar101 >> 0x38) & 0xffff) *
                            (uint)(ushort)((ulong)uVar39 >> 0x30) +
                            (auVar89._12_4_ + (uVar95 >> 0x18)) * iVar94 +
                            ((uint)*(byte *)((long)puVar61 + 7) + (uint)*(byte *)((long)puVar45 + 1)
                            ) * 6 + ((uint)*(byte *)((long)puVar61 + 3) +
                                    (uint)*(byte *)((long)puVar45 + 5)) * 0x18 +
                                    ((uint)*(byte *)((long)puVar61 + 5) +
                                    (uint)*(byte *)((long)puVar45 + 3)) * 0x2b +
                                    ((uint)(byte)puVar3[2] + (uint)*pbVar55) * 0xb +
                                    ((uint)*(byte *)((long)puVar61 + 1) +
                                    (uint)*(byte *)((long)puVar45 + 7)) * -0xa8 +
                                    ((uint)*(byte *)((long)puVar3 + 6) + (uint)pbVar55[2]) * 0x38 +
                                    ((uint)*(byte *)((long)puVar3 + 7) + (uint)pbVar55[1]) * 0x28 +
                                    ((uint)*(byte *)((long)puVar3 + 3) + (uint)pbVar55[5]) * 0x34 +
                                    ((uint)*(byte *)((long)puVar3 + 5) +
                                     (uint)pbVar55[3] + (uint)pbVar55[4] + (uint)(byte)puVar3[1]) *
                                    0x42 + ((uint)pbVar54[8] + (uint)*pbVar60) * 3 +
                                           ((uint)(byte)*puVar58 + (uint)(byte)puVar57[2]) * -0x118
                                           + (uint)(byte)puVar53[1] * 100 +
                                    (((uint)(byte)puVar61[1] + (uint)(byte)puVar45[1]) -
                                    ((uint)(byte)*puVar3 + (uint)pbVar55[8])) * 0x2d +
                                    ((uint)*(byte *)((long)puVar3 + 1) + (uint)pbVar55[7]) * -0x102)
                      < -0x5b1) {
                    *(undefined1 *)((long)__s_01 + uVar51) = 0;
                  }
                  else {
                    *(undefined1 *)((long)__s_01 + uVar51) = 200;
                  }
                }
                else if (bVar9) {
                  if (-0x144 < (int)(((uint)(byte)puVar45[2] + (uint)(byte)*puVar45 +
                                      (uint)(byte)*puVar61 + (uint)(byte)puVar61[2]) * -0x6a +
                                     ((uint)*(byte *)((long)puVar45 + 6) +
                                      (uint)*(byte *)((long)puVar45 + 2) +
                                      (uint)*(byte *)((long)puVar61 + 2) +
                                     (uint)*(byte *)((long)puVar61 + 6)) * 0x23 +
                                     ((uint)*(byte *)((long)puVar45 + 5) +
                                      (uint)*(byte *)((long)puVar45 + 3) +
                                      (uint)*(byte *)((long)puVar61 + 3) +
                                     (uint)*(byte *)((long)puVar61 + 5)) * 0x2e +
                                     ((uint)pbVar55[8] + (uint)*pbVar55 + (uint)(byte)*puVar3 +
                                     (uint)(byte)puVar3[2]) * -0x96 +
                                     ((uint)pbVar55[6] + (uint)pbVar55[2]) * 0x31 +
                                     ((uint)(byte)puVar61[1] +
                                      (uint)(byte)puVar45[1] + (uint)*(byte *)((long)puVar3 + 2) +
                                     (uint)*(byte *)((long)puVar3 + 6)) * 0x32 +
                                     ((uint)pbVar55[5] + (uint)pbVar55[3] +
                                      (uint)*(byte *)((long)puVar3 + 3) +
                                     (uint)*(byte *)((long)puVar3 + 5)) * 0x41 +
                                     ((uint)pbVar60[8] + (uint)*pbVar60 + (uint)*pbVar54 +
                                     (uint)pbVar54[8]) * -0xb8 +
                                     ((uint)pbVar60[6] + (uint)pbVar60[2] + (uint)pbVar54[2] +
                                     (uint)pbVar54[6]) * 0x3d +
                                     ((uint)pbVar60[5] + (uint)pbVar60[3] + (uint)pbVar54[3] +
                                     (uint)pbVar54[5]) * 0x50 +
                                     ((uint)pbVar54[4] + (uint)pbVar60[4]) * 0x56 +
                                     ((uint)(byte)puVar57[2] + (uint)(byte)*puVar57 +
                                      (uint)(byte)*puVar58 + (uint)(byte)puVar58[2]) * -0xcd +
                                     ((uint)*(byte *)((long)puVar57 + 6) +
                                      (uint)*(byte *)((long)puVar57 + 2) +
                                      (uint)*(byte *)((long)puVar58 + 2) +
                                     (uint)*(byte *)((long)puVar58 + 6)) * 0x44 +
                                     ((uint)*(byte *)((long)puVar57 + 5) +
                                      (uint)*(byte *)((long)puVar57 + 3) +
                                      (uint)*(byte *)((long)puVar58 + 3) +
                                     (uint)*(byte *)((long)puVar58 + 5)) * 0x59 +
                                     ((uint)(byte)puVar58[1] + (uint)(byte)puVar57[1]) * 0x60 +
                                     ((uint)(byte)puVar53[2] + (uint)(byte)*puVar53) * -0xd5 +
                                     ((uint)(byte)puVar3[1] +
                                     (uint)pbVar55[4] + (uint)*(byte *)((long)puVar53 + 2) +
                                     (uint)*(byte *)((long)puVar53 + 6)) * 0x46 +
                                     ((uint)*(byte *)((long)puVar53 + 5) +
                                     (uint)*(byte *)((long)puVar53 + 3)) * 0x5c +
                                    (uint)(byte)puVar53[1] * 100)) goto LAB_0017a8cc;
LAB_0017d064:
                  *(undefined1 *)((long)__s_01 + uVar51) = 0;
                }
                else {
                  uVar95 = (uint)*(byte *)((long)puVar61 + 7);
                  uVar96 = (uint)*(byte *)((long)puVar45 + 1);
                  if (!bVar10) {
                    if (!bVar44) {
                      uVar97 = puVar45[1];
                      uVar70 = *(undefined4 *)pbVar55;
                      uVar78 = *(undefined4 *)(pbVar55 + 4);
                      uVar63 = (undefined1)(uVar97 >> 8);
                      uVar64 = (undefined1)((uint)uVar78 >> 8);
                      uVar100 = *(uint *)((long)puVar61 + 1);
                      uVar86 = *puVar3;
                      auVar89._6_2_ = 0;
                      auVar89._0_6_ =
                           (uint6)CONCAT14(uVar64,(uint)CONCAT12(uVar64,(ushort)(byte)uVar78)) &
                           0xffff0000ffff;
                      auVar89[8] = (char)((uint)uVar78 >> 0x10);
                      auVar89._9_3_ = 0;
                      auVar89[0xc] = (char)((uint)uVar78 >> 0x18);
                      auVar89._13_3_ = 0;
                      auVar91._5_3_ = 0;
                      auVar91._0_5_ = CONCAT14((char)((uint)uVar70 >> 8),uVar70) & 0xff000000ff;
                      auVar91[8] = (char)((uint)uVar70 >> 0x10);
                      auVar91._9_3_ = 0;
                      auVar91[0xc] = (char)((uint)uVar70 >> 0x18);
                      auVar91._13_3_ = 0;
                      auVar81._1_3_ = 0;
                      auVar81[0] = pbVar55[8];
                      auVar81[4] = pbVar60[3];
                      auVar81._5_3_ = 0;
                      auVar81[8] = (char)*(undefined2 *)(pbVar60 + 4);
                      auVar81._9_3_ = 0;
                      auVar81[0xc] = (char)((ushort)*(undefined2 *)(pbVar60 + 4) >> 8);
                      auVar81._13_3_ = 0;
                      auVar73._6_2_ = 0;
                      auVar73._0_6_ =
                           (uint6)CONCAT14(uVar63,(uint)CONCAT12(uVar63,(ushort)(byte)uVar97)) &
                           0xffff0000ffff;
                      auVar73[8] = (char)(uVar97 >> 0x10);
                      auVar73._9_3_ = 0;
                      auVar73[0xc] = (char)(uVar97 >> 0x18);
                      auVar73._13_3_ = 0;
                      auVar105 = NEON_ext(auVar91,auVar89,4,1);
                      auVar91 = NEON_ext(auVar81,auVar91,4,1);
                      auVar81 = NEON_ext(auVar89,auVar81,4,1);
                      uVar97 = puVar3[1];
                      auVar73 = NEON_rev64(auVar73,4);
                      bVar66 = (byte)(uVar100 >> 8);
                      auVar81 = NEON_rev64(auVar81,4);
                      auVar89 = NEON_rev64(auVar91,4);
                      auVar91 = NEON_rev64(auVar105,4);
                      auVar81 = NEON_ext(auVar81,auVar81,8,1);
                      auVar89 = NEON_ext(auVar89,auVar89,8,1);
                      auVar91 = NEON_ext(auVar91,auVar91,8,1);
                      auVar73 = NEON_ext(auVar73,auVar73,8,1);
                      bVar67 = (byte)(uVar97 >> 8);
                      local_220 = (int)uVar13;
                      iStack_21c = (int)((ulong)uVar13 >> 0x20);
                      iStack_218 = (int)uVar14;
                      iStack_214 = (int)((ulong)uVar14 >> 0x20);
                      iVar47 = (auVar91._0_4_ + (CONCAT12(bVar67,(ushort)(byte)uVar97) & 0xffff)) *
                               (int)uVar26 +
                               (auVar73._0_4_ + (CONCAT12(bVar66,(ushort)(byte)uVar100) & 0xffff)) *
                               auVar15._0_4_ +
                               (auVar89._0_4_ + (uint)(byte)puVar3[2]) * local_220 +
                               (uint)(ushort)(auVar81._0_2_ + (ushort)(byte)uVar86) *
                               (uint)(ushort)DAT_0012bfd0 +
                               (auVar91._4_4_ + (uint)bVar67) * (int)((ulong)uVar26 >> 0x20) +
                               (auVar73._4_4_ + (uint)bVar66) * auVar15._4_4_ +
                               (auVar89._4_4_ + (uint)pbVar54[3]) * iStack_21c +
                               (uint)(ushort)(auVar81._4_2_ + (ushort)(byte)(uVar86 >> 8)) *
                               (uint)(ushort)((ulong)DAT_0012bfd0 >> 0x10) +
                               (auVar91._8_4_ + (uVar97 >> 0x10 & 0xff)) * (int)uVar27 +
                               (auVar73._8_4_ + (uVar100 >> 0x10 & 0xff)) * auVar15._8_4_ +
                               (auVar89._8_4_ + (uint)(byte)*(undefined2 *)(pbVar54 + 4)) *
                               iStack_218 +
                               (uint)(ushort)(auVar81._8_2_ + (ushort)(byte)(uVar86 >> 0x10)) *
                               (uint)(ushort)((ulong)DAT_0012bfd0 >> 0x20) +
                               (auVar91._12_4_ + (uVar97 >> 0x18)) * (int)((ulong)uVar27 >> 0x20) +
                               (auVar73._12_4_ + (uVar100 >> 0x18)) * auVar15._12_4_ +
                               (auVar89._12_4_ +
                               (uint)(byte)((ushort)*(undefined2 *)(pbVar54 + 4) >> 8)) * iStack_214
                               + (uint)(ushort)(auVar81._12_2_ + (ushort)(byte)(uVar86 >> 0x18)) *
                                 (uint)(ushort)((ulong)DAT_0012bfd0 >> 0x30) +
                               ((uint)*(byte *)((long)puVar61 + 6) +
                               (uint)*(byte *)((long)puVar45 + 2)) * -0xa5 +
                               ((uint)pbVar54[2] + (uint)pbVar60[6]) * 0x45 +
                               ((uint)*(byte *)((long)puVar61 + 5) +
                               (uint)*(byte *)((long)puVar45 + 3)) * -0x118 +
                               ((uint)pbVar54[6] + (uint)pbVar60[2] + (uint)pbVar60[8] +
                               (uint)*pbVar54) * 0x1a + ((uint)pbVar54[1] + (uint)pbVar60[7]) * 0x38
                               + ((uint)*(byte *)((long)puVar58 + 7) +
                                 (uint)*(byte *)((long)puVar57 + 1)) * 0x34 +
                                 ((uint)(byte)puVar58[2] + (uint)(byte)*puVar57) * 0x18 +
                               ((((uint)*(byte *)((long)puVar58 + 5) - (uint)*pbVar60) -
                                (uint)pbVar54[8]) + (uint)*(byte *)((long)puVar57 + 3)) * 0x54 +
                               ((uint)*(byte *)((long)puVar58 + 6) +
                               (uint)*(byte *)((long)puVar57 + 2)) * 0x47 +
                               ((uint)*(byte *)((long)puVar58 + 3) +
                               (uint)*(byte *)((long)puVar57 + 5)) * 0x59 +
                               ((uint)(byte)puVar58[1] + (uint)(byte)puVar57[1]) * 0x5b +
                               ((uint)(byte)*puVar58 + (uint)(byte)puVar57[2]) * 0x2b +
                               ((uint)*(byte *)((long)puVar58 + 2) +
                               (uint)*(byte *)((long)puVar57 + 6)) * 0x51 +
                               ((uint)*(byte *)((long)puVar58 + 1) +
                                (uint)*(byte *)((long)puVar57 + 7) +
                                (uint)*(byte *)((long)puVar53 + 1) +
                               (uint)*(byte *)((long)puVar53 + 7)) * 0x42 +
                               ((((byte)puVar53[2] - uVar96) - uVar95) + (uint)(byte)*puVar53) *
                               0x2d + ((uint)*(byte *)((long)puVar53 + 5) +
                                      (uint)*(byte *)((long)puVar53 + 3)) * 0x5e +
                                      ((uint)*(byte *)((long)puVar53 + 6) +
                                      (uint)*(byte *)((long)puVar53 + 2)) * 0x52 +
                                      (uint)(byte)puVar53[1] * 100;
                      goto joined_r0x0017ceb8;
                    }
                    iVar46 = (uVar95 + uVar96 + (uint)*pbVar55 + (uint)(byte)puVar3[2]) * -0x11 +
                             ((uint)*(byte *)((long)puVar3 + 7) + (uint)pbVar55[1]) * -0x10c +
                             ((uint)*(byte *)((long)puVar61 + 1) +
                             (uint)*(byte *)((long)puVar45 + 7) + (uint)pbVar55[8] +
                             (uint)(byte)*puVar3) * 2 +
                             ((uint)*(byte *)((long)puVar61 + 6) +
                             (uint)*(byte *)((long)puVar45 + 2) + (uint)*pbVar60 + (uint)pbVar54[8])
                             * -0xf8 + ((uint)*(byte *)((long)puVar3 + 6) +
                                       (uint)pbVar55[2] + (uint)pbVar60[1] + (uint)pbVar54[7]) *
                                       -0xb9 + ((uint)pbVar54[6] + (uint)pbVar60[2]) * 0xc +
                             ((uint)pbVar54[2] + (uint)pbVar60[6]) * 0x49 +
                             ((uint)*(byte *)((long)puVar3 + 2) +
                             (uint)pbVar55[6] + (uint)pbVar60[7] + (uint)pbVar54[1]) * 0x38 +
                             ((uint)*(byte *)((long)puVar61 + 2) +
                             (uint)*(byte *)((long)puVar45 + 6) + (uint)pbVar60[8] + (uint)*pbVar54)
                             * 0x1f + ((uint)*(byte *)((long)puVar61 + 5) +
                                      (uint)*(byte *)((long)puVar45 + 3) + (uint)(byte)*puVar57 +
                                      (uint)(byte)puVar58[2]) * -0xa0 +
                             ((uint)*(byte *)((long)puVar3 + 5) +
                             (uint)pbVar55[3] + (uint)*(byte *)((long)puVar57 + 1) +
                             (uint)*(byte *)((long)puVar58 + 7)) * 0xb +
                             ((uint)pbVar54[5] +
                             (uint)pbVar60[3] + (uint)*(byte *)((long)puVar57 + 2) +
                             (uint)*(byte *)((long)puVar58 + 6)) * 0x3c +
                             ((uint)*(byte *)((long)puVar58 + 5) +
                             (uint)*(byte *)((long)puVar57 + 3)) * 0x53 +
                             ((uint)pbVar54[3] +
                             (uint)pbVar60[5] + (uint)*(byte *)((long)puVar57 + 6) +
                             (uint)*(byte *)((long)puVar58 + 2)) * 0x50 +
                             ((uint)*(byte *)((long)puVar3 + 3) +
                             (uint)pbVar55[5] + (uint)*(byte *)((long)puVar57 + 7) +
                             (uint)*(byte *)((long)puVar58 + 1)) * 0x3d +
                             ((uint)*(byte *)((long)puVar61 + 3) +
                              (uint)*(byte *)((long)puVar45 + 5) + (uint)pbVar55[7] +
                              (uint)*(byte *)((long)puVar3 + 1) +
                             (uint)(byte)puVar57[2] + (uint)(byte)*puVar58) * 0x25 +
                             ((uint)(byte)puVar61[1] +
                             (uint)(byte)puVar45[1] + (uint)(byte)*puVar53 + (uint)(byte)puVar53[2])
                             * 8 + ((uint)(byte)puVar3[1] +
                                   (uint)pbVar55[4] + (uint)*(byte *)((long)puVar53 + 1) +
                                   (uint)*(byte *)((long)puVar53 + 7)) * 0x34 +
                             ((uint)pbVar54[4] +
                             (uint)pbVar60[4] + (uint)*(byte *)((long)puVar53 + 2) +
                             (uint)*(byte *)((long)puVar53 + 6)) * 0x4d +
                             (uint)(byte)puVar53[1] * 100;
                    iVar47 = (uint)(byte)puVar58[1] +
                             (uint)(byte)puVar57[1] + (uint)*(byte *)((long)puVar57 + 5) +
                             (uint)*(byte *)((long)puVar58 + 3) + (uint)*(byte *)((long)puVar53 + 3)
                             + (uint)*(byte *)((long)puVar53 + 5);
                    goto LAB_0017b5bc;
                  }
                  uVar70 = *(undefined4 *)(pbVar60 + 5);
                  uVar97 = puVar57[1];
                  uVar63 = (undefined1)((uint)uVar70 >> 8);
                  uVar64 = (undefined1)(uVar97 >> 8);
                  auVar105._6_2_ = 0;
                  auVar105._0_6_ =
                       (uint6)CONCAT14(uVar63,(uint)CONCAT12(uVar63,(ushort)(byte)uVar70)) &
                       0xffff0000ffff;
                  auVar105[8] = (char)((uint)uVar70 >> 0x10);
                  auVar105._9_3_ = 0;
                  auVar105[0xc] = (char)((uint)uVar70 >> 0x18);
                  auVar105._13_3_ = 0;
                  uVar101 = *(undefined8 *)pbVar54;
                  uVar104 = *(undefined8 *)((long)puVar58 + 1);
                  auVar85._6_2_ = 0;
                  auVar85._0_6_ =
                       (uint6)CONCAT14(uVar64,(uint)CONCAT12(uVar64,(ushort)(byte)uVar97)) &
                       0xffff0000ffff;
                  auVar85[8] = (char)(uVar97 >> 0x10);
                  auVar85._9_3_ = 0;
                  auVar85[0xc] = (char)(uVar97 >> 0x18);
                  auVar85._13_3_ = 0;
                  auVar73 = NEON_rev64(auVar105,4);
                  uVar70 = *(undefined4 *)((long)puVar53 + 5);
                  bVar66 = (byte)((ulong)uVar104 >> 8);
                  auVar81 = NEON_rev64(auVar85,4);
                  uVar63 = (undefined1)((uint)uVar70 >> 8);
                  auVar73 = NEON_ext(auVar73,auVar73,8,1);
                  auVar81 = NEON_ext(auVar81,auVar81,8,1);
                  auVar103._6_2_ = 0;
                  auVar103._0_6_ =
                       (uint6)CONCAT14(uVar63,(uint)CONCAT12(uVar63,(ushort)(byte)uVar70)) &
                       0xffff0000ffff;
                  auVar103[8] = (char)((uint)uVar70 >> 0x10);
                  auVar103._9_3_ = 0;
                  auVar103[0xc] = (char)((uint)uVar70 >> 0x18);
                  auVar103._13_3_ = 0;
                  auVar89 = NEON_rev64(auVar103,4);
                  auVar89 = NEON_ext(auVar89,auVar89,8,1);
                  local_200 = (int)uVar24;
                  iStack_1fc = (int)((ulong)uVar24 >> 0x20);
                  iStack_1f8 = (int)uVar25;
                  iStack_1f4 = (int)((ulong)uVar25 >> 0x20);
                  auVar73 = NEON_umull(CONCAT26(auVar73._12_2_ +
                                                (ushort)(byte)((ulong)uVar101 >> 0x18),
                                                CONCAT24(auVar73._8_2_ +
                                                         (ushort)(byte)((ulong)uVar101 >> 0x10),
                                                         CONCAT22(auVar73._4_2_ +
                                                                  (ushort)(byte)((ulong)uVar101 >> 8
                                                                                ),
                                                                  auVar73._0_2_ +
                                                                  (ushort)(byte)uVar101))),uVar38,2)
                  ;
                  uVar97 = *puVar53;
                  bVar67 = (byte)(uVar97 >> 8);
                  if (-0x5b2 < (int)(auVar73._0_4_ +
                                     (auVar81._0_4_ +
                                      (CONCAT12(bVar66,(ushort)(byte)uVar104) & 0xffff) & 0xffff) *
                                     (uint)(ushort)uVar37 +
                                     ((((uint)*(byte *)((long)puVar57 + 3) -
                                       (uint)*(byte *)((long)puVar45 + 2)) -
                                      (uint)*(byte *)((long)puVar61 + 6)) +
                                     (uint)(byte)((ulong)uVar104 >> 0x20)) * local_200 +
                                     ((uint)pbVar60[4] + (uint)(byte)((ulong)uVar101 >> 0x20)) *
                                     (int)uVar16 +
                                     (auVar89._0_4_ +
                                     (CONCAT12(bVar67,(ushort)(byte)uVar97) & 0xffff)) * iVar47 +
                                     auVar73._4_4_ +
                                     (auVar81._4_4_ + (uint)bVar66 & 0xffff) *
                                     (uint)(ushort)((ulong)uVar37 >> 0x10) +
                                     ((uint)*(byte *)((long)puVar57 + 2) +
                                     (uint)(byte)((ulong)uVar104 >> 0x28)) * iStack_1fc +
                                     ((uint)pbVar60[3] + (uint)(byte)((ulong)uVar101 >> 0x28)) *
                                     (int)((ulong)uVar16 >> 0x20) +
                                     (auVar89._4_4_ + (uint)bVar67) * iVar46 +
                                     auVar73._8_4_ +
                                     (auVar81._8_4_ + (uint)(byte)((ulong)uVar104 >> 0x10) & 0xffff)
                                     * (uint)(ushort)((ulong)uVar37 >> 0x20) +
                                     ((uint)*(byte *)((long)puVar57 + 1) +
                                     (uint)(byte)((ulong)uVar104 >> 0x30)) * iStack_1f8 +
                                     ((uint)*(byte *)((long)puVar61 + 2) +
                                      (uint)*(byte *)((long)puVar45 + 6) + (uint)pbVar60[2] +
                                     (uint)(byte)((ulong)uVar101 >> 0x30)) * (int)uVar17 +
                                     (auVar89._8_4_ + (uVar97 >> 0x10 & 0xff)) * iVar52 +
                                     auVar73._12_4_ +
                                     (auVar81._12_4_ + (uint)(byte)((ulong)uVar104 >> 0x18) & 0xffff
                                     ) * (uint)(ushort)((ulong)uVar37 >> 0x30) +
                                     ((uint)(byte)*puVar57 + (uint)(byte)((ulong)uVar104 >> 0x38)) *
                                     iStack_1f4 +
                                     ((uint)pbVar60[1] + (uint)(byte)((ulong)uVar101 >> 0x38)) *
                                     (int)((ulong)uVar17 >> 0x20) +
                                     (auVar89._12_4_ + (uVar97 >> 0x18)) * iVar94 +
                                     (uVar95 + uVar96) * -0xa8 +
                                    ((uint)*(byte *)((long)puVar61 + 3) +
                                    (uint)*(byte *)((long)puVar45 + 5)) * 0x2b +
                                    ((uint)*(byte *)((long)puVar61 + 5) +
                                    (uint)*(byte *)((long)puVar45 + 3)) * 0x18 +
                                    (((uint)(byte)puVar61[1] + (uint)(byte)puVar45[1]) -
                                    ((uint)(byte)puVar3[2] + (uint)*pbVar55)) * 0x2d +
                                    ((uint)*(byte *)((long)puVar61 + 1) +
                                    (uint)*(byte *)((long)puVar45 + 7)) * 6 +
                                    ((uint)*(byte *)((long)puVar3 + 5) + (uint)pbVar55[3]) * 0x34 +
                                    ((uint)*(byte *)((long)puVar3 + 7) + (uint)pbVar55[1]) * -0x102
                                    + ((uint)*(byte *)((long)puVar3 + 2) + (uint)pbVar55[6]) * 0x38
                                      + ((uint)(byte)puVar3[1] + (uint)pbVar55[4] + (uint)pbVar55[5]
                                        + (uint)*(byte *)((long)puVar3 + 3)) * 0x42 +
                                      ((uint)(byte)*puVar3 + (uint)pbVar55[8]) * 0xb +
                                      ((uint)*(byte *)((long)puVar3 + 1) + (uint)pbVar55[7]) * 0x28
                                      + ((uint)(byte)*puVar58 + (uint)(byte)puVar57[2]) * -0x4d +
                                        ((uint)pbVar54[8] + (uint)*pbVar60) * -0xa5 +
                                        (uint)(byte)puVar53[1] * 100)) goto LAB_0017a8cc;
                  *(undefined1 *)((long)__s_01 + uVar51) = 0;
                }
              }
              goto LAB_0017a8d0;
            }
            if (uVar95 - 0x24 < 0x1e) {
              pbVar60 = (byte *)(lVar2 + -(long)(int)(param_1 << 1));
              puVar57 = (uint *)(pbVar60 + -2 + __n);
              pbVar54 = (byte *)((long)puVar57 + __n);
              pbVar55 = pbVar54 + __n;
              puVar45 = (uint *)(pbVar55 + __n);
              if (bVar1) goto LAB_0017ac9c;
              uVar95 = (uint)pbVar60[-2];
              if (bVar66 < 0x17) {
                uVar70 = *(undefined4 *)(pbVar60 + -1);
                uVar96 = *puVar57;
                uVar97 = *puVar45;
                uVar100 = *(uint *)(pbVar55 + 1);
                uVar63 = (undefined1)((uint)uVar70 >> 8);
                bVar66 = (byte)(uVar97 >> 8);
                auVar79._5_3_ = 0;
                auVar79._0_5_ = CONCAT14((char)(uVar96 >> 8),uVar96) & 0xff000000ff;
                auVar79[8] = (char)(uVar96 >> 0x10);
                auVar79._9_3_ = 0;
                auVar79[0xc] = (char)(uVar96 >> 0x18);
                auVar79._13_3_ = 0;
                auVar71._6_2_ = 0;
                auVar71._0_6_ =
                     (uint6)CONCAT14(uVar63,(uint)CONCAT12(uVar63,(ushort)(byte)uVar70)) &
                     0xffff0000ffff;
                auVar71[8] = (char)((uint)uVar70 >> 0x10);
                auVar71._9_3_ = 0;
                auVar71[0xc] = (char)((uint)uVar70 >> 0x18);
                auVar71._13_3_ = 0;
                auVar73 = NEON_rev64(auVar71,4);
                auVar81 = NEON_rev64(auVar79,4);
                auVar73 = NEON_ext(auVar73,auVar73,8,1);
                auVar81 = NEON_ext(auVar81,auVar81,8,1);
                if ((int)((auVar73._0_4_ + (CONCAT12(bVar66,(ushort)(byte)uVar97) & 0xffff)) *
                          _DAT_001269b0 +
                          (auVar81._0_4_ + (uVar100 & 0xff) & 0xffff) * (uint)(ushort)DAT_0012bf00 +
                          (auVar73._4_4_ + (uint)bVar66) * _UNK_001269b4 +
                          (auVar81._4_4_ + (uVar100 >> 8 & 0xff) & 0xffff) *
                          (uint)(ushort)((ulong)DAT_0012bf00 >> 0x10) +
                          (auVar73._8_4_ + (uVar97 >> 0x10 & 0xff)) * _UNK_001269b8 +
                          (auVar81._8_4_ + (uVar100 >> 0x10 & 0xff) & 0xffff) *
                          (uint)(ushort)((ulong)DAT_0012bf00 >> 0x20) +
                          (auVar73._12_4_ + (uVar97 >> 0x18)) * _UNK_001269bc +
                          (auVar81._12_4_ + (uVar100 >> 0x18) & 0xffff) *
                          (uint)(ushort)((ulong)DAT_0012bf00 >> 0x30) +
                          ((byte)puVar45[1] + uVar95) * 10 +
                         ((uint)pbVar54[4] + (uint)*pbVar54) * 0x2b +
                         ((uint)*pbVar55 + (uint)(byte)puVar57[1]) * -0x39 +
                         (uint)pbVar54[2] * 100 + ((uint)pbVar54[3] + (uint)pbVar54[1]) * 0x4d) < 1)
                {
LAB_0017b2e0:
                  *(undefined1 *)((long)__s_01 + uVar51) = 0;
                  goto LAB_0017a8d0;
                }
              }
              else if (bVar7) {
                if ((int)(((uint)(byte)*puVar45 + (uint)pbVar60[2]) * -0x1e +
                          ((byte)puVar45[1] + uVar95) * 8 +
                          ((uint)*(byte *)((long)puVar45 + 3) +
                          (uint)pbVar60[-1] + (uint)(byte)*puVar57 + (uint)pbVar55[4]) * 0x22 +
                          ((uint)pbVar55[1] + (uint)*(byte *)((long)puVar57 + 3)) * -0xc +
                          ((uint)*(byte *)((long)puVar45 + 1) +
                          (uint)pbVar60[1] + (uint)(byte)puVar57[1] + (uint)*pbVar55) * -0x8d +
                          ((uint)*(byte *)((long)puVar45 + 2) +
                          (uint)*pbVar60 + (uint)*pbVar54 + (uint)pbVar54[4]) * -9 +
                          (uint)pbVar54[2] * 100 +
                         ((uint)pbVar55[3] +
                          (uint)*(byte *)((long)puVar57 + 1) + (uint)*(byte *)((long)puVar57 + 2) +
                          (uint)pbVar55[2] + (uint)pbVar54[1] + (uint)pbVar54[3]) * 0x47) < -0x95)
                goto LAB_0017b2e0;
              }
              else {
                if (bVar8) {
                  uVar70 = *(undefined4 *)(pbVar60 + -1);
                  uVar96 = *puVar57;
                  uVar97 = *puVar45;
                  uVar100 = *(uint *)(pbVar55 + 1);
                  uVar63 = (undefined1)((uint)uVar70 >> 8);
                  bVar66 = (byte)(uVar97 >> 8);
                  auVar84._5_3_ = 0;
                  auVar84._0_5_ = CONCAT14((char)(uVar96 >> 8),uVar96) & 0xff000000ff;
                  auVar84[8] = (char)(uVar96 >> 0x10);
                  auVar84._9_3_ = 0;
                  auVar84[0xc] = (char)(uVar96 >> 0x18);
                  auVar84._13_3_ = 0;
                  auVar75._6_2_ = 0;
                  auVar75._0_6_ =
                       (uint6)CONCAT14(uVar63,(uint)CONCAT12(uVar63,(ushort)(byte)uVar70)) &
                       0xffff0000ffff;
                  auVar75[8] = (char)((uint)uVar70 >> 0x10);
                  auVar75._9_3_ = 0;
                  auVar75[0xc] = (char)((uint)uVar70 >> 0x18);
                  auVar75._13_3_ = 0;
                  auVar81 = NEON_rev64(auVar84,4);
                  auVar73 = NEON_rev64(auVar75,4);
                  auVar81 = NEON_ext(auVar81,auVar81,8,1);
                  auVar73 = NEON_ext(auVar73,auVar73,8,1);
                  iVar47 = (auVar81._0_4_ + (uVar100 & 0xff)) * (int)DAT_00126f40 +
                           (auVar73._0_4_ + (CONCAT12(bVar66,(ushort)(byte)uVar97) & 0xffff)) *
                           (int)DAT_00126b90 +
                           (auVar81._4_4_ + (uVar100 >> 8 & 0xff)) * DAT_00126f40._4_4_ +
                           (auVar73._4_4_ + (uint)bVar66) * DAT_00126b90._4_4_ +
                           (auVar81._8_4_ + (uVar100 >> 0x10 & 0xff)) * DAT_00126f40._8_4_ +
                           (auVar73._8_4_ + (uVar97 >> 0x10 & 0xff)) * DAT_00126b90._8_4_ +
                           (auVar81._12_4_ + (uVar100 >> 0x18)) * DAT_00126f40._12_4_ +
                           (auVar73._12_4_ + (uVar97 >> 0x18)) * DAT_00126b90._12_4_ +
                           ((byte)puVar45[1] + uVar95) * 10 +
                           ((uint)pbVar54[4] + (uint)*pbVar54) * -0x6f +
                           ((uint)*pbVar55 + (uint)(byte)puVar57[1]) * -0x7b +
                           (uint)pbVar54[2] * 100 + ((uint)pbVar54[3] + (uint)pbVar54[1]) * 0x45;
                }
                else {
                  if (bVar9) {
                    if (-0x19 < (int)((pbVar60[2] + uVar95 + (uint)(byte)*puVar45 +
                                      (uint)(byte)puVar45[1]) * -0x3c +
                                      ((uint)pbVar60[1] + (uint)pbVar60[-1] +
                                       (uint)*(byte *)((long)puVar45 + 1) +
                                      (uint)*(byte *)((long)puVar45 + 3)) * 0x23 +
                                      ((uint)*(byte *)((long)puVar45 + 2) + (uint)*pbVar60) * 0x31 +
                                      ((uint)(byte)puVar57[1] + (uint)(byte)*puVar57 +
                                       (uint)*pbVar55 + (uint)pbVar55[4]) * -0x68 +
                                      ((uint)*(byte *)((long)puVar57 + 3) +
                                       (uint)*(byte *)((long)puVar57 + 1) + (uint)pbVar55[1] +
                                      (uint)pbVar55[3]) * 0x3d +
                                      ((uint)pbVar55[2] + (uint)*(byte *)((long)puVar57 + 2)) * 0x56
                                      + ((uint)pbVar54[4] + (uint)*pbVar54) * -0x78 +
                                      ((uint)pbVar54[3] + (uint)pbVar54[1]) * 0x46 +
                                     (uint)pbVar54[2] * 100)) goto LAB_0017a8cc;
                    goto LAB_0017b1e0;
                  }
                  iVar47 = (byte)puVar45[1] + uVar95;
                  if (bVar10) {
                    uVar70 = *(undefined4 *)(pbVar60 + -1);
                    uVar95 = *puVar57;
                    uVar96 = *puVar45;
                    uVar97 = *(uint *)(pbVar55 + 1);
                    uVar63 = (undefined1)((uint)uVar70 >> 8);
                    bVar66 = (byte)(uVar96 >> 8);
                    auVar93._5_3_ = 0;
                    auVar93._0_5_ = CONCAT14((char)(uVar95 >> 8),uVar95) & 0xff000000ff;
                    auVar93[8] = (char)(uVar95 >> 0x10);
                    auVar93._9_3_ = 0;
                    auVar93[0xc] = (char)(uVar95 >> 0x18);
                    auVar93._13_3_ = 0;
                    auVar76._6_2_ = 0;
                    auVar76._0_6_ =
                         (uint6)CONCAT14(uVar63,(uint)CONCAT12(uVar63,(ushort)(byte)uVar70)) &
                         0xffff0000ffff;
                    auVar76[8] = (char)((uint)uVar70 >> 0x10);
                    auVar76._9_3_ = 0;
                    auVar76[0xc] = (char)((uint)uVar70 >> 0x18);
                    auVar76._13_3_ = 0;
                    auVar81 = NEON_rev64(auVar93,4);
                    auVar73 = NEON_rev64(auVar76,4);
                    auVar81 = NEON_ext(auVar81,auVar81,8,1);
                    auVar73 = NEON_ext(auVar73,auVar73,8,1);
                    iVar47 = (auVar81._0_4_ + (uVar97 & 0xff)) * (int)DAT_00126f30 +
                             (auVar73._0_4_ + (CONCAT12(bVar66,(ushort)(byte)uVar96) & 0xffff)) *
                             (int)DAT_001269f0 +
                             (auVar81._4_4_ + (uVar97 >> 8 & 0xff)) * DAT_00126f30._4_4_ +
                             (auVar73._4_4_ + (uint)bVar66) * DAT_001269f0._4_4_ +
                             (auVar81._8_4_ + (uVar97 >> 0x10 & 0xff)) * DAT_00126f30._8_4_ +
                             (auVar73._8_4_ + (uVar96 >> 0x10 & 0xff)) * DAT_001269f0._8_4_ +
                             (auVar81._12_4_ + (uVar97 >> 0x18)) * DAT_00126f30._12_4_ +
                             (auVar73._12_4_ + (uVar96 >> 0x18)) * DAT_001269f0._12_4_ +
                             iVar47 * -0x35 +
                             ((uint)*pbVar55 + (uint)(byte)puVar57[1]) * -0xf +
                             ((uint)pbVar54[4] + (uint)*pbVar54) * -0x6f +
                             (uint)pbVar54[2] * 100 + ((uint)pbVar54[3] + (uint)pbVar54[1]) * 0x45;
                  }
                  else {
                    if (bVar44) {
                      if (-0x96 < (int)(iVar47 * -0x1e +
                                        ((uint)(byte)*puVar45 + (uint)pbVar60[2]) * 8 +
                                        ((uint)*(byte *)((long)puVar45 + 3) + (uint)pbVar60[-1] +
                                        (uint)(byte)*puVar57 + (uint)pbVar55[4]) * -0x8d +
                                        ((uint)pbVar55[3] + (uint)*(byte *)((long)puVar57 + 1)) *
                                        -0xc + ((uint)*(byte *)((long)puVar45 + 1) +
                                               (uint)pbVar60[1] + (uint)(byte)puVar57[1] +
                                               (uint)*pbVar55) * 0x22 +
                                        ((uint)*(byte *)((long)puVar45 + 2) +
                                        (uint)*pbVar60 + (uint)*pbVar54 + (uint)pbVar54[4]) * -9 +
                                        (uint)pbVar54[2] * 100 +
                                       ((uint)pbVar55[2] +
                                        (uint)*(byte *)((long)puVar57 + 2) +
                                        (uint)*(byte *)((long)puVar57 + 3) +
                                        (uint)pbVar55[1] + (uint)pbVar54[1] + (uint)pbVar54[3]) *
                                       0x47)) goto LAB_0017a8cc;
                      goto LAB_0017b1e0;
                    }
                    uVar70 = *(undefined4 *)(pbVar55 + 1);
                    uVar95 = *puVar57;
                    uVar63 = (undefined1)((uint)uVar70 >> 8);
                    bVar66 = (byte)(uVar95 >> 8);
                    auVar77._6_2_ = 0;
                    auVar77._0_6_ =
                         (uint6)CONCAT14(uVar63,(uint)CONCAT12(uVar63,(ushort)(byte)uVar70)) &
                         0xffff0000ffff;
                    auVar77[8] = (char)((uint)uVar70 >> 0x10);
                    auVar77._9_3_ = 0;
                    auVar77[0xc] = (char)((uint)uVar70 >> 0x18);
                    auVar77._13_3_ = 0;
                    auVar73 = NEON_rev64(auVar77,4);
                    auVar73 = NEON_ext(auVar73,auVar73,8,1);
                    iVar47 = (auVar73._0_4_ + (CONCAT12(bVar66,(ushort)(byte)uVar95) & 0xffff)) *
                             (int)DAT_00126f20 + (auVar73._4_4_ + (uint)bVar66) * DAT_00126f20._4_4_
                             + (auVar73._8_4_ + (uVar95 >> 0x10 & 0xff)) * DAT_00126f20._8_4_ +
                               (auVar73._12_4_ + (uVar95 >> 0x18)) * DAT_00126f20._12_4_ +
                             iVar47 * -0x35 +
                             ((uint)*(byte *)((long)puVar45 + 2) + (uint)*pbVar60) * -0x6f +
                             ((uint)*(byte *)((long)puVar45 + 3) + (uint)pbVar60[-1]) * -0x7b +
                             ((uint)*(byte *)((long)puVar45 + 1) + (uint)pbVar60[1]) * -0xf +
                             ((uint)(byte)*puVar45 + (uint)pbVar60[2]) * 10 +
                             ((uint)pbVar54[4] + (uint)*pbVar54) * 0x2b +
                             ((uint)*pbVar55 + (uint)(byte)puVar57[1]) * 0x24 +
                             (uint)pbVar54[2] * 100 + ((uint)pbVar54[3] + (uint)pbVar54[1]) * 0x4d;
                  }
                }
                if (iVar47 < 1) goto LAB_0017b1e0;
              }
              goto LAB_0017a8cc;
            }
            pbVar60 = (byte *)(lVar2 + lVar48);
            pbVar4 = pbVar60 + __n;
            pbVar54 = pbVar4 + __n;
            pbVar55 = pbVar54 + __n;
            pbVar56 = pbVar55 + __n;
            pbVar5 = pbVar56 + __n;
            pbVar59 = pbVar5 + __n;
            if (bVar1) goto LAB_0017b094;
            if (bVar66 < 0x17) {
              if ((int)((uint)pbVar59[6] + (uint)*pbVar60 +
                        ((uint)pbVar59[3] + (uint)pbVar60[3]) * -0x73 +
                        ((uint)pbVar59[2] + (uint)pbVar60[4]) * -0x88 +
                        ((uint)pbVar59[1] + (uint)pbVar60[5]) * -0x48 +
                        ((uint)pbVar5[4] + (uint)pbVar4[2]) * 0x1f +
                        ((((uint)pbVar5[3] - (uint)pbVar60[6]) - (uint)*pbVar59) + (uint)pbVar4[3])
                        * 10 + ((uint)pbVar5[2] + (uint)pbVar4[4]) * -0x25 +
                        ((uint)pbVar5[1] + (uint)pbVar4[5]) * -0x5d +
                        ((uint)*pbVar5 + (uint)pbVar4[6]) * -0x7c +
                        ((uint)pbVar5[5] + (uint)pbVar4[1] + (uint)*pbVar54 + (uint)pbVar56[6]) *
                        0x27 + ((uint)pbVar56[5] + (uint)pbVar54[1]) * 0x43 +
                        ((uint)pbVar56[4] + (uint)pbVar54[2]) * 0x4a +
                        ((uint)pbVar56[3] + (uint)pbVar54[3]) * 0x47 +
                        ((((uint)pbVar56[2] - (uint)pbVar60[2]) - (uint)pbVar59[4]) +
                        (uint)pbVar54[4]) * 0x2f +
                        ((uint)pbVar5[6] + (uint)*pbVar4 + (uint)pbVar54[5] + (uint)pbVar56[1]) *
                        0x12 + ((uint)*pbVar56 + (uint)pbVar54[6]) * -7 +
                               ((uint)pbVar55[6] + (uint)*pbVar55) * 0x21 +
                        ((uint)pbVar55[5] + (uint)pbVar55[1]) * 0x3d +
                        ((uint)pbVar55[4] + (uint)pbVar55[2]) * 0x53 + (uint)pbVar55[3] * 100) < 99)
              {
LAB_0017bca8:
                *(undefined1 *)((long)__s_01 + uVar51) = 0;
                goto LAB_0017a8d0;
              }
            }
            else {
              if (!bVar7) {
                if (bVar8) {
                  iVar47 = (uint)pbVar59[6] + (uint)*pbVar60 +
                           ((uint)pbVar59[3] + (uint)pbVar60[3]) * 0x21 +
                           ((uint)pbVar59[2] + (uint)pbVar60[4]) * -7 +
                           ((uint)pbVar59[1] + (uint)pbVar60[5]) * -0x7c +
                           ((uint)pbVar59[4] + (uint)pbVar60[2] + (uint)pbVar4[1] + (uint)pbVar5[5])
                           * 0x27 + ((uint)pbVar5[4] + (uint)pbVar4[2]) * 0x43 +
                           ((uint)pbVar5[3] + (uint)pbVar4[3]) * 0x3d +
                           ((uint)pbVar59[5] + (uint)pbVar60[1] + (uint)pbVar4[4] + (uint)pbVar5[2])
                           * 0x12 + ((uint)pbVar5[1] + (uint)pbVar4[5]) * -0x5d +
                           ((uint)*pbVar5 + (uint)pbVar4[6]) * -0x48 +
                           ((uint)pbVar56[5] + (uint)pbVar54[1]) * 0x1f +
                           ((uint)pbVar56[4] + (uint)pbVar54[2]) * 0x4a +
                           ((uint)pbVar56[3] + (uint)pbVar54[3]) * 0x53 +
                           (((uint)pbVar56[2] - ((uint)pbVar56[6] + (uint)*pbVar54)) +
                           (uint)pbVar54[4]) * 0x2f + ((uint)pbVar56[1] + (uint)pbVar54[5]) * -0x25
                           + ((uint)*pbVar56 + (uint)pbVar54[6]) * -0x88 +
                           ((uint)pbVar55[6] + (uint)*pbVar55) * -0x73 +
                           ((((uint)pbVar55[5] - (uint)pbVar60[6]) - (uint)*pbVar59) +
                           (uint)pbVar55[1]) * 10 + ((uint)pbVar55[4] + (uint)pbVar55[2]) * 0x47 +
                           (uint)pbVar55[3] * 100;
joined_r0x0017d31c:
                  if (0x62 < iVar47) goto LAB_0017a8cc;
                }
                else {
                  if (!bVar9) {
                    if (bVar10) {
                      iVar46 = ((uint)pbVar59[4] + (uint)pbVar60[2]) * -7 +
                               ((uint)pbVar59[5] + (uint)pbVar60[1]) * -0x7c +
                               ((uint)pbVar59[3] + (uint)pbVar60[3]) * 0x21 + (uint)pbVar60[6] +
                               (uint)*pbVar59 + ((uint)pbVar5[6] + (uint)*pbVar4) * -0x48 +
                               ((uint)pbVar5[5] + (uint)pbVar4[1]) * -0x5d +
                               ((uint)pbVar59[1] +
                               (uint)pbVar60[5] + (uint)pbVar4[2] + (uint)pbVar5[4]) * 0x12 +
                               ((uint)pbVar5[3] + (uint)pbVar4[3]) * 0x3d +
                               ((uint)pbVar5[2] + (uint)pbVar4[4]) * 0x43 +
                               ((uint)pbVar59[2] +
                               (uint)pbVar60[4] + (uint)pbVar4[5] + (uint)pbVar5[1]) * 0x27 +
                               ((uint)pbVar56[6] + (uint)*pbVar54) * -0x88 +
                               ((uint)pbVar56[5] + (uint)pbVar54[1]) * -0x25 +
                               ((uint)pbVar56[3] + (uint)pbVar54[3]) * 0x53 +
                               ((uint)pbVar56[2] + (uint)pbVar54[4]) * 0x4a +
                               ((uint)pbVar56[1] + (uint)pbVar54[5]) * 0x1f +
                               (((uint)pbVar56[4] + (uint)pbVar54[2]) -
                               ((uint)*pbVar56 + (uint)pbVar54[6])) * 0x2f +
                               ((uint)pbVar55[6] + (uint)*pbVar55) * -0x73 +
                               ((((uint)pbVar55[5] - (uint)*pbVar60) - (uint)pbVar59[6]) +
                               (uint)pbVar55[1]) * 10;
                      bVar66 = pbVar55[3];
                      iVar52 = 0x47;
                      iVar47 = (uint)pbVar55[4] + (uint)pbVar55[2];
                    }
                    else {
                      if (bVar44) {
                        if ((int)(((uint)pbVar59[5] +
                                  (uint)pbVar60[1] + (uint)*pbVar4 + (uint)pbVar5[6]) * -0x51 +
                                  ((uint)pbVar59[3] + (uint)pbVar60[3]) * -0x10 +
                                  ((uint)pbVar5[5] + (uint)pbVar4[1]) * -0x98 +
                                  ((uint)pbVar5[1] + (uint)pbVar4[5]) * 0x36 +
                                  ((uint)pbVar59[1] +
                                  (uint)pbVar60[5] + (uint)pbVar4[6] + (uint)*pbVar5) * 0x12 +
                                  ((uint)pbVar59[4] +
                                  (uint)pbVar60[2] + (uint)*pbVar54 + (uint)pbVar56[6]) * -0x84 +
                                  ((uint)pbVar5[4] +
                                  (uint)pbVar4[2] + (uint)pbVar54[1] + (uint)pbVar56[5]) * -0x15 +
                                  ((uint)pbVar56[4] + (uint)pbVar54[2]) * 0x29 +
                                  ((uint)pbVar56[2] + (uint)pbVar54[4]) * 0x56 +
                                  ((uint)pbVar5[2] +
                                  (uint)pbVar4[4] + (uint)pbVar54[5] + (uint)pbVar56[1]) * 0x3a +
                                  ((uint)pbVar59[2] +
                                  (uint)pbVar60[4] + (uint)pbVar54[6] + (uint)*pbVar56) * 0x16 +
                                  ((uint)pbVar55[6] + (uint)*pbVar55) * -0x10 +
                                  ((uint)pbVar5[3] +
                                  (uint)pbVar4[3] + (uint)pbVar55[1] + (uint)pbVar55[5]) * 0x23 +
                                  (uint)pbVar55[3] * 100 +
                                 ((uint)pbVar56[3] + (uint)pbVar54[3] + (uint)pbVar55[2] +
                                 (uint)pbVar55[4]) * 0x4b) < -0x1e9) goto LAB_0017d064;
                        goto LAB_0017a8cc;
                      }
                      iVar47 = (uint)pbVar55[4] + (uint)pbVar55[2];
                      iVar46 = ((uint)pbVar59[5] + (uint)pbVar60[1]) * -0x48 +
                               ((uint)pbVar59[4] + (uint)pbVar60[2]) * -0x88 +
                               ((uint)pbVar59[3] + (uint)pbVar60[3]) * -0x73 +
                               (uint)pbVar60[6] + (uint)*pbVar59 +
                               ((uint)pbVar5[6] + (uint)*pbVar4) * -0x7c +
                               ((uint)pbVar5[5] + (uint)pbVar4[1]) * -0x5d +
                               ((uint)pbVar5[4] + (uint)pbVar4[2]) * -0x25 +
                               ((((uint)pbVar5[3] - (uint)*pbVar60) - (uint)pbVar59[6]) +
                               (uint)pbVar4[3]) * 10 + ((uint)pbVar5[2] + (uint)pbVar4[4]) * 0x1f +
                               ((uint)pbVar56[6] + (uint)*pbVar54) * -7 +
                               ((uint)*pbVar5 +
                               (uint)pbVar4[6] + (uint)pbVar54[1] + (uint)pbVar56[5]) * 0x12 +
                               ((((uint)pbVar56[4] - (uint)pbVar60[4]) - (uint)pbVar59[2]) +
                               (uint)pbVar54[2]) * 0x2f +
                               ((uint)pbVar56[3] + (uint)pbVar54[3]) * 0x47 +
                               ((uint)pbVar56[2] + (uint)pbVar54[4]) * 0x4a +
                               ((uint)pbVar56[1] + (uint)pbVar54[5]) * 0x43 +
                               ((uint)pbVar5[1] +
                               (uint)pbVar4[5] + (uint)pbVar54[6] + (uint)*pbVar56) * 0x27 +
                               ((uint)pbVar55[6] + (uint)*pbVar55) * 0x21 +
                               ((uint)pbVar55[5] + (uint)pbVar55[1]) * 0x3d;
                      bVar66 = pbVar55[3];
                      iVar52 = 0x53;
                    }
                    iVar47 = iVar46 + iVar47 * iVar52 + (uint)bVar66 * 100;
                    goto joined_r0x0017d31c;
                  }
                  if (-0xc4 < (int)(((uint)pbVar60[6] + (uint)*pbVar60 + (uint)*pbVar59 +
                                    (uint)pbVar59[6]) * -0x3c +
                                    ((uint)pbVar60[4] + (uint)pbVar60[2] + (uint)pbVar59[2] +
                                    (uint)pbVar59[4]) * 0x23 +
                                    ((uint)pbVar59[3] + (uint)pbVar60[3]) * 0x31 +
                                    ((uint)pbVar4[6] + (uint)*pbVar4 + (uint)*pbVar5 +
                                    (uint)pbVar5[6]) * -0x5c +
                                    ((uint)pbVar4[4] + (uint)pbVar4[2] + (uint)pbVar5[2] +
                                    (uint)pbVar5[4]) * 0x36 +
                                    ((uint)pbVar5[3] + (uint)pbVar4[3]) * 0x4c +
                                    ((uint)pbVar54[6] + (uint)*pbVar54 + (uint)*pbVar56 +
                                    (uint)pbVar56[6]) * -0x71 +
                                    ((uint)pbVar54[4] + (uint)pbVar54[2] + (uint)pbVar56[2] +
                                    (uint)pbVar56[4]) * 0x42 +
                                    ((uint)pbVar56[3] + (uint)pbVar54[3]) * 0x5d +
                                    ((uint)pbVar55[6] + (uint)*pbVar55) * -0x78 +
                                    ((uint)pbVar55[4] + (uint)pbVar55[2]) * 0x46 +
                                   (uint)pbVar55[3] * 100)) goto LAB_0017a8cc;
                }
                *(undefined1 *)((long)__s_01 + uVar51) = 0;
                goto LAB_0017a8d0;
              }
              if ((int)(((uint)pbVar59[5] + (uint)pbVar60[1] + (uint)*pbVar4 + (uint)pbVar5[6]) *
                        0x12 + ((uint)pbVar59[3] + (uint)pbVar60[3]) * -0x10 +
                        ((uint)pbVar5[5] + (uint)pbVar4[1]) * 0x36 +
                        ((uint)pbVar5[1] + (uint)pbVar4[5]) * -0x98 +
                        ((uint)pbVar59[1] + (uint)pbVar60[5] + (uint)pbVar4[6] + (uint)*pbVar5) *
                        -0x51 + ((uint)pbVar59[4] +
                                (uint)pbVar60[2] + (uint)*pbVar54 + (uint)pbVar56[6]) * 0x16 +
                        ((uint)pbVar5[4] + (uint)pbVar4[2] + (uint)pbVar54[1] + (uint)pbVar56[5]) *
                        0x3a + ((uint)pbVar56[4] + (uint)pbVar54[2]) * 0x56 +
                        ((uint)pbVar56[2] + (uint)pbVar54[4]) * 0x29 +
                        ((uint)pbVar5[2] + (uint)pbVar4[4] + (uint)pbVar54[5] + (uint)pbVar56[1]) *
                        -0x15 + ((uint)pbVar59[2] +
                                (uint)pbVar60[4] + (uint)pbVar54[6] + (uint)*pbVar56) * -0x84 +
                        ((uint)pbVar55[6] + (uint)*pbVar55) * -0x10 +
                        ((uint)pbVar5[3] + (uint)pbVar4[3] + (uint)pbVar55[1] + (uint)pbVar55[5]) *
                        0x23 + (uint)pbVar55[3] * 100 +
                       ((uint)pbVar56[3] + (uint)pbVar54[3] + (uint)pbVar55[2] + (uint)pbVar55[4]) *
                       0x4b) < -0x1e9) goto LAB_0017bca8;
            }
            *(undefined1 *)((long)__s_01 + uVar51) = 200;
          }
LAB_0017a8d0:
          uVar51 = uVar51 + 1;
        } while (uVar51 != param_1 - 8);
      }
      if (7 < uVar50) {
        memcpy((void *)(param_3 + uVar50 * __n),__s_02,__n);
      }
      uVar50 = uVar50 + 1;
      local_b0 = local_b0 + 1;
      pvVar41 = __s;
      pvVar42 = local_c8;
      pvVar43 = __s_01;
    } while (uVar50 != uVar62);
  }
  memcpy((void *)(param_3 + (long)(int)param_1 * (long)(int)uVar62),__s,__n);
  memcpy((void *)(param_3 + __n + (long)(int)param_1 * (long)(int)uVar62),local_c8,__n);
  memcpy((void *)(param_3 + ((long)(int)uVar62 + 2) * __n),__s_00,__n);
  memcpy((void *)(param_3 + ((long)(int)uVar62 + 3) * __n),__s_01,__n);
  if (__s != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s);
  }
  if (local_c8 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free();
  }
  if (__s_00 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s_00);
  }
  if (__s_01 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s_01);
  }
  if (__s_02 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s_02);
    return;
  }
  return;
}


