
void FUN_0019c790(long param_1,uint param_2,void *param_3,float *param_4)

{
  bool bVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  undefined1 auVar10 [16];
  uint uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  int *piVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  uint uVar24;
  int iVar25;
  ulong uVar26;
  ulong uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  double dVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  double dVar37;
  undefined1 auVar38 [16];
  double dVar39;
  double dVar40;
  int iVar41;
  double dVar42;
  double dVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  double dVar47;
  double dVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  float fVar51;
  int iVar52;
  int iVar53;
  float fVar54;
  double dVar55;
  byte bVar56;
  double dVar57;
  float fVar58;
  double dVar59;
  float fVar60;
  float local_e554;
  float local_e550;
  float local_e54c;
  int local_e540;
  float local_e510;
  float fStack_e50c;
  float local_e508;
  float fStack_e504;
  float local_e500;
  float fStack_e4fc;
  float local_e4f8;
  float fStack_e4f4;
  float local_e4f0;
  float fStack_e4ec;
  float local_e4e8;
  float fStack_e4e4;
  float local_e4e0;
  float fStack_e4dc;
  float local_e4d8;
  float fStack_e4d4;
  float local_e4d0 [2];
  undefined8 uStack_e4c8;
  float local_e4c0 [2];
  undefined8 uStack_e4b8;
  float local_b2d0 [2];
  undefined8 local_b2c8;
  float local_b2c0 [2];
  undefined8 local_b2b8;
  float local_b2b0 [2];
  undefined8 uStack_b2a8;
  float local_b2a0 [2];
  undefined8 uStack_b298;
  float local_80b0 [2];
  undefined8 uStack_80a8;
  float local_80a0 [2];
  undefined8 uStack_8098;
  float local_8090;
  int local_8088;
  int local_8080;
  int local_8078;
  undefined8 auStack_4eb0 [2];
  float afStack_4ea0 [4988];
  long local_b0;
  
  lVar6 = tpidr_el0;
  local_b0 = *(long *)(lVar6 + 0x28);
  if ((param_3 != (void *)0x0) && (memset(param_3,0,0x3200), 1 < (int)param_2)) {
    fVar28 = (float)FUN_0019ed04(param_1,param_2);
    fVar36 = 1.0;
    if (0.001 <= fVar28) {
      fVar36 = fVar28;
    }
    memset(local_b2b0,0,0x3200);
    uVar26 = 0;
    uVar24 = 0;
    uVar27 = (ulong)param_2;
    do {
      piVar3 = (int *)(param_1 + uVar26 * 0x10);
      uVar14 = 0;
      uVar12 = 0;
      piVar19 = (int *)(param_1 + 4);
      do {
        if (((uVar26 != uVar14) &&
            (fVar28 = SQRT((float)(*piVar19 - piVar3[1]) * (float)(*piVar19 - piVar3[1]) +
                           (float)(piVar19[-1] - *piVar3) * (float)(piVar19[-1] - *piVar3)),
            4.0 <= fVar28)) && ((int)uVar12 < 0x1000)) {
          lVar18 = (long)(int)uVar12;
          uVar12 = uVar12 + 1;
          local_80b0[lVar18 * 2] = (float)uVar14;
          local_80b0[lVar18 * 2 + 1] = fVar28;
        }
        uVar14 = uVar14 + 1;
        piVar19 = piVar19 + 4;
      } while (uVar27 != uVar14);
      if (uVar12 != 0) {
        qsort(local_80b0,(long)(int)uVar12,8,FUN_0019ef58);
        uVar11 = uVar12;
        if (7 < (int)uVar12) {
          uVar11 = 8;
        }
        if (0 < (int)uVar12) {
          local_b2d0[0] = local_80b0[0];
          if ((((uVar12 != 1) && (local_b2d0[1] = (float)uStack_80a8, uVar12 != 2)) &&
              ((local_b2c8._0_4_ = local_80a0[0], uVar12 != 3 &&
               ((local_b2c8._4_4_ = (float)uStack_8098, uVar12 != 4 &&
                (local_b2c0[0] = local_8090, uVar12 != 5)))))) &&
             ((local_b2c0[1] = (float)local_8088, uVar12 != 6 &&
              (local_b2b8._0_4_ = local_8080, uVar12 != 7)))) {
            local_b2b8._4_4_ = local_8078;
          }
          iVar41 = *piVar3;
          iVar5 = piVar3[1];
          uVar14 = 0;
          do {
            uVar23 = uVar14 + 1;
            piVar19 = (int *)(param_1 + (long)(int)local_b2d0[uVar14] * 0x10);
            fVar28 = (float)(piVar19[1] - iVar5);
            fVar34 = (float)(*piVar19 - iVar41);
            local_80b0[uVar14] = SQRT(fVar28 * fVar28 + fVar34 * fVar34) / fVar36;
            fVar60 = uStack_8098._4_4_;
            fVar58 = (float)uStack_8098;
            fVar29 = local_80a0[1];
            fVar35 = local_80a0[0];
            fVar30 = uStack_80a8._4_4_;
            fVar34 = (float)uStack_80a8;
            fVar28 = local_80b0[1];
            uVar14 = uVar23;
          } while (uVar11 != uVar23);
          if (uVar12 != 1) {
            bVar1 = local_80b0[0] <= local_80b0[1];
            if (!bVar1) {
              local_80b0[1] = local_80b0[0];
            }
            local_80b0[bVar1] = fVar28;
            if (2 < (int)uVar12) {
              if (local_80b0[1] <= (float)uStack_80a8) {
                lVar18 = 2;
              }
              else {
                uStack_80a8._0_4_ = local_80b0[1];
                if (local_80b0[0] <= fVar34) {
                  lVar18 = 1;
                }
                else {
                  lVar18 = 0;
                  local_80b0[1] = local_80b0[0];
                }
              }
              local_80b0[lVar18] = fVar34;
              if (uVar12 != 3) {
                if ((float)uStack_80a8 <= uStack_80a8._4_4_) {
                  lVar18 = 3;
                }
                else {
                  uStack_80a8._4_4_ = (float)uStack_80a8;
                  if (local_80b0[1] <= fVar30) {
                    lVar18 = 2;
                  }
                  else {
                    uStack_80a8._0_4_ = local_80b0[1];
                    if (local_80b0[0] <= fVar30) {
                      lVar18 = 1;
                    }
                    else {
                      lVar18 = 0;
                      local_80b0[1] = local_80b0[0];
                    }
                  }
                }
                local_80b0[lVar18] = fVar30;
                if (uVar12 != 4) {
                  if (uStack_80a8._4_4_ <= local_80a0[0]) {
                    lVar18 = 4;
                  }
                  else {
                    local_80a0[0] = uStack_80a8._4_4_;
                    if ((float)uStack_80a8 <= fVar35) {
                      lVar18 = 3;
                    }
                    else {
                      uStack_80a8._4_4_ = (float)uStack_80a8;
                      if (local_80b0[1] <= fVar35) {
                        lVar18 = 2;
                      }
                      else {
                        uStack_80a8._0_4_ = local_80b0[1];
                        if (local_80b0[0] <= fVar35) {
                          lVar18 = 1;
                        }
                        else {
                          lVar18 = 0;
                          local_80b0[1] = local_80b0[0];
                        }
                      }
                    }
                  }
                  local_80b0[lVar18] = fVar35;
                  if (uVar12 != 5) {
                    if (local_80a0[0] <= local_80a0[1]) {
                      lVar18 = 5;
                    }
                    else {
                      local_80a0[1] = local_80a0[0];
                      if (uStack_80a8._4_4_ <= fVar29) {
                        lVar18 = 4;
                      }
                      else {
                        local_80a0[0] = uStack_80a8._4_4_;
                        if ((float)uStack_80a8 <= fVar29) {
                          lVar18 = 3;
                        }
                        else {
                          uStack_80a8._4_4_ = (float)uStack_80a8;
                          if (local_80b0[1] <= fVar29) {
                            lVar18 = 2;
                          }
                          else {
                            uStack_80a8._0_4_ = local_80b0[1];
                            if (local_80b0[0] <= fVar29) {
                              lVar18 = 1;
                            }
                            else {
                              lVar18 = 0;
                              local_80b0[1] = local_80b0[0];
                            }
                          }
                        }
                      }
                    }
                    local_80b0[lVar18] = fVar29;
                    if (uVar12 != 6) {
                      if (local_80a0[1] <= (float)uStack_8098) {
                        lVar18 = 6;
                      }
                      else {
                        uStack_8098._0_4_ = local_80a0[1];
                        if (local_80a0[0] <= fVar58) {
                          lVar18 = 5;
                        }
                        else {
                          local_80a0[1] = local_80a0[0];
                          if (uStack_80a8._4_4_ <= fVar58) {
                            lVar18 = 4;
                          }
                          else {
                            local_80a0[0] = uStack_80a8._4_4_;
                            if ((float)uStack_80a8 <= fVar58) {
                              lVar18 = 3;
                            }
                            else {
                              uStack_80a8._4_4_ = (float)uStack_80a8;
                              if (local_80b0[1] <= fVar58) {
                                lVar18 = 2;
                              }
                              else {
                                uStack_80a8._0_4_ = local_80b0[1];
                                if (local_80b0[0] <= fVar58) {
                                  lVar18 = 1;
                                }
                                else {
                                  lVar18 = 0;
                                  local_80b0[1] = local_80b0[0];
                                }
                              }
                            }
                          }
                        }
                      }
                      local_80b0[lVar18] = fVar58;
                      if (uVar12 != 7) {
                        if ((float)uStack_8098 <= uStack_8098._4_4_) {
                          lVar18 = 7;
                        }
                        else {
                          uStack_8098._4_4_ = (float)uStack_8098;
                          if (local_80a0[1] <= fVar60) {
                            lVar18 = 6;
                          }
                          else {
                            uStack_8098._0_4_ = local_80a0[1];
                            if (local_80a0[0] <= fVar60) {
                              lVar18 = 5;
                            }
                            else {
                              local_80a0[1] = local_80a0[0];
                              if (uStack_80a8._4_4_ <= fVar60) {
                                lVar18 = 4;
                              }
                              else {
                                local_80a0[0] = uStack_80a8._4_4_;
                                if ((float)uStack_80a8 <= fVar60) {
                                  lVar18 = 3;
                                }
                                else {
                                  uStack_80a8._4_4_ = (float)uStack_80a8;
                                  if (local_80b0[1] <= fVar60) {
                                    lVar18 = 2;
                                  }
                                  else {
                                    uStack_80a8._0_4_ = local_80b0[1];
                                    if (fVar60 < local_80b0[0]) {
                                      local_80b0[1] = local_80b0[0];
                                      local_80b0[0] = fVar60;
                                      goto LAB_0019cd4c;
                                    }
                                    lVar18 = 1;
                                  }
                                }
                              }
                            }
                          }
                        }
                        local_80b0[lVar18] = fVar60;
                      }
                    }
                  }
                }
              }
            }
          }
LAB_0019cd4c:
          if (0x3ff < (int)uVar24) goto LAB_0019cd98;
          local_e4d0[(int)uVar24] = local_80b0[uVar11 >> 1];
          if (uVar24 == 0x3ff) {
            uVar24 = 0x400;
            goto LAB_0019cd98;
          }
          uVar24 = uVar24 + 1;
        }
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 != uVar27);
    local_e54c = fVar36;
    if (0 < (int)uVar24) {
LAB_0019cd98:
      qsort(local_e4d0,(ulong)uVar24,4,FUN_0019ef40);
      local_e54c = local_e4d0[uVar24 >> 1];
    }
    if ((int)param_2 < 2) {
      param_2 = 1;
    }
    local_e550 = 0.4;
    lVar18 = 0;
    local_e554 = 1.2;
    do {
      fVar34 = (float)(&DAT_00141768)[lVar18];
      memset(local_e4d0,0,0x3200);
      uVar26 = 0;
      local_e540 = 0;
      fVar28 = local_e550;
      if (0.4 <= local_e54c * fVar34) {
        fVar28 = local_e54c * fVar34;
      }
      fVar34 = local_e554;
      if (fVar28 <= 1.2) {
        fVar34 = fVar28;
      }
      do {
        piVar3 = (int *)(param_1 + uVar26 * 0x10);
        uVar14 = 0;
        uVar24 = 0;
        piVar19 = (int *)(param_1 + 4);
        do {
          if (((uVar26 != uVar14) &&
              (fVar28 = SQRT((float)(*piVar19 - piVar3[1]) * (float)(*piVar19 - piVar3[1]) +
                             (float)(piVar19[-1] - *piVar3) * (float)(piVar19[-1] - *piVar3)),
              4.0 <= fVar28)) && ((int)uVar24 < 0x1000)) {
            lVar16 = (long)(int)uVar24;
            uVar24 = uVar24 + 1;
            local_80b0[lVar16 * 2] = (float)uVar14;
            local_80b0[lVar16 * 2 + 1] = fVar28;
          }
          uVar14 = uVar14 + 1;
          piVar19 = piVar19 + 4;
        } while (uVar27 != uVar14);
        if (uVar24 != 0) {
          qsort(local_80b0,(long)(int)uVar24,8,FUN_0019ef58);
          uVar12 = uVar24;
          if (7 < (int)uVar24) {
            uVar12 = 8;
          }
          if (0 < (int)uVar24) {
            local_b2d0[0] = local_80b0[0];
            if ((((uVar24 != 1) && (local_b2d0[1] = (float)uStack_80a8, uVar24 != 2)) &&
                (((local_b2c8._0_4_ = local_80a0[0], uVar24 != 3 &&
                  ((local_b2c8._4_4_ = (float)uStack_8098, uVar24 != 4 &&
                   (local_b2c0[0] = local_8090, uVar24 != 5)))) &&
                 (local_b2c0[1] = (float)local_8088, uVar24 != 6)))) &&
               (local_b2b8._0_4_ = local_8080, uVar24 != 7)) {
              local_b2b8._4_4_ = local_8078;
            }
            if (4 < (int)uVar24) {
              memset(local_80b0,0,0x3200);
              bVar56 = *(byte *)(piVar3 + 2);
              fVar28 = (float)NEON_ucvtf((uint)*(byte *)(param_1 + (long)(int)local_b2d0[0] * 0x10 +
                                                        8));
              sincosf(fVar28 * 0.024543693,&fStack_e4d4,&local_e4d8);
              fVar35 = local_e4d8;
              fVar58 = fStack_e4d4 + 0.0;
              fVar28 = (float)NEON_ucvtf((uint)*(byte *)(param_1 + (long)(int)local_b2d0[1] * 0x10 +
                                                        8));
              sincosf(fVar28 * 0.024543693,&fStack_e4dc,&local_e4e0);
              fVar30 = local_e4e0;
              fVar58 = fVar58 + fStack_e4dc;
              fVar28 = (float)NEON_ucvtf((uint)*(byte *)(param_1 + (long)(int)(float)local_b2c8 *
                                                                   0x10 + 8));
              sincosf(fVar28 * 0.024543693,&fStack_e4e4,&local_e4e8);
              fVar28 = local_e4e8;
              fVar58 = fVar58 + fStack_e4e4;
              fVar29 = (float)NEON_ucvtf((uint)*(byte *)(param_1 + (long)(int)local_b2c8._4_4_ *
                                                                   0x10 + 8));
              sincosf(fVar29 * 0.024543693,&fStack_e4ec,&local_e4f0);
              fVar58 = fVar58 + fStack_e4ec;
              fVar29 = (float)NEON_ucvtf((uint)*(byte *)(param_1 + (long)(int)local_b2c0[0] * 0x10 +
                                                        8));
              fVar28 = fVar35 + 0.0 + fVar30 + fVar28 + local_e4f0;
              sincosf(fVar29 * 0.024543693,&fStack_e4f4,&local_e4f8);
              fVar28 = fVar28 + local_e4f8;
              fVar58 = fVar58 + fStack_e4f4;
              if (uVar24 != 5) {
                fVar30 = (float)NEON_ucvtf((uint)*(byte *)(param_1 + (long)(int)local_b2c0[1] * 0x10
                                                          + 8));
                sincosf(fVar30 * 0.024543693,&fStack_e4fc,&local_e500);
                fVar28 = fVar28 + local_e500;
                fVar58 = fVar58 + fStack_e4fc;
                if (uVar24 != 6) {
                  fVar30 = (float)NEON_ucvtf((uint)*(byte *)(param_1 + (long)(int)local_b2b8 * 0x10
                                                            + 8));
                  sincosf(fVar30 * 0.024543693,&fStack_e504,&local_e508);
                  fVar28 = fVar28 + local_e508;
                  fVar58 = fVar58 + fStack_e504;
                  if (uVar24 != 7) {
                    fVar30 = (float)NEON_ucvtf((uint)*(byte *)(param_1 + (long)local_b2b8._4_4_ *
                                                                         0x10 + 8));
                    sincosf(fVar30 * 0.024543693,&fStack_e50c,&local_e510);
                    fVar28 = fVar28 + local_e510;
                    fVar58 = fVar58 + fStack_e50c;
                  }
                }
              }
              fVar30 = (float)NEON_ucvtf((uint)bVar56);
              fVar28 = atan2f(fVar58 / (float)(int)uVar12,fVar28 / (float)(int)uVar12);
              for (fVar28 = fVar28 - fVar30 * 0.024543693; fVar28 < 0.0; fVar28 = fVar28 + 6.2831855
                  ) {
              }
              for (; 6.2831855 <= fVar28; fVar28 = fVar28 + -6.2831855) {
              }
              local_e540 = local_e540 + 1;
              fVar28 = expf((fVar28 * fVar28) / -0.24499999);
              iVar41 = *piVar3;
              iVar5 = piVar3[1];
              uVar14 = 0;
              if ((int)uVar12 < 2) {
                uVar12 = 1;
              }
              do {
                piVar19 = (int *)(param_1 + (long)(int)local_b2d0[uVar14] * 0x10);
                fVar58 = (float)(*piVar19 - iVar41);
                fVar60 = (float)(piVar19[1] - iVar5);
                fVar29 = atan2f(fVar60,fVar58);
                fVar35 = (float)NEON_ucvtf((uint)*(byte *)(piVar19 + 2));
                for (fVar35 = fVar35 * 0.024543693 - fVar30 * 0.024543693; fVar35 < 0.0;
                    fVar35 = fVar35 + 6.2831855) {
                }
                for (; 6.2831855 <= fVar35; fVar35 = fVar35 + -6.2831855) {
                }
                fVar60 = SQRT(fVar60 * fVar60 + fVar58 * fVar58) / fVar36;
                fVar58 = logf(fVar60 + 1e-06);
                for (; fVar29 < 0.0; fVar29 = fVar29 + 6.2831855) {
                }
                for (; 6.2831855 <= fVar29; fVar29 = fVar29 + -6.2831855) {
                }
                for (; fVar35 < 0.0; fVar35 = fVar35 + 6.2831855) {
                }
                for (; 6.2831855 <= fVar35; fVar35 = fVar35 + -6.2831855) {
                }
                fVar31 = ((fVar58 + 1.0986123) / 2.1972246) * 8.0;
                fVar58 = 0.0;
                if (0.0 <= fVar31) {
                  fVar58 = fVar31;
                }
                fVar31 = (fVar29 / 6.2831855) * 20.0;
                fVar29 = 7.999999;
                if (fVar58 <= 7.999999) {
                  fVar29 = fVar58;
                }
                iVar25 = (int)fVar29;
                fVar58 = 0.0;
                if (0.0 <= fVar31) {
                  fVar58 = fVar31;
                }
                fVar31 = (fVar35 / 6.2831855) * 20.0;
                fVar35 = 19.999998;
                if (fVar58 <= 19.999998) {
                  fVar35 = fVar58;
                }
                fVar58 = 0.0;
                if (0.0 <= fVar31) {
                  fVar58 = fVar31;
                }
                fVar31 = 19.999998;
                if (fVar58 <= 19.999998) {
                  fVar31 = fVar58;
                }
                fVar58 = expf(-(fVar60 * fVar60) / (fVar34 * (fVar34 + fVar34)));
                iVar17 = (int)fVar35;
                iVar13 = (int)fVar31;
                iVar4 = iVar25;
                if (iVar25 < 7) {
                  iVar4 = iVar25 + 1;
                }
                uVar14 = uVar14 + 1;
                iVar25 = iVar17 + iVar25 * 0x14;
                iVar52 = iVar17 + iVar4 * 0x14;
                uVar24 = iVar13 + iVar25 * 0x14;
                iVar4 = iVar52;
                if (iVar17 < 0x13) {
                  iVar25 = iVar25 + 1;
                  iVar4 = iVar52 + 1;
                }
                uVar11 = iVar13 + iVar25 * 0x14;
                uVar23 = -(ulong)(uVar24 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar24 << 2;
                if (iVar13 < 0x13) {
                  uVar24 = uVar24 + 1;
                }
                uVar21 = -(ulong)(uVar24 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar24 << 2;
                fVar35 = fVar35 - (float)(int)(float)(int)fVar35;
                fVar60 = fVar28 * fVar58 * (fVar29 - (float)(int)(float)(int)fVar29);
                fVar31 = fVar31 - (float)(int)(float)(int)fVar31;
                fVar58 = fVar28 * fVar58 * (1.0 - (fVar29 - (float)(int)(float)(int)fVar29));
                fVar29 = 1.0 - fVar31;
                fVar54 = fVar58 * (1.0 - fVar35);
                fVar58 = fVar58 * fVar35;
                fVar51 = fVar60 * (1.0 - fVar35);
                fVar60 = fVar60 * fVar35;
                *(float *)((long)local_80b0 + uVar23) =
                     fVar54 * fVar29 + *(float *)((long)local_80b0 + uVar23);
                uVar23 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar11 << 2;
                if (iVar13 < 0x13) {
                  uVar11 = uVar11 + 1;
                }
                uVar20 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar11 << 2;
                *(float *)((long)local_80b0 + uVar21) =
                     fVar54 * fVar31 + *(float *)((long)local_80b0 + uVar21);
                uVar11 = iVar13 + iVar52 * 0x14;
                uVar24 = iVar13 + iVar4 * 0x14;
                uVar22 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar11 << 2;
                uVar21 = -(ulong)(uVar24 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar24 << 2;
                if (iVar13 < 0x13) {
                  uVar24 = uVar24 + 1;
                }
                uVar15 = -(ulong)(uVar24 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar24 << 2;
                *(float *)((long)local_80b0 + uVar23) =
                     fVar58 * fVar29 + *(float *)((long)local_80b0 + uVar23);
                *(float *)((long)local_80b0 + uVar20) =
                     fVar58 * fVar31 + *(float *)((long)local_80b0 + uVar20);
                if (iVar13 < 0x13) {
                  uVar11 = uVar11 + 1;
                }
                uVar23 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar11 << 2;
                *(float *)((long)local_80b0 + uVar22) =
                     fVar51 * fVar29 + *(float *)((long)local_80b0 + uVar22);
                *(float *)((long)local_80b0 + uVar23) =
                     fVar51 * fVar31 + *(float *)((long)local_80b0 + uVar23);
                *(float *)((long)local_80b0 + uVar21) =
                     fVar60 * fVar29 + *(float *)((long)local_80b0 + uVar21);
                *(float *)((long)local_80b0 + uVar15) =
                     fVar60 * fVar31 + *(float *)((long)local_80b0 + uVar15);
              } while (uVar14 != uVar12);
              fVar28 = 0.0;
              lVar16 = -0x3200;
              do {
                lVar2 = lVar16 + 0x20;
                uVar33 = *(undefined8 *)((long)auStack_4eb0 + lVar16 + 8);
                fVar31 = (float)uVar33;
                fVar51 = (float)((ulong)uVar33 >> 0x20);
                fVar58 = (float)*(undefined8 *)((long)auStack_4eb0 + lVar16);
                fVar60 = (float)((ulong)*(undefined8 *)((long)auStack_4eb0 + lVar16) >> 0x20);
                fVar30 = *(float *)((long)afStack_4ea0 + lVar16 + 4);
                fVar35 = *(float *)((long)afStack_4ea0 + lVar16 + 8);
                fVar29 = *(float *)((long)afStack_4ea0 + lVar16 + 0xc);
                fVar28 = fVar28 + fVar58 * fVar58 + fVar60 * fVar60 + fVar31 * fVar31 +
                         fVar51 * fVar51 +
                         *(float *)((long)afStack_4ea0 + lVar16) *
                         *(float *)((long)afStack_4ea0 + lVar16) + fVar30 * fVar30 + fVar35 * fVar35
                         + fVar29 * fVar29;
                lVar16 = lVar2;
              } while (lVar2 != 0);
              if (0.0 < fVar28) {
                fVar28 = 1.0 / SQRT(fVar28);
                lVar16 = -0x3200;
                do {
                  lVar2 = lVar16 + 0x20;
                  uVar33 = *(undefined8 *)((long)auStack_4eb0 + lVar16 + 8);
                  fVar30 = *(float *)((long)afStack_4ea0 + lVar16);
                  fVar35 = *(float *)((long)afStack_4ea0 + lVar16 + 4);
                  fVar29 = *(float *)((long)afStack_4ea0 + lVar16 + 8);
                  fVar58 = *(float *)((long)afStack_4ea0 + lVar16 + 0xc);
                  *(ulong *)((long)auStack_4eb0 + lVar16 + 8) =
                       CONCAT44((float)((ulong)uVar33 >> 0x20) * fVar28,(float)uVar33 * fVar28);
                  *(ulong *)((long)auStack_4eb0 + lVar16) =
                       CONCAT44((float)((ulong)*(undefined8 *)((long)auStack_4eb0 + lVar16) >> 0x20)
                                * fVar28,(float)*(undefined8 *)((long)auStack_4eb0 + lVar16) *
                                         fVar28);
                  *(float *)((long)afStack_4ea0 + lVar16 + 8) = fVar29 * fVar28;
                  *(float *)((long)afStack_4ea0 + lVar16 + 0xc) = fVar58 * fVar28;
                  *(float *)((long)afStack_4ea0 + lVar16) = fVar30 * fVar28;
                  *(float *)((long)afStack_4ea0 + lVar16 + 4) = fVar35 * fVar28;
                  lVar16 = lVar2;
                } while (lVar2 != 0);
              }
              lVar16 = -0x3200;
              do {
                lVar2 = lVar16 + 0x20;
                uVar33 = *(undefined8 *)((long)auStack_4eb0 + lVar16 + 8);
                fVar28 = *(float *)((long)afStack_4ea0 + lVar16 + 4);
                fVar30 = *(float *)((long)afStack_4ea0 + lVar16 + 8);
                fVar35 = *(float *)((long)afStack_4ea0 + lVar16 + 0xc);
                fVar29 = *(float *)((long)local_b2c0 + lVar16 + 4);
                fVar58 = *(float *)((long)local_b2b0 + lVar16 + -4);
                *(ulong *)((long)&local_b2c8 + lVar16) =
                     CONCAT44((float)((ulong)uVar33 >> 0x20) +
                              (float)((ulong)*(undefined8 *)((long)&local_b2c8 + lVar16) >> 0x20),
                              (float)uVar33 + (float)*(undefined8 *)((long)&local_b2c8 + lVar16));
                *(ulong *)((long)local_b2d0 + lVar16) =
                     CONCAT44((float)((ulong)*(undefined8 *)((long)auStack_4eb0 + lVar16) >> 0x20) +
                              (float)((ulong)*(undefined8 *)((long)local_b2d0 + lVar16) >> 0x20),
                              (float)*(undefined8 *)((long)auStack_4eb0 + lVar16) +
                              (float)*(undefined8 *)((long)local_b2d0 + lVar16));
                *(ulong *)((long)&local_b2b8 + lVar16) =
                     CONCAT44(fVar35 + fVar58,fVar30 + *(float *)((long)&local_b2b8 + lVar16));
                *(ulong *)((long)local_b2c0 + lVar16) =
                     CONCAT44(fVar28 + fVar29,
                              *(float *)((long)afStack_4ea0 + lVar16) +
                              *(float *)((long)local_b2c0 + lVar16));
                lVar16 = lVar2;
              } while (lVar2 != 0);
            }
          }
        }
        dVar9 = DAT_0012bf28;
        uVar26 = uVar26 + 1;
      } while (uVar26 != param_2);
      if (0 < local_e540) {
        fVar28 = 1.0 / (float)local_e540;
        lVar16 = -0x3200;
        do {
          lVar2 = lVar16 + 0x20;
          fVar34 = *(float *)((long)local_b2c0 + lVar16);
          fVar30 = *(float *)((long)local_b2c0 + lVar16 + 4);
          fVar35 = *(float *)((long)local_b2b0 + lVar16 + -4);
          *(ulong *)((long)&local_b2c8 + lVar16) =
               CONCAT44((float)((ulong)*(undefined8 *)((long)&local_b2c8 + lVar16) >> 0x20) * fVar28
                        ,(float)*(undefined8 *)((long)&local_b2c8 + lVar16) * fVar28);
          *(ulong *)((long)local_b2d0 + lVar16) =
               CONCAT44((float)((ulong)*(undefined8 *)((long)local_b2d0 + lVar16) >> 0x20) * fVar28,
                        (float)*(undefined8 *)((long)local_b2d0 + lVar16) * fVar28);
          *(float *)((long)&local_b2b8 + lVar16) = *(float *)((long)&local_b2b8 + lVar16) * fVar28;
          *(float *)((long)local_b2b0 + lVar16 + -4) = fVar35 * fVar28;
          *(float *)((long)local_b2c0 + lVar16) = fVar34 * fVar28;
          *(float *)((long)local_b2c0 + lVar16 + 4) = fVar30 * fVar28;
          lVar16 = lVar2;
        } while (lVar2 != 0);
      }
      lVar16 = -0x3200;
      do {
        lVar2 = lVar16 + 0x20;
        fVar28 = *(float *)((long)local_b2c0 + lVar16);
        fVar34 = *(float *)((long)local_b2c0 + lVar16 + 4);
        fVar30 = *(float *)((long)local_b2b0 + lVar16 + -4);
        fVar35 = *(float *)((long)local_80a0 + lVar16);
        fVar29 = *(float *)((long)local_80a0 + lVar16 + 4);
        fVar58 = *(float *)((long)&uStack_8098 + lVar16 + 4);
        *(ulong *)((long)&uStack_80a8 + lVar16) =
             CONCAT44((float)((ulong)*(undefined8 *)((long)&uStack_80a8 + lVar16) >> 0x20) +
                      (float)((ulong)*(undefined8 *)((long)&local_b2c8 + lVar16) >> 0x20) *
                      0.33333334,
                      (float)*(undefined8 *)((long)&uStack_80a8 + lVar16) +
                      (float)*(undefined8 *)((long)&local_b2c8 + lVar16) * 0.33333334);
        *(ulong *)((long)local_80b0 + lVar16) =
             CONCAT44((float)((ulong)*(undefined8 *)((long)local_80b0 + lVar16) >> 0x20) +
                      (float)((ulong)*(undefined8 *)((long)local_b2d0 + lVar16) >> 0x20) *
                      0.33333334,
                      (float)*(undefined8 *)((long)local_80b0 + lVar16) +
                      (float)*(undefined8 *)((long)local_b2d0 + lVar16) * 0.33333334);
        *(float *)((long)&uStack_8098 + lVar16) =
             *(float *)((long)&uStack_8098 + lVar16) +
             *(float *)((long)&local_b2b8 + lVar16) * 0.33333334;
        *(float *)((long)&uStack_8098 + lVar16 + 4) = fVar58 + fVar30 * 0.33333334;
        *(float *)((long)local_80a0 + lVar16) = fVar35 + fVar28 * 0.33333334;
        *(float *)((long)local_80a0 + lVar16 + 4) = fVar29 + fVar34 * 0.33333334;
        lVar16 = lVar2;
      } while (lVar2 != 0);
      lVar18 = lVar18 + 1;
    } while (lVar18 != 3);
    if (param_4 != (float *)0x0) {
      dVar57 = 0.0;
      lVar18 = -0x3200;
      do {
        lVar16 = lVar18 + 0x10;
        fVar36 = ABS((float)*(undefined8 *)((long)local_80b0 + lVar18));
        fVar28 = ABS((float)((ulong)*(undefined8 *)((long)local_80b0 + lVar18) >> 0x20));
        fVar34 = ABS((float)*(undefined8 *)((long)&uStack_80a8 + lVar18));
        fVar30 = ABS((float)((ulong)*(undefined8 *)((long)&uStack_80a8 + lVar18) >> 0x20));
        iVar13 = -(uint)(INFINITY < fVar36);
        iVar17 = -(uint)(INFINITY < fVar28);
        iVar41 = -(uint)(fVar36 < INFINITY);
        iVar25 = -(uint)(fVar28 < INFINITY);
        iVar52 = -(uint)(fVar34 < INFINITY);
        iVar53 = -(uint)(fVar30 < INFINITY);
        auVar38._0_8_ = (double)fVar36;
        auVar38._8_8_ = (double)fVar28;
        iVar5 = -(uint)(INFINITY < fVar34);
        iVar4 = -(uint)(INFINITY < fVar30);
        iVar41 = CONCAT13(~((byte)((uint)iVar41 >> 0x18) | (byte)((uint)iVar13 >> 0x18)),
                          CONCAT12(~((byte)((uint)iVar41 >> 0x10) | (byte)((uint)iVar13 >> 0x10)),
                                   CONCAT11(~((byte)((uint)iVar41 >> 8) | (byte)((uint)iVar13 >> 8))
                                            ,~((byte)iVar41 | (byte)iVar13))));
        auVar44._0_8_ = (long)iVar41;
        auVar44._8_8_ =
             (long)(int)(CONCAT17(~((byte)((uint)iVar25 >> 0x18) | (byte)((uint)iVar17 >> 0x18)),
                                  CONCAT16(~((byte)((uint)iVar25 >> 0x10) |
                                            (byte)((uint)iVar17 >> 0x10)),
                                           CONCAT15(~((byte)((uint)iVar25 >> 8) |
                                                     (byte)((uint)iVar17 >> 8)),
                                                    CONCAT14(~((byte)iVar25 | (byte)iVar17),iVar41))
                                          )) >> 0x20);
        auVar7._12_4_ = 0x80000000;
        auVar7._0_12_ = ZEXT812(0x8000000000000000);
        auVar38 = auVar38 ^ (auVar38 ^ auVar7) & auVar44;
        iVar41 = CONCAT13(~((byte)((uint)iVar52 >> 0x18) | (byte)((uint)iVar5 >> 0x18)),
                          CONCAT12(~((byte)((uint)iVar52 >> 0x10) | (byte)((uint)iVar5 >> 0x10)),
                                   CONCAT11(~((byte)((uint)iVar52 >> 8) | (byte)((uint)iVar5 >> 8)),
                                            ~((byte)iVar52 | (byte)iVar5))));
        uVar49 = SUB84((double)fVar30,0);
        uVar50 = (undefined4)((ulong)(double)fVar30 >> 0x20);
        auVar45._0_8_ = (long)iVar41;
        auVar45._8_8_ =
             (long)(int)(CONCAT17(~((byte)((uint)iVar53 >> 0x18) | (byte)((uint)iVar4 >> 0x18)),
                                  CONCAT16(~((byte)((uint)iVar53 >> 0x10) |
                                            (byte)((uint)iVar4 >> 0x10)),
                                           CONCAT15(~((byte)((uint)iVar53 >> 8) |
                                                     (byte)((uint)iVar4 >> 8)),
                                                    CONCAT14(~((byte)iVar53 | (byte)iVar4),iVar41)))
                                 ) >> 0x20);
        auVar8._12_4_ = 0x80000000;
        auVar8._0_12_ = ZEXT812(0x8000000000000000);
        auVar10._8_4_ = uVar49;
        auVar10._0_8_ = (double)fVar34;
        auVar10._12_4_ = uVar50;
        auVar46._8_4_ = uVar49;
        auVar46._0_8_ = (double)fVar34;
        auVar46._12_4_ = uVar50;
        auVar46 = auVar46 ^ (auVar10 ^ auVar8) & auVar45;
        dVar57 = dVar57 + auVar38._0_8_ + auVar38._8_8_ + auVar46._0_8_ + auVar46._8_8_;
        lVar18 = lVar16;
      } while (lVar16 != 0);
      if (DAT_0012bf28 <= dVar57) {
        dVar59 = 0.0;
        lVar18 = 0;
        do {
          dVar55 = (double)ABS(local_b2b0[lVar18]) / dVar57;
          if (dVar9 < dVar55) {
            dVar32 = log(dVar55);
            dVar59 = dVar59 - dVar32 * dVar55;
          }
          lVar18 = lVar18 + 1;
        } while (lVar18 != 0xc80);
        dVar9 = 0.0;
        dVar55 = dVar57 / 3200.0;
        lVar18 = -0x3200;
        do {
          lVar16 = lVar18 + 0x20;
          fVar36 = ABS((float)*(undefined8 *)((long)local_80a0 + lVar18));
          fVar28 = ABS((float)((ulong)*(undefined8 *)((long)local_80a0 + lVar18) >> 0x20));
          dVar42 = (double)ABS(*(float *)((long)local_80b0 + lVar18)) - dVar55;
          dVar47 = (double)ABS(*(float *)((long)local_80b0 + lVar18 + 4)) - dVar55;
          dVar32 = (double)ABS(*(float *)((long)&uStack_80a8 + lVar18)) - dVar55;
          dVar39 = (double)ABS(*(float *)((long)&uStack_80a8 + lVar18 + 4)) - dVar55;
          dVar43 = (double)fVar36 - dVar55;
          dVar48 = (double)(float)(CONCAT17((char)((uint)fVar28 >> 0x18),
                                            CONCAT16((char)((uint)fVar28 >> 0x10),
                                                     CONCAT15((char)((uint)fVar28 >> 8),
                                                              CONCAT14(SUB41(fVar28,0),fVar36)))) >>
                                  0x20) - dVar55;
          dVar37 = (double)ABS((float)*(undefined8 *)((long)&uStack_8098 + lVar18)) - dVar55;
          dVar40 = (double)ABS((float)((ulong)*(undefined8 *)((long)&uStack_8098 + lVar18) >> 0x20))
                   - dVar55;
          dVar9 = dVar9 + dVar42 * dVar42 + dVar47 * dVar47 + dVar32 * dVar32 + dVar39 * dVar39 +
                  dVar43 * dVar43 + dVar48 * dVar48 + dVar37 * dVar37 + dVar40 * dVar40;
          lVar18 = lVar16;
        } while (lVar16 != 0);
        dVar55 = 0.0;
        if (0.0 <= dVar9 / 3200.0) {
          dVar55 = dVar9 / 3200.0;
        }
        *param_4 = (float)dVar57;
        param_4[1] = (float)dVar59;
        fVar36 = (float)SQRT(dVar55);
      }
      else {
        fVar36 = 0.0;
        param_4[0] = 0.0;
        param_4[1] = 0.0;
      }
      param_4[2] = fVar36;
    }
    fVar36 = 0.0;
    lVar18 = -0x3200;
    do {
      lVar16 = lVar18 + 0x20;
      fVar36 = fVar36 + ABS((float)*(undefined8 *)((long)local_80b0 + lVar18)) +
               ABS((float)((ulong)*(undefined8 *)((long)local_80b0 + lVar18) >> 0x20)) +
               ABS((float)*(undefined8 *)((long)&uStack_80a8 + lVar18)) +
               ABS((float)((ulong)*(undefined8 *)((long)&uStack_80a8 + lVar18) >> 0x20)) +
               ABS(*(float *)((long)local_80a0 + lVar18)) +
               ABS(*(float *)((long)local_80a0 + lVar18 + 4)) +
               ABS(*(float *)((long)&uStack_8098 + lVar18)) +
               ABS(*(float *)((long)&uStack_8098 + lVar18 + 4));
      lVar18 = lVar16;
    } while (lVar16 != 0);
    if (0.0 < fVar36) {
      fVar36 = 1.0 / fVar36;
      lVar18 = -0x3200;
      do {
        lVar16 = lVar18 + 0x20;
        fVar28 = *(float *)((long)local_80a0 + lVar18);
        fVar34 = *(float *)((long)local_80a0 + lVar18 + 4);
        fVar30 = *(float *)((long)&uStack_8098 + lVar18 + 4);
        *(ulong *)((long)&uStack_80a8 + lVar18) =
             CONCAT44((float)((ulong)*(undefined8 *)((long)&uStack_80a8 + lVar18) >> 0x20) * fVar36,
                      (float)*(undefined8 *)((long)&uStack_80a8 + lVar18) * fVar36);
        *(ulong *)((long)local_80b0 + lVar18) =
             CONCAT44((float)((ulong)*(undefined8 *)((long)local_80b0 + lVar18) >> 0x20) * fVar36,
                      (float)*(undefined8 *)((long)local_80b0 + lVar18) * fVar36);
        *(float *)((long)&uStack_8098 + lVar18) = *(float *)((long)&uStack_8098 + lVar18) * fVar36;
        *(float *)((long)&uStack_8098 + lVar18 + 4) = fVar30 * fVar36;
        *(float *)((long)local_80a0 + lVar18) = fVar28 * fVar36;
        *(float *)((long)local_80a0 + lVar18 + 4) = fVar34 * fVar36;
        lVar18 = lVar16;
      } while (lVar16 != 0);
    }
    lVar18 = 0;
    do {
      fVar36 = local_b2b0[lVar18];
      if (fVar36 < 0.0) {
        fVar36 = powf(-fVar36,0.6);
        fVar36 = -fVar36;
      }
      else {
        fVar36 = powf(fVar36,0.6);
      }
      local_b2b0[lVar18] = fVar36;
      lVar18 = lVar18 + 1;
    } while (lVar18 != 0xc80);
    fVar36 = 0.0;
    lVar18 = -0x3200;
    do {
      lVar16 = lVar18 + 0x20;
      fVar29 = (float)*(undefined8 *)((long)&uStack_80a8 + lVar18);
      fVar58 = (float)((ulong)*(undefined8 *)((long)&uStack_80a8 + lVar18) >> 0x20);
      fVar30 = (float)*(undefined8 *)((long)local_80b0 + lVar18);
      fVar35 = (float)((ulong)*(undefined8 *)((long)local_80b0 + lVar18) >> 0x20);
      fVar28 = *(float *)((long)local_80a0 + lVar18 + 4);
      fVar34 = *(float *)((long)&uStack_8098 + lVar18 + 4);
      fVar36 = fVar36 + fVar30 * fVar30 + fVar35 * fVar35 + fVar29 * fVar29 + fVar58 * fVar58 +
               *(float *)((long)local_80a0 + lVar18) * *(float *)((long)local_80a0 + lVar18) +
               fVar28 * fVar28 +
               *(float *)((long)&uStack_8098 + lVar18) * *(float *)((long)&uStack_8098 + lVar18) +
               fVar34 * fVar34;
      lVar18 = lVar16;
    } while (lVar16 != 0);
    if (0.0 < fVar36) {
      fVar36 = 1.0 / SQRT(fVar36);
      lVar18 = -0x3200;
      do {
        lVar16 = lVar18 + 0x20;
        fVar28 = *(float *)((long)local_80a0 + lVar18);
        fVar34 = *(float *)((long)local_80a0 + lVar18 + 4);
        fVar30 = *(float *)((long)&uStack_8098 + lVar18 + 4);
        *(ulong *)((long)&uStack_80a8 + lVar18) =
             CONCAT44((float)((ulong)*(undefined8 *)((long)&uStack_80a8 + lVar18) >> 0x20) * fVar36,
                      (float)*(undefined8 *)((long)&uStack_80a8 + lVar18) * fVar36);
        *(ulong *)((long)local_80b0 + lVar18) =
             CONCAT44((float)((ulong)*(undefined8 *)((long)local_80b0 + lVar18) >> 0x20) * fVar36,
                      (float)*(undefined8 *)((long)local_80b0 + lVar18) * fVar36);
        *(float *)((long)&uStack_8098 + lVar18) = *(float *)((long)&uStack_8098 + lVar18) * fVar36;
        *(float *)((long)&uStack_8098 + lVar18 + 4) = fVar30 * fVar36;
        *(float *)((long)local_80a0 + lVar18) = fVar28 * fVar36;
        *(float *)((long)local_80a0 + lVar18 + 4) = fVar34 * fVar36;
        lVar18 = lVar16;
      } while (lVar16 != 0);
    }
    memcpy(param_3,local_b2b0,0x3200);
  }
  if (*(long *)(lVar6 + 0x28) != local_b0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


