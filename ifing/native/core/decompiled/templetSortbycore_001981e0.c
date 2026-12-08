
void templetSortbycore(undefined1 param_1 [16],undefined1 param_2 [16],byte param_3,byte param_4,
                      uint param_5,long param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  byte *pbVar8;
  byte *pbVar13;
  ulong uVar20;
  long lVar21;
  long lVar22;
  undefined4 *puVar23;
  byte *pbVar24;
  int *piVar25;
  undefined8 *puVar26;
  long lVar27;
  ulong uVar28;
  uint uVar29;
  ulong uVar30;
  byte bVar31;
  uint uVar32;
  ulong uVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar44;
  byte bVar46;
  byte bVar47;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar45;
  byte bVar48;
  byte bVar53;
  undefined1 auVar43 [16];
  ulong uVar54;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  int local_310 [92];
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
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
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
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  
  uVar33 = 0;
  lVar6 = tpidr_el0;
  local_28 = *(long *)(lVar6 + 0x28);
  local_310[6] = 0;
  local_310[7] = 0;
  local_310[4] = 0;
  local_310[5] = 0;
  local_310[10] = 0;
  local_310[0xb] = 0;
  local_310[8] = 0;
  local_310[9] = 0;
  local_310[0xe] = 0;
  local_310[0xf] = 0;
  local_310[0xc] = 0;
  local_310[0xd] = 0;
  local_310[0x12] = 0;
  local_310[0x13] = 0;
  local_310[0x10] = 0;
  local_310[0x11] = 0;
  local_310[0x16] = 0;
  local_310[0x17] = 0;
  local_310[0x14] = 0;
  local_310[0x15] = 0;
  local_310[0x1a] = 0;
  local_310[0x1b] = 0;
  local_310[0x18] = 0;
  local_310[0x19] = 0;
  local_310[0x1e] = 0;
  local_310[0x1f] = 0;
  local_310[0x1c] = 0;
  local_310[0x1d] = 0;
  local_310[0x22] = 0;
  local_310[0x23] = 0;
  local_310[0x20] = 0;
  local_310[0x21] = 0;
  local_310[0x26] = 0;
  local_310[0x27] = 0;
  local_310[0x24] = 0;
  local_310[0x25] = 0;
  local_310[0x2a] = 0;
  local_310[0x2b] = 0;
  local_310[0x28] = 0;
  local_310[0x29] = 0;
  local_310[0x2e] = 0;
  local_310[0x2f] = 0;
  local_310[0x2c] = 0;
  local_310[0x2d] = 0;
  local_310[0x32] = 0;
  local_310[0x33] = 0;
  local_310[0x30] = 0;
  local_310[0x31] = 0;
  local_310[0x36] = 0;
  local_310[0x37] = 0;
  local_310[0x34] = 0;
  local_310[0x35] = 0;
  local_310[0x3a] = 0;
  local_310[0x3b] = 0;
  local_310[0x38] = 0;
  local_310[0x39] = 0;
  local_310[0x3e] = 0;
  local_310[0x3f] = 0;
  local_310[0x3c] = 0;
  local_310[0x3d] = 0;
  local_310[0x42] = 0;
  local_310[0x43] = 0;
  local_310[0x40] = 0;
  local_310[0x41] = 0;
  local_310[0x46] = 0;
  local_310[0x47] = 0;
  local_310[0x44] = 0;
  local_310[0x45] = 0;
  local_310[0x4a] = 0;
  local_310[0x4b] = 0;
  local_310[0x48] = 0;
  local_310[0x49] = 0;
  local_310[0x4e] = 0;
  local_310[0x4f] = 0;
  local_310[0x4c] = 0;
  local_310[0x4d] = 0;
  local_310[0x52] = 0;
  local_310[0x53] = 0;
  local_310[0x50] = 0;
  local_310[0x51] = 0;
  local_310[0x56] = 0;
  local_310[0x57] = 0;
  local_310[0x54] = 0;
  local_310[0x55] = 0;
  local_310[0x5a] = 0;
  local_310[0x5b] = 0;
  local_310[0x58] = 0;
  local_310[0x59] = 0;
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
  uStack_150 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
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
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  local_40 = 0;
  local_310[2] = 0;
  local_310[3] = 0;
  local_310[0] = 0;
  local_310[1] = 0;
  if ((int)param_5 < 1) goto LAB_001983d8;
  uVar20 = (ulong)param_5;
  puVar23 = (undefined4 *)(param_6 + 0x20);
  puVar26 = &local_1a0;
  uVar30 = uVar20;
  do {
    uVar30 = uVar30 - 1;
    *(undefined4 *)puVar26 = *puVar23;
    puVar23 = puVar23 + 1;
    puVar26 = (undefined8 *)((long)puVar26 + 4);
  } while (uVar30 != 0);
  if ((int)param_5 < 1) goto LAB_001983d8;
  if (param_5 < 9) {
    lVar21 = 0;
  }
  else {
    if (param_5 < 0x11) {
      lVar22 = 0;
    }
    else {
      uVar30 = 0x10;
      if ((param_5 & 0xf) != 0) {
        uVar30 = uVar20 & 0xf;
      }
      pbVar24 = (byte *)((ulong)&local_1a0 | 1);
      lVar21 = uVar20 - uVar30;
      piVar25 = local_310;
      uVar28 = uVar20;
      do {
        bVar31 = *pbVar24;
        pbVar13 = pbVar24 + 1;
        param_3 = pbVar24[2];
        param_4 = pbVar24[3];
        bVar34 = pbVar24[4];
        pbVar14 = pbVar24 + 5;
        bVar35 = pbVar24[8];
        pbVar15 = pbVar24 + 9;
        bVar36 = pbVar24[0xc];
        pbVar16 = pbVar24 + 0xd;
        bVar37 = pbVar24[0x10];
        bVar44 = pbVar24[0x11];
        bVar38 = pbVar24[0x14];
        bVar46 = pbVar24[0x15];
        bVar39 = pbVar24[0x18];
        bVar47 = pbVar24[0x19];
        bVar45 = pbVar24[0x1c];
        bVar49 = pbVar24[0x1d];
        pbVar17 = pbVar24 + 0x20;
        pbVar18 = pbVar24 + 0x21;
        pbVar19 = pbVar24 + 0x24;
        pbVar8 = pbVar24 + 0x25;
        pbVar9 = pbVar24 + 0x28;
        pbVar10 = pbVar24 + 0x29;
        pbVar11 = pbVar24 + 0x2c;
        pbVar12 = pbVar24 + 0x2d;
        bVar48 = pbVar24[0x30];
        bVar50 = pbVar24[0x31];
        bVar40 = pbVar24[0x34];
        bVar51 = pbVar24[0x35];
        bVar41 = pbVar24[0x38];
        bVar52 = pbVar24[0x39];
        bVar42 = pbVar24[0x3c];
        bVar53 = pbVar24[0x3d];
        pbVar24 = pbVar24 + 0x40;
        uVar28 = uVar28 - 0x10;
        uVar54 = (ulong)CONCAT16(*pbVar12,(uint6)CONCAT14(*pbVar10,(uint)CONCAT12(*pbVar8,(ushort)*
                                                  pbVar18)));
        uVar32 = (uint)CONCAT12(bVar34,(ushort)bVar31);
        uVar33 = (ulong)CONCAT16(bVar36,(uint6)CONCAT14(bVar35,uVar32));
        auVar55 = NEON_umull(uVar54,uVar54,2);
        auVar43 = NEON_umull((ulong)CONCAT16(*pbVar16,(uint6)CONCAT14(*pbVar15,(uint)CONCAT12(*
                                                  pbVar14,(ushort)*pbVar13))),
                             (ulong)CONCAT16(*pbVar16,(uint6)CONCAT14(*pbVar15,(uint)CONCAT12(*
                                                  pbVar14,(ushort)*pbVar13))),2);
        auVar56._0_8_ =
             CONCAT44(auVar55._4_4_ + (uint)(ushort)*pbVar19 * (uint)(ushort)*pbVar19,
                      auVar55._0_4_ + (uint)(ushort)*pbVar17 * (uint)(ushort)*pbVar17);
        auVar56._8_4_ = auVar55._8_4_ + (uint)(ushort)*pbVar9 * (uint)(ushort)*pbVar9;
        auVar56._12_4_ = auVar55._12_4_ + (uint)(ushort)*pbVar11 * (uint)(ushort)*pbVar11;
        param_2._0_8_ =
             CONCAT44(auVar43._4_4_ + (uint)(ushort)bVar34 * (uint)(ushort)bVar34,
                      auVar43._0_4_ + (uVar32 & 0xffff) * (uVar32 & 0xffff));
        param_2._8_4_ = auVar43._8_4_ + (uint)(ushort)bVar35 * (uint)(ushort)bVar35;
        param_2._12_4_ = auVar43._12_4_ + (uint)(ushort)bVar36 * (uint)(ushort)bVar36;
        *(long *)((long)piVar25 + 0x28) = auVar56._8_8_;
        *(undefined8 *)((long)piVar25 + 0x20) = auVar56._0_8_;
        *(ulong *)((long)piVar25 + 0x38) =
             CONCAT44((uint)(ushort)bVar53 * (uint)(ushort)bVar53 +
                      (uint)(ushort)bVar42 * (uint)(ushort)bVar42,
                      (uint)(ushort)bVar52 * (uint)(ushort)bVar52 + (uint)bVar41 * (uint)bVar41);
        *(ulong *)((long)piVar25 + 0x30) =
             CONCAT44((uint)(ushort)bVar51 * (uint)(ushort)bVar51 + (uint)bVar40 * (uint)bVar40,
                      (uint)(ushort)bVar50 * (uint)(ushort)bVar50 +
                      (CONCAT12(bVar40,(ushort)bVar48) & 0xffff) *
                      (CONCAT12(bVar40,(ushort)bVar48) & 0xffff));
        *(long *)((long)piVar25 + 8) = param_2._8_8_;
        *(undefined8 *)piVar25 = param_2._0_8_;
        *(ulong *)((long)piVar25 + 0x18) =
             CONCAT44((uint)(ushort)bVar49 * (uint)(ushort)bVar49 + (uint)bVar45 * (uint)bVar45,
                      (uint)bVar47 * (uint)bVar47 + (uint)(ushort)bVar39 * (uint)(ushort)bVar39);
        *(ulong *)((long)piVar25 + 0x10) =
             CONCAT44((uint)bVar46 * (uint)bVar46 + (uint)(ushort)bVar38 * (uint)(ushort)bVar38,
                      (CONCAT12(bVar46,(ushort)bVar44) & 0xffff) *
                      (CONCAT12(bVar46,(ushort)bVar44) & 0xffff) +
                      (CONCAT12(bVar38,(ushort)bVar37) & 0xffff) *
                      (CONCAT12(bVar38,(ushort)bVar37) & 0xffff));
        piVar25 = (int *)((long)piVar25 + 0x40);
      } while (uVar30 != uVar28);
      lVar22 = lVar21;
      if (uVar30 < 9) goto LAB_00198378;
    }
    uVar33 = 8;
    if ((param_5 & 7) != 0) {
      uVar33 = uVar20 & 7;
    }
    lVar21 = uVar20 - uVar33;
    pbVar24 = (byte *)((long)&local_1a0 + lVar22 * 4 | 1);
    lVar27 = (uVar33 + lVar22) - uVar20;
    piVar25 = local_310 + lVar22;
    do {
      bVar31 = *pbVar24;
      pbVar13 = pbVar24 + 1;
      param_3 = pbVar24[2];
      param_4 = pbVar24[3];
      bVar34 = pbVar24[4];
      pbVar14 = pbVar24 + 5;
      bVar35 = pbVar24[8];
      pbVar15 = pbVar24 + 9;
      bVar36 = pbVar24[0xc];
      pbVar16 = pbVar24 + 0xd;
      bVar37 = pbVar24[0x10];
      bVar45 = pbVar24[0x11];
      bVar38 = pbVar24[0x14];
      pbVar17 = pbVar24 + 0x15;
      bVar39 = pbVar24[0x18];
      bVar48 = pbVar24[0x19];
      pbVar18 = pbVar24 + 0x1c;
      pbVar19 = pbVar24 + 0x1d;
      pbVar24 = pbVar24 + 0x20;
      lVar27 = lVar27 + 8;
      uVar30 = (ulong)CONCAT16(*pbVar16,(uint6)CONCAT14(*pbVar15,(uint)CONCAT12(*pbVar14,(ushort)*
                                                  pbVar13)));
      uVar32 = (uint)CONCAT12(bVar34,(ushort)bVar31);
      uVar33 = (ulong)CONCAT16(bVar36,(uint6)CONCAT14(bVar35,uVar32));
      auVar43 = NEON_umull(uVar30,uVar30,2);
      iVar2 = (uint)(ushort)*pbVar17 * (uint)(ushort)*pbVar17 +
              (uint)(ushort)bVar38 * (uint)(ushort)bVar38;
      iVar3 = (uint)(ushort)*pbVar19 * (uint)(ushort)*pbVar19 + (uint)*pbVar18 * (uint)*pbVar18;
      param_2._0_8_ =
           CONCAT44(auVar43._4_4_ + (uint)(ushort)bVar34 * (uint)(ushort)bVar34,
                    auVar43._0_4_ + (uVar32 & 0xffff) * (uVar32 & 0xffff));
      param_2._8_4_ = auVar43._8_4_ + (uint)(ushort)bVar35 * (uint)(ushort)bVar35;
      param_2._12_4_ = auVar43._12_4_ + (uint)(ushort)bVar36 * (uint)(ushort)bVar36;
      *(long *)(piVar25 + 2) = param_2._8_8_;
      *(undefined8 *)piVar25 = param_2._0_8_;
      *(ulong *)(piVar25 + 6) =
           CONCAT26((short)((uint)iVar3 >> 0x10),
                    CONCAT24((short)iVar3,
                             (uint)(ushort)bVar48 * (uint)(ushort)bVar48 +
                             (uint)(ushort)bVar39 * (uint)(ushort)bVar39));
      *(ulong *)(piVar25 + 4) =
           CONCAT26((short)((uint)iVar2 >> 0x10),
                    CONCAT24((short)iVar2,
                             (uint)(ushort)bVar45 * (uint)(ushort)bVar45 +
                             (CONCAT12(bVar38,(ushort)bVar37) & 0xffff) *
                             (CONCAT12(bVar38,(ushort)bVar37) & 0xffff)));
      piVar25 = piVar25 + 8;
    } while (lVar27 != 0);
  }
LAB_00198378:
  lVar22 = uVar20 - lVar21;
  piVar25 = local_310 + lVar21;
  pbVar24 = (byte *)((long)&local_1a0 + lVar21 * 4 | 2);
  do {
    lVar22 = lVar22 + -1;
    *piVar25 = (uint)pbVar24[-1] * (uint)pbVar24[-1] + (uint)*pbVar24 * (uint)*pbVar24;
    piVar25 = piVar25 + 1;
    pbVar24 = pbVar24 + 4;
  } while (lVar22 != 0);
  uVar32 = param_5;
  if (param_5 != 1) {
    do {
      uVar5 = uVar32 >> 1;
      uVar1 = uVar5;
      if ((int)uVar5 < (int)param_5) {
        do {
          uVar29 = uVar1 - uVar5;
          do {
            iVar2 = uVar5 + uVar29;
            iVar3 = local_310[uVar29];
            if (iVar3 <= local_310[iVar2]) break;
            uVar30 = (ulong)uVar29;
            lVar22 = uVar30 * 4;
            uVar29 = uVar29 - uVar5;
            lVar21 = (long)iVar2 * 4;
            local_310[uVar30] = local_310[iVar2];
            uVar4 = *(undefined4 *)((long)&local_1a0 + lVar22);
            local_310[iVar2] = iVar3;
            *(undefined4 *)((long)&local_1a0 + lVar22) = *(undefined4 *)((long)&local_1a0 + lVar21);
            *(undefined4 *)((long)&local_1a0 + lVar21) = uVar4;
          } while (-1 < (int)uVar29);
          uVar1 = uVar1 + 1;
        } while (uVar1 != param_5);
      }
      bVar7 = 3 < uVar32;
      uVar32 = uVar5;
    } while (bVar7);
  }
  if (0 < (int)param_5) {
    puVar23 = (undefined4 *)(param_6 + 0x20);
    puVar26 = &local_1a0;
    do {
      uVar20 = uVar20 - 1;
      *puVar23 = *(undefined4 *)puVar26;
      puVar23 = puVar23 + 1;
      puVar26 = (undefined8 *)((long)puVar26 + 4);
    } while (uVar20 != 0);
  }
LAB_001983d8:
  if (*(long *)(lVar6 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar33,param_2,param_3,param_4);
}


