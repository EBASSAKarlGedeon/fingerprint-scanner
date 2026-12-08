
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001e1fdc(long *param_1,undefined8 param_2,long *param_3,double *param_4,undefined8 param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  byte *pbVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  double *pdVar16;
  double *pdVar17;
  double *__dest;
  byte *pbVar18;
  long lVar19;
  int *__s;
  ulong *puVar20;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  uint uVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  int *piVar26;
  undefined8 extraout_x8;
  ulong uVar27;
  long lVar28;
  int *piVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  void *unaff_x19;
  double *pdVar33;
  long *plVar34;
  void *unaff_x21;
  double *unaff_x22;
  double *pdVar35;
  double *pdVar36;
  ulong unaff_x23;
  long *unaff_x24;
  long unaff_x25;
  double *pdVar37;
  ulong uVar38;
  long lVar39;
  int iVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  undefined8 uVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  double dVar56;
  double dVar57;
  double dVar58;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_238 [16];
  void *pvStack_228;
  ulong uStack_220;
  ulong uStack_218;
  void *pvStack_210;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 uStack_1e1;
  ulong *puStack_1e0;
  long lStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 *puStack_1c0;
  code *pcStack_1b8;
  ulong uStack_1b0;
  ulong uStack_1a8;
  ulong uStack_1a0;
  long lStack_198;
  long *plStack_190;
  ulong uStack_188;
  double *pdStack_180;
  void *pvStack_178;
  long *plStack_170;
  void *pvStack_168;
  long local_158;
  long local_150;
  long *local_148;
  long *local_140;
  ulong local_138;
  ulong local_130;
  double *local_128;
  byte *local_120;
  byte *local_118;
  byte *pbStack_110;
  byte local_108;
  undefined5 local_107;
  undefined2 uStack_102;
  char cStack_100;
  undefined2 local_ff;
  uint uStack_fd;
  char cStack_f9;
  undefined1 local_f8;
  undefined7 uStack_f7;
  double *local_f0;
  double *local_e8;
  double *local_e0;
  double *local_d8;
  void *local_d0;
  void *local_c8;
  void *local_c0;
  void *local_b8;
  void *local_b0;
  undefined1 uStack_a1;
  long local_a0;
  
  uVar21 = (uint)param_5;
  local_158 = tpidr_el0;
  local_a0 = *(long *)(local_158 + 0x28);
  uVar5 = *(uint *)(param_1 + 1);
  uVar25 = (ulong)uVar5;
  uVar6 = *(uint *)((long)param_1 + 0xc);
  uVar30 = (ulong)uVar6;
  local_c0 = (void *)0x0;
  local_b8 = (void *)0x0;
  local_b0 = (void *)0x0;
  uVar2 = uVar6 + 0xf;
  if (-1 < (int)uVar6) {
    uVar2 = uVar6;
  }
  uVar8 = uVar5 + 0xf;
  if (-1 < (int)uVar5) {
    uVar8 = uVar5;
  }
  uVar38 = (ulong)(uint)((int)uVar2 >> 4);
  local_128 = (double *)(ulong)(uint)((int)uVar8 >> 4);
  iVar40 = ((int)uVar8 >> 4) * ((int)uVar2 >> 4);
  local_150 = (long)iVar40;
  plVar34 = (long *)(local_150 * 8);
  local_148 = plVar34;
  local_140 = param_1;
  if (iVar40 != 0) {
    if (-1 < iVar40) {
      unaff_x21 = operator_new((ulong)plVar34);
      unaff_x19 = (void *)((long)unaff_x21 + (long)plVar34);
      param_3 = plVar34;
      local_c0 = unaff_x21;
      local_b0 = unaff_x19;
      memset(unaff_x21,0,(size_t)plVar34);
      uVar21 = (uint)param_5;
      local_b8 = unaff_x19;
      goto joined_r0x001e2090;
    }
    FUN_001e2df4(&local_c0);
LAB_001e2a24:
    FUN_001e2df4(&local_d8);
LAB_001e2a2c:
    auVar59 = FUN_001e2df4(&local_f0);
    pbVar18 = auVar59._8_8_;
    pcStack_1b8 = FUN_001e2a34;
    lVar39 = tpidr_el0;
    lStack_1d8 = *(long *)(lVar39 + 0x28);
    uStack_200 = 0;
    uStack_1f8 = 0;
    uStack_1f0 = 0;
    uStack_1d0 = unaff_d9;
    uStack_1c8 = unaff_d8;
    puStack_1c0 = &stack0xffffffffffffffa0;
    uStack_1b0 = uVar30;
    uStack_1a8 = uVar25;
    uStack_1a0 = uVar38;
    lStack_198 = unaff_x25;
    plStack_190 = unaff_x24;
    uStack_188 = unaff_x23;
    pdStack_180 = unaff_x22;
    pvStack_178 = unaff_x21;
    plStack_170 = plVar34;
    pvStack_168 = unaff_x19;
    if (uVar21 == 0) goto LAB_001e2c80;
    if ((int)uVar21 < 0) {
      lVar39 = FUN_001e1dac(&uStack_200);
      FUN_001e2ccc(extraout_x8,lVar39 + 0x30);
      return;
    }
    lVar19 = (long)(int)uVar21;
    __s = operator_new(lVar19 * 4);
    memset(__s,0,lVar19 * 4);
    pdVar33 = (double *)*param_4;
    pdVar16 = (double *)param_4[1];
    if (pdVar33 != pdVar16) {
      lVar28 = *param_3;
      uVar25 = (ulong)(uVar21 - 1);
      do {
        uVar30 = uVar25;
        if (uVar21 - 1 != 0) {
          uVar38 = 0;
          do {
            if ((*(double *)(lVar28 + uVar38 * 8) <= *pdVar33) &&
               (uVar30 = uVar38, *pdVar33 < *(double *)(lVar28 + uVar38 * 8 + 8))) break;
            uVar38 = uVar38 + 1;
            uVar30 = uVar25;
          } while (uVar25 != uVar38);
        }
        pdVar33 = pdVar33 + 1;
        __s[uVar30] = __s[uVar30] + 1;
      } while (pdVar33 != pdVar16);
    }
    uVar25 = lVar19 - 1U & 0x3fffffffffffffff;
    if (uVar25 < 7) {
      iVar40 = 0;
      piVar26 = __s;
LAB_001e2b84:
      do {
        piVar29 = piVar26 + 1;
        iVar40 = *piVar26 + iVar40;
        piVar26 = piVar29;
      } while (piVar29 != __s + lVar19);
    }
    else {
      uVar25 = uVar25 + 1;
      iVar40 = 0;
      iVar44 = 0;
      iVar45 = 0;
      iVar46 = 0;
      iVar47 = 0;
      iVar48 = 0;
      iVar49 = 0;
      iVar50 = 0;
      uVar38 = uVar25 & 0x7ffffffffffffff8;
      piVar29 = __s + 4;
      piVar26 = __s + uVar38;
      uVar30 = uVar38;
      do {
        piVar1 = piVar29 + -4;
        piVar9 = piVar29 + -2;
        piVar10 = piVar29 + 2;
        uVar51 = *(undefined8 *)piVar29;
        uVar30 = uVar30 - 8;
        piVar29 = piVar29 + 8;
        iVar40 = (int)*(undefined8 *)piVar1 + iVar40;
        iVar44 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar44;
        iVar45 = (int)*(undefined8 *)piVar9 + iVar45;
        iVar46 = (int)((ulong)*(undefined8 *)piVar9 >> 0x20) + iVar46;
        iVar47 = (int)uVar51 + iVar47;
        iVar48 = (int)((ulong)uVar51 >> 0x20) + iVar48;
        iVar49 = (int)*(undefined8 *)piVar10 + iVar49;
        iVar50 = (int)((ulong)*(undefined8 *)piVar10 >> 0x20) + iVar50;
      } while (uVar30 != 0);
      iVar40 = iVar47 + iVar40 + iVar48 + iVar44 + iVar49 + iVar45 + iVar50 + iVar46;
      if (uVar25 != uVar38) goto LAB_001e2b84;
    }
    uVar25 = 0;
    uVar51 = extraout_x1;
    do {
      if (iVar40 < 1) {
        dVar42 = 0.0;
      }
      else {
        dVar42 = (double)__s[uVar25] / (double)iVar40;
      }
      std::__ndk1::to_string((__ndk1 *)(uVar25 & 0xffffffff),(int)uVar51);
      uVar30 = (ulong)(*pbVar18 >> 1);
      pbVar11 = pbVar18 + 1;
      if ((*pbVar18 & 1) != 0) {
        uVar30 = *(ulong *)(pbVar18 + 8);
        pbVar11 = *(byte **)(pbVar18 + 0x10);
      }
      puVar20 = (ulong *)std::__ndk1::
                         basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         ::insert(abStack_238,0,(char *)pbVar11,uVar30);
      uStack_218 = puVar20[1];
      uStack_220 = *puVar20;
      pvStack_210 = (void *)puVar20[2];
      puVar20[1] = 0;
      puVar20[2] = 0;
      *puVar20 = 0;
      puStack_1e0 = &uStack_220;
      auVar60 = FUN_001dfe5c(auVar59._0_8_ + 0x30,&uStack_220,&DAT_0014f860,&puStack_1e0,&uStack_1e1
                            );
      uVar51 = auVar60._8_8_;
      *(double *)(auVar60._0_8_ + 0x28) = dVar42;
      if ((uStack_220 & 1) != 0) {
        operator_delete(pvStack_210);
        uVar51 = extraout_x1_00;
      }
      if (((byte)abStack_238[0] & 1) != 0) {
        operator_delete(pvStack_228);
        uVar51 = extraout_x1_01;
      }
      uVar25 = uVar25 + 1;
    } while (uVar21 != uVar25);
    operator_delete(__s);
LAB_001e2c80:
    if (*(long *)(lVar39 + 0x28) == lStack_1d8) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  unaff_x21 = (void *)0x0;
joined_r0x001e2090:
  if ((0xf < (int)uVar6) && (uVar21 = (uint)param_5, 0xf < (int)uVar5)) {
    unaff_d8 = 0x4000000000000000;
    unaff_d9 = 0x3fe0000000000000;
    uVar27 = 0;
    uVar2 = uVar5 - 1;
    unaff_x19 = (void *)(ulong)uVar2;
    uVar8 = uVar6 - 1;
    unaff_x23 = (ulong)uVar8;
    lVar39 = *local_140;
    local_138 = uVar38;
    do {
      iVar40 = (int)local_128;
      uVar7 = (int)uVar27 * 0x10;
      unaff_x22 = (double *)(ulong)uVar7;
      plVar34 = (long *)0x0;
      uVar38 = 0;
      local_130 = uVar27;
      do {
        dVar43 = 0.0;
        dVar42 = 0.0;
        iVar44 = 0;
        do {
          uVar21 = iVar44 + uVar7;
          uVar23 = uVar21;
          if ((int)uVar21 < 2) {
            uVar23 = 1;
          }
          uVar4 = uVar8;
          if ((int)uVar23 <= (int)uVar6) {
            uVar4 = uVar23 - 1;
          }
          uVar23 = uVar21;
          if ((int)uVar6 <= (int)uVar21) {
            uVar23 = uVar8;
          }
          uVar3 = uVar8;
          if ((int)(uVar21 + 1) < (int)uVar6) {
            uVar3 = uVar21 + 1;
          }
          lVar19 = (long)(int)(uVar4 * uVar5);
          lVar28 = (long)(int)(uVar3 * uVar5);
          iVar45 = 0;
          do {
            uVar21 = (int)plVar34 + iVar45;
            iVar45 = iVar45 + 1;
            uVar4 = uVar2;
            if ((int)(uVar21 + 1) < (int)uVar5) {
              uVar4 = uVar21 + 1;
            }
            uVar3 = uVar21;
            if ((int)uVar21 < 2) {
              uVar3 = 1;
            }
            lVar31 = (long)(int)uVar4;
            uVar4 = uVar2;
            if ((int)uVar3 <= (int)uVar5) {
              uVar4 = uVar3 - 1;
            }
            lVar32 = (long)(int)uVar4;
            if ((int)uVar5 <= (int)uVar21) {
              uVar21 = uVar2;
            }
            dVar55 = (double)NEON_ucvtf((ulong)*(byte *)(lVar39 + lVar32 + lVar19));
            dVar53 = (double)NEON_ucvtf((ulong)*(byte *)(lVar39 + lVar32 + lVar28));
            dVar41 = (double)NEON_ucvtf((ulong)*(byte *)(lVar39 + (int)uVar21 + lVar28));
            dVar57 = (double)NEON_ucvtf((ulong)*(byte *)(lVar39 + (int)uVar21 + lVar19));
            dVar56 = (double)NEON_ucvtf((ulong)*(byte *)(lVar39 + lVar31 + lVar19));
            dVar52 = (double)NEON_ucvtf((ulong)*(byte *)(lVar39 + lVar32 + (int)(uVar23 * uVar5)));
            dVar58 = (double)NEON_ucvtf((ulong)*(byte *)(lVar39 + lVar31 + (int)(uVar23 * uVar5)));
            dVar54 = (double)NEON_ucvtf((ulong)*(byte *)(lVar39 + lVar31 + lVar28));
            dVar41 = (dVar53 + dVar41 * 2.0 + dVar54) - (dVar55 + dVar57 * 2.0 + dVar56);
            dVar56 = (dVar56 + dVar58 * 2.0 + dVar54) - (dVar55 + dVar52 * 2.0 + dVar53);
            dVar43 = dVar43 + -(dVar41 * dVar41) + dVar56 * dVar56;
            dVar42 = dVar42 + dVar41 * (dVar56 + dVar56);
          } while (iVar45 != 0x10);
          iVar44 = iVar44 + 1;
        } while (iVar44 != 0x10);
        dVar42 = atan2(dVar42,dVar43);
        uVar21 = (uint)param_5;
        lVar19 = uVar38 + (uint)(iVar40 * (int)uVar27);
        uVar38 = uVar38 + 1;
        plVar34 = (long *)(ulong)((int)plVar34 + 0x10);
        *(double *)((long)unaff_x21 + lVar19 * 8) = dVar42 * 0.5;
      } while ((double *)uVar38 != local_128);
      uVar27 = local_130 + 1;
      uVar38 = local_138;
    } while (uVar27 != local_138);
  }
  unaff_x24 = local_148;
  unaff_x25 = local_150;
  local_d8 = (double *)0x0;
  local_d0 = (void *)0x0;
  local_c8 = (void *)0x0;
  iVar40 = (int)local_150;
  if (iVar40 == 0) {
    unaff_x22 = (double *)0x0;
    dVar42 = DAT_0012bff8;
  }
  else {
    if (iVar40 < 0) goto LAB_001e2a24;
    unaff_x22 = operator_new((ulong)local_148);
    unaff_x19 = (void *)((long)unaff_x22 + (long)unaff_x24);
    param_3 = unaff_x24;
    local_d8 = unaff_x22;
    local_c8 = unaff_x19;
    memset(unaff_x22,0,(size_t)unaff_x24);
    local_d0 = unaff_x19;
    dVar42 = DAT_0012bff8;
  }
  DAT_0012bff8 = dVar42;
  if ((0xf < (int)uVar6) && (0xf < (int)uVar5)) {
    iVar45 = (int)local_128;
    uVar8 = iVar45 - 1;
    uVar2 = uVar8 & (int)uVar8 >> 0x1f;
    uVar24 = 0;
    uVar27 = 0;
    iVar44 = (int)uVar38 + -1;
    uVar6 = uVar8;
    if (0 < (int)uVar8) {
      uVar6 = 1;
    }
    do {
      iVar47 = (int)uVar27;
      iVar46 = iVar47 + -1;
      if (iVar44 <= iVar47 + -1) {
        iVar46 = iVar44;
      }
      iVar48 = 0;
      if (uVar27 != 0) {
        iVar48 = iVar46;
      }
      param_4 = (double *)((ulong)(uint)(iVar45 * iVar47) * 8);
      iVar48 = iVar48 * iVar45;
      dVar43 = *(double *)((long)unaff_x21 + (long)param_4);
      iVar46 = iVar47;
      if (iVar44 <= iVar47) {
        iVar46 = iVar44;
      }
      dVar56 = ABS(dVar43 - *(double *)((long)unaff_x21 + (long)iVar48 * 8));
      uVar27 = uVar27 + 1;
      iVar46 = iVar46 * iVar45;
      dVar41 = ABS(dVar43 - *(double *)((long)unaff_x21 + (long)(int)(uVar2 + iVar48) * 8));
      dVar55 = ABS(dVar43 - *(double *)((long)unaff_x21 + (long)(int)(uVar6 + iVar48) * 8));
      iVar49 = (int)uVar27;
      if (iVar44 <= (int)uVar27) {
        iVar49 = iVar44;
      }
      uVar21 = iVar49 * iVar45;
      param_3 = (long *)(ulong)uVar21;
      dVar57 = ABS(dVar43 - *(double *)((long)unaff_x21 + (long)iVar46 * 8));
      dVar58 = ABS(dVar43 - *(double *)((long)unaff_x21 + (long)(int)(uVar6 + iVar46) * 8));
      dVar53 = dVar42 - dVar56;
      if (dVar56 <= dVar42 - dVar56) {
        dVar53 = dVar56;
      }
      dVar56 = dVar42 - dVar41;
      if (dVar41 <= dVar42 - dVar41) {
        dVar56 = dVar41;
      }
      dVar41 = dVar42 - dVar55;
      if (dVar55 <= dVar42 - dVar55) {
        dVar41 = dVar55;
      }
      dVar52 = ABS(dVar43 - *(double *)((long)unaff_x21 + (long)(int)uVar21 * 8));
      dVar55 = dVar42 - dVar57;
      if (dVar57 <= dVar42 - dVar57) {
        dVar55 = dVar57;
      }
      uVar22 = (ulong)(uVar6 + uVar21);
      dVar54 = ABS(dVar43 - *(double *)((long)unaff_x21 + (long)(int)(uVar2 + uVar21) * 8));
      dVar57 = dVar42 - dVar58;
      if (dVar58 <= dVar42 - dVar58) {
        dVar57 = dVar58;
      }
      dVar58 = ABS(dVar43 - *(double *)((long)unaff_x21 + (long)(int)(uVar6 + uVar21) * 8));
      dVar43 = dVar42 - dVar52;
      if (dVar52 <= dVar42 - dVar52) {
        dVar43 = dVar52;
      }
      dVar52 = dVar42 - dVar54;
      if (dVar54 <= dVar42 - dVar54) {
        dVar52 = dVar54;
      }
      dVar54 = dVar42 - dVar58;
      if (dVar58 <= dVar42 - dVar58) {
        dVar54 = dVar58;
      }
      unaff_x22[(uint)(iVar45 * iVar47)] =
           (dVar53 + dVar56 + dVar41 + dVar55 + dVar57 + dVar43 + dVar52 + dVar54) * 0.125;
      if ((uVar5 & 0x7ffffff0) != 0x10) {
        param_4 = unaff_x22 + uVar24 + 1;
        uVar22 = (long)unaff_x21 + uVar24 * 8 + 8;
        lVar39 = 0;
        do {
          uVar23 = (uint)lVar39;
          uVar7 = uVar23;
          if ((int)uVar8 <= (int)uVar23) {
            uVar7 = uVar8;
          }
          dVar56 = *(double *)(uVar22 + lVar39 * 8);
          lVar19 = lVar39 + 1;
          dVar41 = ABS(dVar56 - *(double *)((long)unaff_x21 + (long)(int)(uVar7 + iVar48) * 8));
          dVar43 = dVar42 - dVar41;
          if (dVar41 <= dVar42 - dVar41) {
            dVar43 = dVar41;
          }
          uVar4 = (uint)lVar19;
          if ((int)uVar8 <= (int)(uint)lVar19) {
            uVar4 = uVar8;
          }
          plVar34 = (long *)(ulong)uVar4;
          dVar55 = ABS(dVar56 - *(double *)((long)unaff_x21 + (long)(int)(uVar4 + iVar48) * 8));
          dVar41 = dVar42 - dVar55;
          if (dVar55 <= dVar42 - dVar55) {
            dVar41 = dVar55;
          }
          uVar3 = uVar23 + 2;
          if ((int)uVar8 <= (int)(uVar23 + 2)) {
            uVar3 = uVar8;
          }
          unaff_x23 = (ulong)(uVar3 + iVar46);
          dVar57 = ABS(dVar56 - *(double *)((long)unaff_x21 + (long)(int)(uVar3 + iVar48) * 8));
          dVar58 = ABS(dVar56 - *(double *)((long)unaff_x21 + (long)(int)(uVar7 + iVar46) * 8));
          unaff_x19 = (void *)(ulong)(uVar4 + uVar21);
          dVar52 = ABS(dVar56 - *(double *)((long)unaff_x21 + (long)(int)(uVar3 + iVar46) * 8));
          dVar53 = ABS(dVar56 - *(double *)((long)unaff_x21 + (long)(int)(uVar7 + uVar21) * 8));
          dVar55 = dVar42 - dVar57;
          if (dVar57 <= dVar42 - dVar57) {
            dVar55 = dVar57;
          }
          dVar57 = dVar42 - dVar58;
          if (dVar58 <= dVar42 - dVar58) {
            dVar57 = dVar58;
          }
          dVar54 = ABS(dVar56 - *(double *)((long)unaff_x21 + (long)(int)(uVar4 + uVar21) * 8));
          dVar58 = dVar42 - dVar52;
          if (dVar52 <= dVar42 - dVar52) {
            dVar58 = dVar52;
          }
          dVar52 = ABS(dVar56 - *(double *)((long)unaff_x21 + (long)(int)(uVar3 + uVar21) * 8));
          dVar56 = dVar42 - dVar53;
          if (dVar53 <= dVar42 - dVar53) {
            dVar56 = dVar53;
          }
          dVar53 = dVar42 - dVar54;
          if (dVar54 <= dVar42 - dVar54) {
            dVar53 = dVar54;
          }
          dVar54 = dVar42 - dVar52;
          if (dVar52 <= dVar42 - dVar52) {
            dVar54 = dVar52;
          }
          param_4[lVar39] =
               (dVar43 + dVar41 + dVar55 + dVar57 + dVar58 + dVar56 + dVar53 + dVar54) * 0.125;
          lVar39 = lVar19;
        } while ((long)local_128 - 1U != lVar19);
      }
      uVar21 = (uint)uVar22;
      uVar24 = (ulong)(uint)((int)uVar24 + iVar45);
    } while (uVar27 != uVar38);
  }
  local_f0 = (double *)0x0;
  local_e8 = (double *)0x0;
  local_e0 = (double *)0x0;
  if (iVar40 == 0) {
    pdVar16 = (double *)0x0;
    pdVar33 = (double *)0x0;
    local_128 = (double *)0x0;
    lVar39 = (long)local_d0 - (long)local_d8;
    if (lVar39 != 0) goto LAB_001e259c;
LAB_001e26dc:
    dVar42 = 0.0;
    local_f0 = pdVar16;
    local_e0 = pdVar33;
  }
  else {
    if (iVar40 < 0) goto LAB_001e2a2c;
    pdVar16 = operator_new((ulong)unaff_x24);
    pdVar33 = (double *)((long)pdVar16 + (long)unaff_x24);
    local_e8 = pdVar16;
    pdVar17 = operator_new((ulong)unaff_x24);
    memset(pdVar17,0,(size_t)unaff_x24);
    lVar39 = (long)local_d0 - (long)local_d8;
    local_128 = pdVar17;
    if (lVar39 == 0) goto LAB_001e26dc;
LAB_001e259c:
    dVar43 = DAT_0012bfa8;
    dVar42 = DAT_0012be88;
    uVar25 = lVar39 >> 3;
    pdVar17 = local_128;
    pdVar35 = pdVar16;
    pdVar37 = local_d8;
    if (uVar25 < 2) {
      uVar25 = 1;
    }
    do {
      while( true ) {
        dVar41 = (*pdVar37 + dVar42) / dVar43;
        dVar56 = 1.0;
        if (dVar41 <= 1.0) {
          dVar56 = dVar41;
        }
        dVar55 = 0.0;
        if (0.0 <= dVar41) {
          dVar55 = dVar56;
        }
        *pdVar17 = dVar55;
        if (pdVar35 < pdVar33) break;
        lVar39 = (long)pdVar35 - (long)pdVar16 >> 3;
        uVar30 = lVar39 + 1;
        if (uVar30 >> 0x3d != 0) {
          local_f0 = pdVar16;
          local_e8 = pdVar35;
          local_e0 = pdVar33;
          FUN_001e2df4(&local_f0);
LAB_001e2a14:
                    /* WARNING: Subroutine does not return */
          FUN_001df0d4();
        }
        uVar38 = (long)pdVar33 - (long)pdVar16 >> 2;
        if (uVar38 <= uVar30) {
          uVar38 = uVar30;
        }
        if (0x7ffffffffffffff7 < (ulong)((long)pdVar33 - (long)pdVar16)) {
          uVar38 = 0x1fffffffffffffff;
        }
        if (uVar38 == 0) {
          __dest = (double *)0x0;
        }
        else {
          if (uVar38 >> 0x3d != 0) goto LAB_001e2a14;
          __dest = operator_new(uVar38 << 3);
        }
        pdVar33 = __dest + uVar38;
        pdVar36 = __dest + lVar39 + 1;
        __dest[lVar39] = dVar55;
        memcpy(__dest,pdVar16,(long)pdVar35 - (long)pdVar16);
        if (pdVar16 != (double *)0x0) {
          operator_delete(pdVar16);
        }
        uVar25 = uVar25 - 1;
        pdVar16 = __dest;
        pdVar17 = pdVar17 + 1;
        pdVar35 = pdVar36;
        pdVar37 = pdVar37 + 1;
        if (uVar25 == 0) goto LAB_001e2694;
      }
      pdVar36 = pdVar35 + 1;
      *pdVar35 = dVar55;
      uVar25 = uVar25 - 1;
      pdVar17 = pdVar17 + 1;
      pdVar35 = pdVar36;
      pdVar37 = pdVar37 + 1;
    } while (uVar25 != 0);
LAB_001e2694:
    local_f0 = pdVar16;
    local_e8 = pdVar36;
    local_e0 = pdVar33;
    if (pdVar16 == pdVar36) {
      dVar42 = 0.0;
    }
    else {
      dVar42 = 0.0;
      uVar25 = ((long)pdVar36 - (long)pdVar16) - 8;
      pdVar33 = pdVar16;
      if (uVar25 < 8) {
LAB_001e272c:
        do {
          pdVar17 = pdVar33 + 1;
          dVar42 = dVar42 + *pdVar33;
          pdVar33 = pdVar17;
        } while (pdVar17 != pdVar36);
      }
      else {
        pdVar33 = pdVar16 + 1;
        uVar25 = (uVar25 >> 3) + 1;
        uVar38 = uVar25 & 0x3ffffffffffffffe;
        uVar30 = uVar38;
        do {
          pdVar17 = pdVar33 + -1;
          dVar43 = *pdVar33;
          uVar30 = uVar30 - 2;
          pdVar33 = pdVar33 + 2;
          dVar42 = dVar42 + *pdVar17 + dVar43;
        } while (uVar30 != 0);
        pdVar33 = pdVar16 + uVar38;
        if (uVar25 != uVar38) goto LAB_001e272c;
      }
      dVar42 = dVar42 / (double)(ulong)((long)pdVar36 - (long)pdVar16 >> 3);
    }
  }
  plVar34 = local_140;
  local_107 = (undefined5)s_OF_Global_00128011._0_8_;
  uStack_102 = SUB82(s_OF_Global_00128011._0_8_,5);
  cStack_100 = SUB81(s_OF_Global_00128011._0_8_,7);
  local_120 = &local_108;
  local_108 = 0x12;
  local_ff = 0x6c;
  local_140[0xb] = (long)(1.0 - dVar42);
  lVar39 = FUN_001dfe5c(local_140 + 6,&local_108,&DAT_0014f860,&local_120,&uStack_a1);
  *(double *)(lVar39 + 0x28) = 1.0 - dVar42;
  if ((local_108 & 1) != 0) {
    operator_delete((void *)CONCAT71(uStack_f7,local_f8));
  }
  local_108 = 0x12;
  local_ff = 0x5f;
  local_107 = (undefined5)s_OF_Bin10__00128177._0_8_;
  uStack_102 = SUB82(s_OF_Bin10__00128177._0_8_,5);
  cStack_100 = SUB81(s_OF_Bin10__00128177._0_8_,7);
  pbVar18 = operator_new(0x50);
  uVar15 = _DAT_0014f8c8;
  uVar14 = _UNK_0014f8c0;
  uVar13 = _DAT_0014f8b8;
  uVar12 = _UNK_0014f8b0;
  uVar51 = _DAT_0014f8a8;
  local_118 = pbVar18 + 0x50;
  *(undefined8 *)(pbVar18 + 0x48) = _UNK_0014f8d0;
  *(undefined8 *)(pbVar18 + 0x40) = uVar15;
  *(undefined8 *)(pbVar18 + 0x28) = uVar12;
  *(undefined8 *)(pbVar18 + 0x20) = uVar51;
  *(undefined8 *)(pbVar18 + 0x38) = uVar14;
  *(undefined8 *)(pbVar18 + 0x30) = uVar13;
  uVar13 = _UNK_0014f8a0;
  uVar12 = _DAT_0014f898;
  uVar51 = _DAT_0014f888;
  *(undefined8 *)(pbVar18 + 8) = _UNK_0014f890;
  *(undefined8 *)pbVar18 = uVar51;
  *(undefined8 *)(pbVar18 + 0x18) = uVar13;
  *(undefined8 *)(pbVar18 + 0x10) = uVar12;
  local_120 = pbVar18;
  pbStack_110 = local_118;
  FUN_001e2a34(plVar34,&local_108,&local_120,&local_f0,10);
  operator_delete(pbVar18);
  if ((local_108 & 1) != 0) {
    operator_delete((void *)CONCAT71(uStack_f7,local_f8));
  }
  local_108 = 0x1a;
  local_107._0_1_ = s_OF_Bin10_Mean_0014f864[0];
  local_107._1_1_ = s_OF_Bin10_Mean_0014f864[1];
  local_107._2_1_ = s_OF_Bin10_Mean_0014f864[2];
  local_107._3_1_ = s_OF_Bin10_Mean_0014f864[3];
  local_107._4_1_ = s_OF_Bin10_Mean_0014f864[4];
  uStack_102 = (undefined2)s_OF_Bin10_Mean_0014f864._5_3_;
  cStack_100 = SUB31(s_OF_Bin10_Mean_0014f864._5_3_,2);
  local_ff = (undefined2)s_OF_Bin10_Mean_0014f864._8_5_;
  uStack_fd = (uint)SUB53(s_OF_Bin10_Mean_0014f864._8_5_,2);
  local_120 = &local_108;
  lVar19 = FUN_001dfe5c(plVar34 + 6,&local_108,&DAT_0014f860,&local_120,&uStack_a1);
  lVar39 = local_158;
  *(double *)(lVar19 + 0x28) = dVar42;
  if ((local_108 & 1) != 0) {
    operator_delete((void *)CONCAT71(uStack_f7,local_f8));
  }
  dVar56 = 0.0;
  dVar43 = 0.0;
  if (local_f0 != local_e8) {
    uVar25 = (long)local_e8 + (-8 - (long)local_f0);
    pdVar33 = local_f0;
    if (7 < uVar25) {
      pdVar33 = local_f0 + 1;
      uVar25 = (uVar25 >> 3) + 1;
      uVar38 = uVar25 & 0x3ffffffffffffffe;
      uVar30 = uVar38;
      do {
        pdVar16 = pdVar33 + -1;
        dVar41 = *pdVar33;
        uVar30 = uVar30 - 2;
        pdVar33 = pdVar33 + 2;
        dVar43 = dVar43 + (*pdVar16 - dVar42) * (*pdVar16 - dVar42) +
                 (dVar41 - dVar42) * (dVar41 - dVar42);
      } while (uVar30 != 0);
      pdVar33 = local_f0 + uVar38;
      if (uVar25 == uVar38) goto LAB_001e291c;
    }
    do {
      pdVar16 = pdVar33 + 1;
      dVar43 = dVar43 + (*pdVar33 - dVar42) * (*pdVar33 - dVar42);
      pdVar33 = pdVar16;
    } while (pdVar16 != local_e8);
  }
LAB_001e291c:
  lVar19 = (long)local_e8 - (long)local_f0 >> 3;
  uVar25 = lVar19 - 1;
  if (lVar19 != 0 && uVar25 != 0) {
    dVar56 = SQRT(dVar43 / (double)uVar25);
  }
  local_108 = 0x1e;
  local_120 = &local_108;
  local_107 = (undefined5)s_OF_Bin10_StdDev_0014f874._0_7_;
  uStack_102 = SUB72(s_OF_Bin10_StdDev_0014f874._0_7_,5);
  cStack_100 = s_OF_Bin10_StdDev_0014f874[7];
  local_ff = (undefined2)s_OF_Bin10_StdDev_0014f874._8_7_;
  uStack_fd = SUB74(s_OF_Bin10_StdDev_0014f874._8_7_,2);
  cStack_f9 = SUB71(s_OF_Bin10_StdDev_0014f874._8_7_,6);
  local_f8 = 0;
  lVar19 = FUN_001dfe5c(plVar34 + 6,&local_108,&DAT_0014f860,&local_120,&uStack_a1);
  *(double *)(lVar19 + 0x28) = dVar56;
  if ((local_108 & 1) != 0) {
    operator_delete((void *)CONCAT71(uStack_f7,local_f8));
  }
  if (local_128 != (double *)0x0) {
    operator_delete(local_128);
  }
  if (local_f0 != (double *)0x0) {
    local_e8 = local_f0;
    operator_delete(local_f0);
  }
  if (local_d8 != (double *)0x0) {
    operator_delete(local_d8);
  }
  if (local_c0 != (void *)0x0) {
    operator_delete(local_c0);
  }
  if (*(long *)(lVar39 + 0x28) == local_a0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


