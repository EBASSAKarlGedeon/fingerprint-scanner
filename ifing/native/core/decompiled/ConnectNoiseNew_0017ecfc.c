
void ConnectNoiseNew(ulong param_1,int param_2,undefined8 param_3,undefined8 param_4,int param_5,
                    int param_6,int param_7,int param_8,long param_9)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  uint *puVar16;
  uint *puVar17;
  undefined8 extraout_x1;
  int iVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  long lVar25;
  int iVar26;
  int iVar27;
  long lVar28;
  ulong uVar29;
  int *piVar30;
  ulong uVar31;
  int *piVar32;
  uint *puVar33;
  uint *puVar34;
  uint uVar35;
  ulong uVar36;
  ulong uVar37;
  int local_230;
  int local_204;
  int local_200 [20];
  uint local_1b0 [20];
  uint local_160 [20];
  uint local_110 [20];
  uint local_c0 [20];
  long local_70;
  
  lVar11 = tpidr_el0;
  local_70 = *(long *)(lVar11 + 0x28);
  if (param_6 < param_8) {
    iVar18 = (int)param_1;
    lVar21 = (long)iVar18;
    uVar24 = (ulong)param_6;
    do {
      uVar23 = (uint)uVar24;
      uVar19 = uVar23;
      if ((int)uVar23 < 0x13) {
        uVar19 = 0x12;
      }
      if (param_5 < param_7) {
        lVar28 = param_9 + uVar24 * lVar21;
        iVar5 = 8;
        if (0x11 < (long)uVar24) {
          iVar5 = uVar23 - 10;
        }
        iVar6 = uVar23 + 10;
        if (param_2 + -9 <= (int)(uVar23 + 10)) {
          iVar6 = param_2 + -9;
        }
        uVar36 = (long)param_5;
        local_230 = param_5 + 10;
        do {
          uVar35 = (uint)uVar36;
          uVar20 = uVar35;
          if ((int)uVar35 < 0x13) {
            uVar20 = 0x12;
          }
          if ((*(char *)(lVar28 + uVar36) == '\x03') && (iVar5 <= iVar6)) {
            iVar12 = uVar35 + 10;
            if (iVar18 + -9 <= (int)(uVar35 + 10)) {
              iVar12 = iVar18 + -9;
            }
            iVar13 = 8;
            if (0x11 < (long)uVar36) {
              iVar13 = uVar35 - 10;
            }
            uVar37 = 0;
            lVar25 = param_9 + lVar21 * ((ulong)uVar19 - 10);
            uVar22 = (ulong)uVar19 - 10;
            do {
              if (iVar13 <= iVar12) {
                iVar27 = uVar23 - (int)uVar22;
                uVar29 = (ulong)uVar20;
                iVar26 = local_230 - uVar20;
                do {
                  if ((*(char *)(lVar25 + uVar29 + -10) == '\x03') &&
                     (uVar22 != (uVar24 & 0xffffffff) || (uVar36 & 0xffffffff) + 10 != uVar29)) {
                    uVar15 = -(uVar37 >> 0x1f) & 0xfffffffc00000000 | uVar37 << 2;
                    *(int *)((long)local_160 + uVar15) = (int)uVar29 + -10;
                    *(int *)((long)local_1b0 + uVar15) = (int)uVar22;
                    *(int *)((long)local_200 + uVar15) = iVar27 * iVar27 + iVar26 * iVar26;
                    if (0x12 < (int)uVar37) {
                      uVar37 = 0x14;
                      goto LAB_0017ef68;
                    }
                    uVar37 = (ulong)((int)uVar37 + 1);
                  }
                  lVar14 = uVar29 - 10;
                  uVar29 = uVar29 + 1;
                  iVar26 = iVar26 + -1;
                } while (lVar14 < iVar12);
              }
              lVar25 = lVar25 + lVar21;
              bVar1 = (long)uVar22 < (long)iVar6;
              uVar22 = uVar22 + 1;
            } while (bVar1);
            if ((int)uVar37 != 0) {
              if (1 < (int)uVar37) {
LAB_0017ef68:
                uVar22 = 1;
                uVar29 = 0;
                piVar30 = local_200;
                puVar33 = local_160;
                puVar34 = local_1b0;
                do {
                  puVar34 = puVar34 + 1;
                  puVar33 = puVar33 + 1;
                  piVar30 = piVar30 + 1;
                  uVar15 = uVar29 + 1;
                  puVar16 = puVar33;
                  puVar17 = puVar34;
                  uVar31 = uVar37;
                  piVar32 = piVar30;
                  do {
                    iVar12 = local_200[uVar29];
                    if (*piVar32 < iVar12) {
                      local_200[uVar29] = *piVar32;
                      uVar20 = local_160[uVar29];
                      local_160[uVar29] = *puVar16;
                      uVar10 = local_1b0[uVar29];
                      *piVar32 = iVar12;
                      local_1b0[uVar29] = *puVar17;
                      *puVar16 = uVar20;
                      *puVar17 = uVar10;
                    }
                    uVar31 = uVar31 - 1;
                    puVar17 = puVar17 + 1;
                    puVar16 = puVar16 + 1;
                    piVar32 = piVar32 + 1;
                  } while (uVar22 != uVar31);
                  uVar22 = uVar22 + 1;
                  uVar29 = uVar15;
                } while (uVar15 != (int)uVar37 - 1);
              }
              local_204 = 2;
              local_110[0] = uVar23;
              local_110[1] = uVar23;
              local_c0[0] = uVar35;
              local_c0[1] = uVar35;
              iVar12 = Trace(param_1,param_2,param_9,local_c0,local_110,&local_204);
              if (iVar12 != 0) {
                lVar25 = (long)local_204 + -1;
                uVar20 = (int)lVar25 >> 1;
                uVar22 = -(ulong)(uVar20 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar20 << 2;
                uVar20 = *(uint *)((long)local_110 + uVar22);
                uVar10 = *(int *)((long)local_c0 + uVar22) - uVar35;
                if ((uVar10 == 0) && (uVar20 == uVar23)) {
                  iVar12 = 0;
                }
                else {
                  uVar2 = -uVar10;
                  if (-1 < (int)uVar10) {
                    uVar2 = uVar10;
                  }
                  uVar20 = uVar20 - uVar23;
                  uVar8 = -uVar20;
                  if (-1 < (int)uVar20) {
                    uVar8 = uVar20;
                  }
                  uVar3 = 0x40 - (byte)PTR_eatanTbl_00226930[(ulong)uVar8 + (ulong)uVar2 * 0x96];
                  if (-1 < (int)uVar10) {
                    uVar3 = (uint)(byte)PTR_eatanTbl_00226930[(ulong)uVar8 + (ulong)uVar2 * 0x96];
                  }
                  uVar10 = -uVar3;
                  if (-1 < (int)uVar20) {
                    uVar10 = uVar3;
                  }
                  iVar12 = (int)(uVar10 * 0x6ddd) / 10000;
                }
                uVar20 = local_c0[lVar25] - uVar35;
                if ((uVar20 == 0) && (local_110[lVar25] == uVar23)) {
                  iVar13 = 0;
                }
                else {
                  uVar2 = local_110[lVar25] - uVar23;
                  uVar10 = -uVar20;
                  if (-1 < (int)uVar20) {
                    uVar10 = uVar20;
                  }
                  uVar8 = -uVar2;
                  if (-1 < (int)uVar2) {
                    uVar8 = uVar2;
                  }
                  uVar3 = 0x40 - (byte)PTR_eatanTbl_00226930[(ulong)uVar8 + (ulong)uVar10 * 0x96];
                  if (-1 < (int)uVar20) {
                    uVar3 = (uint)(byte)PTR_eatanTbl_00226930[(ulong)uVar8 + (ulong)uVar10 * 0x96];
                  }
                  uVar20 = -uVar3;
                  if (-1 < (int)uVar2) {
                    uVar20 = uVar3;
                  }
                  iVar13 = (int)(uVar20 * 0x6ddd) / 10000;
                }
                iVar26 = -iVar12;
                if (-1 < iVar12) {
                  iVar26 = iVar12;
                }
                iVar27 = -iVar13;
                if (-1 < iVar13) {
                  iVar27 = iVar13;
                }
                uVar10 = iVar26 - iVar27;
                uVar20 = -uVar10;
                if (-1 < (int)uVar10) {
                  uVar20 = uVar10;
                }
                if (iVar13 * iVar12 < 0) {
                  iVar26 = iVar12 - (uVar20 >> 1);
                }
                else if (iVar12 < 0) {
                  iVar26 = (uVar20 >> 1) + iVar12;
                }
                else {
                  iVar26 = iVar12 - (uVar20 >> 1);
                }
                iVar27 = iVar13;
                if (iVar12 != 0) {
                  iVar27 = iVar26;
                }
                if (iVar13 != 0) {
                  iVar12 = iVar27;
                }
                if (0 < (int)uVar37) {
                  puVar33 = local_160;
                  puVar34 = local_1b0;
                  do {
                    uVar20 = *puVar33;
                    uVar10 = *puVar34;
                    local_204 = 2;
                    local_110[0] = uVar10;
                    local_110[1] = uVar10;
                    local_c0[0] = uVar20;
                    local_c0[1] = uVar20;
                    iVar13 = Trace(param_1,param_2,param_9,local_c0,local_110,&local_204);
                    if (iVar13 != 0) {
                      lVar25 = (long)local_204 + -1;
                      uVar2 = (int)lVar25 >> 1;
                      uVar22 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
                      uVar2 = *(uint *)((long)local_c0 + uVar22);
                      uVar8 = *(uint *)((long)local_110 + uVar22);
                      if (uVar2 == uVar20 && uVar8 == uVar10) {
                        iVar13 = 0;
                      }
                      else {
                        uVar2 = uVar2 - uVar20;
                        uVar3 = -uVar2;
                        if (-1 < (int)uVar2) {
                          uVar3 = uVar2;
                        }
                        uVar8 = uVar8 - uVar10;
                        uVar9 = -uVar8;
                        if (-1 < (int)uVar8) {
                          uVar9 = uVar8;
                        }
                        uVar7 = 0x40 - (byte)PTR_eatanTbl_00226930
                                             [(ulong)uVar9 + (ulong)uVar3 * 0x96];
                        if (-1 < (int)uVar2) {
                          uVar7 = (uint)(byte)PTR_eatanTbl_00226930
                                              [(ulong)uVar9 + (ulong)uVar3 * 0x96];
                        }
                        uVar2 = -uVar7;
                        if (-1 < (int)uVar8) {
                          uVar2 = uVar7;
                        }
                        iVar13 = (int)(uVar2 * 0x6ddd) / 10000;
                      }
                      if ((local_c0[lVar25] == uVar20) && (local_110[lVar25] == uVar10)) {
                        iVar26 = 0;
                      }
                      else {
                        uVar8 = local_c0[lVar25] - uVar20;
                        uVar2 = -uVar8;
                        if (-1 < (int)uVar8) {
                          uVar2 = uVar8;
                        }
                        uVar9 = local_110[lVar25] - uVar10;
                        uVar3 = -uVar9;
                        if (-1 < (int)uVar9) {
                          uVar3 = uVar9;
                        }
                        uVar7 = 0x40 - (byte)PTR_eatanTbl_00226930
                                             [(ulong)uVar3 + (ulong)uVar2 * 0x96];
                        if (-1 < (int)uVar8) {
                          uVar7 = (uint)(byte)PTR_eatanTbl_00226930
                                              [(ulong)uVar3 + (ulong)uVar2 * 0x96];
                        }
                        uVar2 = -uVar7;
                        if (-1 < (int)uVar9) {
                          uVar2 = uVar7;
                        }
                        iVar26 = (int)(uVar2 * 0x6ddd) / 10000;
                      }
                      iVar27 = -iVar13;
                      if (-1 < iVar13) {
                        iVar27 = iVar13;
                      }
                      iVar4 = -iVar26;
                      if (-1 < iVar26) {
                        iVar4 = iVar26;
                      }
                      uVar8 = iVar27 - iVar4;
                      uVar2 = -uVar8;
                      if (-1 < (int)uVar8) {
                        uVar2 = uVar8;
                      }
                      if (iVar26 * iVar13 < 0) {
                        iVar27 = iVar13 - (uVar2 >> 1);
                      }
                      else if (iVar13 < 0) {
                        iVar27 = (uVar2 >> 1) + iVar13;
                      }
                      else {
                        iVar27 = iVar13 - (uVar2 >> 1);
                      }
                      iVar4 = iVar26;
                      if (iVar13 != 0) {
                        iVar4 = iVar27;
                      }
                      if (iVar26 != 0) {
                        iVar13 = iVar4;
                      }
                      iVar13 = iVar12 - iVar13;
                      iVar26 = -iVar13;
                      if (-1 < iVar13) {
                        iVar26 = iVar13;
                      }
                      uVar8 = 0xb4 - iVar26;
                      uVar2 = -uVar8;
                      if (-1 < (int)uVar8) {
                        uVar2 = uVar8;
                      }
                      if (((uVar2 < 0x2d) &&
                          (iVar13 = checkConnectivity(param_1,param_2,uVar36 & 0xffffffff,uVar24,
                                                      uVar20,uVar10,param_9), iVar13 != 0)) &&
                         (iVar13 = checkCrossLine(param_1,param_2,uVar36 & 0xffffffff,uVar24,uVar20,
                                                  uVar10,param_9), iVar13 == 2)) {
                        connectPoints(param_1 & 0xffffffff,extraout_x1,uVar36 & 0xffffffff,
                                      uVar24 & 0xffffffff,uVar20,uVar10);
                        uVar2 = uVar35;
                        if ((int)uVar20 <= (int)uVar35) {
                          uVar2 = uVar20;
                        }
                        if ((int)uVar35 <= (int)uVar20) {
                          uVar35 = uVar20;
                        }
                        *(undefined1 *)(lVar28 + uVar36) = 1;
                        *(undefined1 *)
                         (param_9 + (long)(int)uVar10 * (long)iVar18 + (long)(int)uVar20) = 1;
                        uVar20 = uVar23;
                        if ((int)uVar10 <= (int)uVar23) {
                          uVar20 = uVar10;
                        }
                        uVar8 = uVar23;
                        if ((int)uVar23 <= (int)uVar10) {
                          uVar8 = uVar10;
                        }
                        PostThin(param_1 & 0xffffffff,param_2,uVar2,uVar20,uVar35,uVar8,param_9);
                        positionMark(param_1 & 0xffffffff,param_2,uVar2,uVar20,uVar35,uVar8,param_9)
                        ;
                        break;
                      }
                    }
                    uVar37 = uVar37 - 1;
                    puVar33 = puVar33 + 1;
                    puVar34 = puVar34 + 1;
                  } while (uVar37 != 0);
                }
              }
            }
          }
          uVar36 = uVar36 + 1;
          local_230 = local_230 + 1;
        } while ((int)uVar36 != param_7);
      }
      uVar24 = uVar24 + 1;
    } while ((int)uVar24 != param_8);
  }
  if (*(long *)(lVar11 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


