
/* WARNING: Removing unreachable block (ram,0x001a1574) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001a0bb4(long param_1,long param_2,long param_3,long param_4,long param_5,int *param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  ushort uVar21;
  short sVar22;
  ushort uVar23;
  int iVar24;
  int iVar25;
  long lVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  long lVar31;
  byte bVar32;
  ulong uVar33;
  ulong uVar34;
  short sVar35;
  undefined2 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  ulong uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  ulong uVar46;
  undefined8 uVar47;
  undefined4 uVar48;
  undefined1 auVar49 [4];
  undefined4 uVar50;
  undefined4 uVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  undefined1 auVar55 [4];
  undefined4 uVar56;
  undefined4 uVar57;
  undefined4 uVar58;
  int iVar59;
  uint uVar60;
  uint uVar61;
  int iVar62;
  int iVar63;
  uint uVar64;
  byte *pbVar65;
  uint *puVar66;
  uint uVar67;
  int iVar68;
  byte *pbVar69;
  undefined1 *puVar70;
  int *piVar71;
  ulong uVar72;
  int iVar73;
  uint uVar74;
  long lVar75;
  ulong uVar76;
  long lVar77;
  undefined4 *puVar78;
  ushort *puVar79;
  long lVar80;
  int iVar81;
  long lVar82;
  uint *puVar83;
  undefined8 uVar84;
  undefined8 uVar85;
  undefined8 uVar86;
  undefined8 uVar87;
  uint local_2dc;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined4 local_240;
  uint local_23c [2];
  undefined8 uStack_234;
  uint uStack_22c;
  undefined8 auStack_228 [2];
  uint local_218 [5];
  short sStack_204;
  undefined2 uStack_202;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 local_1dc;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  short sStack_1c8;
  undefined2 uStack_1c6;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 local_1b4;
  ulong local_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  uint local_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  short sStack_18c;
  undefined2 uStack_18a;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [4];
  undefined1 local_13c [4];
  ulong local_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  ulong local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar31 = tpidr_el0;
  local_70 = *(long *)(lVar31 + 0x28);
  iVar11 = *(int *)(param_4 + 0x14);
  uVar12 = *(uint *)(param_2 + 0x10);
  iVar7 = *(int *)(param_2 + 0x14);
  if (*(int *)(param_2 + 0x14) <= iVar11) {
    iVar7 = iVar11;
  }
  iVar8 = *(int *)(param_2 + 0x18);
  if (*(int *)(param_2 + 0x18) <= *(int *)(param_4 + 0x18)) {
    iVar8 = *(int *)(param_4 + 0x18);
  }
  uVar61 = 10;
  if (DAT_0026a498 == '\0') {
    uVar61 = 0;
  }
  uVar17 = local_150._4_4_;
  uVar48 = uStack_148._4_4_;
  auVar49 = local_13c;
  uVar50 = local_100._4_4_;
  uVar51 = uStack_f8._4_4_;
  uVar52 = uStack_f0._4_4_;
  uVar53 = local_d8._4_4_;
  uVar54 = local_d0._4_4_;
  auVar55 = auStack_c4;
  uVar56 = uStack_88._4_4_;
  uVar57 = uStack_80._4_4_;
  uVar58 = uStack_78._4_4_;
  if (0 < (int)uVar12) {
    iVar25 = iVar11 << 1;
    iVar13 = *(int *)(param_4 + 0x10);
    uVar76 = 0;
    do {
      uStack_78._4_4_ = uVar58;
      uStack_80._4_4_ = uVar57;
      uStack_88._4_4_ = uVar56;
      auStack_c4 = auVar55;
      local_d0._4_4_ = uVar54;
      local_d8._4_4_ = uVar53;
      uStack_f0._4_4_ = uVar52;
      uStack_f8._4_4_ = uVar51;
      local_100._4_4_ = uVar50;
      local_13c = auVar49;
      uStack_148._4_4_ = uVar48;
      local_150._4_4_ = uVar17;
      uVar58 = uStack_78._4_4_;
      uVar57 = uStack_80._4_4_;
      uVar56 = uStack_88._4_4_;
      auVar55 = auStack_c4;
      uVar54 = local_d0._4_4_;
      uVar53 = local_d8._4_4_;
      uVar52 = uStack_f0._4_4_;
      uVar51 = uStack_f8._4_4_;
      uVar50 = local_100._4_4_;
      auVar49 = local_13c;
      uVar48 = uStack_148._4_4_;
      uVar17 = local_150._4_4_;
      pbVar65 = (byte *)(param_1 + uVar76 * 0xb0);
      puVar70 = (undefined1 *)(param_5 + uVar76 * 0x184);
      iVar14 = *(int *)(pbVar65 + 4);
      uVar67 = iVar7 + iVar11 + iVar14;
      *puVar70 = 0;
      if ((int)uVar67 < 0) {
        iVar62 = *param_6;
      }
      else if ((int)uVar67 < iVar25) {
        iVar15 = param_6[uVar67];
        piVar71 = param_6 + uVar67;
        do {
          iVar62 = *piVar71;
          if (iVar15 != *piVar71) break;
          uVar67 = uVar67 + 1;
          piVar71 = piVar71 + 1;
          iVar62 = iVar15;
        } while ((int)uVar67 < iVar25);
      }
      else {
        iVar62 = 0;
      }
      iVar15 = *(int *)(pbVar65 + 8);
      uVar67 = (iVar14 - iVar7) + iVar11;
      iVar68 = iVar13 + -1;
      if (-1 < (int)uVar67) {
        uVar72 = (ulong)uVar67;
        if (iVar25 <= (int)uVar67) {
          uVar72 = (long)iVar25 - 1;
        }
        iVar68 = param_6[uVar72];
      }
      if (iVar62 <= iVar68) {
        lVar77 = (long)iVar62;
        local_2dc = 0;
        do {
          uStack_78._4_4_ = uVar58;
          uStack_80._4_4_ = uVar57;
          uStack_88._4_4_ = uVar56;
          auStack_c4 = auVar55;
          local_d0._4_4_ = uVar54;
          local_d8._4_4_ = uVar53;
          uStack_f0._4_4_ = uVar52;
          uStack_f8._4_4_ = uVar51;
          local_100._4_4_ = uVar50;
          local_13c = auVar49;
          uStack_148._4_4_ = uVar48;
          local_150._4_4_ = uVar17;
          uVar58 = uStack_78._4_4_;
          uVar57 = uStack_80._4_4_;
          uVar56 = uStack_88._4_4_;
          auVar55 = auStack_c4;
          uVar54 = local_d0._4_4_;
          uVar53 = local_d8._4_4_;
          uVar52 = uStack_f0._4_4_;
          uVar51 = uStack_f8._4_4_;
          uVar50 = local_100._4_4_;
          auVar49 = local_13c;
          uVar48 = uStack_148._4_4_;
          uVar17 = local_150._4_4_;
          uVar67 = local_2dc;
          pbVar69 = (byte *)(param_3 + lVar77 * 0xb0);
          iVar62 = *(int *)(pbVar69 + 8);
          if (iVar15 - iVar8 <= iVar62 && iVar62 <= iVar15 + iVar8) {
            iVar63 = (uint)*pbVar65 - (uint)*pbVar69;
            iVar81 = -0x40;
            if (DAT_0026a498 == '\0') {
              iVar81 = 0;
            }
            if (iVar63 < iVar81) {
              iVar73 = 0x80;
              bVar32 = DAT_0026a494;
            }
            else {
              iVar73 = 0x40;
              if (DAT_0026a498 == '\0') {
                iVar73 = 0;
              }
              bVar32 = iVar73 < iVar63 & DAT_0026a494;
              iVar73 = -0x80;
            }
            if (bVar32 == 0) {
              iVar73 = 0;
            }
            uVar64 = iVar73 + iVar63;
            uVar74 = -uVar64;
            if (-1 < (int)uVar64) {
              uVar74 = uVar64;
            }
            if (uVar74 <= uVar61) {
              uVar28 = iVar15 - iVar62;
              uVar74 = -uVar28;
              if (-1 < (int)uVar28) {
                uVar74 = uVar28;
              }
              if ((int)uVar74 <= iVar8) {
                uVar29 = iVar14 - *(int *)(pbVar69 + 4);
                uVar74 = -uVar29;
                if (-1 < (int)uVar29) {
                  uVar74 = uVar29;
                }
                if ((int)uVar74 <= iVar7) {
                  uStack_248 = 0;
                  local_250 = 0;
                  local_23c[1] = 0;
                  uStack_234._0_4_ = 0;
                  local_240._0_2_ = 0;
                  local_240._2_2_ = 0;
                  local_23c[0] = 0;
                  auStack_228[0] = 0;
                  uStack_234._4_4_ = 0;
                  uStack_22c = 0;
                  local_218[0] = 0;
                  local_218[1] = 0;
                  auStack_228[1] = 0;
                  local_218[4] = 0;
                  sStack_204 = 0;
                  uStack_202 = 0;
                  local_218[2] = 0;
                  local_218[3] = 0;
                  uStack_1f8 = 0;
                  local_200 = 0;
                  uStack_1e8 = 0;
                  uStack_1e4 = 0;
                  local_1f0 = 0;
                  uStack_1ec = 0;
                  local_1d8 = 0;
                  uStack_1e0 = 0;
                  local_1dc = 0;
                  sStack_1c8 = 0;
                  uStack_1c6 = 0;
                  uStack_1c4 = 0;
                  uStack_1d0 = 0;
                  uStack_1b8 = 0;
                  local_1b4 = 0;
                  uStack_1c0 = 0;
                  uStack_1bc = 0;
                  uStack_1a8 = 0;
                  local_1b0 = 0;
                  uStack_198 = 0;
                  uStack_194 = 0;
                  local_1a0 = 0;
                  local_19c = 0;
                  uStack_188 = 0;
                  uStack_190 = 0;
                  sStack_18c = 0;
                  uStack_18a = 0;
                  local_178 = 0;
                  local_174 = 0;
                  uStack_180 = 0;
                  uStack_168 = 0;
                  uStack_164 = 0;
                  uStack_170 = 0;
                  uStack_16c = 0;
                  uStack_158 = 0;
                  local_160 = 0;
                  uStack_148 = 0;
                  uStack_148._4_4_ = 0;
                  local_150 = 0;
                  local_150._4_4_ = 0;
                  local_138 = 0;
                  _auStack_140 = 0;
                  local_13c = (undefined1  [4])0x0;
                  uStack_128 = 0;
                  uStack_130 = 0;
                  uStack_118 = 0;
                  uStack_120 = 0;
                  uStack_108 = 0;
                  local_110 = 0;
                  uStack_f8 = 0;
                  uStack_f8._4_4_ = 0;
                  local_100 = 0;
                  local_100._4_4_ = 0;
                  uStack_e8 = 0;
                  uStack_f0 = 0;
                  uStack_f0._4_4_ = 0;
                  local_d8 = 0;
                  local_d8._4_4_ = 0;
                  uStack_e0 = 0;
                  _auStack_c8 = 0;
                  auStack_c4 = (undefined1  [4])0x0;
                  local_d0 = 0;
                  local_d0._4_4_ = 0;
                  uStack_b8 = 0;
                  local_c0 = 0;
                  uStack_a8 = 0;
                  local_b0 = 0;
                  uStack_98 = 0;
                  uStack_a0 = 0;
                  uStack_88 = 0;
                  uStack_88._4_4_ = 0;
                  local_90 = 0;
                  uStack_78 = 0;
                  uStack_78._4_4_ = 0;
                  uStack_80 = 0;
                  uStack_80._4_4_ = 0;
                  uVar17 = local_150._4_4_;
                  uVar48 = uStack_148._4_4_;
                  auVar49 = local_13c;
                  uVar50 = local_100._4_4_;
                  uVar51 = uStack_f8._4_4_;
                  uVar52 = uStack_f0._4_4_;
                  uVar53 = local_d8._4_4_;
                  uVar54 = local_d0._4_4_;
                  auVar55 = auStack_c4;
                  uVar56 = uStack_88._4_4_;
                  uVar57 = uStack_80._4_4_;
                  uVar58 = uStack_78._4_4_;
                  if (DAT_0026a490 == '\x01') {
                    iVar62 = 0x40;
                    if (DAT_0026a498 == '\0') {
                      iVar62 = 0;
                    }
                    lVar75 = 0;
                    iVar63 = 0x80;
                    if (DAT_0026a494 == 0) {
                      iVar63 = 0;
                    }
                    puVar78 = &DAT_0026a4a0;
                    puVar79 = (ushort *)(param_1 + uVar76 * 0xb0 + 0x10);
                    do {
                      uStack_78._4_4_ = uVar58;
                      uStack_80._4_4_ = uVar57;
                      uStack_88._4_4_ = uVar56;
                      auStack_c4 = auVar55;
                      local_d0._4_4_ = uVar54;
                      local_d8._4_4_ = uVar53;
                      uStack_f0._4_4_ = uVar52;
                      uStack_f8._4_4_ = uVar51;
                      local_100._4_4_ = uVar50;
                      local_13c = auVar49;
                      uStack_148._4_4_ = uVar48;
                      local_150._4_4_ = uVar17;
                      uVar58 = uStack_78._4_4_;
                      uVar57 = uStack_80._4_4_;
                      uVar56 = uStack_88._4_4_;
                      auVar55 = auStack_c4;
                      uVar54 = local_d0._4_4_;
                      uVar53 = local_d8._4_4_;
                      uVar52 = uStack_f0._4_4_;
                      uVar51 = uStack_f8._4_4_;
                      uVar50 = local_100._4_4_;
                      auVar49 = local_13c;
                      uVar48 = uStack_148._4_4_;
                      uVar17 = local_150._4_4_;
                      if (((int)(uint)*puVar79 < (int)uVar12) && (uVar76 != *puVar79)) {
                        iVar24 = *(int *)(puVar79 + 2);
                        iVar73 = *(int *)(puVar79 + 8);
                        lVar82 = 0;
                        uVar74 = iVar24 / 10;
                        lVar26 = lVar75 * 0x3c;
                        puVar66 = (uint *)((long)&local_250 + lVar26);
                        if (0x8b < iVar24) {
                          uVar74 = 0xe;
                        }
                        uVar21 = puVar79[1];
                        uVar72 = -(ulong)(uVar74 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar74 << 2;
                        iVar18 = *(int *)(&DAT_00269780 + uVar72);
                        iVar19 = *(int *)(&DAT_0014d63c + uVar72);
                        iVar20 = *(int *)(&DAT_0014d678 + uVar72);
                        puVar1 = local_23c + lVar75 * 0xf;
                        puVar2 = (uint *)((long)auStack_228 + lVar26);
                        do {
                          uStack_78._4_4_ = uVar58;
                          uStack_80._4_4_ = uVar57;
                          uStack_88._4_4_ = uVar56;
                          auStack_c4 = auVar55;
                          local_d0._4_4_ = uVar54;
                          local_d8._4_4_ = uVar53;
                          uStack_f0._4_4_ = uVar52;
                          uStack_f8._4_4_ = uVar51;
                          local_100._4_4_ = uVar50;
                          local_13c = auVar49;
                          uStack_148._4_4_ = uVar48;
                          local_150._4_4_ = uVar17;
                          uVar58 = uStack_78._4_4_;
                          uVar57 = uStack_80._4_4_;
                          uVar56 = uStack_88._4_4_;
                          auVar55 = auStack_c4;
                          uVar54 = local_d0._4_4_;
                          uVar53 = local_d8._4_4_;
                          uVar52 = uStack_f0._4_4_;
                          uVar51 = uStack_f8._4_4_;
                          uVar50 = local_100._4_4_;
                          auVar49 = local_13c;
                          uVar48 = uStack_148._4_4_;
                          uVar17 = local_150._4_4_;
                          lVar80 = param_3 + lVar77 * 0xb0 +
                                   (long)*(int *)((long)puVar78 + lVar82) * 0x14;
                          uVar23 = *(ushort *)(lVar80 + 0x10);
                          uVar37 = local_150;
                          uVar38 = uStack_148;
                          uVar39 = _auStack_140;
                          uVar72 = local_100;
                          uVar41 = uStack_f8;
                          uVar43 = uStack_f0;
                          uVar45 = local_d8;
                          uVar42 = local_d0;
                          uVar44 = _auStack_c8;
                          uVar10 = uStack_88;
                          uVar47 = uStack_80;
                          if ((int)(uint)uVar23 < iVar13 && (uint)lVar77 != (uint)uVar23) {
                            uVar30 = iVar24 - *(int *)(lVar80 + 0x14);
                            uVar60 = -uVar30;
                            if (-1 < (int)uVar30) {
                              uVar60 = uVar30;
                            }
                            if ((int)uVar60 <= iVar18) {
                              iVar27 = (uint)uVar21 - (uint)*(ushort *)(lVar80 + 0x12);
                              iVar59 = -0x80;
                              if ((iVar62 < iVar27 & DAT_0026a494) == 0) {
                                iVar59 = 0;
                              }
                              iVar9 = iVar63;
                              if (iVar81 <= iVar27) {
                                iVar9 = iVar59;
                              }
                              uVar3 = iVar9 + iVar27;
                              uVar5 = -uVar3;
                              if (-1 < (int)uVar3) {
                                uVar5 = uVar3;
                              }
                              if ((int)uVar5 <= iVar19) {
                                iVar27 = iVar73 - *(int *)(lVar80 + 0x20);
                                iVar59 = -0x80;
                                if ((iVar62 < iVar27 & DAT_0026a494) == 0) {
                                  iVar59 = 0;
                                }
                                iVar9 = iVar63;
                                if (iVar81 <= iVar27) {
                                  iVar9 = iVar59;
                                }
                                uVar4 = iVar9 + iVar27;
                                uVar6 = -uVar4;
                                if (-1 < (int)uVar4) {
                                  uVar6 = uVar4;
                                }
                                if (((int)uVar6 <= iVar20 && uVar60 < 0x14) &&
                                    (uVar6 | uVar5) < 0x10) {
                                  uVar16 = *puVar66;
                                  uVar5 = (*(int *)(&DAT_00269ce4 +
                                                   (ulong)uVar5 * 4 + (long)(int)uVar74 * 0x40) +
                                           *(int *)(&DAT_0026a0a4 +
                                                   (ulong)uVar6 * 4 + (long)(int)uVar74 * 0x40) +
                                          *(int *)(&DAT_00269834 +
                                                  (ulong)uVar60 * 4 + (long)(int)uVar74 * 0x50)) /
                                          10;
                                  puVar83 = puVar66;
                                  uVar60 = uVar16;
                                  uVar84 = uStack_78;
                                  if (((int)uVar16 < (int)uVar5) ||
                                     (uVar60 = *puVar1, puVar83 = puVar1, (int)uVar60 < (int)uVar5))
                                  {
                                    if (uVar60 != 0) {
                                      uVar84 = *(undefined8 *)puVar1;
                                      uVar60 = (&uStack_22c)[lVar75 * 0xf];
                                      *(undefined8 *)(local_218 + lVar75 * 0xf + -2) =
                                           *(undefined8 *)((long)&uStack_234 + lVar26);
                                      uStack_80._4_4_ = uVar57;
                                      uStack_88._4_4_ = uVar56;
                                      auStack_c4 = auVar55;
                                      local_d0._4_4_ = uVar54;
                                      local_d8._4_4_ = uVar53;
                                      uStack_f0._4_4_ = uVar52;
                                      uStack_f8._4_4_ = uVar51;
                                      local_100._4_4_ = uVar50;
                                      local_13c = auVar49;
                                      uStack_148._4_4_ = uVar48;
                                      local_150._4_4_ = uVar17;
                                      uVar47 = uStack_80;
                                      uVar10 = uStack_88;
                                      uVar44 = _auStack_c8;
                                      uVar42 = local_d0;
                                      uVar45 = local_d8;
                                      uVar43 = uStack_f0;
                                      uVar41 = uStack_f8;
                                      uVar72 = local_100;
                                      uVar39 = _auStack_140;
                                      uVar38 = uStack_148;
                                      uVar37 = local_150;
                                      *(undefined8 *)puVar2 = uVar84;
                                      uStack_88 = uVar10;
                                      _auStack_c8 = uVar44;
                                      local_d0 = uVar42;
                                      local_d8 = uVar45;
                                      uStack_f0 = uVar43;
                                      uStack_f8 = uVar41;
                                      local_100 = uVar72;
                                      _auStack_140 = uVar39;
                                      uStack_148 = uVar38;
                                      local_150 = uVar37;
                                      uVar10 = uStack_88;
                                      uVar44 = _auStack_c8;
                                      uVar42 = local_d0;
                                      uVar45 = local_d8;
                                      uVar43 = uStack_f0;
                                      uVar41 = uStack_f8;
                                      uVar72 = local_100;
                                      uVar39 = _auStack_140;
                                      uVar38 = uStack_148;
                                      uVar37 = local_150;
                                      local_218[lVar75 * 0xf] = uVar60;
                                      uStack_78._4_4_ = uVar58;
                                      uStack_80 = uVar47;
                                      uStack_88 = uVar10;
                                      _auStack_c8 = uVar44;
                                      local_d0 = uVar42;
                                      local_d8 = uVar45;
                                      uStack_f0 = uVar43;
                                      uStack_f8 = uVar41;
                                      local_100 = uVar72;
                                      _auStack_140 = uVar39;
                                      uStack_148 = uVar38;
                                      local_150 = uVar37;
                                      uVar84 = uStack_78;
                                      uVar47 = uStack_80;
                                      uVar56 = uStack_88._4_4_;
                                      uVar44 = _auStack_c8;
                                      uVar42 = local_d0;
                                      uVar45 = local_d8;
                                      uVar43 = uStack_f0;
                                      uVar41 = uStack_f8;
                                      uVar72 = local_100;
                                      uVar39 = _auStack_140;
                                      uVar38 = uStack_148;
                                      uVar37 = local_150;
                                      uVar17 = local_150._4_4_;
                                      uVar48 = uStack_148._4_4_;
                                      auVar49 = local_13c;
                                      uVar50 = local_100._4_4_;
                                      uVar51 = uStack_f8._4_4_;
                                      uVar52 = uStack_f0._4_4_;
                                      uVar53 = local_d8._4_4_;
                                      uVar54 = local_d0._4_4_;
                                      auVar55 = auStack_c4;
                                      uVar57 = uStack_80._4_4_;
                                      uVar58 = uStack_78._4_4_;
                                      if ((int)uVar16 < (int)uVar5) {
                                        uVar60 = local_23c[lVar75 * 0xf + -1];
                                        *(undefined8 *)((long)&uStack_234 + lVar26) =
                                             *(undefined8 *)((long)&uStack_248 + lVar26);
                                        _auStack_c8 = uVar44;
                                        local_d0 = uVar42;
                                        local_d8 = uVar45;
                                        uStack_f0 = uVar43;
                                        uStack_f8 = uVar41;
                                        local_100 = uVar72;
                                        _auStack_140 = uVar39;
                                        uStack_148 = uVar38;
                                        local_150 = uVar37;
                                        uVar44 = _auStack_c8;
                                        uVar42 = local_d0;
                                        uVar45 = local_d8;
                                        uVar43 = uStack_f0;
                                        uVar41 = uStack_f8;
                                        uVar72 = local_100;
                                        uVar39 = _auStack_140;
                                        uVar38 = uStack_148;
                                        uVar37 = local_150;
                                        *(undefined8 *)puVar1 = *(undefined8 *)puVar66;
                                        _auStack_c8 = uVar44;
                                        local_d0 = uVar42;
                                        local_d8 = uVar45;
                                        uStack_f0 = uVar43;
                                        uStack_f8 = uVar41;
                                        local_100 = uVar72;
                                        _auStack_140 = uVar39;
                                        uStack_148 = uVar38;
                                        local_150 = uVar37;
                                        uVar44 = _auStack_c8;
                                        uVar42 = local_d0;
                                        uVar45 = local_d8;
                                        uVar43 = uStack_f0;
                                        uVar41 = uStack_f8;
                                        uVar72 = local_100;
                                        uVar39 = _auStack_140;
                                        uVar38 = uStack_148;
                                        uVar37 = local_150;
                                        (&uStack_22c)[lVar75 * 0xf] = uVar60;
                                        _auStack_c8 = uVar44;
                                        local_d0 = uVar42;
                                        local_d8 = uVar45;
                                        uStack_f0 = uVar43;
                                        uStack_f8 = uVar41;
                                        local_100 = uVar72;
                                        _auStack_140 = uVar39;
                                        uStack_148 = uVar38;
                                        local_150 = uVar37;
                                        uVar44 = _auStack_c8;
                                        uVar42 = local_d0;
                                        uVar45 = local_d8;
                                        uVar43 = uStack_f0;
                                        uVar41 = uStack_f8;
                                        uVar72 = local_100;
                                        uVar39 = _auStack_140;
                                        uVar38 = uStack_148;
                                        uVar37 = local_150;
                                        uVar17 = local_150._4_4_;
                                        uVar48 = uStack_148._4_4_;
                                        auVar49 = local_13c;
                                        uVar50 = local_100._4_4_;
                                        uVar51 = uStack_f8._4_4_;
                                        uVar52 = uStack_f0._4_4_;
                                        uVar53 = local_d8._4_4_;
                                        uVar54 = local_d0._4_4_;
                                        auVar55 = auStack_c4;
                                      }
                                    }
                                  }
                                  else {
                                    puVar83 = puVar2;
                                    if ((int)uVar5 <= (int)*puVar2) goto LAB_001a0fec;
                                  }
                                  uStack_78._4_4_ = uVar58;
                                  uStack_80._4_4_ = uVar57;
                                  uStack_88._4_4_ = uVar56;
                                  auStack_c4 = auVar55;
                                  local_d0._4_4_ = uVar54;
                                  local_d8._4_4_ = uVar53;
                                  uStack_f0._4_4_ = uVar52;
                                  uStack_f8._4_4_ = uVar51;
                                  local_100._4_4_ = uVar50;
                                  local_13c = auVar49;
                                  uStack_148._4_4_ = uVar48;
                                  local_150._4_4_ = uVar17;
                                  uStack_78 = uVar84;
                                  uStack_80 = uVar47;
                                  _auStack_c8 = uVar44;
                                  local_d0 = uVar42;
                                  local_d8 = uVar45;
                                  uStack_f0 = uVar43;
                                  uStack_f8 = uVar41;
                                  local_100 = uVar72;
                                  _auStack_140 = uVar39;
                                  uStack_148 = uVar38;
                                  local_150 = uVar37;
                                  uVar58 = uStack_78._4_4_;
                                  uVar57 = uStack_80._4_4_;
                                  uVar56 = uStack_88._4_4_;
                                  auVar55 = auStack_c4;
                                  uVar54 = local_d0._4_4_;
                                  uVar53 = local_d8._4_4_;
                                  uVar52 = uStack_f0._4_4_;
                                  uVar51 = uStack_f8._4_4_;
                                  uVar50 = local_100._4_4_;
                                  auVar49 = local_13c;
                                  uVar48 = uStack_148._4_4_;
                                  uVar17 = local_150._4_4_;
                                  *(ushort *)(puVar83 + 4) = uVar23;
                                  uStack_78._4_4_ = uVar58;
                                  uStack_80._4_4_ = uVar57;
                                  uStack_88._4_4_ = uVar56;
                                  auStack_c4 = auVar55;
                                  local_d0._4_4_ = uVar54;
                                  local_d8._4_4_ = uVar53;
                                  uStack_f0._4_4_ = uVar52;
                                  uStack_f8._4_4_ = uVar51;
                                  local_100._4_4_ = uVar50;
                                  local_13c = auVar49;
                                  uStack_148._4_4_ = uVar48;
                                  local_150._4_4_ = uVar17;
                                  uVar58 = uStack_78._4_4_;
                                  uVar17 = uStack_80._4_4_;
                                  uVar10 = uStack_88;
                                  uVar44 = _auStack_c8;
                                  uVar42 = local_d0;
                                  uVar45 = local_d8;
                                  uVar43 = uStack_f0;
                                  uVar41 = uStack_f8;
                                  uVar72 = local_100;
                                  uVar39 = _auStack_140;
                                  uVar38 = uStack_148;
                                  uVar37 = local_150;
                                  *puVar83 = uVar5;
                                  uStack_88 = uVar10;
                                  _auStack_c8 = uVar44;
                                  local_d0 = uVar42;
                                  local_d8 = uVar45;
                                  uStack_f0 = uVar43;
                                  uStack_f8 = uVar41;
                                  local_100 = uVar72;
                                  _auStack_140 = uVar39;
                                  uStack_148 = uVar38;
                                  local_150 = uVar37;
                                  uVar10 = uStack_88;
                                  uVar44 = _auStack_c8;
                                  uVar42 = local_d0;
                                  uVar45 = local_d8;
                                  uVar43 = uStack_f0;
                                  uVar41 = uStack_f8;
                                  uVar72 = local_100;
                                  uVar39 = _auStack_140;
                                  uVar38 = uStack_148;
                                  uVar37 = local_150;
                                  puVar83[1] = uVar4;
                                  uStack_88 = uVar10;
                                  _auStack_c8 = uVar44;
                                  local_d0 = uVar42;
                                  local_d8 = uVar45;
                                  uStack_f0 = uVar43;
                                  uStack_f8 = uVar41;
                                  local_100 = uVar72;
                                  _auStack_140 = uVar39;
                                  uStack_148 = uVar38;
                                  local_150 = uVar37;
                                  uVar10 = uStack_88;
                                  uVar44 = _auStack_c8;
                                  uVar42 = local_d0;
                                  uVar45 = local_d8;
                                  uVar43 = uStack_f0;
                                  uVar41 = uStack_f8;
                                  uVar72 = local_100;
                                  uVar39 = _auStack_140;
                                  uVar38 = uStack_148;
                                  uVar37 = local_150;
                                  puVar83[2] = uVar3;
                                  uStack_80._4_4_ = uVar17;
                                  uStack_88 = uVar10;
                                  _auStack_c8 = uVar44;
                                  local_d0 = uVar42;
                                  local_d8 = uVar45;
                                  uStack_f0 = uVar43;
                                  uStack_f8 = uVar41;
                                  local_100 = uVar72;
                                  _auStack_140 = uVar39;
                                  uStack_148 = uVar38;
                                  local_150 = uVar37;
                                  uVar47 = uStack_80;
                                  uVar10 = uStack_88;
                                  uVar44 = _auStack_c8;
                                  uVar42 = local_d0;
                                  uVar45 = local_d8;
                                  uVar43 = uStack_f0;
                                  uVar41 = uStack_f8;
                                  uVar72 = local_100;
                                  uVar39 = _auStack_140;
                                  uVar38 = uStack_148;
                                  uVar37 = local_150;
                                  puVar83[3] = uVar30;
                                  uStack_80 = uVar47;
                                  uStack_88 = uVar10;
                                  _auStack_c8 = uVar44;
                                  local_d0 = uVar42;
                                  local_d8 = uVar45;
                                  uStack_f0 = uVar43;
                                  uStack_f8 = uVar41;
                                  local_100 = uVar72;
                                  _auStack_140 = uVar39;
                                  uStack_148 = uVar38;
                                  local_150 = uVar37;
                                  uVar47 = uStack_80;
                                  uVar10 = uStack_88;
                                  uVar44 = _auStack_c8;
                                  uVar42 = local_d0;
                                  uVar45 = local_d8;
                                  uVar43 = uStack_f0;
                                  uVar41 = uStack_f8;
                                  uVar72 = local_100;
                                  uVar39 = _auStack_140;
                                  uVar38 = uStack_148;
                                  uVar37 = local_150;
                                  uVar17 = local_150._4_4_;
                                  uVar48 = uStack_148._4_4_;
                                  auVar49 = local_13c;
                                  uVar50 = local_100._4_4_;
                                  uVar51 = uStack_f8._4_4_;
                                  uVar52 = uStack_f0._4_4_;
                                  uVar53 = local_d8._4_4_;
                                  uVar54 = local_d0._4_4_;
                                  auVar55 = auStack_c4;
                                  uVar56 = uStack_88._4_4_;
                                  uVar57 = uStack_80._4_4_;
                                }
                              }
                            }
                          }
LAB_001a0fec:
                          uStack_78._4_4_ = uVar58;
                          uStack_80._4_4_ = uVar57;
                          uStack_88._4_4_ = uVar56;
                          auStack_c4 = auVar55;
                          local_d0._4_4_ = uVar54;
                          local_d8._4_4_ = uVar53;
                          uStack_f0._4_4_ = uVar52;
                          uStack_f8._4_4_ = uVar51;
                          local_100._4_4_ = uVar50;
                          local_13c = auVar49;
                          uStack_148._4_4_ = uVar48;
                          local_150._4_4_ = uVar17;
                          uStack_80 = uVar47;
                          uStack_88 = uVar10;
                          _auStack_c8 = uVar44;
                          local_d0 = uVar42;
                          local_d8 = uVar45;
                          uStack_f0 = uVar43;
                          uStack_f8 = uVar41;
                          local_100 = uVar72;
                          _auStack_140 = uVar39;
                          uStack_148 = uVar38;
                          local_150 = uVar37;
                          uVar58 = uStack_78._4_4_;
                          uVar57 = uStack_80._4_4_;
                          uVar56 = uStack_88._4_4_;
                          auVar55 = auStack_c4;
                          uVar54 = local_d0._4_4_;
                          uVar53 = local_d8._4_4_;
                          uVar52 = uStack_f0._4_4_;
                          uVar51 = uStack_f8._4_4_;
                          uVar50 = local_100._4_4_;
                          auVar49 = local_13c;
                          uVar48 = uStack_148._4_4_;
                          uVar17 = local_150._4_4_;
                          lVar82 = lVar82 + 4;
                        } while (lVar82 != 0xc);
                      }
                      uStack_78._4_4_ = uVar58;
                      uStack_80._4_4_ = uVar57;
                      uStack_88._4_4_ = uVar56;
                      auStack_c4 = auVar55;
                      local_d0._4_4_ = uVar54;
                      local_d8._4_4_ = uVar53;
                      uStack_f0._4_4_ = uVar52;
                      uStack_f8._4_4_ = uVar51;
                      local_100._4_4_ = uVar50;
                      local_13c = auVar49;
                      uStack_148._4_4_ = uVar48;
                      local_150._4_4_ = uVar17;
                      uVar58 = uStack_78._4_4_;
                      uVar57 = uStack_80._4_4_;
                      uVar56 = uStack_88._4_4_;
                      auVar55 = auStack_c4;
                      uVar54 = local_d0._4_4_;
                      uVar53 = local_d8._4_4_;
                      uVar52 = uStack_f0._4_4_;
                      uVar51 = uStack_f8._4_4_;
                      uVar50 = local_100._4_4_;
                      auVar49 = local_13c;
                      uVar48 = uStack_148._4_4_;
                      uVar17 = local_150._4_4_;
                      lVar75 = lVar75 + 1;
                      puVar79 = puVar79 + 10;
                      puVar78 = puVar78 + 1;
                    } while (lVar75 != 8);
                    iVar62 = 10;
                    if (DAT_0026a478 == '\0') {
                      iVar62 = 0;
                    }
                    iVar81 = 0;
                    do {
                      uStack_78._4_4_ = uVar58;
                      uStack_80._4_4_ = uVar57;
                      uStack_88._4_4_ = uVar56;
                      auStack_c4 = auVar55;
                      local_d0._4_4_ = uVar54;
                      local_d8._4_4_ = uVar53;
                      uStack_f0._4_4_ = uVar52;
                      uStack_f8._4_4_ = uVar51;
                      local_100._4_4_ = uVar50;
                      local_13c = auVar49;
                      uStack_148._4_4_ = uVar48;
                      local_150._4_4_ = uVar17;
                      uVar58 = uStack_78._4_4_;
                      uVar57 = uStack_80._4_4_;
                      uVar56 = uStack_88._4_4_;
                      auVar55 = auStack_c4;
                      uVar45 = _auStack_c8;
                      uVar54 = local_d0._4_4_;
                      uVar43 = local_d0;
                      uVar53 = local_d8._4_4_;
                      uVar41 = local_d8;
                      uVar52 = uStack_f0._4_4_;
                      uVar51 = uStack_f8._4_4_;
                      uVar50 = local_100._4_4_;
                      auVar49 = local_13c;
                      uVar39 = _auStack_140;
                      uVar48 = uStack_148._4_4_;
                      uVar38 = uStack_148;
                      uVar17 = local_150._4_4_;
                      uVar37 = local_150;
                      lVar75 = 0;
                      uVar74 = 0;
                      iVar63 = 0;
                      uVar72 = 0;
                      local_150._4_4_ = uVar17;
                      uStack_148._4_4_ = uVar48;
                      local_13c = auVar49;
                      local_d8._4_4_ = uVar53;
                      local_d0._4_4_ = uVar54;
                      auStack_c4 = auVar55;
LAB_001a1254:
                      uStack_88._4_4_ = uVar56;
                      local_100._4_4_ = uVar50;
                      uVar56 = uStack_88._4_4_;
                      uVar34 = local_c0;
                      uVar50 = local_100._4_4_;
                      uVar33 = local_138;
                      uVar10 = local_1b0;
                      uVar36 = uStack_202;
                      sVar35 = sStack_204;
                      uVar5 = local_218[4];
                      uVar3 = local_218[3];
                      uVar30 = local_218[2];
                      uVar60 = local_218[1];
                      iVar73 = *(int *)((long)&local_250 + lVar75);
                      if (iVar73 == 0) goto LAB_001a1244;
                      iVar63 = iVar63 + 1;
                      uVar74 = iVar73 + uVar74;
                      sVar22 = *(short *)((long)local_23c + lVar75 + -4);
                      local_218[1] = (uint)local_200;
                      local_218[2] = (uint)((ulong)local_200 >> 0x20);
                      local_218[3] = (uint)uStack_1f8;
                      local_218[4] = (uint)((ulong)uStack_1f8 >> 0x20);
                      sStack_204 = (short)local_1f0;
                      uStack_202 = (undefined2)((uint)local_1f0 >> 0x10);
                      uVar40 = local_100;
                      uVar42 = uStack_f8;
                      uVar44 = uStack_f0;
                      uVar46 = uStack_88;
                      uVar47 = uStack_80;
                      uVar84 = uStack_78;
                      if (lVar75 == 0) {
                        if ((uVar60 != 0) && (sVar22 == sVar35)) {
                          if (iVar73 < (int)uVar60) goto LAB_001a11f0;
                          local_200 = CONCAT44(uStack_1e8,uStack_1ec);
                          uStack_1ec = 0;
                          uStack_1f8 = CONCAT44(uStack_1e0,uStack_1e4);
                          local_1f0 = local_1dc;
                          uVar60 = local_218[1];
                          uVar30 = local_218[2];
                          uVar3 = local_218[3];
                          uVar5 = local_218[4];
                          sVar35 = sStack_204;
                          uVar36 = uStack_202;
                        }
                        goto LAB_001a1330;
                      }
                      if (((uint)local_250 == 0) || (sVar22 != (short)local_240)) {
                        if (lVar75 == 0x3c) {
LAB_001a1330:
                          uStack_202 = uVar36;
                          sStack_204 = sVar35;
                          local_218[4] = uVar5;
                          local_218[3] = uVar3;
                          local_218[2] = uVar30;
                          local_218[1] = uVar60;
                          if (((uint)local_1d8 == 0) || (sVar22 != sStack_1c8)) {
                            if (lVar75 != 0xb4) goto LAB_001a1384;
                            goto LAB_001a13f0;
                          }
                          uVar60 = local_218[1];
                          uVar30 = local_218[2];
                          uVar3 = local_218[3];
                          uVar5 = local_218[4];
                          sVar35 = sStack_204;
                          uVar36 = uStack_202;
                          if (iVar73 < (int)(uint)local_1d8) goto LAB_001a11f0;
                          local_1b0 = local_1b0 & 0xffffffff00000000;
                          uStack_1d0 = CONCAT44(uStack_1b8,uStack_1bc);
                          local_1d8 = CONCAT44(uStack_1c0,uStack_1c4);
                          sStack_1c8 = (short)local_1b4;
                          uStack_1c6 = (undefined2)((uint)local_1b4 >> 0x10);
                          uStack_1bc = (undefined4)uStack_1a8;
                          uStack_1b8 = (undefined4)((ulong)uStack_1a8 >> 0x20);
                          uStack_1c4 = (undefined4)uVar10;
                          uStack_1c0 = (undefined4)(uVar10 >> 0x20);
                          local_1b4 = local_1a0;
                          if (2 < uVar72) goto LAB_001a121c;
LAB_001a1384:
                          if ((local_19c != 0) && (sVar22 == sStack_18c)) goto LAB_001a1398;
                          if (lVar75 != 0xf0) goto LAB_001a13f0;
                          if ((uStack_128._4_4_ == 0) || (sVar22 != uStack_118._4_2_))
                          goto LAB_001a1498;
LAB_001a1458:
                          uVar60 = local_218[1];
                          uVar30 = local_218[2];
                          uVar3 = local_218[3];
                          uVar5 = local_218[4];
                          sVar35 = sStack_204;
                          uVar36 = uStack_202;
                          if (iVar73 < (int)uStack_128._4_4_) goto LAB_001a11f0;
                          uStack_108 = CONCAT84(uStack_f0,uVar51);
                          local_110 = CONCAT84(uStack_f8,uVar50);
                          uVar10 = local_100 & 0xffffffff;
                          local_100._4_4_ = 0;
                          uVar50 = local_100._4_4_;
                          local_100 = uVar10;
                    /* WARNING: Ignoring partial resolution of indirect */
                          local_100._0_4_ = uVar52;
                          uVar40 = local_100;
                          if (5 < uVar72) goto LAB_001a121c;
