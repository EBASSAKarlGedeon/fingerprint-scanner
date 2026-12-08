
long * FUN_001df0bc(undefined8 param_1,undefined8 param_2,byte *param_3)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  byte *pbVar11;
  undefined8 uVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  long *unaff_x26;
  undefined2 uVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 uStack_89;
  long lStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  undefined1 *puStack_20;
  code *pcStack_18;
  
  std::__ndk1::__libcpp_verbose_abort
            ("length_error was thrown in -fno-exceptions mode with message \"%s\"",param_1);
  pcStack_18 = FUN_001df0d4;
  puStack_20 = &stack0xfffffffffffffff0;
  auVar22 = std::__ndk1::__libcpp_verbose_abort
                      ("bad_array_new_length was thrown in -fno-exceptions mode");
  pbVar11 = auVar22._8_8_;
  plVar8 = auVar22._0_8_;
  pcStack_78 = FUN_001df0e8;
  lVar6 = tpidr_el0;
  lStack_88 = *(long *)(lVar6 + 0x28);
  uVar16 = *(ulong *)(pbVar11 + 8);
  pbVar3 = *(byte **)(pbVar11 + 0x10);
  if ((*pbVar11 & 1) == 0) {
    pbVar3 = pbVar11 + 1;
    uVar16 = (ulong)(*pbVar11 >> 1);
  }
  puStack_80 = (undefined1 *)&puStack_20;
  plVar9 = (long *)FUN_001df540(&uStack_89,pbVar3,uVar16);
  plVar19 = (long *)plVar8[1];
  if (plVar19 != (long *)0x0) {
    uVar12 = CONCAT17(POPCOUNT((char)((ulong)plVar19 >> 0x38)),
                      CONCAT16(POPCOUNT((char)((ulong)plVar19 >> 0x30)),
                               CONCAT15(POPCOUNT((char)((ulong)plVar19 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)((ulong)plVar19 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)((ulong)plVar19 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)((ulong)plVar19 >>
                                                                                  0x10)),
                                                                   CONCAT11(POPCOUNT((char)((ulong)
                                                  plVar19 >> 8)),POPCOUNT((char)plVar19))))))));
    uVar20 = NEON_uaddlv(uVar12,1);
    uVar16 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar20) & 0xffffffff;
    if (uVar16 < 2) {
      unaff_x26 = (long *)((long)plVar19 - 1U & (ulong)plVar9);
    }
    else {
      unaff_x26 = plVar9;
      if (plVar19 <= plVar9) {
        uVar5 = 0;
        if (plVar19 != (long *)0x0) {
          uVar5 = (ulong)plVar9 / (ulong)plVar19;
        }
        unaff_x26 = (long *)((long)plVar9 - uVar5 * (long)plVar19);
      }
    }
    puVar15 = *(undefined8 **)(*plVar8 + (long)unaff_x26 * 8);
    if ((puVar15 != (undefined8 *)0x0) && (plVar18 = (long *)*puVar15, plVar18 != (long *)0x0)) {
      sVar1 = (ulong)(*pbVar11 >> 1);
      pbVar3 = pbVar11 + 1;
      if ((*pbVar11 & 1) != 0) {
        sVar1 = *(size_t *)(pbVar11 + 8);
        pbVar3 = *(byte **)(pbVar11 + 0x10);
      }
      plVar10 = plVar9;
      if (uVar16 < 2) {
        do {
          if ((long *)plVar18[1] == plVar9) {
            bVar4 = *(byte *)(plVar18 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar18[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) goto LAB_001df2dc;
                uVar16 = 0;
                while (*(byte *)((long)plVar18 + uVar16 + 0x11) == pbVar3[uVar16]) {
                  uVar16 = uVar16 + 1;
                  if (bVar4 >> 1 == uVar16) goto LAB_001df2dc;
                }
              }
              else {
                uVar7 = memcmp((void *)plVar18[4],pbVar3,plVar18[3]);
                plVar10 = (long *)(ulong)uVar7;
                if (uVar7 == 0) goto LAB_001df2dc;
              }
            }
          }
          else if ((long *)((ulong)plVar18[1] & (long)plVar19 - 1U) != unaff_x26) break;
          plVar18 = (long *)*plVar18;
        } while (plVar18 != (long *)0x0);
      }
      else {
        do {
          plVar14 = (long *)plVar18[1];
          if (plVar14 == plVar9) {
            bVar4 = *(byte *)(plVar18 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar18[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) goto LAB_001df2dc;
                uVar16 = 0;
                while (*(byte *)((long)plVar18 + uVar16 + 0x11) == pbVar3[uVar16]) {
                  uVar16 = uVar16 + 1;
                  if (bVar4 >> 1 == uVar16) goto LAB_001df2dc;
                }
              }
              else {
                uVar7 = memcmp((void *)plVar18[4],pbVar3,plVar18[3]);
                plVar10 = (long *)(ulong)uVar7;
                if (uVar7 == 0) goto LAB_001df2dc;
              }
            }
          }
          else {
            if (plVar19 <= plVar14) {
              uVar16 = 0;
              if (plVar19 != (long *)0x0) {
                uVar16 = (ulong)plVar14 / (ulong)plVar19;
              }
              plVar14 = (long *)((long)plVar14 - uVar16 * (long)plVar19);
            }
            if (plVar14 != unaff_x26) break;
          }
          plVar18 = (long *)*plVar18;
        } while (plVar18 != (long *)0x0);
      }
    }
  }
  plVar18 = operator_new(0x30);
  bVar4 = *param_3;
  *plVar18 = 0;
  plVar18[1] = (long)plVar9;
  if ((bVar4 & 1) == 0) {
    lVar17 = *(long *)param_3;
    lVar13 = *(long *)(param_3 + 0x10);
    plVar18[3] = *(long *)(param_3 + 8);
    plVar18[2] = lVar17;
    plVar18[4] = lVar13;
    plVar10 = plVar18;
  }
  else {
    plVar10 = (long *)FUN_001df98c(plVar18 + 2,*(undefined8 *)(param_3 + 0x10),
                                   *(undefined8 *)(param_3 + 8));
  }
  lVar13 = plVar8[3];
  fVar21 = *(float *)(plVar8 + 4);
  plVar18[5] = *(long *)(param_3 + 0x18);
  if ((plVar19 == (long *)0x0) || (fVar21 * (float)plVar19 < (float)(lVar13 + 1))) {
    if (plVar19 < (long *)0x3) {
      uVar16 = 1;
    }
    else {
      uVar16 = (ulong)(((ulong)plVar19 & (long)plVar19 - 1U) != 0);
    }
    plVar19 = (long *)(uVar16 | (long)plVar19 << 1);
    plVar14 = (long *)(long)((float)(lVar13 + 1) / fVar21);
    if (plVar19 <= plVar14) {
      plVar19 = plVar14;
    }
    if ((long)plVar19 - 1U == 0) {
      plVar19 = (long *)0x2;
    }
    else if (((ulong)plVar19 & (long)plVar19 - 1U) != 0) {
      plVar10 = (long *)std::__ndk1::__next_prime((ulong)plVar19);
      plVar19 = plVar10;
    }
    plVar14 = (long *)plVar8[1];
    if (plVar14 < plVar19) {
LAB_001df3c4:
      plVar10 = (long *)FUN_001dfa34(plVar8);
    }
    else if (plVar19 < plVar14) {
      plVar10 = (long *)(long)((float)(ulong)plVar8[3] / *(float *)(plVar8 + 4));
      if ((plVar14 < (long *)0x3) ||
         (uVar12 = CONCAT17(POPCOUNT((char)((ulong)plVar14 >> 0x38)),
                            CONCAT16(POPCOUNT((char)((ulong)plVar14 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)((ulong)plVar14 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)((ulong)plVar14 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)((ulong)plVar14 >>
                                                                               0x18)),
                                                                CONCAT12(POPCOUNT((char)((ulong)
                                                  plVar14 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)((ulong)plVar14 >> 8)),
                                                           POPCOUNT((char)plVar14)))))))),
         uVar20 = NEON_uaddlv(uVar12,1), 1 < (uint)CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar20)))
      {
        plVar10 = (long *)std::__ndk1::__next_prime((ulong)plVar10);
        if (plVar19 <= plVar10) {
          plVar19 = plVar10;
        }
      }
      else {
        if ((long *)0x1 < plVar10) {
          plVar10 = (long *)(1L << (-LZCOUNT((long)plVar10 + -1) & 0x3fU));
        }
        if (plVar19 <= plVar10) {
          plVar19 = plVar10;
        }
      }
      if (plVar19 < plVar14) goto LAB_001df3c4;
    }
    plVar19 = (long *)plVar8[1];
    if (((ulong)plVar19 & (long)plVar19 - 1U) == 0) {
      unaff_x26 = (long *)((long)plVar19 - 1U & (ulong)plVar9);
      lVar13 = *plVar8;
      plVar14 = *(long **)(lVar13 + (long)unaff_x26 * 8);
      goto joined_r0x001df4bc;
    }
    if (plVar9 < plVar19) {
      lVar13 = *plVar8;
      plVar14 = *(long **)(lVar13 + (long)plVar9 * 8);
      unaff_x26 = plVar9;
      goto joined_r0x001df4bc;
    }
    uVar16 = 0;
    if (plVar19 != (long *)0x0) {
      uVar16 = (ulong)plVar9 / (ulong)plVar19;
    }
    unaff_x26 = (long *)((long)plVar9 - uVar16 * (long)plVar19);
    lVar13 = *plVar8;
    plVar14 = *(long **)(lVar13 + (long)unaff_x26 * 8);
    if (plVar14 == (long *)0x0) goto LAB_001df474;
