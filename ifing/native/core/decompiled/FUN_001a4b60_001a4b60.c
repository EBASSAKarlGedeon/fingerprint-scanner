
void FUN_001a4b60(byte *param_1,uint param_2,long param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  double dVar10;
  byte bVar11;
  long lVar12;
  ulong uVar13;
  byte *pbVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  byte *pbVar18;
  char *pcVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  char *pcVar23;
  byte *pbVar24;
  undefined8 *puVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  uint *puVar31;
  long lVar32;
  uint uVar33;
  uint uVar34;
  int *piVar35;
  size_t __n;
  byte *pbVar36;
  uint *puVar37;
  uint uVar38;
  uint uVar40;
  undefined8 uVar39;
  int iVar41;
  int iVar42;
  uint uVar43;
  uint uVar44;
  ulong local_160;
  undefined1 *local_158;
  long local_150;
  uint *local_148;
  int *local_140;
  uint *puStack_138;
  byte *local_130;
  uint local_128;
  int iStack_124;
  char *local_120;
  byte *local_118;
  char *local_110;
  byte *local_108;
  undefined8 local_fc;
  int local_f4;
  byte *local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  int local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  int local_b0 [7];
  int iStack_94;
  int local_80;
  long local_70;
  
  lVar32 = tpidr_el0;
  local_70 = *(long *)(lVar32 + 0x28);
  __n = (ulong)DAT_00269770 * 4;
  uVar16 = __n + 0xf & 0x7fffffff0;
  puVar31 = (uint *)((long)&local_160 - uVar16);
  piVar35 = (int *)((long)puVar31 - uVar16);
  local_f0 = param_1;
  local_e8 = param_3;
  memset(puVar31,0,__n);
  memset(piVar35,0,__n);
  if ((int)param_2 < 1) goto LAB_001a5594;
  uVar16 = (ulong)param_2;
  if (param_2 == 1) {
    uVar17 = 0;
    pcVar19 = param_4;
LAB_001a4c44:
    pcVar19 = pcVar19 + 0x4e;
    iVar21 = param_2 - (int)uVar17;
    do {
      pcVar19[0] = '\0';
      pcVar19[1] = '\0';
      iVar21 = iVar21 + -1;
      pcVar19[-0x3a] = '\0';
      pcVar19[-0x39] = '\0';
      pcVar19[-0x38] = '\0';
      pcVar19[-0x37] = '\0';
      pcVar19[-0x36] = '\0';
      pcVar19[-0x35] = '\0';
      pcVar19[-0x34] = '\0';
      pcVar19[-0x33] = '\0';
      pcVar19 = pcVar19 + 0x184;
    } while (iVar21 != 0);
  }
  else {
    uVar17 = uVar16 & 0x7ffffffe;
    pcVar19 = param_4 + uVar17 * 0x184;
    uVar13 = uVar17;
    pcVar23 = param_4;
    do {
      pcVar23[0x4e] = '\0';
      pcVar23[0x4f] = '\0';
      uVar13 = uVar13 - 2;
      pcVar23[0x1d2] = '\0';
      pcVar23[0x1d3] = '\0';
      pcVar23[0x14] = '\0';
      pcVar23[0x15] = '\0';
      pcVar23[0x16] = '\0';
      pcVar23[0x17] = '\0';
      pcVar23[0x18] = '\0';
      pcVar23[0x19] = '\0';
      pcVar23[0x1a] = '\0';
      pcVar23[0x1b] = '\0';
      pcVar23[0x198] = '\0';
      pcVar23[0x199] = '\0';
      pcVar23[0x19a] = '\0';
      pcVar23[0x19b] = '\0';
      pcVar23[0x19c] = '\0';
      pcVar23[0x19d] = '\0';
      pcVar23[0x19e] = '\0';
      pcVar23[0x19f] = '\0';
      pcVar23 = pcVar23 + 0x308;
    } while (uVar13 != 0);
    if (uVar17 != uVar16) goto LAB_001a4c44;
  }
  bVar11 = DAT_0026a494;
  if (0 < (int)param_2) {
    iVar21 = 10;
    if (DAT_0026a478 == '\0') {
      iVar21 = 0;
    }
    local_160 = uVar16;
    local_158 = (undefined1 *)&local_160;
    iVar20 = -0x40;
    if (DAT_0026a498 == '\0') {
      iVar20 = 0;
    }
    iVar15 = 0x40;
    if (DAT_0026a498 == '\0') {
      iVar15 = 0;
    }
    local_f4 = -0x80;
    if (DAT_0026a494 == 0) {
      local_f4 = 0;
    }
    local_140 = piVar35;
    puStack_138 = puVar31;
    uVar27 = 0;
    iVar26 = 0x80;
    if (DAT_0026a494 == 0) {
      iVar26 = 0;
    }
    local_130 = local_f0 + 4;
    local_150 = lVar32;
    local_148 = (uint *)&uStack_b8;
    local_120 = param_4;
    local_128 = DAT_0026a484;
    iStack_124 = iVar21;
    pcVar23 = param_4;
    pbVar36 = local_f0;
    uVar28 = DAT_0026a484;
    do {
      if (*pcVar23 != '\0') {
        uVar6 = *(ushort *)(pcVar23 + 0x48);
        uVar30 = 0;
        uVar22 = 0;
        pbVar24 = local_130;
        do {
          if ((((uVar27 != uVar30) && (*param_4 != '\0')) && (iVar21 <= *(int *)(param_4 + 0x10)))
             && (uVar7 = *(ushort *)(param_4 + 0x48), uVar6 != uVar7)) {
            uVar38 = (int)*(undefined8 *)(pbVar36 + 4) - (int)*(undefined8 *)pbVar24;
            uVar40 = (int)((ulong)*(undefined8 *)(pbVar36 + 4) >> 0x20) -
                     (int)((ulong)*(undefined8 *)pbVar24 >> 0x20);
            uVar43 = -uVar38;
            if (-1 < (int)uVar38) {
              uVar43 = uVar38;
            }
            if ((int)uVar43 < (int)uVar28) {
              uVar44 = -uVar40;
              if (-1 < (int)uVar40) {
                uVar44 = uVar40;
              }
              if (uVar44 < uVar28) {
                if ((uVar43 < 0x96) && (uVar44 < 0x96)) {
                  uVar33 = (uint)(byte)PTR_edistTbl_v_00226a38[(ulong)uVar44 + (ulong)uVar43 * 0x96]
                  ;
                }
                else {
                  uVar33 = uVar43 / 0x96 + 1;
                  if (uVar33 <= uVar44 / 0x96 + 1) {
                    uVar33 = uVar44 / 0x96 + 1;
                  }
                  uVar34 = 0;
                  if (uVar33 != 0) {
                    uVar34 = uVar43 / uVar33;
                  }
                  uVar43 = 0;
                  if (uVar33 != 0) {
                    uVar43 = uVar44 / uVar33;
                  }
                  uVar33 = uVar33 * (byte)PTR_edistTbl_v_00226a38
                                          [(ulong)uVar43 + (ulong)uVar34 * 0x96];
                }
                if ((int)uVar33 < (int)uVar28) {
                  if ((int)uVar22 < 4) {
                    uVar43 = uVar22;
                    uVar22 = uVar22 + 1;
                  }
                  else {
                    iVar41 = local_c0._4_4_;
                    if (local_c0._4_4_ <= local_b0[2]) {
                      iVar41 = local_b0[2];
                    }
                    iVar29 = iVar41;
                    if (iVar41 <= iStack_94) {
                      iVar29 = iStack_94;
                    }
                    uVar44 = 2;
                    if (iStack_94 <= iVar41) {
                      uVar44 = (uint)(local_c0._4_4_ < local_b0[2]);
                    }
                    iVar41 = iVar29;
                    if (iVar29 <= local_80) {
                      iVar41 = local_80;
                    }
                    uVar43 = 3;
                    if (local_80 <= iVar29) {
                      uVar43 = uVar44;
                    }
                    if (iVar41 <= (int)uVar33) goto LAB_001a4d80;
                  }
                  lVar12 = (long)(int)uVar43 * 0x14;
                  *(short *)((long)&local_c0 + lVar12) = (short)uVar30;
                  *(ushort *)((long)&local_c0 + lVar12 + 2) = uVar7;
                  *(uint *)((long)&local_c0 + lVar12 + 4) = uVar33;
                  *(ulong *)(local_b0 + (long)(int)uVar43 * 5 + -2) = CONCAT44(uVar40,uVar38);
                }
              }
            }
          }
LAB_001a4d80:
          uVar30 = uVar30 + 1;
          param_4 = param_4 + 0x184;
          pbVar24 = pbVar24 + 0xb0;
        } while (param_2 != uVar30);
        uVar16 = (ulong)uVar22;
        if (1 < (int)uVar22) {
          lVar12 = 0x18;
          uVar13 = 1;
          iVar21 = local_c0._4_4_;
          iVar41 = 0;
          do {
            iVar42 = *(int *)((long)&local_c0 + lVar12);
            lVar12 = lVar12 + 0x14;
            iVar29 = (int)uVar13;
            if (iVar21 <= iVar42) {
              iVar29 = iVar41;
            }
            uVar13 = uVar13 + 1;
            if (iVar42 <= iVar21) {
              iVar21 = iVar42;
            }
            iVar41 = iVar29;
          } while (uVar16 != uVar13);
          if (iVar29 != 0) {
            lVar12 = (long)iVar29;
            puVar25 = (undefined8 *)((long)&local_c0 + lVar12 * 0x14);
            uStack_d8 = *(undefined8 *)(local_b0 + lVar12 * 5 + -2);
            local_e0 = *puVar25;
            local_d0 = local_b0[lVar12 * 5];
            *(undefined8 *)(local_b0 + lVar12 * 5 + -2) = uStack_b8;
            *puVar25 = local_c0;
            local_b0[lVar12 * 5] = local_b0[0];
            uStack_b8 = uStack_d8;
            local_c0 = local_e0;
            local_b0[0] = local_d0;
          }
        }
        local_110 = pcVar23;
        local_108 = pbVar36;
        if ((int)uVar22 < 1) {
          local_fc = 0;
        }
        else {
          bVar3 = *pbVar36;
          pbVar24 = (byte *)(local_e8 + (ulong)uVar6 * 0xb0);
          cVar4 = pcVar23[0x60];
          local_fc = 0;
          bVar5 = *pbVar24;
          local_118 = pbVar24;
          uVar39 = *(undefined8 *)(pbVar24 + 4);
          uVar30 = (uint)bVar3;
          uVar28 = bVar3 & 0x7f;
          if (-1 < (char)bVar3) {
            uVar28 = uVar30;
          }
          iVar21 = 0;
          if (uVar30 != 0) {
            iVar21 = 0x80 - (bVar3 & 0x7f);
          }
          puVar37 = local_148;
          uVar22 = bVar5 & 0x7f;
          if (-1 < (char)bVar5) {
            uVar22 = (uint)bVar5;
          }
          do {
            uVar13 = (ulong)(ushort)puVar37[-2];
            pbVar14 = local_f0 + uVar13 * 0xb0;
            pbVar18 = (byte *)(local_e8 + (ulong)*(ushort *)((long)puVar37 + -6) * 0xb0);
            iVar29 = uVar30 - *pbVar14;
            iVar42 = (uint)bVar5 - (uint)*pbVar18;
            iVar41 = -0x80;
            if ((iVar15 < iVar29 & bVar11) == 0) {
              iVar41 = 0;
            }
            iVar2 = iVar26;
            if (iVar20 <= iVar29) {
              iVar2 = iVar41;
            }
            iVar41 = 0x80;
            if ((iVar15 < iVar42 & bVar11) == 0) {
              iVar41 = 0;
            }
            iVar1 = local_f4;
            if (iVar20 <= iVar42) {
              iVar1 = iVar41;
            }
            iVar1 = ((iVar2 + iVar29) - iVar42) + iVar1;
            iVar29 = -0x80;
            iVar41 = iVar29;
            if ((iVar15 < iVar1 & bVar11) == 0) {
              iVar41 = 0;
            }
            iVar42 = iVar26;
            if (iVar20 <= iVar1) {
              iVar42 = iVar41;
            }
            uVar40 = *puVar37;
            uVar44 = puVar37[1];
            uVar43 = iVar42 + iVar1;
            uVar38 = -uVar43;
            if (-1 < (int)uVar43) {
              uVar38 = uVar43;
            }
            uVar43 = -uVar40;
            if (-1 < (int)uVar40) {
              uVar43 = uVar40;
            }
            uVar33 = -uVar44;
            if (-1 < (int)uVar44) {
              uVar33 = uVar44;
            }
            uVar17 = (ulong)uVar33;
            if (cVar4 == '\x01') {
              if (uVar43 < 0x96 && uVar33 < 0x96) {
                uVar34 = (uint)(byte)PTR_edistTbl_v_00226a38[uVar17 + (ulong)uVar43 * 0x96];
              }
              else {
                uVar34 = uVar43 / 0x96 + 1;
                if (uVar34 <= uVar33 / 0x96 + 1) {
                  uVar34 = uVar33 / 0x96 + 1;
                }
                uVar8 = 0;
                if (uVar34 != 0) {
                  uVar8 = uVar43 / uVar34;
                }
                uVar43 = 0;
                if (uVar34 != 0) {
                  uVar43 = uVar33 / uVar34;
                }
                uVar17 = (ulong)uVar43;
                uVar34 = uVar34 * (byte)PTR_edistTbl_v_00226a38[uVar17 + (ulong)uVar8 * 0x96];
                uVar43 = uVar8;
              }
              uVar33 = 0x40 - (byte)PTR_eatanTbl_v_00226a30[uVar17 + (ulong)uVar43 * 0x96];
              if (-1 < (int)uVar40) {
                uVar33 = (uint)(byte)PTR_eatanTbl_v_00226a30[uVar17 + (ulong)uVar43 * 0x96];
              }
              uVar43 = 0x80 - uVar33;
              if (-1 < (int)uVar44) {
                uVar43 = uVar33;
              }
              if ((int)uVar43 <= iVar21) {
                uVar43 = uVar43 + 0x80;
              }
              uVar43 = uVar43 - iVar21;
            }
            else {
              if (uVar43 < 0x96 && uVar33 < 0x96) {
                uVar34 = (uint)(byte)PTR_edistTbl_v_00226a38[uVar17 + (ulong)uVar43 * 0x96];
              }
              else {
                uVar34 = uVar43 / 0x96 + 1;
                if (uVar34 <= uVar33 / 0x96 + 1) {
                  uVar34 = uVar33 / 0x96 + 1;
                }
                uVar8 = 0;
                if (uVar34 != 0) {
                  uVar8 = uVar43 / uVar34;
                }
                uVar43 = 0;
                if (uVar34 != 0) {
                  uVar43 = uVar33 / uVar34;
                }
                uVar17 = (ulong)uVar43;
                uVar34 = uVar34 * (byte)PTR_edistTbl_v_00226a38[uVar17 + (ulong)uVar8 * 0x96];
                uVar43 = uVar8;
              }
              uVar33 = 0x40 - (byte)PTR_eatanTbl_v_00226a30[uVar17 + (ulong)uVar43 * 0x96];
              if (-1 < (int)uVar40) {
                uVar33 = (uint)(byte)PTR_eatanTbl_v_00226a30[uVar17 + (ulong)uVar43 * 0x96];
              }
              uVar43 = 0x80 - uVar33;
              if (-1 < (int)uVar44) {
                uVar43 = uVar33;
              }
              if ((int)uVar43 <= (int)uVar28) {
                uVar43 = uVar43 + 0x80;
              }
              uVar43 = uVar43 - uVar28;
            }
            uVar40 = uVar43 & 0x7f;
            if ((int)uVar43 < 0x80) {
              uVar40 = uVar43;
            }
            iVar41 = (int)uVar39 - (int)*(undefined8 *)(pbVar18 + 4);
            iVar42 = (int)((ulong)uVar39 >> 0x20) -
                     (int)((ulong)*(undefined8 *)(pbVar18 + 4) >> 0x20);
            uVar43 = MP_INT_ABS(iVar41);
            uVar44 = MP_INT_ABS(iVar42);
            if (uVar43 < 0x96 && uVar44 < 0x96) {
              uVar17 = (ulong)uVar44;
              uVar33 = (uint)(byte)PTR_edistTbl_v_00226a38[uVar17 + (ulong)uVar43 * 0x96];
            }
            else {
              uVar33 = uVar43 / 0x96 + 1;
              if (uVar33 <= uVar44 / 0x96 + 1) {
                uVar33 = uVar44 / 0x96 + 1;
              }
              uVar8 = 0;
              if (uVar33 != 0) {
                uVar8 = uVar43 / uVar33;
              }
              uVar43 = 0;
              if (uVar33 != 0) {
                uVar43 = uVar44 / uVar33;
              }
              uVar17 = (ulong)uVar43;
              uVar33 = uVar33 * (byte)PTR_edistTbl_v_00226a38[uVar17 + (ulong)uVar8 * 0x96];
              uVar43 = uVar8;
            }
            uVar44 = 0x40 - (byte)PTR_eatanTbl_v_00226a30[uVar17 + (ulong)uVar43 * 0x96];
            if (-1 < iVar41) {
              uVar44 = (uint)(byte)PTR_eatanTbl_v_00226a30[uVar17 + (ulong)uVar43 * 0x96];
            }
            uVar43 = 0x80 - uVar44;
            if (-1 < iVar42) {
              uVar43 = uVar44;
            }
            if ((int)uVar43 <= (int)uVar22) {
              uVar43 = uVar43 + 0x80;
            }
            uVar43 = uVar43 - uVar22;
            uVar44 = uVar43 & 0x7f;
            if ((int)uVar43 < 0x80) {
              uVar44 = uVar43;
            }
            iVar41 = (int)uVar34 / 10;
            if (0x8b < (int)uVar34) {
              iVar41 = 0xe;
            }
            if ((int)uVar38 <= *(int *)(&DAT_0014d6f0 + (long)iVar41 * 4)) {
              lVar12 = (long)iVar41;
              uVar34 = uVar34 - uVar33;
              uVar43 = -uVar34;
              if (-1 < (int)uVar34) {
                uVar43 = uVar34;
              }
              if ((int)uVar43 <= *(int *)(&DAT_00269780 + lVar12 * 4)) {
                iVar42 = uVar40 - uVar44;
                if ((iVar15 < iVar42 & bVar11) == 0) {
                  iVar29 = 0;
                }
                iVar2 = iVar26;
                if (iVar20 <= iVar42) {
                  iVar2 = iVar29;
                }
                uVar40 = iVar2 + iVar42;
                uVar44 = -uVar40;
                if (-1 < (int)uVar40) {
                  uVar44 = uVar40;
                }
                if ((((int)uVar44 <= *(int *)(&DAT_0014d63c + lVar12 * 4)) && (uVar43 < 0x14)) &&
                   ((uVar44 | uVar38) < 0x10)) {
                  iVar41 = (*(int *)(&DAT_00269ce4 + (ulong)uVar44 * 4 + lVar12 * 0x40) +
                           *(int *)(&DAT_0026a0a4 + (ulong)uVar38 * 4 + lVar12 * 0x40) +
                           *(int *)(&DAT_00269834 + (ulong)uVar43 * 4 + (long)iVar41 * 0x50)) / 10;
                  if ((pbVar14[1] != pbVar18[1]) &&
                     (iVar41 = (iVar41 * 4) / 5, pbVar36[1] != pbVar24[1])) {
                    iVar41 = (iVar41 * 4) / 5;
                  }
                  uVar38 = (uint)pbVar14[0xc] - (uint)pbVar18[0xc];
                  uVar43 = -uVar38;
                  if (-1 < (int)uVar38) {
                    uVar43 = uVar38;
                  }
                  if (3 < uVar43) {
                    if (0xc < uVar43) {
                      uVar43 = 0xd;
                    }
                    iVar29 = iVar41 * 10;
                    iVar41 = 0;
                    if (uVar43 + 7 != 0) {
                      iVar41 = iVar29 / (int)(uVar43 + 7);
                    }
                  }
                  if (0 < iVar41) {
                    uVar43 = puVar31[uVar13];
                    piVar35[uVar13] = piVar35[uVar13] + iVar41;
                    puVar31[uVar13] = uVar43 + 1;
                    local_fc = CONCAT44(iVar41 + local_fc._4_4_,(int)local_fc + 1);
                  }
                }
              }
            }
            uVar16 = uVar16 - 1;
            puVar37 = puVar37 + 5;
          } while (uVar16 != 0);
        }
        *(short *)(pcVar23 + 0x4c) = (short)local_fc;
        *(int *)(pcVar23 + 0x14) = local_fc._4_4_;
        param_4 = local_120;
        iVar21 = iStack_124;
        uVar28 = local_128;
      }
      dVar10 = DAT_0012be80;
      uVar27 = uVar27 + 1;
      pbVar36 = pbVar36 + 0xb0;
      pcVar23 = pcVar23 + 0x184;
    } while (uVar27 != param_2);
    lVar32 = local_150;
    if (0 < (int)param_2) {
      iVar20 = 0x14;
      iVar21 = iVar20;
      if (DAT_0026a47c == '\0') {
        iVar21 = 0;
      }
      if (DAT_0026a488 == '\0') {
        iVar20 = 0;
      }
      iVar15 = 0x14;
      piVar35 = local_140;
      uVar16 = local_160;
      puVar31 = puStack_138;
      if (DAT_0026a48c == '\0') {
        iVar15 = 0;
      }
      do {
        if (*param_4 != '\0') {
          uVar27 = *puVar31;
          if ((int)uVar27 <= (int)(uint)*(ushort *)(param_4 + 0x4c)) {
            uVar27 = (uint)*(ushort *)(param_4 + 0x4c);
          }
          if (2 < uVar27) {
            iVar26 = *piVar35;
            if (*piVar35 <= *(int *)(param_4 + 0x14)) {
              iVar26 = *(int *)(param_4 + 0x14);
            }
            if (iVar21 <= iVar26) {
              *(int *)(param_4 + 0x14) = iVar26;
              uVar28 = (uint)((double)iVar26 * dVar10 * 0.25 + 0.5);
              if ((iVar20 <= (int)uVar28) &&
                 (auVar9._8_8_ = 0, auVar9._0_8_ = (ulong)uVar27 * 0x9c4 + 0x32,
                 uVar27 = SUB164(auVar9 * ZEXT816(0x28f5c28f5c28f5d),8), iVar15 <= (int)uVar27)) {
                if (99 < uVar28) {
                  uVar28 = 100;
                }
                if (99 < uVar27) {
                  uVar27 = 100;
                }
                *(uint *)(param_4 + 0x18) = uVar28;
                *(short *)(param_4 + 0x4e) = (short)uVar27;
                goto LAB_001a54f8;
              }
            }
          }
          *param_4 = '\0';
        }
LAB_001a54f8:
        uVar16 = uVar16 - 1;
        param_4 = param_4 + 0x184;
        piVar35 = piVar35 + 1;
        puVar31 = puVar31 + 1;
      } while (uVar16 != 0);
    }
  }
LAB_001a5594:
  if (*(long *)(lVar32 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


