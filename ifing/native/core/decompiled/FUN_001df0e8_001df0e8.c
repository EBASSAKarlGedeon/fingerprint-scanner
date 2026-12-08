
long * FUN_001df0e8(long *param_1,byte *param_2,byte *param_3)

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
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  long *unaff_x26;
  undefined2 uVar18;
  float fVar19;
  undefined1 uStack_69;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar14 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar14 = (ulong)(*param_2 >> 1);
  }
  plVar8 = (long *)FUN_001df540(&uStack_69,pbVar3,uVar14);
  plVar17 = (long *)param_1[1];
  if (plVar17 != (long *)0x0) {
    uVar10 = CONCAT17(POPCOUNT((char)((ulong)plVar17 >> 0x38)),
                      CONCAT16(POPCOUNT((char)((ulong)plVar17 >> 0x30)),
                               CONCAT15(POPCOUNT((char)((ulong)plVar17 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)((ulong)plVar17 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)((ulong)plVar17 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)((ulong)plVar17 >>
                                                                                  0x10)),
                                                                   CONCAT11(POPCOUNT((char)((ulong)
                                                  plVar17 >> 8)),POPCOUNT((char)plVar17))))))));
    uVar18 = NEON_uaddlv(uVar10,1);
    uVar14 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar18) & 0xffffffff;
    if (uVar14 < 2) {
      unaff_x26 = (long *)((long)plVar17 - 1U & (ulong)plVar8);
    }
    else {
      unaff_x26 = plVar8;
      if (plVar17 <= plVar8) {
        uVar5 = 0;
        if (plVar17 != (long *)0x0) {
          uVar5 = (ulong)plVar8 / (ulong)plVar17;
        }
        unaff_x26 = (long *)((long)plVar8 - uVar5 * (long)plVar17);
      }
    }
    puVar13 = *(undefined8 **)(*param_1 + (long)unaff_x26 * 8);
    if ((puVar13 != (undefined8 *)0x0) && (plVar16 = (long *)*puVar13, plVar16 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar3 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar3 = *(byte **)(param_2 + 0x10);
      }
      plVar9 = plVar8;
      if (uVar14 < 2) {
        do {
          if ((long *)plVar16[1] == plVar8) {
            bVar4 = *(byte *)(plVar16 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar16[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) goto LAB_001df2dc;
                uVar14 = 0;
                while (*(byte *)((long)plVar16 + uVar14 + 0x11) == pbVar3[uVar14]) {
                  uVar14 = uVar14 + 1;
                  if (bVar4 >> 1 == uVar14) goto LAB_001df2dc;
                }
              }
              else {
                uVar7 = memcmp((void *)plVar16[4],pbVar3,plVar16[3]);
                plVar9 = (long *)(ulong)uVar7;
                if (uVar7 == 0) goto LAB_001df2dc;
              }
            }
          }
          else if ((long *)((ulong)plVar16[1] & (long)plVar17 - 1U) != unaff_x26) break;
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
      else {
        do {
          plVar12 = (long *)plVar16[1];
          if (plVar12 == plVar8) {
            bVar4 = *(byte *)(plVar16 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar16[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) goto LAB_001df2dc;
                uVar14 = 0;
                while (*(byte *)((long)plVar16 + uVar14 + 0x11) == pbVar3[uVar14]) {
                  uVar14 = uVar14 + 1;
                  if (bVar4 >> 1 == uVar14) goto LAB_001df2dc;
                }
              }
              else {
                uVar7 = memcmp((void *)plVar16[4],pbVar3,plVar16[3]);
                plVar9 = (long *)(ulong)uVar7;
                if (uVar7 == 0) goto LAB_001df2dc;
              }
            }
          }
          else {
            if (plVar17 <= plVar12) {
              uVar14 = 0;
              if (plVar17 != (long *)0x0) {
                uVar14 = (ulong)plVar12 / (ulong)plVar17;
              }
              plVar12 = (long *)((long)plVar12 - uVar14 * (long)plVar17);
            }
            if (plVar12 != unaff_x26) break;
          }
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
    }
  }
  plVar16 = operator_new(0x30);
  bVar4 = *param_3;
  *plVar16 = 0;
  plVar16[1] = (long)plVar8;
  if ((bVar4 & 1) == 0) {
    lVar15 = *(long *)param_3;
    lVar11 = *(long *)(param_3 + 0x10);
    plVar16[3] = *(long *)(param_3 + 8);
    plVar16[2] = lVar15;
    plVar16[4] = lVar11;
    plVar9 = plVar16;
  }
  else {
    plVar9 = (long *)FUN_001df98c(plVar16 + 2,*(undefined8 *)(param_3 + 0x10),
                                  *(undefined8 *)(param_3 + 8));
  }
  lVar11 = param_1[3];
  fVar19 = *(float *)(param_1 + 4);
  plVar16[5] = *(long *)(param_3 + 0x18);
  if ((plVar17 == (long *)0x0) || (fVar19 * (float)plVar17 < (float)(lVar11 + 1))) {
    if (plVar17 < (long *)0x3) {
      uVar14 = 1;
    }
    else {
      uVar14 = (ulong)(((ulong)plVar17 & (long)plVar17 - 1U) != 0);
    }
    plVar17 = (long *)(uVar14 | (long)plVar17 << 1);
    plVar12 = (long *)(long)((float)(lVar11 + 1) / fVar19);
    if (plVar17 <= plVar12) {
      plVar17 = plVar12;
    }
    if ((long)plVar17 - 1U == 0) {
      plVar17 = (long *)0x2;
    }
    else if (((ulong)plVar17 & (long)plVar17 - 1U) != 0) {
      plVar9 = (long *)std::__ndk1::__next_prime((ulong)plVar17);
      plVar17 = plVar9;
    }
    plVar12 = (long *)param_1[1];
    if (plVar12 < plVar17) {
LAB_001df3c4:
      plVar9 = (long *)FUN_001dfa34(param_1);
    }
    else if (plVar17 < plVar12) {
      plVar9 = (long *)(long)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((plVar12 < (long *)0x3) ||
         (uVar10 = CONCAT17(POPCOUNT((char)((ulong)plVar12 >> 0x38)),
                            CONCAT16(POPCOUNT((char)((ulong)plVar12 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)((ulong)plVar12 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)((ulong)plVar12 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)((ulong)plVar12 >>
                                                                               0x18)),
                                                                CONCAT12(POPCOUNT((char)((ulong)
                                                  plVar12 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)((ulong)plVar12 >> 8)),
                                                           POPCOUNT((char)plVar12)))))))),
         uVar18 = NEON_uaddlv(uVar10,1), 1 < (uint)CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar18)))
      {
        plVar9 = (long *)std::__ndk1::__next_prime((ulong)plVar9);
        if (plVar17 <= plVar9) {
          plVar17 = plVar9;
        }
      }
      else {
        if ((long *)0x1 < plVar9) {
          plVar9 = (long *)(1L << (-LZCOUNT((long)plVar9 + -1) & 0x3fU));
        }
        if (plVar17 <= plVar9) {
          plVar17 = plVar9;
        }
      }
      if (plVar17 < plVar12) goto LAB_001df3c4;
    }
    plVar17 = (long *)param_1[1];
    if (((ulong)plVar17 & (long)plVar17 - 1U) == 0) {
      unaff_x26 = (long *)((long)plVar17 - 1U & (ulong)plVar8);
      lVar11 = *param_1;
      plVar12 = *(long **)(lVar11 + (long)unaff_x26 * 8);
      goto joined_r0x001df4bc;
    }
    if (plVar8 < plVar17) {
      lVar11 = *param_1;
      plVar12 = *(long **)(lVar11 + (long)plVar8 * 8);
      unaff_x26 = plVar8;
      goto joined_r0x001df4bc;
    }
    uVar14 = 0;
    if (plVar17 != (long *)0x0) {
      uVar14 = (ulong)plVar8 / (ulong)plVar17;
    }
    unaff_x26 = (long *)((long)plVar8 - uVar14 * (long)plVar17);
    lVar11 = *param_1;
    plVar12 = *(long **)(lVar11 + (long)unaff_x26 * 8);
    if (plVar12 == (long *)0x0) goto LAB_001df474;