LAB_001a1498:
                          local_100._4_4_ = uVar50;
                          uVar50 = local_100._4_4_;
                          if (((uint)uStack_e8 == 0) ||
                             (local_d8._0_2_ = (short)uVar41, sVar22 != (short)local_d8)) {
                            uVar17 = local_150._4_4_;
                            uVar48 = uStack_148._4_4_;
                            auVar49 = local_13c;
                            uVar53 = local_d8._4_4_;
                            uVar54 = local_d0._4_4_;
                            auVar55 = auStack_c4;
                            if (lVar75 == 0x1a4) break;
                          }
                          else {
                            uVar60 = local_218[1];
                            uVar30 = local_218[2];
                            uVar3 = local_218[3];
                            uVar5 = local_218[4];
                            sVar35 = sStack_204;
                            uVar36 = uStack_202;
                            if (iVar73 < (int)(uint)uStack_e8) goto LAB_001a11f0;
                            uStack_e0 = CONCAT84(uVar45,local_d0._4_4_);
                            uStack_e8 = CONCAT84(uVar43,local_d8._4_4_);
                            local_c0 = local_c0 & 0xffffffff00000000;
                            local_d0._4_4_ = (undefined4)uStack_b8;
                            local_d8._4_4_ = (undefined4)uVar34;
                            auStack_c4 = (undefined1  [4])local_b0;
                            uVar40 = local_100;
                            if (6 < uVar72) goto LAB_001a121c;
                          }