LAB_001df354:
    *plVar18 = *plVar14;
LAB_001df4f4:
    *plVar14 = (long)plVar18;
  }
  else {
    lVar13 = *plVar8;
    plVar14 = *(long **)(lVar13 + (long)unaff_x26 * 8);
joined_r0x001df4bc:
    if (plVar14 != (long *)0x0) goto LAB_001df354;
LAB_001df474:
    plVar9 = plVar8 + 2;
    lVar17 = *plVar9;
    *plVar9 = (long)plVar18;
    *plVar18 = lVar17;
    *(long **)(lVar13 + (long)unaff_x26 * 8) = plVar9;
    if (*plVar18 != 0) {
      plVar9 = *(long **)(*plVar18 + 8);
      if (((ulong)plVar19 & (long)plVar19 - 1U) == 0) {
        plVar9 = (long *)((ulong)plVar9 & (long)plVar19 - 1U);
      }
      else if (plVar19 <= plVar9) {
        uVar16 = 0;
        if (plVar19 != (long *)0x0) {
          uVar16 = (ulong)plVar9 / (ulong)plVar19;
        }
        plVar9 = (long *)((long)plVar9 - uVar16 * (long)plVar19);
      }
      plVar14 = (long *)(*plVar8 + (long)plVar9 * 8);
      goto LAB_001df4f4;
    }
  }
  uVar12 = 1;
  plVar8[3] = plVar8[3] + 1;
LAB_001df508:
  if (*(long *)(lVar6 + 0x28) == lStack_88) {
    return plVar18;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar10,uVar12);
LAB_001df2dc:
  uVar12 = 0;
  goto LAB_001df508;
}


