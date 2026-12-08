
void FUN_001a286c(long param_1,uint param_2,long param_3,int param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  short sVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  long lVar13;
  uint uVar14;
  char cVar15;
  byte bVar16;
  bool bVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  char *pcVar21;
  int iVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  int iVar26;
  int iVar27;
  byte *pbVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  undefined8 *puVar32;
  char *pcVar33;
  uint uVar34;
  int iVar35;
  long lVar36;
  ushort *puVar37;
  uint uVar38;
  uint uVar39;
  ulong uVar40;
  int iVar41;
  uint uVar42;
  int *piVar43;
  ulong uVar44;
  char *pcVar45;
  uint uVar46;
  long lVar47;
  byte *pbVar48;
  byte *pbVar49;
  uint uVar50;
  uint uVar51;
  int iVar52;
  uint uVar53;
  int iVar54;
  uint uVar55;
  undefined8 uVar56;
  uint uVar57;
  undefined8 uVar58;
  int local_144;
  undefined8 local_140;
  undefined8 local_c0;
  undefined8 uStack_b8;
  int local_b0 [7];
  int iStack_94;
  int local_80;
  long local_70;
  
  bVar16 = DAT_0026a494;
  cVar15 = DAT_0026a490;
  uVar14 = DAT_0026a484;
  lVar13 = tpidr_el0;
  local_70 = *(long *)(lVar13 + 0x28);
  uVar44 = (ulong)param_2;
  iVar41 = 0;
  iVar26 = -0x40;
  if (DAT_0026a498 == '\0') {
    iVar26 = 0;
  }
  uVar34 = 0x40;
  if (DAT_0026a498 == '\0') {
    uVar34 = 0;
  }
  iVar35 = 10;
  if (DAT_0026a478 == '\0') {
    iVar35 = 0;
  }
  iVar18 = 0x80;
  if (DAT_0026a494 == 0) {
    iVar18 = 0;
  }
  iVar27 = -0x80;
  if (DAT_0026a494 == 0) {
    iVar27 = 0;
  }
  iVar22 = 0x14;
  iVar2 = iVar22;
  if (DAT_0026a488 == '\0') {
    iVar2 = 0;
  }
  uVar23 = uVar44 & 0x7ffffffe;
  if (DAT_0026a48c == '\0') {
    iVar22 = 0;
  }
  while (0 < (int)param_2) {
    uVar24 = uVar23;
    pcVar21 = param_5;
    if (param_2 == 1) {
      uVar24 = 0;
LAB_001a29c4:
      iVar52 = param_2 - (int)uVar24;
      pcVar21 = pcVar21 + 1;
      do {
        iVar52 = iVar52 + -1;
        *pcVar21 = '\0';
        pcVar21 = pcVar21 + 0x184;
      } while (iVar52 != 0);
    }
    else {
      do {
        pcVar21[1] = '\0';
        uVar24 = uVar24 - 2;
        pcVar21[0x185] = '\0';
        pcVar21 = pcVar21 + 0x308;
      } while (uVar24 != 0);
      uVar24 = uVar23;
      pcVar21 = param_5 + uVar23 * 0x184;
      if (uVar23 != uVar44) goto LAB_001a29c4;
    }
    if ((int)param_2 < 1) break;
    uVar24 = 0;
    local_144 = 0;
    pcVar21 = param_5;
    do {
      if ((*pcVar21 != '\0') && (*pcVar21 = '\x01', cVar15 != '\0')) {
        uVar25 = 0;
        do {
          iVar52 = *(int *)(pcVar21 + uVar25 * 4 + 0x28);
          if (0 < iVar52) {
            uVar7 = *(ushort *)(param_1 + uVar24 * 0xb0 + uVar25 * 0x14 + 0x10);
            if ((int)(uint)uVar7 < (int)param_2) {
              uVar9 = *(ushort *)(pcVar21 + uVar25 * 2 + 0x50);
              if ((int)(uint)uVar9 < param_4) {
                uVar42 = (uint)uVar7;
                pcVar45 = param_5 + (ulong)uVar7 * 0x184;
                if (*pcVar45 == '\0') {
                  pbVar49 = (byte *)(param_1 + (ulong)uVar42 * 0xb0);
                  pbVar28 = (byte *)(param_3 + (ulong)uVar9 * 0xb0);
                  if ((pbVar49[1] == pbVar28[1]) && (pcVar45[2] != '\x05')) {
                    uVar40 = 0;
                    pcVar33 = param_5;
                    do {
                      if (((uVar24 != uVar40) && (*pcVar33 != '\0')) &&
                         (*(ushort *)(pcVar33 + 0x48) == uVar9)) {
                        if ((pcVar33[2] != '\x04') || (iVar52 < *(int *)(pcVar33 + 0x10)))
                        goto LAB_001a2a30;
                        *pcVar33 = '\0';
                        pcVar33[2] = '\0';
                      }
                      uVar40 = uVar40 + 1;
                      pcVar33 = pcVar33 + 0x184;
                    } while (param_2 != (uint)uVar40);
                    pcVar45[0x5c] = '\0';
                    pcVar45[0x5d] = '\0';
                    pcVar45[0x5e] = '\0';
                    pcVar45[0x5f] = '\0';
                    pcVar45[0x60] = '\0';
                    pcVar45[0x61] = '\0';
                    pcVar45[0x62] = '\0';
                    pcVar45[99] = '\0';
                    pcVar45[0x54] = '\0';
                    pcVar45[0x55] = '\0';
                    pcVar45[0x56] = '\0';
                    pcVar45[0x57] = '\0';
                    pcVar45[0x58] = '\0';
                    pcVar45[0x59] = '\0';
                    pcVar45[0x5a] = '\0';
                    pcVar45[0x5b] = '\0';
                    pcVar45[0x4c] = '\0';
                    pcVar45[0x4d] = '\0';
                    pcVar45[0x4e] = '\0';
                    pcVar45[0x4f] = '\0';
                    pcVar45[0x50] = '\0';
                    pcVar45[0x51] = '\0';
                    pcVar45[0x52] = '\0';
                    pcVar45[0x53] = '\0';
                    pcVar45[0x44] = '\0';
                    pcVar45[0x45] = '\0';
                    pcVar45[0x46] = '\0';
                    pcVar45[0x47] = '\0';
                    pcVar45[0x48] = '\0';
                    pcVar45[0x49] = '\0';
                    pcVar45[0x4a] = '\0';
                    pcVar45[0x4b] = '\0';
                    pcVar45[0x3c] = '\0';
                    pcVar45[0x3d] = '\0';
                    pcVar45[0x3e] = '\0';
                    pcVar45[0x3f] = '\0';
                    pcVar45[0x40] = '\0';
                    pcVar45[0x41] = '\0';
                    pcVar45[0x42] = '\0';
                    pcVar45[0x43] = '\0';
                    pcVar45[0x34] = '\0';
                    pcVar45[0x35] = '\0';
                    pcVar45[0x36] = '\0';
                    pcVar45[0x37] = '\0';
                    pcVar45[0x38] = '\0';
                    pcVar45[0x39] = '\0';
                    pcVar45[0x3a] = '\0';
                    pcVar45[0x3b] = '\0';
                    pcVar45[0x2c] = '\0';
                    pcVar45[0x2d] = '\0';
                    pcVar45[0x2e] = '\0';
                    pcVar45[0x2f] = '\0';
                    pcVar45[0x30] = '\0';
                    pcVar45[0x31] = '\0';
                    pcVar45[0x32] = '\0';
                    pcVar45[0x33] = '\0';
                    pcVar45[0x24] = '\0';
                    pcVar45[0x25] = '\0';
                    pcVar45[0x26] = '\0';
                    pcVar45[0x27] = '\0';
                    pcVar45[0x28] = '\0';
                    pcVar45[0x29] = '\0';
                    pcVar45[0x2a] = '\0';
                    pcVar45[0x2b] = '\0';
                    pcVar45[0x1c] = '\0';
                    pcVar45[0x1d] = '\0';
                    pcVar45[0x1e] = '\0';
                    pcVar45[0x1f] = '\0';
                    pcVar45[0x20] = '\0';
                    pcVar45[0x21] = '\0';
                    pcVar45[0x22] = '\0';
                    pcVar45[0x23] = '\0';
                    pcVar45[0x14] = '\0';
                    pcVar45[0x15] = '\0';
                    pcVar45[0x16] = '\0';
                    pcVar45[0x17] = '\0';
                    pcVar45[0x18] = '\0';
                    pcVar45[0x19] = '\0';
                    pcVar45[0x1a] = '\0';
                    pcVar45[0x1b] = '\0';
                    pcVar45[0xc] = '\0';
                    pcVar45[0xd] = '\0';
                    pcVar45[0xe] = '\0';
                    pcVar45[0xf] = '\0';
                    pcVar45[0x10] = '\0';
                    pcVar45[0x11] = '\0';
                    pcVar45[0x12] = '\0';
                    pcVar45[0x13] = '\0';
                    pcVar45[4] = '\0';
                    pcVar45[5] = '\0';
                    pcVar45[6] = '\0';
                    pcVar45[7] = '\0';
                    pcVar45[8] = '\0';
                    pcVar45[9] = '\0';
                    pcVar45[10] = '\0';
                    pcVar45[0xb] = '\0';
                    bVar5 = *pbVar49;
                    bVar6 = *pbVar28;
                    uVar30 = (uint)bVar6;
                    uVar29 = (uint)bVar5;
                    iVar54 = uVar29 - uVar30;
                    iVar52 = -0x80;
                    if (((int)uVar34 < iVar54 & bVar16) == 0) {
                      iVar52 = 0;
                    }
                    iVar31 = iVar18;
                    if (iVar26 <= iVar54) {
                      iVar31 = iVar52;
                    }
                    uVar46 = iVar31 + iVar54;
                    uVar38 = -uVar46;
                    if (-1 < (int)uVar46) {
                      uVar38 = uVar46;
                    }
                    if (uVar34 < uVar38) {
                      pcVar45[0x60] = '\x01';
                    }
                    uVar46 = 0;
                    uVar38 = 0;
                    puVar32 = (undefined8 *)(param_1 + 4);
                    pcVar33 = param_5;
                    do {
                      if (((uVar42 != uVar46) && (*pcVar33 != '\0')) &&
                         ((iVar35 <= *(int *)(pcVar33 + 0x10) &&
                          (uVar7 = *(ushort *)(pcVar33 + 0x48), uVar7 != uVar9)))) {
                        uVar51 = (int)*(undefined8 *)(pbVar49 + 4) - (int)*puVar32;
                        uVar53 = (int)((ulong)*(undefined8 *)(pbVar49 + 4) >> 0x20) -
                                 (int)((ulong)*puVar32 >> 0x20);
                        uVar39 = -uVar51;
                        if (-1 < (int)uVar51) {
                          uVar39 = uVar51;
                        }
                        if ((int)uVar39 < (int)uVar14) {
                          uVar19 = -uVar53;
                          if (-1 < (int)uVar53) {
                            uVar19 = uVar53;
                          }
                          if (uVar19 < uVar14) {
                            if ((uVar39 < 0x96) && (uVar19 < 0x96)) {
                              uVar55 = (uint)(byte)PTR_edistTbl_v_00226a38
                                                   [(ulong)uVar19 + (ulong)uVar39 * 0x96];
                            }
                            else {
                              uVar55 = uVar39 / 0x96 + 1;
                              if (uVar55 <= uVar19 / 0x96 + 1) {
                                uVar55 = uVar19 / 0x96 + 1;
                              }
                              uVar57 = 0;
                              if (uVar55 != 0) {
                                uVar57 = uVar39 / uVar55;
                              }
                              uVar39 = 0;
                              if (uVar55 != 0) {
                                uVar39 = uVar19 / uVar55;
                              }
                              uVar55 = uVar55 * (byte)PTR_edistTbl_v_00226a38
                                                      [(ulong)uVar39 + (ulong)uVar57 * 0x96];
                            }
                            if ((int)uVar55 < (int)uVar14) {
                              if ((int)uVar38 < 4) {
                                uVar39 = uVar38;
                                uVar38 = uVar38 + 1;
                              }
                              else {
                                iVar52 = local_c0._4_4_;
                                if (local_c0._4_4_ <= local_b0[2]) {
                                  iVar52 = local_b0[2];
                                }
                                iVar54 = iVar52;
                                if (iVar52 <= iStack_94) {
                                  iVar54 = iStack_94;
                                }
                                uVar19 = 2;
                                if (iStack_94 <= iVar52) {
                                  uVar19 = (uint)(local_c0._4_4_ < local_b0[2]);
                                }
                                iVar52 = iVar54;
                                if (iVar54 <= local_80) {
                                  iVar52 = local_80;
                                }
                                uVar39 = 3;
                                if (local_80 <= iVar54) {
                                  uVar39 = uVar19;
                                }
                                if (iVar52 <= (int)uVar55) goto LAB_001a2bc4;
                              }
                              lVar47 = (long)(int)uVar39 * 0x14;
                              *(short *)((long)&local_c0 + lVar47) = (short)uVar46;
                              *(ushort *)((long)&local_c0 + lVar47 + 2) = uVar7;
                              *(uint *)((long)&local_c0 + lVar47 + 4) = uVar55;
                              *(ulong *)(local_b0 + (long)(int)uVar39 * 5 + -2) =
                                   CONCAT44(uVar53,uVar51);
                            }
                          }
                        }
                      }
LAB_001a2bc4:
                      uVar46 = uVar46 + 1;
                      pcVar33 = pcVar33 + 0x184;
                      puVar32 = puVar32 + 0x16;
                    } while (param_2 != uVar46);
                    iVar52 = local_c0._4_4_;
                    uVar56 = local_c0;
                    if (1 < (int)uVar38) {
                      lVar47 = 0x18;
                      uVar40 = 1;
                      iVar31 = 0;
                      iVar54 = local_c0._4_4_;
                      do {
                        iVar4 = *(int *)((long)&local_c0 + lVar47);
                        lVar47 = lVar47 + 0x14;
                        iVar10 = (int)uVar40;
                        if (iVar54 <= iVar4) {
                          iVar10 = iVar31;
                        }
                        uVar40 = uVar40 + 1;
                        if (iVar4 <= iVar54) {
                          iVar54 = iVar4;
                        }
                        iVar31 = iVar10;
                      } while (uVar38 != uVar40);
                      if (iVar10 != 0) {
                        lVar47 = (long)iVar10;
                        puVar32 = (undefined8 *)((long)&local_c0 + lVar47 * 0x14);
                        uVar58 = *(undefined8 *)(local_b0 + lVar47 * 5 + -2);
                        uVar56 = *puVar32;
                        iVar52 = local_b0[lVar47 * 5];
                        *(undefined8 *)(local_b0 + lVar47 * 5 + -2) = uStack_b8;
                        *puVar32 = local_c0;
                        local_b0[lVar47 * 5] = local_b0[0];
                        uStack_b8 = uVar58;
                        local_c0 = uVar56;
                        uVar56 = local_c0;
                        local_c0._4_4_ = (int)((ulong)uVar56 >> 0x20);
                        local_b0[0] = iVar52;
                        iVar52 = local_c0._4_4_;
                      }
                    }
                    local_c0 = uVar56;
                    if ((iVar52 < 0x33) && (0 < (int)uVar38)) {
                      lVar47 = 0;
                      local_140 = 0;
                      uVar46 = uVar29 & 0x7f;
                      if (-1 < (char)bVar5) {
                        uVar46 = uVar29;
                      }
                      uVar39 = 0;
                      if (uVar29 != 0) {
                        uVar39 = 0x80 - (uVar29 & 0x7f);
                      }
                      uVar51 = uVar30 & 0x7f;
                      if (-1 < (char)bVar6) {
                        uVar51 = uVar30;
                      }
                      do {
                        pbVar48 = (byte *)(param_3 +
                                          (ulong)*(ushort *)((long)&local_c0 + lVar47 + 2) * 0xb0);
                        iVar31 = uVar29 - *(byte *)(param_1 +
                                                   (ulong)*(ushort *)((long)&local_c0 + lVar47) *
                                                   0xb0);
                        iVar10 = uVar30 - *pbVar48;
                        iVar54 = -0x80;
                        iVar52 = iVar54;
                        if (((int)uVar34 < iVar31 & bVar16) == 0) {
                          iVar52 = 0;
                        }
                        iVar4 = iVar18;
                        if (iVar26 <= iVar31) {
                          iVar4 = iVar52;
                        }
                        iVar52 = 0x80;
                        if (((int)uVar34 < iVar10 & bVar16) == 0) {
                          iVar52 = 0;
                        }
                        iVar1 = iVar27;
                        if (iVar26 <= iVar10) {
                          iVar1 = iVar52;
                        }
                        iVar1 = (iVar31 - iVar10) + iVar4 + iVar1;
                        if (((int)uVar34 < iVar1 & bVar16) == 0) {
                          iVar54 = 0;
                        }
                        iVar52 = iVar18;
                        if (iVar26 <= iVar1) {
                          iVar52 = iVar54;
                        }
                        uVar53 = iVar52 + iVar1;
                        uVar19 = -uVar53;
                        if (-1 < (int)uVar53) {
                          uVar19 = uVar53;
                        }
                        if (uVar19 < 0xc) {
                          uVar55 = *(uint *)((long)local_b0 + lVar47 + -8);
                          uVar57 = *(uint *)((long)local_b0 + lVar47 + -4);
                          uVar53 = -uVar55;
                          if (-1 < (int)uVar55) {
                            uVar53 = uVar55;
                          }
                          uVar20 = -uVar57;
                          if (-1 < (int)uVar57) {
                            uVar20 = uVar57;
                          }
                          uVar40 = (ulong)uVar20;
                          if (param_5[(ulong)uVar42 * 0x184 + 0x60] == '\x01') {
                            if (uVar53 < 0x96 && uVar20 < 0x96) {
                              uVar50 = (uint)(byte)PTR_edistTbl_v_00226a38
                                                   [uVar40 + (ulong)uVar53 * 0x96];
                            }
                            else {
                              uVar50 = uVar53 / 0x96 + 1;
                              if (uVar50 <= uVar20 / 0x96 + 1) {
                                uVar50 = uVar20 / 0x96 + 1;
                              }
                              uVar11 = 0;
                              if (uVar50 != 0) {
                                uVar11 = uVar53 / uVar50;
                              }
                              uVar53 = 0;
                              if (uVar50 != 0) {
                                uVar53 = uVar20 / uVar50;
                              }
                              uVar40 = (ulong)uVar53;
                              uVar50 = uVar50 * (byte)PTR_edistTbl_v_00226a38
                                                      [uVar40 + (ulong)uVar11 * 0x96];
                              uVar53 = uVar11;
                            }
                            bVar5 = PTR_eatanTbl_v_00226a30[uVar40 + (ulong)uVar53 * 0x96];
                            uVar53 = uVar39;
                          }
                          else {
                            if (uVar53 < 0x96 && uVar20 < 0x96) {
                              uVar50 = (uint)(byte)PTR_edistTbl_v_00226a38
                                                   [uVar40 + (ulong)uVar53 * 0x96];
                            }
                            else {
                              uVar50 = uVar53 / 0x96 + 1;
                              if (uVar50 <= uVar20 / 0x96 + 1) {
                                uVar50 = uVar20 / 0x96 + 1;
                              }
                              uVar11 = 0;
                              if (uVar50 != 0) {
                                uVar11 = uVar53 / uVar50;
                              }
                              uVar53 = 0;
                              if (uVar50 != 0) {
                                uVar53 = uVar20 / uVar50;
                              }
                              uVar40 = (ulong)uVar53;
                              uVar50 = uVar50 * (byte)PTR_edistTbl_v_00226a38
                                                      [uVar40 + (ulong)uVar11 * 0x96];
                              uVar53 = uVar11;
                            }
                            bVar5 = PTR_eatanTbl_v_00226a30[uVar40 + (ulong)uVar53 * 0x96];
                            uVar53 = uVar46;
                          }
                          uVar20 = 0x40 - bVar5;
                          if (-1 < (int)uVar55) {
                            uVar20 = (uint)bVar5;
                          }
                          uVar55 = 0x80 - uVar20;
                          if (-1 < (int)uVar57) {
                            uVar55 = uVar20;
                          }
                          uVar56 = *(undefined8 *)(pbVar48 + 4);
                          if ((int)uVar55 <= (int)uVar53) {
                            uVar55 = uVar55 + 0x80;
                          }
                          iVar52 = (int)*(undefined8 *)(pbVar28 + 4) - (int)uVar56;
                          iVar54 = (int)((ulong)*(undefined8 *)(pbVar28 + 4) >> 0x20) -
                                   (int)((ulong)uVar56 >> 0x20);
                          uVar55 = uVar55 - uVar53;
                          uVar53 = uVar55 & 0x7f;
                          if ((int)uVar55 < 0x80) {
                            uVar53 = uVar55;
                          }
                          uVar55 = MP_INT_ABS(iVar52);
                          uVar57 = MP_INT_ABS(iVar54);
                          if (uVar57 < 0x96 && uVar55 < 0x96) {
                            uVar40 = (ulong)uVar57;
                            uVar20 = (uint)(byte)PTR_edistTbl_v_00226a38
                                                 [uVar40 + (ulong)uVar55 * 0x96];
                          }
                          else {
                            uVar20 = uVar55 / 0x96 + 1;
                            if (uVar20 <= uVar57 / 0x96 + 1) {
                              uVar20 = uVar57 / 0x96 + 1;
                            }
                            uVar11 = 0;
                            if (uVar20 != 0) {
                              uVar11 = uVar55 / uVar20;
                            }
                            uVar55 = 0;
                            if (uVar20 != 0) {
                              uVar55 = uVar57 / uVar20;
                            }
                            uVar40 = (ulong)uVar55;
                            uVar20 = uVar20 * (byte)PTR_edistTbl_v_00226a38
                                                    [uVar40 + (ulong)uVar11 * 0x96];
                            uVar55 = uVar11;
                          }
                          uVar57 = 0x40 - (byte)PTR_eatanTbl_v_00226a30
                                                [uVar40 + (ulong)uVar55 * 0x96];
                          if (-1 < iVar52) {
                            uVar57 = (uint)(byte)PTR_eatanTbl_v_00226a30
                                                 [uVar40 + (ulong)uVar55 * 0x96];
                          }
                          uVar55 = 0x80 - uVar57;
                          if (-1 < iVar54) {
                            uVar55 = uVar57;
                          }
                          if ((int)uVar55 <= (int)uVar51) {
                            uVar55 = uVar55 + 0x80;
                          }
                          uVar55 = uVar55 - uVar51;
                          uVar57 = uVar55 & 0x7f;
                          if ((int)uVar55 < 0x80) {
                            uVar57 = uVar55;
                          }
                          iVar52 = (int)uVar50 / 10;
                          if (0x8b < (int)uVar50) {
                            iVar52 = 0xe;
                          }
                          if (*(int *)(&DAT_0014d6f0 + (long)iVar52 * 4) < (int)uVar19)
                          goto joined_r0x001a2e7c;
                          lVar36 = (long)iVar52;
                          uVar50 = uVar50 - uVar20;
                          uVar55 = -uVar50;
                          if (-1 < (int)uVar50) {
                            uVar55 = uVar50;
                          }
                          if (*(int *)(&DAT_002697f8 + lVar36 * 4) < (int)uVar55)
                          goto joined_r0x001a2e7c;
                          iVar31 = uVar53 - uVar57;
                          iVar54 = -0x80;
                          if (((int)uVar34 < iVar31 & bVar16) == 0) {
                            iVar54 = 0;
                          }
                          iVar10 = iVar18;
                          if (iVar26 <= iVar31) {
                            iVar10 = iVar54;
                          }
                          uVar53 = iVar10 + iVar31;
                          uVar57 = -uVar53;
                          if (-1 < (int)uVar53) {
                            uVar57 = uVar53;
                          }
                          if (*(int *)(&DAT_0014d5c4 + lVar36 * 4) < (int)uVar57)
                          goto joined_r0x001a2e7c;
                          if (((uVar55 < 0x14) && (uVar57 < 0x10)) &&
                             (uVar53 = *(int *)(&DAT_00269ce4 + (ulong)uVar57 * 4 + lVar36 * 0x40) +
                                       *(int *)(&DAT_0026a0a4 + (ulong)uVar19 * 4 + lVar36 * 0x40) +
                                       *(int *)(&DAT_00269834 +
                                               (ulong)uVar55 * 4 + (long)iVar52 * 0x50),
                             9 < (int)uVar53)) {
                            local_140 = CONCAT44(local_140._4_4_ + 1,uVar53 / 10 + (int)local_140);
                          }
                        }
                        else {
joined_r0x001a2e7c:
                          if (lVar47 == 0) break;
                        }
                        lVar47 = lVar47 + 0x14;
                      } while ((ulong)uVar38 * 0x14 != lVar47);
                      if (2 < (int)local_140._4_4_) {
                        lVar36 = (long)(int)local_140 * 0x14d;
                        lVar47 = lVar36 + 3;
                        if (-1 < lVar36) {
                          lVar47 = lVar36;
                        }
                        auVar12 = SEXT816((lVar47 >> 2) + 0x32) * ZEXT816(0xa3d70a3d70a3d70b);
                        uVar29 = (int)(auVar12._8_8_ >> 6) - (auVar12._12_4_ >> 0x1f);
                        if ((iVar2 <= (int)uVar29) &&
                           (auVar12._8_8_ = 0, auVar12._0_8_ = (ulong)local_140._4_4_ * 0x9c4 + 0x32
                           , uVar30 = SUB164(auVar12 * ZEXT816(0x28f5c28f5c28f5d),8),
                           iVar22 <= (int)uVar30)) {
                          if (99 < uVar29) {
                            uVar29 = 100;
                          }
                          *(short *)(param_5 + (ulong)uVar42 * 0x184 + 0x4c) =
                               (short)((ulong)local_140 >> 0x20);
                          if (99 < uVar30) {
                            uVar30 = 100;
                          }
                          *(short *)(param_5 + (ulong)uVar42 * 0x184 + 0x4e) = (short)uVar30;
                          *(int *)(param_5 + (ulong)uVar42 * 0x184 + 0x14) = (int)local_140;
                          *(uint *)(param_5 + (ulong)uVar42 * 0x184 + 0x18) = uVar29;
                          if ((int)local_140 != 0) {
                            uVar40 = 0;
                            piVar43 = &DAT_0026a4a4;
                            puVar37 = (ushort *)(pbVar49 + 0x10);
                            do {
                              if ((((int)(uint)*puVar37 < (int)param_2) &&
                                  (pcVar33 = param_5 + (ulong)*puVar37 * 0x184, *pcVar33 != '\0'))
                                 && ((sVar8 = *(short *)(pcVar33 + 0x48),
                                     sVar8 == *(short *)(pbVar28 + (long)piVar43[-1] * 0x14 + 0x10)
                                     || ((sVar8 == *(short *)(pbVar28 + (long)*piVar43 * 0x14 + 0x10
                                                             ) ||
                                         (sVar8 == *(short *)(pbVar28 +
                                                             (long)piVar43[1] * 0x14 + 0x10))))))) {
                                uVar3 = *(undefined4 *)(pcVar33 + 0x10);
                                *(short *)(pcVar45 + uVar40 * 2 + 0x50) = sVar8;
                                *(undefined4 *)(pcVar45 + uVar40 * 4 + 0x28) = uVar3;
                              }
                              bVar17 = uVar40 < 7;
                              uVar40 = uVar40 + 1;
                              piVar43 = piVar43 + 1;
                              puVar37 = puVar37 + 10;
                            } while (bVar17);
                            *pcVar45 = '\x01';
                            *(ushort *)(pcVar45 + 0x48) = uVar9;
                            *(int *)(pcVar45 + 0x10) = (int)local_140;
                            local_144 = local_144 + 1;
                            pcVar45[2] = '\x04';
                            goto LAB_001a2a8c;
                          }
                        }
                      }
                    }
                    if (pcVar45[2] == '\x04') {
                      pcVar45[2] = '\x05';
                    }
                    else {
                      pcVar45[2] = '\x04';
                    }
                  }
                }
                else if (*(ushort *)(pcVar45 + 0x48) == uVar9) {
                  if (*(int *)(pcVar45 + 0x10) < iVar52) {
                    *(int *)(pcVar45 + 0x10) = iVar52;
                  }
LAB_001a2a8c:
                  pcVar45[1] = pcVar45[1] + '\x01';
                }
                else {
                  pcVar45 = pcVar21 + uVar25 * 4 + 0x28;
                  pcVar45[0] = '\x01';
                  pcVar45[1] = '\0';
                  pcVar45[2] = '\0';
                  pcVar45[3] = '\0';
                }
              }
            }
          }
LAB_001a2a30:
          bVar17 = uVar25 < 7;
          uVar25 = uVar25 + 1;
        } while (bVar17);
      }
      uVar24 = uVar24 + 1;
      pcVar21 = pcVar21 + 0x184;
    } while (uVar24 != uVar44);
    if ((local_144 == 0) || (iVar41 = iVar41 + 1, iVar41 == 5)) break;
  }
  if (*(long *)(lVar13 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