LAB_001a14f0:
                          local_100._4_4_ = uVar50;
                          uVar50 = local_100._4_4_;
                          if ((local_b0._4_4_ != 0) && (sVar22 == uStack_a0._4_2_)) {
                            uVar60 = local_218[1];
                            uVar30 = local_218[2];
                            uVar3 = local_218[3];
                            uVar5 = local_218[4];
                            sVar35 = sStack_204;
                            uVar36 = uStack_202;
                            if (iVar73 < (int)local_b0._4_4_) goto LAB_001a11f0;
                            local_90 = CONCAT84(uStack_78,uVar57);
                            uStack_98 = CONCAT84(uStack_80,uVar56);
                            uVar10 = uStack_88 & 0xffffffff;
                            uStack_88._4_4_ = 0;
                            uVar56 = uStack_88._4_4_;
                            uStack_88 = uVar10;
                    /* WARNING: Ignoring partial resolution of indirect */
                            uStack_88._0_4_ = uVar58;
                          }
LAB_001a1244:
                          uStack_88._4_4_ = uVar56;
                          local_100._4_4_ = uVar50;
                          uVar56 = uStack_88._4_4_;
                          uVar50 = local_100._4_4_;
                          lVar75 = lVar75 + 0x3c;
                          uVar72 = uVar72 + 1;
                          uVar17 = local_150._4_4_;
                          uVar48 = uStack_148._4_4_;
                          auVar49 = local_13c;
                          uVar53 = local_d8._4_4_;
                          uVar54 = local_d0._4_4_;
                          auVar55 = auStack_c4;
                          if (lVar75 == 0x1e0) break;
                          goto LAB_001a1254;
                        }
                        if ((uVar60 != 0) && (sVar22 == sVar35)) {
                          if (iVar73 < (int)uVar60) goto LAB_001a11f0;
                          local_200 = CONCAT44(uStack_1e8,uStack_1ec);
                          uStack_1ec = 0;
                          uStack_1f8 = CONCAT44(uStack_1e0,uStack_1e4);
                          local_1f0 = local_1dc;
                          uVar60 = local_218[1];
                          uVar30 = local_218[2];
                          uVar3 = local_218[3];
                          uVar5 = local_218[4];
                          sVar35 = sStack_204;
                          uVar36 = uStack_202;
                          if (lVar75 == 0) goto LAB_001a1330;
                          goto LAB_001a121c;
                        }
                        if (lVar75 != 0x78) goto LAB_001a1330;
                        local_218[1] = uVar60;
                        local_218[2] = uVar30;
                        local_218[3] = uVar3;
                        local_218[4] = uVar5;
                        sStack_204 = sVar35;
                        uStack_202 = uVar36;
                        if ((local_19c == 0) || (sVar22 != sStack_18c)) goto LAB_001a13f0;