LAB_001df354:
    *plVar16 = *plVar12;
LAB_001df4f4:
    *plVar12 = (long)plVar16;
  }
  else {
    lVar11 = *param_1;
    plVar12 = *(long **)(lVar11 + (long)unaff_x26 * 8);
joined_r0x001df4bc:
    if (plVar12 != (long *)0x0) goto LAB_001df354;
LAB_001df474:
    plVar8 = param_1 + 2;
    lVar15 = *plVar8;
    *plVar8 = (long)plVar16;
    *plVar16 = lVar15;
    *(long **)(lVar11 + (long)unaff_x26 * 8) = plVar8;
    if (*plVar16 != 0) {
      plVar8 = *(long **)(*plVar16 + 8);
      if (((ulong)plVar17 & (long)plVar17 - 1U) == 0) {
        plVar8 = (long *)((ulong)plVar8 & (long)plVar17 - 1U);
      }
      else if (plVar17 <= plVar8) {
        uVar14 = 0;
        if (plVar17 != (long *)0x0) {
          uVar14 = (ulong)plVar8 / (ulong)plVar17;
        }
        plVar8 = (long *)((long)plVar8 - uVar14 * (long)plVar17);
      }
      plVar12 = (long *)(*param_1 + (long)plVar8 * 8);
      goto LAB_001df4f4;
    }
  }
  uVar10 = 1;
  param_1[3] = param_1[3] + 1;
LAB_001df508:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return plVar16;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar9,uVar10);
LAB_001df2dc:
  uVar10 = 0;
  goto LAB_001df508;
}


