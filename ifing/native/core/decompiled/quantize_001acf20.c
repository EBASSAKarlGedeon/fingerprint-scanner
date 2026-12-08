
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void quantize(long *param_1,undefined4 *param_2,long param_3,long param_4,undefined8 param_5,
             long param_6,int param_7,int param_8)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  short *psVar4;
  undefined8 *puVar5;
  long lVar6;
  int iVar7;
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  bool bVar11;
  undefined2 *puVar12;
  int *piVar13;
  ulong uVar14;
  float *pfVar15;
  short sVar16;
  int iVar17;
  short sVar18;
  undefined2 uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  undefined2 *puVar23;
  undefined2 *puVar24;
  int iVar25;
  double dVar26;
  double dVar27;
  int iVar28;
  undefined4 uVar29;
  undefined8 uVar30;
  undefined1 auVar31 [16];
  undefined8 uVar32;
  float fVar33;
  float fVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  int local_650 [60];
  undefined8 local_560 [30];
  int local_470 [60];
  float local_380 [60];
  float local_290 [48];
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_b0;
  
  dVar27 = DAT_0012bed8;
  auVar31 = NEON_fmov(0x3f800000,4);
  lVar6 = tpidr_el0;
  local_b0 = *(long *)(lVar6 + 0x28);
  uStack_198 = auVar31._8_8_;
  local_1a0 = auVar31._0_8_;
  uStack_188 = uStack_198;
  local_190 = local_1a0;
  uStack_178 = uStack_198;
  local_180 = local_1a0;
  uStack_168 = uStack_198;
  local_170 = local_1a0;
  uStack_158 = uStack_198;
  local_160 = local_1a0;
  uStack_148 = uStack_198;
  local_150 = local_1a0;
  uStack_138 = uStack_198;
  local_140 = local_1a0;
  uStack_128 = uStack_198;
  local_130 = local_1a0;
  uStack_118 = uStack_198;
  local_120 = local_1a0;
  uStack_108 = uStack_198;
  local_110 = local_1a0;
  uStack_f8 = uStack_198;
  local_100 = local_1a0;
  uStack_e8 = uStack_198;
  local_f0 = local_1a0;
  uStack_d8 = uStack_198;
  local_e0 = local_1a0;
  uStack_c8 = _UNK_00126db8;
  local_d0 = _DAT_00126db0;
  uStack_b8 = _UNK_00127308;
  local_c0 = _DAT_00127300;
  *(undefined8 *)(param_3 + 0x2f8) = 0;
  *(undefined8 *)(param_3 + 0x2f0) = 0;
  *(undefined8 *)(param_3 + 0x304) = 0;
  *(undefined8 *)(param_3 + 0x2fc) = 0;
  *(undefined8 *)(param_3 + 0x118) = 0;
  *(undefined8 *)(param_3 + 0x110) = 0;
  *(undefined8 *)(param_3 + 0x128) = 0;
  *(undefined8 *)(param_3 + 0x120) = 0;
  *(undefined8 *)(param_3 + 0x138) = 0;
  *(undefined8 *)(param_3 + 0x130) = 0;
  *(undefined8 *)(param_3 + 0x148) = 0;
  *(undefined8 *)(param_3 + 0x140) = 0;
  *(undefined8 *)(param_3 + 0x158) = 0;
  *(undefined8 *)(param_3 + 0x150) = 0;
  *(undefined8 *)(param_3 + 0x168) = 0;
  *(undefined8 *)(param_3 + 0x160) = 0;
  *(undefined8 *)(param_3 + 0x178) = 0;
  *(undefined8 *)(param_3 + 0x170) = 0;
  *(undefined8 *)(param_3 + 0x188) = 0;
  *(undefined8 *)(param_3 + 0x180) = 0;
  uVar29 = 0;
  if (dVar27 <= (double)*(float *)(param_3 + 0x30c)) {
    uVar29 = 0x3f800000;
  }
  *(undefined8 *)(param_3 + 0x198) = 0;
  *(undefined8 *)(param_3 + 400) = 0;
  *(undefined8 *)(param_3 + 0x1a8) = 0;
  *(undefined8 *)(param_3 + 0x1a0) = 0;
  *(undefined8 *)(param_3 + 0x1b8) = 0;
  *(undefined8 *)(param_3 + 0x1b0) = 0;
  *(undefined8 *)(param_3 + 0x1c8) = 0;
  *(undefined8 *)(param_3 + 0x1c0) = 0;
  *(undefined8 *)(param_3 + 0x1d8) = 0;
  *(undefined8 *)(param_3 + 0x1d0) = 0;
  *(undefined8 *)(param_3 + 0x1e8) = 0;
  *(undefined8 *)(param_3 + 0x1e0) = 0;
  *(undefined8 *)(param_3 + 0x1f8) = 0;
  *(undefined8 *)(param_3 + 0x1f0) = 0;
  *(undefined8 *)(param_3 + 0x208) = 0;
  *(undefined8 *)(param_3 + 0x200) = 0;
  *(undefined8 *)(param_3 + 0x218) = 0;
  *(undefined8 *)(param_3 + 0x210) = 0;
  *(undefined8 *)(param_3 + 0x228) = 0;
  *(undefined8 *)(param_3 + 0x220) = 0;
  *(undefined8 *)(param_3 + 0x238) = 0;
  *(undefined8 *)(param_3 + 0x230) = 0;
  *(undefined8 *)(param_3 + 0x248) = 0;
  *(undefined8 *)(param_3 + 0x240) = 0;
  *(undefined8 *)(param_3 + 600) = 0;
  *(undefined8 *)(param_3 + 0x250) = 0;
  *(undefined8 *)(param_3 + 0x268) = 0;
  *(undefined8 *)(param_3 + 0x260) = 0;
  *(undefined8 *)(param_3 + 0x278) = 0;
  *(undefined8 *)(param_3 + 0x270) = 0;
  *(undefined8 *)(param_3 + 0x288) = 0;
  *(undefined8 *)(param_3 + 0x280) = 0;
  *(undefined8 *)(param_3 + 0x298) = 0;
  *(undefined8 *)(param_3 + 0x290) = 0;
  *(undefined8 *)(param_3 + 0x2a8) = 0;
  *(undefined8 *)(param_3 + 0x2a0) = 0;
  *(undefined8 *)(param_3 + 0x2b8) = 0;
  *(undefined8 *)(param_3 + 0x2b0) = 0;
  *(undefined8 *)(param_3 + 0x2c8) = 0;
  *(undefined8 *)(param_3 + 0x2c0) = 0;
  *(undefined8 *)(param_3 + 0x2d8) = 0;
  *(undefined8 *)(param_3 + 0x2d0) = 0;
  *(undefined8 *)(param_3 + 0x2e8) = 0;
  *(undefined8 *)(param_3 + 0x2e0) = 0;
  *(undefined4 *)(param_3 + 0x10c) = uVar29;
  if (dVar27 <= (double)*(float *)(param_3 + 0x310)) {
    *(undefined4 *)(param_3 + 0x110) = 0x3f800000;
  }
  lVar22 = 0;
  lVar2 = param_3 + 0x10c;
  iVar25 = -(uint)((float)*(undefined8 *)(param_3 + 0x314) < 1.01);
  iVar28 = -(uint)((float)((ulong)*(undefined8 *)(param_3 + 0x314) >> 0x20) < 1.01);
  uVar30 = NEON_fmov(0x3f800000,4);
  *(ulong *)(param_3 + 0x114) =
       CONCAT17((byte)((ulong)uVar30 >> 0x38) & ~(byte)((uint)iVar28 >> 0x18),
                CONCAT16((byte)((ulong)uVar30 >> 0x30) & ~(byte)((uint)iVar28 >> 0x10),
                         CONCAT15((byte)((ulong)uVar30 >> 0x28) & ~(byte)((uint)iVar28 >> 8),
                                  CONCAT14((byte)((ulong)uVar30 >> 0x20) & ~(byte)iVar28,
                                           CONCAT13((byte)((ulong)uVar30 >> 0x18) &
                                                    ~(byte)((uint)iVar25 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar30 >> 0x10) &
                                                             ~(byte)((uint)iVar25 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar30 >> 8) &
                                                                      ~(byte)((uint)iVar25 >> 8),
                                                                      (byte)uVar30 & ~(byte)iVar25))
                                                   )))));
  do {
    lVar3 = param_3 + lVar22;
    fVar43 = 0.0;
    dVar26 = (double)*(float *)(lVar3 + 0x31c);
    if (dVar27 <= dVar26) {
      fVar43 = *(float *)((long)&local_190 + lVar22);
      dVar26 = log(dVar26);
      fVar43 = 10.0 / (fVar43 * (float)dVar26);
    }
    lVar22 = lVar22 + 4;
    *(float *)(lVar3 + 0x11c) = fVar43;
  } while (lVar22 != 0xe0);
  puVar12 = (undefined2 *)Aerox_CoreAPI_Mem_Calloc(param_8 * param_7,2);
  if (puVar12 == (undefined2 *)0x0) {
    fwrite("ERROR : quantize : calloc : sip\n",0x20,1,(FILE *)(PTR___sF_00226a78 + 0x130));
    uVar30 = 0xffffffa6;
    goto LAB_001ad5e0;
  }
  lVar22 = 0;
  uVar21 = 0;
  local_290[2] = 0.0009765625;
  local_290[3] = 0.0009765625;
  local_290[0] = 0.0009765625;
  local_290[1] = 0.0009765625;
  local_290[6] = 0.00390625;
  local_290[7] = 0.00390625;
  local_290[4] = 0.00390625;
  local_290[5] = 0.00390625;
  local_290[10] = 0.00390625;
  local_290[0xb] = 0.00390625;
  local_290[8] = 0.00390625;
  local_290[9] = 0.00390625;
  local_290[0xe] = 0.00390625;
  local_290[0xf] = 0.00390625;
  local_290[0xc] = 0.00390625;
  local_290[0xd] = 0.00390625;
  local_290[0x12] = 0.00390625;
  local_290[0x13] = 0.00390625;
  local_290[0x10] = 0.00390625;
  local_290[0x11] = 0.00390625;
  local_290[0x16] = 0.00390625;
  local_290[0x17] = 0.00390625;
  local_290[0x14] = 0.00390625;
  local_290[0x15] = 0.00390625;
  local_290[0x1a] = 0.00390625;
  local_290[0x1b] = 0.00390625;
  local_290[0x18] = 0.00390625;
  local_290[0x19] = 0.00390625;
  local_290[0x1e] = 0.00390625;
  local_290[0x1f] = 0.00390625;
  local_290[0x1c] = 0.00390625;
  local_290[0x1d] = 0.00390625;
  local_290[0x22] = 0.00390625;
  local_290[0x23] = 0.00390625;
  local_290[0x20] = 0.00390625;
  local_290[0x21] = 0.00390625;
  local_290[0x26] = 0.00390625;
  local_290[0x27] = 0.00390625;
  local_290[0x24] = 0.00390625;
  local_290[0x25] = 0.00390625;
  local_290[0x2a] = 0.00390625;
  local_290[0x2b] = 0.00390625;
  local_290[0x28] = 0.00390625;
  local_290[0x29] = 0.00390625;
  local_290[0x2e] = 0.00390625;
  local_290[0x2f] = 0.00390625;
  local_290[0x2c] = 0.00390625;
  local_290[0x2d] = 0.00390625;
  uStack_1c8 = _UNK_00126f88;
  local_1d0 = _DAT_00126f80;
  uStack_1b8 = 0x3d8000003d800000;
  local_1c0 = 0x3d8000003d800000;
  uStack_1a8 = 0x3d8000003d800000;
  local_1b0 = 0x3d8000003d800000;
  do {
    fVar43 = *(float *)(param_3 + 0x30c + lVar22 * 4);
    if (dVar27 <= (double)fVar43) {
      uVar20 = -(uVar21 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2;
      uVar21 = (ulong)((int)uVar21 + 1);
      *(int *)((long)local_470 + uVar20) = (int)lVar22;
      *(int *)((long)local_560 + uVar20) = (int)lVar22;
      local_380[lVar22] = SQRT(fVar43);
    }
    lVar22 = lVar22 + 1;
  } while (lVar22 != 0x3c);
  fVar43 = *(float *)(param_3 + 8);
  uVar20 = uVar21;
  while( true ) {
    uVar14 = uVar20;
    fVar45 = 0.0;
    iVar25 = (int)uVar14;
    fVar44 = 1.0;
    if (0 < iVar25) {
      piVar13 = (int *)local_560;
      uVar20 = uVar14;
      do {
        uVar20 = uVar20 - 1;
        fVar45 = fVar45 + local_290[*piVar13];
        piVar13 = piVar13 + 1;
      } while (uVar20 != 0);
      fVar44 = 1.0;
      if (0 < iVar25) {
        fVar44 = 1.0;
        uVar20 = uVar14;
        piVar13 = (int *)local_560;
        do {
          lVar22 = (long)*piVar13;
          dVar27 = pow((double)(local_380[lVar22] / *(float *)(lVar2 + lVar22 * 4)),
                       (double)local_290[lVar22]);
          uVar20 = uVar20 - 1;
          fVar44 = (float)(dVar27 * (double)fVar44);
          piVar13 = piVar13 + 1;
        } while (uVar20 != 0);
      }
    }
    dVar27 = exp2((double)(fVar43 / fVar45) + -1.0);
    dVar26 = pow((double)fVar44,1.0 / (double)fVar45);
    local_650[6] = 0;
    local_650[7] = 0;
    local_650[4] = 0;
    local_650[5] = 0;
    local_650[10] = 0;
    local_650[0xb] = 0;
    local_650[8] = 0;
    local_650[9] = 0;
    local_650[0xe] = 0;
    local_650[0xf] = 0;
    local_650[0xc] = 0;
    local_650[0xd] = 0;
    local_650[0x12] = 0;
    local_650[0x13] = 0;
    local_650[0x10] = 0;
    local_650[0x11] = 0;
    local_650[0x16] = 0;
    local_650[0x17] = 0;
    local_650[0x14] = 0;
    local_650[0x15] = 0;
    local_650[0x1a] = 0;
    local_650[0x1b] = 0;
    local_650[0x18] = 0;
    local_650[0x19] = 0;
    local_650[0x1e] = 0;
    local_650[0x1f] = 0;
    local_650[0x1c] = 0;
    local_650[0x1d] = 0;
    local_650[0x22] = 0;
    local_650[0x23] = 0;
    local_650[0x20] = 0;
    local_650[0x21] = 0;
    local_650[0x26] = 0;
    local_650[0x27] = 0;
    local_650[0x24] = 0;
    local_650[0x25] = 0;
    local_650[0x2a] = 0;
    local_650[0x2b] = 0;
    local_650[0x28] = 0;
    local_650[0x29] = 0;
    local_650[0x2e] = 0;
    local_650[0x2f] = 0;
    local_650[0x2c] = 0;
    local_650[0x2d] = 0;
    local_650[0x32] = 0;
    local_650[0x33] = 0;
    local_650[0x30] = 0;
    local_650[0x31] = 0;
    local_650[0x36] = 0;
    local_650[0x37] = 0;
    local_650[0x34] = 0;
    local_650[0x35] = 0;
    local_650[0x3a] = 0;
    local_650[0x3b] = 0;
    local_650[0x38] = 0;
    local_650[0x39] = 0;
    local_650[2] = 0;
    local_650[3] = 0;
    local_650[0] = 0;
    local_650[1] = 0;
    fVar44 = (float)((dVar27 / 2.5) / dVar26);
    if (iVar25 < 1) break;
    iVar28 = 0;
    piVar13 = (int *)local_560;
    uVar20 = uVar14;
    do {
      lVar22 = (long)*piVar13;
      if (local_380[lVar22] * 5.0 <= *(float *)(lVar2 + lVar22 * 4) / fVar44) {
        iVar28 = iVar28 + 1;
        local_650[lVar22] = 1;
      }
      uVar20 = uVar20 - 1;
      piVar13 = piVar13 + 1;
    } while (uVar20 != 0);
    if (iVar28 == 0) break;
    uVar20 = 0;
    if (0 < iVar25) {
      uVar20 = 0;
      piVar13 = (int *)local_560;
      do {
        if (local_650[*piVar13] == 0) {
          *(int *)((long)local_560 + (long)(int)uVar20 * 4) = *piVar13;
          uVar20 = (ulong)((int)uVar20 + 1);
        }
        uVar14 = uVar14 - 1;
        piVar13 = piVar13 + 1;
      } while (uVar14 != 0);
    }
  }
  local_560[3] = 0;
  local_560[2] = 0;
  local_560[5] = 0;
  local_560[4] = 0;
  local_560[7] = 0;
  local_560[6] = 0;
  local_560[9] = 0;
  local_560[8] = 0;
  local_560[0xb] = 0;
  local_560[10] = 0;
  local_560[0xd] = 0;
  local_560[0xc] = 0;
  local_560[0xf] = 0;
  local_560[0xe] = 0;
  local_560[0x11] = 0;
  local_560[0x10] = 0;
  local_560[0x13] = 0;
  local_560[0x12] = 0;
  local_560[0x15] = 0;
  local_560[0x14] = 0;
  local_560[0x17] = 0;
  local_560[0x16] = 0;
  local_560[0x19] = 0;
  local_560[0x18] = 0;
  local_560[0x1b] = 0;
  local_560[0x1a] = 0;
  local_560[0x1d] = 0;
  local_560[0x1c] = 0;
  local_560[1] = 0;
  local_560[0] = 0;
  if (0 < (int)uVar21) {
    if ((int)uVar21 == 1) {
      uVar14 = 0;
    }
    else {
      uVar14 = uVar21 & 0x7ffffffe;
      piVar13 = local_470 + 1;
      uVar20 = uVar14;
      do {
        piVar1 = piVar13 + -1;
        iVar25 = *piVar13;
        uVar20 = uVar20 - 2;
        piVar13 = piVar13 + 2;
        *(undefined4 *)((long)local_560 + (long)*piVar1 * 4) = 1;
        *(undefined4 *)((long)local_560 + (long)iVar25 * 4) = 1;
      } while (uVar20 != 0);
      if (uVar14 == uVar21) goto LAB_001ad420;
    }
    lVar22 = uVar21 - uVar14;
    piVar13 = local_470 + uVar14;
    do {
      lVar22 = lVar22 + -1;
      *(undefined4 *)((long)local_560 + (long)*piVar13 * 4) = 1;
      piVar13 = piVar13 + 1;
    } while (lVar22 != 0);
  }
LAB_001ad420:
  lVar22 = 0;
  do {
    lVar3 = param_3 + lVar22;
    puVar5 = (undefined8 *)((long)local_560 + lVar22);
    uVar30 = *(undefined8 *)((long)local_560 + lVar22 + 8);
    lVar22 = lVar22 + 0x10;
    uVar32 = *(undefined8 *)(lVar3 + 0x10c);
    iVar25 = -(uint)((int)*puVar5 == 0);
    iVar28 = -(uint)((int)((ulong)*puVar5 >> 0x20) == 0);
    iVar17 = -(uint)((int)uVar30 == 0);
    iVar7 = -(uint)((int)((ulong)uVar30 >> 0x20) == 0);
    fVar43 = (float)uVar32 / fVar44;
    fVar45 = (float)((ulong)uVar32 >> 0x20) / fVar44;
    fVar33 = (float)*(undefined8 *)(lVar3 + 0x114) / fVar44;
    fVar34 = (float)((ulong)*(undefined8 *)(lVar3 + 0x114) >> 0x20) / fVar44;
    fVar43 = (float)CONCAT13((byte)((uint)fVar43 >> 0x18) & ~(byte)((uint)iVar25 >> 0x18),
                             CONCAT12((byte)((uint)fVar43 >> 0x10) & ~(byte)((uint)iVar25 >> 0x10),
                                      CONCAT11((byte)((uint)fVar43 >> 8) &
                                               ~(byte)((uint)iVar25 >> 8),
                                               SUB41(fVar43,0) & ~(byte)iVar25)));
    uVar30 = CONCAT17((byte)((uint)fVar45 >> 0x18) & ~(byte)((uint)iVar28 >> 0x18),
                      CONCAT16((byte)((uint)fVar45 >> 0x10) & ~(byte)((uint)iVar28 >> 0x10),
                               CONCAT15((byte)((uint)fVar45 >> 8) & ~(byte)((uint)iVar28 >> 8),
                                        CONCAT14(SUB41(fVar45,0) & ~(byte)iVar28,fVar43))));
    fVar33 = (float)CONCAT13((byte)((uint)fVar33 >> 0x18) & ~(byte)((uint)iVar17 >> 0x18),
                             CONCAT12((byte)((uint)fVar33 >> 0x10) & ~(byte)((uint)iVar17 >> 0x10),
                                      CONCAT11((byte)((uint)fVar33 >> 8) &
                                               ~(byte)((uint)iVar17 >> 8),
                                               SUB41(fVar33,0) & ~(byte)iVar17)));
    uVar32 = CONCAT17((byte)((uint)fVar34 >> 0x18) & ~(byte)((uint)iVar7 >> 0x18),
                      CONCAT16((byte)((uint)fVar34 >> 0x10) & ~(byte)((uint)iVar7 >> 0x10),
                               CONCAT15((byte)((uint)fVar34 >> 8) & ~(byte)((uint)iVar7 >> 8),
                                        CONCAT14(SUB41(fVar34,0) & ~(byte)iVar7,fVar33))));
    *(undefined8 *)(lVar3 + 0x114) = uVar32;
    *(undefined8 *)(lVar3 + 0x10c) = uVar30;
    dVar27 = (double)fVar43 * 1.2;
    dVar26 = (double)(float)((ulong)uVar30 >> 0x20) * 1.2;
    fVar45 = (float)((ulong)uVar32 >> 0x20) * 1.2;
    auVar31[8] = SUB81(dVar26,0);
    auVar31._0_8_ = dVar27;
    auVar31[9] = (char)((ulong)dVar26 >> 8);
    auVar31[10] = (char)((ulong)dVar26 >> 0x10);
    auVar31[0xb] = (char)((ulong)dVar26 >> 0x18);
    auVar31[0xc] = (char)((ulong)dVar26 >> 0x20);
    auVar31[0xd] = (char)((ulong)dVar26 >> 0x28);
    auVar31[0xe] = (char)((ulong)dVar26 >> 0x30);
    auVar31[0xf] = (char)((ulong)dVar26 >> 0x38);
    fVar43 = (float)auVar31._8_8_;
    *(ulong *)(lVar3 + 0x214) =
         CONCAT17((char)((uint)fVar45 >> 0x18),
                  CONCAT16((char)((uint)fVar45 >> 0x10),
                           CONCAT15((char)((uint)fVar45 >> 8),CONCAT14(SUB41(fVar45,0),fVar33 * 1.2)
                                   )));
    *(ulong *)(lVar3 + 0x20c) =
         CONCAT17((char)((uint)fVar43 >> 0x18),
                  CONCAT16((char)((uint)fVar43 >> 0x10),
                           CONCAT15((char)((uint)fVar43 >> 8),
                                    CONCAT14(SUB41(fVar43,0),(float)dVar27))));
    puVar9 = PTR___sF_00226a78;
    puVar8 = PTR_debug_00226a70;
  } while (lVar22 != 0xf0);
  uVar21 = 0;
  puVar23 = puVar12;
  do {
    fVar43 = *(float *)(lVar2 + uVar21 * 4);
    if (fVar43 == 0.0) {
      if (0 < *(int *)puVar8) {
        fprintf((FILE *)(puVar9 + 0x130),"%d -> %3.6f\n",(double)fVar43,uVar21 & 0xffffffff);
      }
    }
    else {
      psVar4 = (short *)(param_4 + uVar21 * 8);
      sVar16 = psVar4[3];
      if (0 < sVar16) {
        sVar18 = psVar4[2];
        fVar44 = *(float *)(param_3 + 0x20c + uVar21 * 4) * 0.5;
        pfVar15 = (float *)(param_6 + (long)(psVar4[1] * param_7) * 4 + (long)*psVar4 * 4);
        iVar25 = 0;
        do {
          iVar28 = (int)sVar18;
          if (0 < iVar28) {
            iVar17 = 0;
            puVar24 = puVar23;
            do {
              fVar45 = *pfVar15;
              bVar10 = false;
              bVar11 = true;
              if (-fVar44 <= fVar45) {
                bVar10 = false;
                bVar11 = true;
                if (!NAN(fVar45) && !NAN(fVar44)) {
                  bVar10 = fVar45 == fVar44;
                  bVar11 = fVar44 <= fVar45;
                }
              }
              if (!bVar11 || bVar10) {
                uVar19 = 0;
              }
              else {
                if (fVar45 <= 0.0) {
                  dVar27 = (double)((fVar44 + fVar45) / fVar43) + -1.0;
                  uVar35 = SUB81(dVar27,0);
                  uVar36 = (undefined1)((ulong)dVar27 >> 8);
                  uVar37 = (undefined1)((ulong)dVar27 >> 0x10);
                  uVar38 = (undefined1)((ulong)dVar27 >> 0x18);
                  uVar39 = (undefined1)((ulong)dVar27 >> 0x20);
                  uVar40 = (undefined1)((ulong)dVar27 >> 0x28);
                  uVar41 = (undefined1)((ulong)dVar27 >> 0x30);
                  uVar42 = (undefined1)((ulong)dVar27 >> 0x38);
                }
                else {
                  dVar27 = (double)((fVar45 - fVar44) / fVar43) + 1.0;
                  uVar35 = SUB81(dVar27,0);
                  uVar36 = (undefined1)((ulong)dVar27 >> 8);
                  uVar37 = (undefined1)((ulong)dVar27 >> 0x10);
                  uVar38 = (undefined1)((ulong)dVar27 >> 0x18);
                  uVar39 = (undefined1)((ulong)dVar27 >> 0x20);
                  uVar40 = (undefined1)((ulong)dVar27 >> 0x28);
                  uVar41 = (undefined1)((ulong)dVar27 >> 0x30);
                  uVar42 = (undefined1)((ulong)dVar27 >> 0x38);
                }
                uVar19 = (undefined2)
                         (int)(double)CONCAT17(uVar42,CONCAT16(uVar41,CONCAT15(uVar40,CONCAT14(
                                                  uVar39,CONCAT13(uVar38,CONCAT12(uVar37,CONCAT11(
                                                  uVar36,uVar35)))))));
              }
              puVar23 = puVar24 + 1;
              *puVar24 = uVar19;
              iVar17 = iVar17 + 1;
              sVar18 = psVar4[2];
              pfVar15 = pfVar15 + 1;
              iVar28 = (int)sVar18;
              puVar24 = puVar23;
            } while (iVar17 < iVar28);
            sVar16 = psVar4[3];
          }
          iVar25 = iVar25 + 1;
          pfVar15 = pfVar15 + (param_7 - iVar28);
        } while (iVar25 < sVar16);
      }
    }
    uVar21 = uVar21 + 1;
  } while (uVar21 != 0x3c);
  uVar30 = 0;
  *param_1 = (long)puVar12;
  *param_2 = (int)((ulong)((long)puVar23 - (long)puVar12) >> 1);
LAB_001ad5e0:
  if (*(long *)(lVar6 + 0x28) == local_b0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar30);
}