LAB_001a1398:
                        uVar60 = local_218[1];
                        uVar30 = local_218[2];
                        uVar3 = local_218[3];
                        uVar5 = local_218[4];
                        sVar35 = sStack_204;
                        uVar36 = uStack_202;
                        if (iVar73 < (int)local_19c) goto LAB_001a11f0;
                        uVar85 = CONCAT44(uStack_170,local_174);
                        local_174 = 0;
                        uStack_194 = (undefined4)uStack_180;
                        uStack_190 = (undefined4)((ulong)uStack_180 >> 0x20);
                        local_19c = (uint)uStack_188;
                        uStack_198 = (undefined4)((ulong)uStack_188 >> 0x20);
                        sStack_18c = (short)local_178;
                        uStack_18a = (undefined2)((uint)local_178 >> 0x10);
                        uStack_180 = CONCAT44(uStack_168,uStack_16c);
                        uStack_188 = uVar85;
                        local_178 = uStack_164;
                        if (3 < uVar72) goto LAB_001a121c;
LAB_001a13f0:
                        if (((uint)local_160 == 0) ||
                           (local_150._0_2_ = (short)uVar37, sVar22 != (short)local_150)) {
                          if (lVar75 != 300) goto LAB_001a1444;
                          goto LAB_001a1498;
                        }
                        uVar60 = local_218[1];
                        uVar30 = local_218[2];
                        uVar3 = local_218[3];
                        uVar5 = local_218[4];
                        sVar35 = sStack_204;
                        uVar36 = uStack_202;
                        if ((int)(uint)local_160 <= iVar73) {
                          uStack_158 = CONCAT84(uVar39,uStack_148._4_4_);
                          local_160 = CONCAT84(uVar38,local_150._4_4_);
                          local_138 = local_138 & 0xffffffff00000000;
                          uStack_148._4_4_ = (undefined4)uStack_130;
                          local_150._4_4_ = (undefined4)uVar33;
                          local_13c = (undefined1  [4])uStack_128;
                          if (uVar72 < 5) {
LAB_001a1444:
                            if ((uStack_128._4_4_ != 0) && (sVar22 == uStack_118._4_2_))
                            goto LAB_001a1458;
                            if (lVar75 != 0x168) goto LAB_001a1498;
                            goto LAB_001a14f0;
                          }
                          goto LAB_001a121c;
                        }
