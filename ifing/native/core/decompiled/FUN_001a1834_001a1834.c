
void FUN_001a1834(byte *param_1,int param_2,long param_3,byte *param_4,undefined8 *param_5)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  ushort *puVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  int iVar22;
  ulong uVar23;
  int iVar24;
  long lVar25;
  int iVar26;
  int iVar27;
  byte *pbVar28;
  uint uVar29;
  uint uVar30;
  byte *pbVar31;
  uint uVar32;
  ushort *puVar33;
  int iVar34;
  int iVar36;
  undefined8 uVar35;
  int iVar37;
  undefined8 uVar38;
  uint uVar39;
  int iVar40;
  uint uVar42;
  int iVar43;
  undefined8 uVar41;
  undefined8 uVar44;
  uint uVar45;
  int iVar47;
  uint uVar48;
  undefined8 uVar46;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  int local_a4;
  int local_68;
  
  if (0 < param_2) {
    iVar19 = 0;
    pbVar13 = param_4 + 0x74;
    pbVar15 = param_4;
    do {
      bVar2 = *pbVar15;
      uVar20 = (ulong)bVar2;
      if (bVar2 != 0) {
        if (bVar2 == 1) {
          uVar23 = 0;
        }
        else {
          uVar23 = uVar20 & 0xfe;
          uVar18 = uVar23;
          pbVar10 = pbVar13;
          do {
            uVar18 = uVar18 - 2;
            pbVar10[-0x28] = 0;
            pbVar10[-0x27] = 0;
            pbVar10[0x38] = 0;
            pbVar10[0x39] = 0;
            pbVar10[-0x60] = 0;
            pbVar10[-0x5f] = 0;
            pbVar10[-0x5e] = 0;
            pbVar10[-0x5d] = 0;
            pbVar10[0] = 0;
            pbVar10[1] = 0;
            pbVar10[2] = 0;
            pbVar10[3] = 0;
            pbVar10 = pbVar10 + 0xc0;
          } while (uVar18 != 0);
          if (uVar23 == uVar20) goto LAB_001a1870;
        }
        lVar21 = uVar20 - uVar23;
        lVar25 = uVar23 * 0x60;
        do {
          lVar21 = lVar21 + -1;
          (pbVar15 + lVar25 + 0x4c)[0] = 0;
          (pbVar15 + lVar25 + 0x4c)[1] = 0;
          pbVar10 = pbVar15 + lVar25 + 0x14;
          pbVar10[0] = 0;
          pbVar10[1] = 0;
          pbVar10[2] = 0;
          pbVar10[3] = 0;
          lVar25 = lVar25 + 0x60;
        } while (lVar21 != 0);
      }
LAB_001a1870:
      bVar2 = DAT_0026a494;
      iVar19 = iVar19 + 1;
      pbVar15 = pbVar15 + 0x184;
      pbVar13 = pbVar13 + 0x184;
    } while (iVar19 != param_2);
    if (0 < param_2) {
      local_a4 = 0;
      iVar19 = 10;
      if (DAT_0026a478 == '\0') {
        iVar19 = 0;
      }
      iVar1 = *(int *)PTR_GLOBAL_MATCHING_AREA_00226a28;
      iVar22 = -0x40;
      if (DAT_0026a498 == '\0') {
        iVar22 = 0;
      }
      iVar26 = 0x40;
      if (DAT_0026a498 == '\0') {
        iVar26 = 0;
      }
      iVar24 = 0;
      iVar17 = 0x80;
      if (DAT_0026a494 == 0) {
        iVar17 = 0;
      }
      iVar27 = -0x80;
      if (DAT_0026a494 == 0) {
        iVar27 = 0;
      }
      pbVar13 = param_1;
      pbVar15 = param_4;
      do {
        bVar3 = *pbVar15;
        if ((ulong)bVar3 != 0) {
          uVar20 = 0;
          pbVar10 = pbVar15 + 4;
          do {
            if (iVar19 <= *(int *)(pbVar10 + 0xc)) {
              iVar7 = 0;
              pbVar28 = (byte *)(param_3 + (ulong)*(ushort *)(pbVar10 + 0x44) * 0xb0);
              sVar6 = 0;
              local_68 = 0;
              pbVar16 = param_1;
              puVar11 = (ushort *)(param_4 + 0x48);
              pbVar31 = param_4;
              do {
                if ((iVar24 != iVar7) && (uVar30 = (uint)*pbVar31, *pbVar31 != 0)) {
                  iVar34 = (int)*(undefined8 *)(pbVar13 + 4);
                  iVar8 = (int)*(undefined8 *)(pbVar16 + 4);
                  iVar36 = (int)((ulong)*(undefined8 *)(pbVar13 + 4) >> 0x20);
                  iVar47 = (int)((ulong)*(undefined8 *)(pbVar16 + 4) >> 0x20);
                  uVar39 = (iVar34 - iVar8) + (iVar8 - iVar34) * 2 * (uint)(iVar34 < iVar8);
                  uVar42 = (iVar36 - iVar47) + (iVar47 - iVar36) * 2 * (uint)(iVar36 < iVar47);
                  if (((int)uVar39 <= iVar1) && (uVar18 = (ulong)uVar42, (int)uVar42 <= iVar1)) {
                    uVar9 = (uint)*pbVar13;
                    if (pbVar10[0x5c] == 1) {
                      uVar12 = 0;
                      if (uVar9 != 0) {
                        uVar12 = 0x80 - (uVar9 & 0x7f);
                      }
                      if (uVar39 < 0x96 && uVar42 < 0x96) goto LAB_001a1ac0;
LAB_001a1ae8:
                      uVar32 = uVar39 / 0x96 + 1;
                      if (uVar32 <= uVar42 / 0x96 + 1) {
                        uVar32 = uVar42 / 0x96 + 1;
                      }
                      uVar45 = 0;
                      if (uVar32 != 0) {
                        uVar45 = uVar39 / uVar32;
                      }
                      uVar39 = 0;
                      if (uVar32 != 0) {
                        uVar39 = uVar42 / uVar32;
                      }
                      uVar18 = (ulong)uVar39;
                      uVar32 = uVar32 * (byte)PTR_edistTbl_v_00226a38[uVar18 + (ulong)uVar45 * 0x96]
                      ;
                      uVar39 = uVar45;
                    }
                    else {
                      uVar12 = uVar9 & 0x7f;
                      if (-1 < (char)*pbVar13) {
                        uVar12 = uVar9;
                      }
                      if ((0x95 < uVar39) || (0x95 < uVar42)) goto LAB_001a1ae8;
LAB_001a1ac0:
                      uVar32 = (uint)(byte)PTR_edistTbl_v_00226a38[uVar18 + (ulong)uVar39 * 0x96];
                    }
                    uVar42 = 0x40 - (byte)PTR_eatanTbl_v_00226a30[uVar18 + (ulong)uVar39 * 0x96];
                    if (-1 < iVar34 - iVar8) {
                      uVar42 = (uint)(byte)PTR_eatanTbl_v_00226a30[uVar18 + (ulong)uVar39 * 0x96];
                    }
                    uVar39 = 0x80 - uVar42;
                    if (-1 < iVar36 - iVar47) {
                      uVar39 = uVar42;
                    }
                    if ((int)uVar39 <= (int)uVar12) {
                      uVar39 = uVar39 + 0x80;
                    }
                    uVar39 = uVar39 - uVar12;
                    uVar42 = uVar39 & 0x7f;
                    if ((int)uVar39 < 0x80) {
                      uVar42 = uVar39;
                    }
                    iVar36 = 0;
                    uVar39 = (int)uVar32 / 10;
                    iVar34 = uVar9 - *pbVar16;
                    if (0x8b < (int)uVar32) {
                      uVar39 = 0xe;
                    }
                    uVar18 = -(ulong)(uVar39 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar39 << 2;
                    iVar8 = -0x80;
                    if ((iVar26 < iVar34 & bVar2) == 0) {
                      iVar8 = 0;
                    }
                    iVar47 = iVar17;
                    if (iVar22 <= iVar34) {
                      iVar47 = iVar8;
                    }
                    puVar33 = puVar11;
                    do {
                      if ((iVar19 <= *(int *)(puVar33 + -0x1c)) &&
                         ((uint)*(ushort *)(pbVar10 + 0x44) != (uint)*puVar33)) {
                        pbVar14 = (byte *)(param_3 + (ulong)(uint)*puVar33 * 0xb0);
                        bVar4 = *pbVar28;
                        iVar37 = (uint)bVar4 - (uint)*pbVar14;
                        iVar8 = 0x80;
                        if ((iVar26 < iVar37 & bVar2) == 0) {
                          iVar8 = 0;
                        }
                        iVar40 = iVar27;
                        if (iVar22 <= iVar37) {
                          iVar40 = iVar8;
                        }
                        iVar40 = ((iVar47 + iVar34) - iVar37) + iVar40;
                        iVar8 = -0x80;
                        if ((iVar26 < iVar40 & bVar2) == 0) {
                          iVar8 = 0;
                        }
                        iVar37 = iVar17;
                        if (iVar22 <= iVar40) {
                          iVar37 = iVar8;
                        }
                        uVar9 = iVar37 + iVar40;
                        uVar12 = -uVar9;
                        if (-1 < (int)uVar9) {
                          uVar12 = uVar9;
                        }
                        if ((int)uVar12 <= *(int *)(&DAT_0014d6f0 + uVar18)) {
                          uVar35 = *(undefined8 *)(pbVar28 + 4);
                          iVar8 = (int)uVar35;
                          iVar40 = (int)*(undefined8 *)(pbVar14 + 4);
                          iVar37 = (int)((ulong)uVar35 >> 0x20);
                          iVar43 = (int)((ulong)*(undefined8 *)(pbVar14 + 4) >> 0x20);
                          uVar45 = (iVar8 - iVar40) + (iVar40 - iVar8) * 2 * (uint)(iVar8 < iVar40);
                          uVar48 = (iVar37 - iVar43) +
                                   (iVar43 - iVar37) * 2 * (uint)(iVar37 < iVar43);
                          uVar9 = bVar4 & 0x7f;
                          if (-1 < (char)bVar4) {
                            uVar9 = (uint)bVar4;
                          }
                          if (uVar45 < 0x96 && uVar48 < 0x96) {
                            uVar23 = (ulong)uVar48;
                            uVar29 = (uint)(byte)PTR_edistTbl_v_00226a38
                                                 [uVar23 + (ulong)uVar45 * 0x96];
                          }
                          else {
                            uVar29 = uVar45 / 0x96 + 1;
                            if (uVar29 <= uVar48 / 0x96 + 1) {
                              uVar29 = uVar48 / 0x96 + 1;
                            }
                            uVar5 = 0;
                            if (uVar29 != 0) {
                              uVar5 = uVar45 / uVar29;
                            }
                            uVar45 = 0;
                            if (uVar29 != 0) {
                              uVar45 = uVar48 / uVar29;
                            }
                            uVar23 = (ulong)uVar45;
                            uVar29 = uVar29 * (byte)PTR_edistTbl_v_00226a38
                                                    [uVar23 + (ulong)uVar5 * 0x96];
                            uVar45 = uVar5;
                          }
                          uVar48 = 0x40 - (byte)PTR_eatanTbl_v_00226a30
                                                [uVar23 + (ulong)uVar45 * 0x96];
                          if (-1 < iVar8 - iVar40) {
                            uVar48 = (uint)(byte)PTR_eatanTbl_v_00226a30
                                                 [uVar23 + (ulong)uVar45 * 0x96];
                          }
                          uVar45 = 0x80 - uVar48;
                          if (-1 < iVar37 - iVar43) {
                            uVar45 = uVar48;
                          }
                          if ((int)uVar45 <= (int)uVar9) {
                            uVar45 = uVar45 + 0x80;
                          }
                          uVar45 = uVar45 - uVar9;
                          uVar9 = uVar45 & 0x7f;
                          if ((int)uVar45 < 0x80) {
                            uVar9 = uVar45;
                          }
                          iVar37 = uVar42 - uVar9;
                          iVar8 = -0x80;
                          if ((iVar26 < iVar37 & bVar2) == 0) {
                            iVar8 = 0;
                          }
                          iVar40 = iVar17;
                          if (iVar22 <= iVar37) {
                            iVar40 = iVar8;
                          }
                          uVar9 = iVar40 + iVar37;
                          uVar45 = -uVar9;
                          if (-1 < (int)uVar9) {
                            uVar45 = uVar9;
                          }
                          if ((int)uVar45 <= *(int *)(&DAT_0014d6b4 + uVar18)) {
                            uVar29 = uVar32 - uVar29;
                            uVar9 = -uVar29;
                            if (-1 < (int)uVar29) {
                              uVar9 = uVar29;
                            }
                            if ((((int)uVar9 <= *(int *)(&DAT_002697bc + uVar18)) && (uVar9 < 0x14))
                               && ((uVar45 | uVar12) < 0x10)) {
                              uVar29 = (uint)pbVar16[0xc] - (uint)pbVar14[0xc];
                              uVar48 = -uVar29;
                              if (-1 < (int)uVar29) {
                                uVar48 = uVar29;
                              }
                              iVar8 = (*(int *)(&DAT_00269ce4 +
                                               (ulong)uVar45 * 4 + (long)(int)uVar39 * 0x40) +
                                      *(int *)(&DAT_0026a0a4 +
                                              (ulong)uVar12 * 4 + (long)(int)uVar39 * 0x40) +
                                      *(int *)(&DAT_00269834 +
                                              (ulong)uVar9 * 4 + (long)(int)uVar39 * 0x50)) / 10;
                              if (3 < uVar48) {
                                if (0xc < uVar48) {
                                  uVar48 = 0xd;
                                }
                                iVar37 = iVar8 * 10;
                                iVar8 = 0;
                                if (uVar48 + 7 != 0) {
                                  iVar8 = iVar37 / (int)(uVar48 + 7);
                                }
                              }
                              if (iVar36 <= iVar8) {
                                iVar36 = iVar8;
                              }
                            }
                          }
                        }
                      }
                      uVar30 = uVar30 - 1;
                      puVar33 = puVar33 + 0x30;
                    } while (uVar30 != 0);
                    if (0 < iVar36) {
                      sVar6 = sVar6 + 1;
                      local_68 = iVar36 + local_68;
                    }
                  }
                }
                iVar7 = iVar7 + 1;
                pbVar16 = pbVar16 + 0xb0;
                pbVar31 = pbVar31 + 0x184;
                puVar11 = puVar11 + 0xc2;
              } while (iVar7 != param_2);
              *(short *)(pbVar10 + 0x48) = sVar6;
              *(int *)(pbVar10 + 0x10) = local_68;
              if (local_a4 < local_68) {
                pbVar16 = pbVar15 + 4 + uVar20 * 0x60;
                uVar35 = *(undefined8 *)(pbVar16 + 0x40);
                uVar44 = *(undefined8 *)(pbVar16 + 0x58);
                uVar41 = *(undefined8 *)(pbVar16 + 0x50);
                uVar49 = *(undefined8 *)(pbVar16 + 0x28);
                uVar46 = *(undefined8 *)(pbVar16 + 0x20);
                uVar51 = *(undefined8 *)(pbVar16 + 0x38);
                uVar50 = *(undefined8 *)(pbVar16 + 0x30);
                param_5[9] = *(undefined8 *)(pbVar16 + 0x48);
                param_5[8] = uVar35;
                uVar38 = *(undefined8 *)(pbVar16 + 8);
                uVar35 = *(undefined8 *)pbVar16;
                uVar53 = *(undefined8 *)(pbVar16 + 0x18);
                uVar52 = *(undefined8 *)(pbVar16 + 0x10);
                param_5[0xb] = uVar44;
                param_5[10] = uVar41;
                param_5[5] = uVar49;
                param_5[4] = uVar46;
                param_5[7] = uVar51;
                param_5[6] = uVar50;
                *(short *)(param_5 + 9) = (short)iVar24;
                param_5[1] = uVar38;
                *param_5 = uVar35;
                param_5[3] = uVar53;
                param_5[2] = uVar52;
                *(short *)((long)param_5 + 0x46) = (short)uVar20;
                local_a4 = local_68;
              }
            }
            uVar20 = uVar20 + 1;
            pbVar10 = pbVar10 + 0x60;
          } while (uVar20 != bVar3);
        }
        iVar24 = iVar24 + 1;
        pbVar13 = pbVar13 + 0xb0;
        pbVar15 = pbVar15 + 0x184;
      } while (iVar24 != param_2);
    }
  }
  return;
}


