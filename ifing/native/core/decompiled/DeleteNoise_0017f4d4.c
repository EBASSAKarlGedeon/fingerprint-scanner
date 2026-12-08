
/* WARNING: Type propagation algorithm not settling */

void DeleteNoise(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                long param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  int *piVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined1 uVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  int iVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  int *piVar27;
  int iVar28;
  long lVar29;
  undefined8 *puVar30;
  long lVar31;
  undefined8 *puVar32;
  long lVar33;
  ulong uVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  ulong uVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  ulong uVar42;
  long lVar43;
  int iVar44;
  ulong uVar45;
  long lVar46;
  int iVar47;
  byte bVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  char cVar53;
  char cVar54;
  char cVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  undefined8 uVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  undefined8 uVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  int local_424;
  int local_420 [4];
  byte local_410 [64];
  int local_3d0 [60];
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  int local_1f0 [4];
  int iStack_1e0;
  undefined1 auStack_1dc [4];
  undefined4 local_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined8 uStack_13c;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  long local_88;
  
  lVar5 = tpidr_el0;
  local_88 = *(long *)(lVar5 + 0x28);
  uStack_9c = 0;
  uStack_a0 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  local_a4 = 0;
  uStack_b0 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_13c = 0;
  uStack_140 = 0;
  uStack_1b8 = 0;
  local_1c0 = 0;
  uStack_1a8 = 0;
  uStack_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = 0;
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  local_144 = 0;
  uStack_150 = 0;
  uStack_1c8 = 0;
  uStack_1d0 = 0;
  local_1d8 = 0;
  _iStack_1e0 = 0;
  local_1f0[2] = 0;
  local_1f0[0] = 0;
  local_1f0[1] = 0;
  local_3d0[0x12] = 0;
  local_3d0[0x13] = 0;
  local_3d0[0x10] = 0;
  local_3d0[0x11] = 0;
  local_3d0[0x16] = 0;
  local_3d0[0x17] = 0;
  local_3d0[0x14] = 0;
  local_3d0[0x15] = 0;
  local_3d0[0x1a] = 0;
  local_3d0[0x1b] = 0;
  local_3d0[0x18] = 0;
  local_3d0[0x19] = 0;
  local_3d0[0x1e] = 0;
  local_3d0[0x1f] = 0;
  local_3d0[0x1c] = 0;
  local_3d0[0x1d] = 0;
  local_3d0[0x22] = 0;
  local_3d0[0x23] = 0;
  local_3d0[0x20] = 0;
  local_3d0[0x21] = 0;
  local_3d0[0x26] = 0;
  local_3d0[0x27] = 0;
  local_3d0[0x24] = 0;
  local_3d0[0x25] = 0;
  local_3d0[0x2a] = 0;
  local_3d0[0x2b] = 0;
  local_3d0[0x28] = 0;
  local_3d0[0x29] = 0;
  local_3d0[0x2e] = 0;
  local_3d0[0x2f] = 0;
  local_3d0[0x2c] = 0;
  local_3d0[0x2d] = 0;
  local_3d0[0x32] = 0;
  local_3d0[0x33] = 0;
  local_3d0[0x30] = 0;
  local_3d0[0x31] = 0;
  local_3d0[0x36] = 0;
  local_3d0[0x37] = 0;
  local_3d0[0x34] = 0;
  local_3d0[0x35] = 0;
  local_3d0[0x3a] = 0;
  local_3d0[0x3b] = 0;
  local_3d0[0x38] = 0;
  local_3d0[0x39] = 0;
  uStack_2d8 = 0;
  local_2e0 = 0;
  uStack_2c8 = 0;
  local_2d0 = 0;
  uStack_2b8 = 0;
  uStack_2c0 = 0;
  uStack_2a8 = 0;
  local_2b0 = 0;
  uStack_298 = 0;
  uStack_2a0 = 0;
  uStack_288 = 0;
  local_290 = 0;
  uStack_278 = 0;
  uStack_280 = 0;
  uStack_268 = 0;
  local_270 = 0;
  uStack_258 = 0;
  uStack_260 = 0;
  uStack_248 = 0;
  local_250 = 0;
  uStack_238 = 0;
  uStack_240 = 0;
  uStack_228 = 0;
  local_230 = 0;
  uStack_218 = 0;
  uStack_220 = 0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  uStack_200 = 0;
  local_3d0[0xe] = 0;
  local_3d0[0xf] = 0;
  local_3d0[0xc] = 0;
  local_3d0[0xd] = 0;
  local_3d0[6] = 0;
  local_3d0[7] = 0;
  local_3d0[4] = 0;
  local_3d0[5] = 0;
  local_3d0[10] = 0;
  local_3d0[0xb] = 0;
  local_3d0[8] = 0;
  local_3d0[9] = 0;
  local_3d0[2] = 0;
  local_3d0[3] = 0;
  local_3d0[0] = 0;
  local_3d0[1] = 0;
  if (param_3 < param_5) {
    uVar34 = (ulong)param_3;
    do {
      if (param_4 < param_6) {
        uVar45 = (long)param_4;
        do {
          if (*(char *)(param_7 + uVar34 + uVar45 * (long)param_1) == '\x03') {
            lVar13 = -10;
            puVar15 = (uint *)&local_130;
            piVar14 = (int *)&uStack_1d0;
            uVar21 = uVar34 & 0xffffffff;
            local_130 = CONCAT44((int)uVar34,(int)uVar34);
            uStack_1d0 = CONCAT44((int)uVar45,(int)uVar45);
            uVar38 = uVar45;
            do {
              uVar19 = uVar38 & 0xffffffff;
              uVar20 = (uint)uVar21;
              if ((int)uVar20 < -1) {
LAB_0017f8c8:
                uVar20 = (int)lVar13 + 0xb;
joined_r0x0017f8d0:
                if ((int)uVar20 < 10) {
                  uVar38 = (ulong)uVar20;
                  uVar21 = -(ulong)(uVar20 >> 0x1f) & 0xfffffffc00000000 | uVar38 << 2;
                  lVar23 = (long)*(int *)((long)&local_130 + uVar21);
                  lVar13 = param_7 + (long)*(int *)((long)&uStack_1d0 + uVar21) * (long)param_1;
                  cVar49 = *(char *)(lVar13 + lVar23);
                  if (cVar49 == '\x03') {
                    uVar18 = 0;
LAB_0017f928:
                    *(undefined1 *)(lVar13 + lVar23) = uVar18;
                  }
                  else {
                    if (cVar49 == '\t') {
                      uVar18 = 5;
                      goto LAB_0017f928;
                    }
                    if (cVar49 == '\x05') {
                      uVar18 = 1;
                      goto LAB_0017f928;
                    }
                  }
                  if (1 < (int)uVar20) {
                    do {
                      lVar13 = (uVar38 - 1) * 4;
                      *(undefined1 *)
                       (param_7 + (long)*(int *)((long)&uStack_1d0 + lVar13) * (long)param_1 +
                       (long)*(int *)((long)&local_130 + lVar13)) = 0;
                      bVar10 = 2 < uVar38;
                      uVar38 = uVar38 - 1;
                    } while (bVar10);
                  }
                }
                break;
              }
              uVar3 = uVar20 + 1;
              uVar42 = (ulong)uVar3;
              iVar44 = (int)uVar38;
              uVar41 = uVar3;
              if (((((param_1 <= (int)uVar3) || (iVar44 < 0)) || (param_2 <= iVar44)) ||
                  (*(char *)(param_7 + (long)iVar44 * (long)param_1 + uVar42) == '\0')) ||
                 ((uVar3 == *puVar15 && (iVar44 == *piVar14)))) {
                uVar38 = (long)iVar44 - 1;
                iVar12 = (int)uVar38;
                if ((int)uVar20 < 0) {
                  uVar19 = (ulong)(iVar44 + 1);
                  uVar39 = 0xfffffffe;
                  bVar10 = true;
LAB_0017f778:
                  if (((param_1 <= (int)uVar3) ||
                      (((iVar44 < 1 || (param_2 < iVar44)) ||
                       (*(char *)(param_7 + (long)iVar12 * (long)param_1 + uVar42) == '\0')))) ||
                     ((uVar41 = uVar3, uVar3 == *puVar15 && (iVar12 == *piVar14)))) {
                    iVar40 = (int)uVar19;
                    if (!bVar10) {
                      uVar41 = uVar39;
                      if (((((int)uVar20 <= param_1) && (0 < iVar44)) &&
                          ((iVar44 <= param_2 &&
                           (*(char *)(param_7 + (long)iVar12 * (long)param_1 + (ulong)uVar39) !=
                            '\0')))) && ((uVar39 != *puVar15 || (iVar12 != *piVar14))))
                      goto LAB_0017f890;
                      if (((int)uVar20 <= param_1) &&
                         ((((-2 < iVar44 && (iVar40 < param_2)) &&
                           (*(char *)(param_7 + (long)iVar40 * (long)param_1 + (ulong)uVar39) !=
                            '\0')) && ((uVar39 != *puVar15 || (iVar40 != *piVar14))))))
                      goto LAB_0017f894;
                    }
                    if ((((param_1 <= (int)uVar3) || ((iVar44 < -1 || (param_2 <= iVar40)))) ||
                        (*(char *)(param_7 + (long)iVar40 * (long)param_1 + uVar42) == '\0')) ||
                       ((uVar41 = uVar3, uVar3 == *puVar15 && (iVar40 == *piVar14))))
                    goto LAB_0017f8c8;
                    goto LAB_0017f894;
                  }
                }
                else {
                  uVar41 = uVar20;
                  if ((((param_1 <= (int)uVar20) || (iVar44 < 1)) ||
                      ((param_2 < iVar44 ||
                       (*(char *)(param_7 + uVar38 * (long)param_1 + uVar21) == '\0')))) ||
                     ((uVar20 == *puVar15 && (iVar12 == *piVar14)))) {
                    bVar10 = uVar20 == 0;
                    uVar39 = uVar20 - 1;
                    if (((uVar20 != 0) &&
                        (((((int)uVar20 <= param_1 && (-1 < iVar44)) && (iVar44 < param_2)) &&
                         ((*(char *)(param_7 + (long)iVar44 * (long)param_1 + (ulong)uVar39) != '\0'
                          && ((uVar41 = uVar39, uVar39 != *puVar15 || (iVar44 != *piVar14)))))))) ||
                       ((uVar19 = (long)iVar44 + 1, (int)uVar20 < param_1 &&
                        (((-2 < iVar44 && ((int)uVar19 < param_2)) &&
                         ((*(char *)(param_7 + uVar19 * (long)param_1 + uVar21) != '\0' &&
                          ((uVar41 = uVar20, uVar20 != *puVar15 || ((int)uVar19 != *piVar14)))))))))
                       ) goto LAB_0017f894;
                    goto LAB_0017f778;
                  }
                }
LAB_0017f890:
                uVar19 = uVar38 & 0xffffffff;
              }
LAB_0017f894:
              puVar15[2] = uVar41;
              piVar14[2] = (int)uVar19;
              if (1 < *(byte *)(param_7 + (long)(int)uVar19 * (long)param_1 + (ulong)uVar41)) {
                uVar20 = (int)lVar13 + 0xc;
                goto joined_r0x0017f8d0;
              }
              bVar10 = lVar13 != -1;
              lVar13 = lVar13 + 1;
              puVar15 = puVar15 + 1;
              piVar14 = piVar14 + 1;
              uVar21 = (ulong)uVar41;
              uVar38 = uVar19;
            } while (bVar10);
          }
          uVar45 = uVar45 + 1;
        } while (uVar45 != (long)param_6);
      }
      uVar34 = uVar34 + 1;
    } while (uVar34 != (long)param_5);
  }
  local_410[8] = 0;
  local_410[9] = 0;
  local_410[10] = 0;
  local_410[0xb] = 0;
  local_410[0xc] = 0;
  local_410[0xd] = 0;
  local_410[0xe] = 0;
  local_410[0xf] = 0;
  local_410[0] = 0;
  local_410[1] = 0;
  local_410[2] = 0;
  local_410[3] = 0;
  local_410[4] = 0;
  local_410[5] = 0;
  local_410[6] = 0;
  local_410[7] = 0;
  local_410[0x18] = 0;
  local_410[0x19] = 0;
  local_410[0x1a] = 0;
  local_410[0x1b] = 0;
  local_410[0x1c] = 0;
  local_410[0x1d] = 0;
  local_410[0x1e] = 0;
  local_410[0x1f] = 0;
  local_410[0x10] = 0;
  local_410[0x11] = 0;
  local_410[0x12] = 0;
  local_410[0x13] = 0;
  local_410[0x14] = 0;
  local_410[0x15] = 0;
  local_410[0x16] = 0;
  local_410[0x17] = 0;
  local_410[0x28] = 0;
  local_410[0x29] = 0;
  local_410[0x2a] = 0;
  local_410[0x2b] = 0;
  local_410[0x2c] = 0;
  local_410[0x2d] = 0;
  local_410[0x2e] = 0;
  local_410[0x2f] = 0;
  local_410[0x20] = 0;
  local_410[0x21] = 0;
  local_410[0x22] = 0;
  local_410[0x23] = 0;
  local_410[0x24] = 0;
  local_410[0x25] = 0;
  local_410[0x26] = 0;
  local_410[0x27] = 0;
  local_410[0x38] = 0;
  local_410[0x39] = 0;
  local_410[0x3a] = 0;
  local_410[0x3b] = 0;
  local_410[0x3c] = 0;
  local_410[0x3d] = 0;
  local_410[0x3e] = 0;
  local_410[0x3f] = 0;
  local_410[0x30] = 0;
  local_410[0x31] = 0;
  local_410[0x32] = 0;
  local_410[0x33] = 0;
  local_410[0x34] = 0;
  local_410[0x35] = 0;
  local_410[0x36] = 0;
  local_410[0x37] = 0;
  if (param_4 < param_6) {
    iVar44 = 0;
    lVar23 = (long)param_3;
    bVar4 = 0;
    lVar13 = (long)param_4;
    do {
      if (param_3 < param_5) {
        iVar12 = 0;
        iVar40 = param_4 + -2 + iVar44;
        iVar47 = iVar40 * param_1;
        lVar24 = (long)((iVar40 + 4) * param_1);
        lVar25 = (long)((iVar44 + param_4) * param_1);
        lVar46 = (lVar13 - param_4) * 8 + -0x410;
        lVar26 = (long)((iVar40 + 3) * param_1);
        iVar40 = (int)lVar13;
        lVar43 = lVar23;
        do {
          iVar11 = param_3 + -2 + iVar12;
          iVar22 = param_3 + 2 + iVar12;
          iVar28 = iVar11;
          if (iVar11 <= iVar22) {
            iVar28 = iVar22;
          }
          if (*(char *)(param_7 + lVar13 * param_1 + lVar43) == '\x05') {
            iVar22 = 0;
            uVar45 = (ulong)((iVar28 - (iVar12 + param_3)) + 2);
            uVar34 = 1;
            do {
              uVar38 = -(uVar34 >> 0x1f) & 0xfffffffc00000000 | uVar34 << 2;
              iVar28 = *(int *)(&UNK_0012c0ec + uVar38);
              iVar56 = *(int *)(&UNK_0012c0c4 + uVar38);
              iVar57 = (int)lVar43;
              if (*(char *)(param_7 + ((long)iVar28 + (long)iVar40) * (long)param_1 +
                           (long)iVar56 + (long)iVar57) != '\0') {
                lVar29 = (long)iVar22;
                lVar36 = (long)iVar22;
                iVar22 = iVar22 + 1;
                *(int *)(&local_2e0 + lVar29 * 10) = iVar57;
                *(int *)((long)&local_2e0 + lVar29 * 0x50 + 4) = (int)((long)iVar56 + (long)iVar57);
                local_3d0[lVar36 * 0x14] = iVar40;
                local_3d0[lVar36 * 0x14 + 1] = (int)((long)iVar28 + (long)iVar40);
                if (iVar22 == 3) {
                  iVar22 = 3;
                  goto LAB_0017fc1c;
                }
                uVar34 = (ulong)((int)uVar34 + 1);
              }
              iVar28 = (int)uVar34;
              uVar34 = (ulong)(iVar28 + 1);
            } while (iVar28 < 8);
            if (iVar22 < 3) {
              lVar29 = param_7 + iVar11;
              memset((void *)(lVar29 + iVar47),0,uVar45 + 1);
              memset((void *)(lVar29 + (iVar47 + param_1)),0,uVar45 + 1);
              memset((void *)(lVar29 + lVar25),0,uVar45 + 1);
              memset((void *)(lVar29 + lVar26),0,uVar45 + 1);
              memset((void *)(lVar29 + lVar24),0,uVar45 + 1);
              positionMark(param_1,param_2,iVar57 + -5,iVar40 + -5,iVar57 + 5,iVar40 + 5,param_7);
            }
            else {
LAB_0017fc1c:
              lVar29 = 0;
              lVar36 = param_7 + iVar11;
              do {
                lVar35 = (long)iVar22;
                piVar14 = (int *)(((ulong)local_3d0 | 4) + lVar29 * 0x50);
                piVar27 = (int *)(((ulong)&local_2e0 | 4) + lVar29 * 0x50);
                lVar31 = lVar29;
                while( true ) {
                  if (*(char *)(param_7 + (long)*piVar14 * (long)param_1 + (long)*piVar27) == '\x05'
                     ) break;
                  lVar31 = lVar31 + 1;
                  piVar14 = piVar14 + 0x14;
                  piVar27 = piVar27 + 0x14;
                  if (lVar35 <= lVar31) {
                    if (2 < iVar22) {
                      uVar34 = 0;
                      piVar14 = local_3d0;
                      puVar30 = &local_2e0;
                      do {
                        local_424 = 2;
                        iVar11 = Trace_Bifurcation(param_1,param_2,param_7,puVar30,piVar14,
                                                   &local_424);
                        if (iVar11 == 2) {
                          uVar45 = -(uVar34 >> 0x1f) & 0xfffffffc00000000 | uVar34 << 2;
                          uVar34 = (ulong)((int)uVar34 + 1);
                          iVar11 = piVar14[(long)local_424 + -1];
                          *(undefined4 *)((long)&iStack_1e0 + uVar45) =
                               *(undefined4 *)((long)puVar30 + (long)local_424 * 4 + -4);
                          *(int *)((long)local_1f0 + uVar45) = iVar11;
                        }
                        lVar35 = lVar35 + -1;
                        piVar14 = piVar14 + 0x14;
                        puVar30 = puVar30 + 10;
                      } while (lVar35 != 0);
                      iVar11 = (int)uVar34;
                      if (iVar11 < 2) {
                        bVar48 = 0;
                      }
                      else {
                        bVar48 = 0;
                        lVar29 = 1;
                        puVar30 = (undefined8 *)auStack_1dc;
                        uVar38 = 0;
                        uVar45 = uVar34;
                        puVar32 = &uStack_1d0;
                        do {
                          puVar32 = (undefined8 *)((long)puVar32 + 4);
                          uVar45 = uVar45 - 1;
                          uVar21 = uVar38 + 1;
                          if (uVar21 < uVar34) {
                            uVar19 = ~uVar38 + uVar34;
                            iVar22 = (&iStack_1e0)[uVar38];
                            iVar28 = local_1f0[uVar38];
                            lVar36 = lVar29;
                            if (7 < uVar19) {
                              cVar50 = '\0';
                              cVar51 = '\0';
                              cVar52 = '\0';
                              cVar53 = '\0';
                              cVar54 = '\0';
                              cVar55 = '\0';
                              uVar38 = uVar45 & 0xfffffffffffffff8;
                              cVar49 = '\0';
                              puVar16 = puVar30;
                              puVar17 = puVar32;
                              do {
                                puVar1 = puVar17 + -2;
                                puVar6 = puVar17 + -1;
                                puVar7 = puVar17 + 1;
                                uVar61 = *puVar17;
                                uVar38 = uVar38 - 8;
                                puVar2 = puVar16 + 0xfffffffffffffffe;
                                puVar8 = puVar16 + 0xffffffffffffffff;
                                puVar9 = puVar16 + 1;
                                uVar70 = *puVar16;
                                puVar17 = puVar17 + 4;
                                puVar16 = puVar16 + 4;
                                iVar56 = iVar22 - (int)*puVar1;
                                iVar57 = iVar22 - (int)((ulong)*puVar1 >> 0x20);
                                iVar58 = iVar22 - (int)*puVar6;
                                iVar59 = iVar22 - (int)((ulong)*puVar6 >> 0x20);
                                iVar60 = iVar22 - (int)uVar61;
                                iVar62 = iVar22 - (int)((ulong)uVar61 >> 0x20);
                                iVar63 = iVar22 - (int)*puVar7;
                                iVar64 = iVar22 - (int)((ulong)*puVar7 >> 0x20);
                                iVar65 = iVar28 - (int)*puVar2;
                                iVar66 = iVar28 - (int)((ulong)*puVar2 >> 0x20);
                                iVar67 = iVar28 - (int)*puVar8;
                                iVar68 = iVar28 - (int)((ulong)*puVar8 >> 0x20);
                                iVar69 = iVar28 - (int)uVar70;
                                iVar71 = iVar28 - (int)((ulong)uVar70 >> 0x20);
                                iVar72 = iVar28 - (int)*puVar9;
                                iVar73 = iVar28 - (int)((ulong)*puVar9 >> 0x20);
                                bVar48 = bVar48 + ((uint)(iVar56 * iVar56 + iVar65 * iVar65) < 100);
                                cVar49 = cVar49 + ((uint)(iVar57 * iVar57 + iVar66 * iVar66) < 100);
                                cVar50 = cVar50 + ((uint)(iVar58 * iVar58 + iVar67 * iVar67) < 100);
                                cVar51 = cVar51 + ((uint)(iVar59 * iVar59 + iVar68 * iVar68) < 100);
                                cVar52 = cVar52 + ((uint)(iVar60 * iVar60 + iVar69 * iVar69) < 100);
                                cVar53 = cVar53 + ((uint)(iVar62 * iVar62 + iVar71 * iVar71) < 100);
                                cVar54 = cVar54 + ((uint)(iVar63 * iVar63 + iVar72 * iVar72) < 100);
                                cVar55 = cVar55 + ((uint)(iVar64 * iVar64 + iVar73 * iVar73) < 100);
                              } while (uVar38 != 0);
                              bVar48 = cVar52 + bVar48 + cVar53 + cVar49 +
                                       cVar54 + cVar50 + cVar55 + cVar51;
                              lVar36 = lVar29 + (uVar19 & 0xfffffffffffffff8);
                              if (uVar19 == (uVar19 & 0xfffffffffffffff8)) goto LAB_0017fde0;
                            }
                            lVar31 = uVar34 - lVar36;
                            piVar14 = &iStack_1e0 + lVar36;
                            piVar27 = local_1f0 + lVar36;
                            do {
                              if ((uint)((iVar22 - *piVar14) * (iVar22 - *piVar14) +
                                        (iVar28 - *piVar27) * (iVar28 - *piVar27)) < 100) {
                                bVar48 = bVar48 + 1;
                              }
                              lVar31 = lVar31 + -1;
                              piVar14 = piVar14 + 1;
                              piVar27 = piVar27 + 1;
                            } while (lVar31 != 0);
                          }
LAB_0017fde0:
                          lVar29 = lVar29 + 1;
                          puVar30 = (undefined8 *)((long)puVar30 + 4);
                          uVar38 = uVar21;
                        } while (uVar21 != uVar34);
                      }
                      if (iVar11 < 1) {
                        lVar29 = lVar43 - lVar23;
                      }
                      else {
                        lVar29 = lVar43 - lVar23;
                        local_410[lVar29 + lVar46 + 0x410] =
                             local_410[lVar29 + lVar46 + 0x410] + ~bVar48 + (char)(iVar11 << 1);
                      }
                      if (bVar4 <= local_410[lVar29 + lVar46 + 0x410]) {
                        bVar4 = local_410[lVar29 + lVar46 + 0x410];
                      }
                    }
                    goto LAB_0017fadc;
                  }
                }
                memset((void *)(lVar36 + iVar47),0,uVar45 + 1);
                memset((void *)(lVar36 + (iVar47 + param_1)),0,uVar45 + 1);
                memset((void *)(lVar36 + lVar25),0,uVar45 + 1);
                memset((void *)(lVar36 + lVar26),0,uVar45 + 1);
                memset((void *)(lVar36 + lVar24),0,uVar45 + 1);
                positionMark(param_1,param_2,iVar57 + -5,iVar40 + -5,iVar57 + 5,iVar40 + 5,param_7);
                lVar29 = lVar31 + 1;
                iVar22 = 1;
              } while (lVar31 < 0);
            }
          }
LAB_0017fadc:
          iVar12 = iVar12 + 1;
          lVar43 = lVar43 + 1;
        } while (iVar12 != param_5 - param_3);
      }
      lVar13 = lVar13 + 1;
      iVar44 = iVar44 + 1;
    } while (iVar44 != param_6 - param_4);
    if (bVar4 != 0) {
      lVar13 = (long)param_1;
      lVar43 = (long)param_1;
      lVar23 = (long)param_1;
      uVar20 = 1;
      do {
        lVar46 = (long)param_4;
        if (param_4 < param_6) {
          do {
            if (param_3 < param_5) {
              iVar44 = (int)lVar46;
              lVar26 = lVar46 * lVar13;
              lVar25 = param_7 + lVar26;
              lVar24 = (long)param_3;
              do {
                if ((*(char *)(lVar25 + lVar24) == '\x05') &&
                   (uVar20 == local_410[(lVar24 - param_3) + (lVar46 - param_4) * 8])) {
                  bVar10 = false;
                  iVar12 = 0;
                  uVar34 = 1;
                  local_420[0] = 2;
                  local_420[1] = 2;
                  local_420[2] = 2;
                  do {
                    iVar40 = *(int *)(&UNK_0012c0ec + uVar34 * 4);
                    iVar47 = (int)lVar24;
                    lVar29 = (long)*(int *)(&UNK_0012c0c4 + uVar34 * 4) + (long)iVar47;
                    lVar36 = param_7 + ((long)iVar40 + (long)iVar44) * lVar43;
                    bVar4 = *(byte *)(lVar36 + lVar29);
                    if (bVar4 < 5) {
                      if (bVar4 == 1) {
LAB_00180118:
                        lVar36 = (long)iVar12;
                        lVar31 = (long)iVar12;
                        iVar12 = iVar12 + 1;
                        *(int *)((long)&local_130 + lVar36 * 0x34) = iVar47;
                        *(int *)((long)&local_130 + lVar36 * 0x34 + 4) = (int)lVar29;
                        lVar35 = 2;
                        *(int *)((long)&uStack_1d0 + lVar31 * 0x34) = iVar44;
                        *(int *)((long)&uStack_1d0 + lVar31 * 0x34 + 4) =
                             (int)((long)iVar40 + (long)iVar44);
                      }
                      else {
                        if (bVar4 != 3) goto LAB_0018010c;
                        bVar10 = true;
                        *(undefined1 *)(lVar25 + lVar24) = 1;
                        iVar12 = iVar12 + 1;
                        lVar35 = 2;
                        *(undefined1 *)(lVar36 + lVar29) = 0;
                      }
                    }
                    else {
                      if ((bVar4 == 9) || (bVar4 == 5)) {
                        local_420[iVar12] = 1;
                        goto LAB_00180118;
                      }
LAB_0018010c:
                      lVar35 = 1;
                    }
                    uVar34 = uVar34 + lVar35;
                  } while ((uVar34 < 9) && (iVar12 < 3));
                  if (iVar12 < 3) {
                    *(undefined1 *)(lVar25 + lVar24) = 1;
                  }
                  else if (!bVar10) {
                    if (local_420[0] + local_420[1] + local_420[2] < 6) {
                      lVar36 = param_7 + lVar24;
                      *(undefined1 *)(lVar25 + lVar24) = 0;
                      lVar29 = lVar36 + (lVar46 + -1) * lVar13;
                      *(undefined1 *)(lVar36 + lVar26 + 1) = 0;
                      lVar31 = param_7 + local_130._4_4_;
                      lVar37 = lVar31 + ((long)uStack_1d0._4_4_ + -1) * lVar43;
                      *(undefined1 *)(lVar29 + 1) = 0;
                      *(undefined2 *)(lVar29 + -1) = 0;
                      *(undefined1 *)(lVar36 + lVar26 + -1) = 0;
                      lVar29 = param_7 + (int)uStack_f8;
                      lVar36 = lVar36 + lVar13 + lVar26;
                      lVar33 = lVar31 + (long)uStack_1d0._4_4_ * (long)param_1;
                      *(undefined2 *)(lVar36 + -1) = 0;
                      *(undefined1 *)(lVar36 + 1) = 0;
                      lVar35 = lVar29 + ((long)(int)uStack_198 + -1) * lVar43;
                      *(undefined1 *)(lVar33 + 1) = 0;
                      *(undefined1 *)(lVar37 + 1) = 0;
                      *(undefined2 *)(lVar37 + -1) = 0;
                      lVar31 = lVar31 + lVar23 + (long)uStack_1d0._4_4_ * (long)param_1;
                      *(undefined1 *)(lVar33 + -1) = 0;
                      lVar33 = lVar29 + (long)(int)uStack_198 * (long)param_1;
                      *(undefined2 *)(lVar31 + -1) = 0;
                      *(undefined1 *)(lVar31 + 1) = 0;
                      *(undefined1 *)(lVar33 + 1) = 0;
                      *(undefined1 *)(lVar35 + 1) = 0;
                      lVar36 = param_7 + uStack_c8._4_4_;
                      lVar37 = lVar36 + ((long)uStack_168._4_4_ + -1) * lVar43;
                      *(undefined2 *)(lVar35 + -1) = 0;
                      lVar29 = lVar29 + lVar23 + (long)(int)uStack_198 * (long)param_1;
                      *(undefined1 *)(lVar33 + -1) = 0;
                      lVar31 = lVar36 + (long)uStack_168._4_4_ * (long)param_1;
                      *(undefined2 *)(lVar29 + -1) = 0;
                      *(undefined1 *)(lVar29 + 1) = 0;
                      *(undefined1 *)(lVar31 + 1) = 0;
                      *(undefined1 *)(lVar37 + 1) = 0;
                      lVar36 = lVar36 + lVar23 + (long)uStack_168._4_4_ * (long)param_1;
                      *(undefined2 *)(lVar37 + -1) = 0;
                      *(undefined1 *)(lVar31 + -1) = 0;
                      *(undefined2 *)(lVar36 + -1) = 0;
                      *(undefined1 *)(lVar36 + 1) = 0;
                      positionMark(param_1,param_2,iVar47 + -5,iVar44 + -5,iVar47 + 5,iVar44 + 5,
                                   param_7);
                    }
                    else {
                      Trace_Bifurcation(param_1,param_2,param_7,&local_130,&uStack_1d0,local_420);
                      Trace_Bifurcation(param_1,param_2,param_7,(long)&local_100 + 4,
                                        (long)&local_1a0 + 4,(ulong)local_420 | 4);
                      Trace_Bifurcation(param_1,param_2,param_7,&uStack_c8,&uStack_168,local_420 + 2
                                       );
                      iVar12 = DeleteLoop(param_1,extraout_x1,param_7,&local_130,&uStack_1d0,
                                          local_420);
                      if (iVar12 == 0) {
                        iVar12 = DeleteBridge(param_1,extraout_x1_00,param_7,&local_130,&uStack_1d0,
                                              local_420);
                        if (iVar12 != 0) {
                          positionMark(param_1,param_2,iVar47 + -10,iVar44 + -10,iVar47 + 10,
                                       iVar44 + 10,param_7);
                        }
                      }
                      else {
                        positionMark(param_1,param_2,iVar47 + -10,iVar44 + -10,iVar47 + 10,
                                     iVar44 + 10,param_7);
                      }
                    }
                  }
                }
                lVar24 = lVar24 + 1;
              } while ((int)lVar24 != param_5);
            }
            lVar46 = lVar46 + 1;
          } while ((int)lVar46 != param_6);
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 != 6);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