LAB_001a11f0:
                        local_100._4_4_ = uVar50;
                        uStack_202 = uVar36;
                        sStack_204 = sVar35;
                        local_218[4] = uVar5;
                        local_218[3] = uVar3;
                        local_218[2] = uVar30;
                        local_218[1] = uVar60;
                        uVar48 = local_100._4_4_;
                        uVar85 = *(undefined8 *)((long)&uStack_234 + lVar75);
                        uVar87 = *(undefined8 *)((long)local_218 + lVar75 + -8);
                        uVar86 = *(undefined8 *)((long)auStack_228 + lVar75);
                        uVar17 = *(undefined4 *)((long)local_218 + lVar75);
                        *(undefined4 *)((long)local_23c + lVar75 + -4) =
                             *(undefined4 *)((long)&uStack_22c + lVar75);
                        uStack_78._4_4_ = uVar58;
                        uStack_80._4_4_ = uVar57;
                        uStack_88._4_4_ = uVar56;
                        uStack_f0._4_4_ = uVar52;
                        uStack_f8._4_4_ = uVar51;
                        local_100._4_4_ = uVar48;
                        _auStack_c8 = uVar45;
                        local_d0 = uVar43;
                        local_d8 = uVar41;
                        _auStack_140 = uVar39;
                        uStack_148 = uVar38;
                        local_150 = uVar37;
                        uVar84 = uStack_78;
                        uVar47 = uStack_80;
                        uVar10 = uStack_88;
                        uVar44 = _auStack_c8;
                        uVar42 = local_d0;
                        uVar45 = local_d8;
                        uVar43 = uStack_f0;
                        uVar41 = uStack_f8;
                        uVar72 = local_100;
                        uVar39 = _auStack_140;
                        uVar38 = uStack_148;
                        uVar37 = local_150;
                        *(undefined8 *)((long)&uStack_248 + lVar75) = uVar85;
                        uStack_78 = uVar84;
                        uStack_80 = uVar47;
                        uStack_88 = uVar10;
                        _auStack_c8 = uVar44;
                        local_d0 = uVar42;
                        local_d8 = uVar45;
                        uStack_f0 = uVar43;
                        uStack_f8 = uVar41;
                        local_100 = uVar72;
                        _auStack_140 = uVar39;
                        uStack_148 = uVar38;
                        local_150 = uVar37;
                        uVar84 = uStack_78;
                        uVar47 = uStack_80;
                        uVar10 = uStack_88;
                        uVar44 = _auStack_c8;
                        uVar42 = local_d0;
                        uVar45 = local_d8;
                        uVar43 = uStack_f0;
                        uVar41 = uStack_f8;
                        uVar72 = local_100;
                        uVar39 = _auStack_140;
                        uVar38 = uStack_148;
                        uVar37 = local_150;
                        *(undefined8 *)((long)&local_250 + lVar75) =
                             *(undefined8 *)((long)local_23c + lVar75);
                        uStack_78 = uVar84;
                        uStack_80 = uVar47;
                        uStack_88 = uVar10;
                        _auStack_c8 = uVar44;
                        local_d0 = uVar42;
                        local_d8 = uVar45;
                        uStack_f0 = uVar43;
                        uStack_f8 = uVar41;
                        local_100 = uVar72;
                        _auStack_140 = uVar39;
                        uStack_148 = uVar38;
                        local_150 = uVar37;
                        uVar84 = uStack_78;
                        uVar47 = uStack_80;
                        uVar10 = uStack_88;
                        uVar44 = _auStack_c8;
                        uVar42 = local_d0;
                        uVar45 = local_d8;
                        uVar43 = uStack_f0;
                        uVar41 = uStack_f8;
                        uVar72 = local_100;
                        uVar39 = _auStack_140;
                        uVar38 = uStack_148;
                        uVar37 = local_150;
                        *(undefined8 *)((long)&uStack_234 + lVar75) = uVar87;
                        uStack_78 = uVar84;
                        uStack_80 = uVar47;
                        uStack_88 = uVar10;
                        _auStack_c8 = uVar44;
                        local_d0 = uVar42;
                        local_d8 = uVar45;
                        uStack_f0 = uVar43;
                        uStack_f8 = uVar41;
                        local_100 = uVar72;
                        _auStack_140 = uVar39;
                        uStack_148 = uVar38;
                        local_150 = uVar37;
                        uVar84 = uStack_78;
                        uVar47 = uStack_80;
                        uVar10 = uStack_88;
                        uVar44 = _auStack_c8;
                        uVar42 = local_d0;
                        uVar45 = local_d8;
                        uVar43 = uStack_f0;
                        uVar41 = uStack_f8;
                        uVar72 = local_100;
                        uVar39 = _auStack_140;
                        uVar38 = uStack_148;
                        uVar37 = local_150;
                        *(undefined8 *)((long)local_23c + lVar75) = uVar86;
                        uStack_78 = uVar84;
                        uStack_80 = uVar47;
                        uStack_88 = uVar10;
                        _auStack_c8 = uVar44;
                        local_d0 = uVar42;
                        local_d8 = uVar45;
                        uStack_f0 = uVar43;
                        uStack_f8 = uVar41;
                        local_100 = uVar72;
                        _auStack_140 = uVar39;
                        uStack_148 = uVar38;
                        local_150 = uVar37;
                        uVar84 = uStack_78;
                        uVar47 = uStack_80;
                        uVar10 = uStack_88;
                        uVar44 = _auStack_c8;
                        uVar42 = local_d0;
                        uVar45 = local_d8;
                        uVar43 = uStack_f0;
                        uVar41 = uStack_f8;
                        uVar72 = local_100;
                        uVar39 = _auStack_140;
                        uVar38 = uStack_148;
                        uVar37 = local_150;
                        *(undefined4 *)((long)&uStack_22c + lVar75) = uVar17;
                        uStack_78 = uVar84;
                        uStack_80 = uVar47;
                        uStack_88 = uVar10;
                        _auStack_c8 = uVar44;
                        local_d0 = uVar42;
                        local_d8 = uVar45;
                        uStack_f0 = uVar43;
                        uStack_f8 = uVar41;
                        local_100 = uVar72;
                        _auStack_140 = uVar39;
                        uStack_148 = uVar38;
                        local_150 = uVar37;
                        uVar84 = uStack_78;
                        uVar47 = uStack_80;
                        uVar10 = uStack_88;
                        uVar44 = _auStack_c8;
                        uVar42 = local_d0;
                        uVar45 = local_d8;
                        uVar43 = uStack_f0;
                        uVar41 = uStack_f8;
                        uVar72 = local_100;
                        uVar39 = _auStack_140;
                        uVar38 = uStack_148;
                        uVar37 = local_150;
                        *(undefined4 *)((long)auStack_228 + lVar75) = 0;
                        uStack_78 = uVar84;
                        uStack_80 = uVar47;
                        uStack_88 = uVar10;
                        _auStack_c8 = uVar44;
                        local_d0 = uVar42;
                        local_d8 = uVar45;
                        uStack_f0 = uVar43;
                        uStack_f8 = uVar41;
                        local_100 = uVar72;
                        _auStack_140 = uVar39;
                        uStack_148 = uVar38;
                        local_150 = uVar37;
                        uVar84 = uStack_78;
                        uVar47 = uStack_80;
                        uVar46 = uStack_88;
                        uVar45 = _auStack_c8;
                        uVar43 = local_d0;
                        uVar41 = local_d8;
                        uVar44 = uStack_f0;
                        uVar42 = uStack_f8;
                        uVar40 = local_100;
                        uVar39 = _auStack_140;
                        uVar38 = uStack_148;
                        uVar37 = local_150;
                        uVar50 = local_100._4_4_;
                        uVar51 = uStack_f8._4_4_;
                        uVar52 = uStack_f0._4_4_;
                        uVar56 = uStack_88._4_4_;
                        uVar57 = uStack_80._4_4_;
                        uVar58 = uStack_78._4_4_;
                        goto LAB_001a121c;
                      }
                      if (iVar73 < (int)(uint)local_250) goto LAB_001a11f0;
                      uStack_248 = CONCAT44(uStack_234._4_4_,(undefined4)uStack_234);
                      local_250 = CONCAT44(local_23c[1],local_23c[0]);
                      local_240._0_2_ = (short)uStack_22c;
                      local_240._2_2_ = (undefined2)(uStack_22c >> 0x10);
                      uStack_234._0_4_ = (undefined4)auStack_228[1];
                      uStack_234._4_4_ = (undefined4)((ulong)auStack_228[1] >> 0x20);
                      local_23c[0] = (uint)auStack_228[0];
                      local_23c[1] = (uint)((ulong)auStack_228[0] >> 0x20);
                      uStack_22c = local_218[0];
                    /* WARNING: Ignoring partial resolution of indirect */
                      auStack_228[0]._0_4_ = 0;
                      local_218[1] = uVar60;
                      local_218[2] = uVar30;
                      local_218[3] = uVar3;
                      local_218[4] = uVar5;
                      sStack_204 = sVar35;
                      uStack_202 = uVar36;
LAB_001a121c:
                      uStack_78._4_4_ = uVar58;
                      uStack_80._4_4_ = uVar57;
                      uStack_88._4_4_ = uVar56;
                      uStack_f0._4_4_ = uVar52;
                      uStack_f8._4_4_ = uVar51;
                      local_100._4_4_ = uVar50;
                      uStack_78 = uVar84;
                      uStack_80 = uVar47;
                      uStack_88 = uVar46;
                      _auStack_c8 = uVar45;
                      local_d0 = uVar43;
                      local_d8 = uVar41;
                      uStack_f0 = uVar44;
                      uStack_f8 = uVar42;
                      local_100 = uVar40;
                      _auStack_140 = uVar39;
                      uStack_148 = uVar38;
                      local_150 = uVar37;
                      uVar58 = uStack_78._4_4_;
                      uVar57 = uStack_80._4_4_;
                      uVar56 = uStack_88._4_4_;
                      auVar55 = auStack_c4;
                      uVar54 = local_d0._4_4_;
                      uVar53 = local_d8._4_4_;
                      uVar52 = uStack_f0._4_4_;
                      uVar51 = uStack_f8._4_4_;
                      uVar50 = local_100._4_4_;
                      auVar49 = local_13c;
                      uVar48 = uStack_148._4_4_;
                      uVar17 = local_150._4_4_;
                      iVar81 = iVar81 + 1;
                      uVar37 = local_150;
                      uVar38 = uStack_148;
                      uVar39 = _auStack_140;
                      uVar41 = local_d8;
                      uVar43 = local_d0;
                      uVar45 = _auStack_c8;
                    } while (iVar81 != 0x14);
                    uStack_78._4_4_ = uVar58;
                    uStack_80._4_4_ = uVar57;
                    uStack_88._4_4_ = uVar56;
                    auStack_c4 = auVar55;
                    local_d0._4_4_ = uVar54;
                    local_d8._4_4_ = uVar53;
                    uStack_f0._4_4_ = uVar52;
                    uStack_f8._4_4_ = uVar51;
                    local_100._4_4_ = uVar50;
                    local_13c = auVar49;
                    uStack_148._4_4_ = uVar48;
                    local_150._4_4_ = uVar17;
                    _auStack_c8 = uVar45;
                    local_d0 = uVar43;
                    local_d8 = uVar41;
                    _auStack_140 = uVar39;
                    uStack_148 = uVar38;
                    local_150 = uVar37;
                    uVar58 = uStack_78._4_4_;
                    uVar57 = uStack_80._4_4_;
                    uVar56 = uStack_88._4_4_;
                    auVar55 = auStack_c4;
                    uVar54 = local_d0._4_4_;
                    uVar53 = local_d8._4_4_;
                    uVar52 = uStack_f0._4_4_;
                    uVar51 = uStack_f8._4_4_;
                    uVar50 = local_100._4_4_;
                    auVar49 = local_13c;
                    uVar48 = uStack_148._4_4_;
                    uVar17 = local_150._4_4_;
                    if ((iVar62 <= (int)uVar74) && (0 < iVar63)) {
                      if (local_2dc < 4) {
                        puVar66 = (uint *)(puVar70 + (ulong)local_2dc * 0x60 + 4);
                        *puVar66 = uVar64;
                        puVar66[1] = uVar29;
                        *(short *)(puVar66 + 0x11) = (short)lVar77;
                        puVar66[2] = uVar28;
                        puVar66[3] = uVar74;
                        puVar66[4] = uVar74;
                        *(undefined1 *)(puVar66 + 0x17) = 0;
                        *(short *)(puVar66 + 0x13) = (short)local_240;
                        *(short *)((long)puVar66 + 0x4e) = sStack_204;
                        puVar66[9] = (uint)local_250;
                        puVar66[10] = local_218[1];
                        *(short *)(puVar66 + 0x14) = sStack_1c8;
                        *(short *)((long)puVar66 + 0x52) = sStack_18c;
                        *(short *)(puVar66 + 0x15) = (short)local_150;
                        puVar66[0xb] = (uint)local_1d8;
                        puVar66[0xc] = local_19c;
                        *(short *)(puVar66 + 0x16) = (short)local_d8;
                        *(short *)((long)puVar66 + 0x56) = uStack_118._4_2_;
                        puVar66[0xd] = (uint)local_160;
                        puVar66[0xe] = uStack_128._4_4_;
                        *(short *)((long)puVar66 + 0x5a) = uStack_a0._4_2_;
                        puVar66[0xf] = (uint)uStack_e8;
                        puVar66[0x10] = local_b0._4_4_;
                        uVar64 = local_2dc + 1;
LAB_001a16a4:
                        *puVar70 = (char)uVar64;
                        local_2dc = uVar64;
                      }
                      else {
                        iVar81 = *(int *)(puVar70 + 0x10);
                        iVar63 = *(int *)(puVar70 + 0x70);
                        iVar73 = *(int *)(puVar70 + 0xd0);
                        iVar24 = *(int *)(puVar70 + 0x130);
                        iVar62 = iVar81;
                        if (iVar63 <= iVar81) {
                          iVar62 = iVar63;
                        }
                        iVar18 = iVar62;
                        if (iVar73 <= iVar62) {
                          iVar18 = iVar73;
                        }
                        iVar19 = iVar18;
                        if (iVar24 <= iVar18) {
                          iVar19 = iVar24;
                        }
                        if (iVar19 < (int)uVar74) {
                          uVar72 = 2;
                          if (iVar62 <= iVar73) {
                            uVar72 = (ulong)(iVar63 < iVar81);
                          }
                          uVar10 = 3;
                          if (iVar18 <= iVar24) {
                            uVar10 = uVar72;
                          }
                          puVar66 = (uint *)(puVar70 + uVar10 * 0x60 + 4);
                          *puVar66 = uVar64;
                          puVar66[1] = uVar29;
                          *(short *)(puVar66 + 0x11) = (short)lVar77;
                          puVar66[2] = uVar28;
                          puVar66[3] = uVar74;
                          puVar66[4] = uVar74;
                          *(undefined1 *)(puVar66 + 0x17) = 0;
                          *(short *)(puVar66 + 0x13) = (short)local_240;
                          *(short *)((long)puVar66 + 0x4e) = sStack_204;
                          puVar66[9] = (uint)local_250;
                          puVar66[10] = local_218[1];
                          *(short *)(puVar66 + 0x14) = sStack_1c8;
                          *(short *)((long)puVar66 + 0x52) = sStack_18c;
                          *(short *)(puVar66 + 0x15) = (short)local_150;
                          puVar66[0xb] = (uint)local_1d8;
                          puVar66[0xc] = local_19c;
                          *(short *)(puVar66 + 0x16) = (short)local_d8;
                          *(short *)((long)puVar66 + 0x56) = uStack_118._4_2_;
                          puVar66[0xd] = (uint)local_160;
                          puVar66[0xe] = uStack_128._4_4_;
                          *(short *)((long)puVar66 + 0x5a) = uStack_a0._4_2_;
                          puVar66[0xf] = (uint)uStack_e8;
                          puVar66[0x10] = local_b0._4_4_;
                          local_2dc = 4;
                          uVar64 = 4;
                          if (uVar67 != 4) goto LAB_001a16a4;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          uStack_78._4_4_ = uVar58;
          uStack_80._4_4_ = uVar57;
          uStack_88._4_4_ = uVar56;
          auStack_c4 = auVar55;
          local_d0._4_4_ = uVar54;
          local_d8._4_4_ = uVar53;
          uStack_f0._4_4_ = uVar52;
          uStack_f8._4_4_ = uVar51;
          local_100._4_4_ = uVar50;
          local_13c = auVar49;
          uStack_148._4_4_ = uVar48;
          local_150._4_4_ = uVar17;
          uVar58 = uStack_78._4_4_;
          uVar57 = uStack_80._4_4_;
          uVar56 = uStack_88._4_4_;
          auVar55 = auStack_c4;
          uVar54 = local_d0._4_4_;
          uVar53 = local_d8._4_4_;
          uVar52 = uStack_f0._4_4_;
          uVar51 = uStack_f8._4_4_;
          uVar50 = local_100._4_4_;
          auVar49 = local_13c;
          uVar48 = uStack_148._4_4_;
          uVar17 = local_150._4_4_;
          lVar77 = lVar77 + 1;
        } while (iVar68 + 1 != (int)lVar77);
      }
      uStack_78._4_4_ = uVar58;
      uStack_80._4_4_ = uVar57;
      uStack_88._4_4_ = uVar56;
      auStack_c4 = auVar55;
      local_d0._4_4_ = uVar54;
      local_d8._4_4_ = uVar53;
      uStack_f0._4_4_ = uVar52;
      uStack_f8._4_4_ = uVar51;
      local_100._4_4_ = uVar50;
      local_13c = auVar49;
      uStack_148._4_4_ = uVar48;
      local_150._4_4_ = uVar17;
      uVar58 = uStack_78._4_4_;
      uVar57 = uStack_80._4_4_;
      uVar56 = uStack_88._4_4_;
      auVar55 = auStack_c4;
      uVar54 = local_d0._4_4_;
      uVar53 = local_d8._4_4_;
      uVar52 = uStack_f0._4_4_;
      uVar51 = uStack_f8._4_4_;
      uVar50 = local_100._4_4_;
      auVar49 = local_13c;
      uVar48 = uStack_148._4_4_;
      uVar17 = local_150._4_4_;
      uVar76 = uVar76 + 1;
    } while (uVar76 != uVar12);
  }
  uStack_78._4_4_ = uVar58;
  uStack_80._4_4_ = uVar57;
  uStack_88._4_4_ = uVar56;
  auStack_c4 = auVar55;
  local_d0._4_4_ = uVar54;
  local_d8._4_4_ = uVar53;
  uStack_f0._4_4_ = uVar52;
  uStack_f8._4_4_ = uVar51;
  local_100._4_4_ = uVar50;
  local_13c = auVar49;
  uStack_148._4_4_ = uVar48;
  local_150._4_4_ = uVar17;
  uVar58 = uStack_78._4_4_;
  uVar57 = uStack_80._4_4_;
  uVar56 = uStack_88._4_4_;
  auVar55 = auStack_c4;
  uVar54 = local_d0._4_4_;
  uVar53 = local_d8._4_4_;
  uVar52 = uStack_f0._4_4_;
  uVar51 = uStack_f8._4_4_;
  uVar50 = local_100._4_4_;
  auVar49 = local_13c;
  uVar48 = uStack_148._4_4_;
  uVar17 = local_150._4_4_;
  if (*(long *)(lVar31 + 0x28) != local_70) {
    uVar37 = local_150;
    local_150._4_4_ = uVar17;
    uVar38 = uStack_148;
    uStack_148._4_4_ = uVar48;
    uVar39 = _auStack_140;
    local_13c = auVar49;
    uVar76 = local_100;
    local_100._4_4_ = uVar50;
    uVar41 = uStack_f8;
    uStack_f8._4_4_ = uVar51;
    uVar43 = uStack_f0;
    uStack_f0._4_4_ = uVar52;
    uVar45 = local_d8;
    local_d8._4_4_ = uVar53;
    uVar42 = local_d0;
    local_d0._4_4_ = uVar54;
    uVar44 = _auStack_c8;
    auStack_c4 = auVar55;
    uVar72 = uStack_88;
    uStack_88._4_4_ = uVar56;
    uVar47 = uStack_80;
    uStack_80._4_4_ = uVar57;
    uVar84 = uStack_78;
    uStack_78._4_4_ = uVar58;
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


