
undefined8 mbedtls_internal_sha256_process(long param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  bool bVar14;
  uint7 uVar15;
  bool bVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  ulong uVar21;
  int *piVar22;
  ulong uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 local_138;
  uint local_130 [48];
  long local_70;
  
  lVar13 = tpidr_el0;
  lVar20 = 0;
  local_70 = *(long *)(lVar13 + 0x28);
  uVar24 = *(uint *)(param_1 + 8);
  uVar26 = *(uint *)(param_1 + 0xc);
  uVar27 = *(uint *)(param_1 + 0x10);
  uVar25 = *(uint *)(param_1 + 0x14);
  uVar17 = *(uint *)(param_1 + 0x18);
  uVar19 = *(uint *)(param_1 + 0x1c);
  uVar18 = *(uint *)(param_1 + 0x20);
  uVar28 = *(uint *)(param_1 + 0x24);
  uStack_148 = CONCAT17(param_2[0x2c],
                        CONCAT16(param_2[0x2d],
                                 CONCAT15(param_2[0x2e],
                                          CONCAT14(param_2[0x2f],
                                                   CONCAT13(param_2[0x28],
                                                            CONCAT12(param_2[0x29],
                                                                     CONCAT11(param_2[0x2a],
                                                                              param_2[0x2b])))))));
  local_150 = CONCAT17(param_2[0x24],
                       CONCAT16(param_2[0x25],
                                CONCAT15(param_2[0x26],
                                         CONCAT14(param_2[0x27],
                                                  CONCAT13(param_2[0x20],
                                                           CONCAT12(param_2[0x21],
                                                                    CONCAT11(param_2[0x22],
                                                                             param_2[0x23])))))));
  local_138 = CONCAT17(param_2[0x3c],
                       CONCAT16(param_2[0x3d],
                                CONCAT15(param_2[0x3e],
                                         CONCAT14(param_2[0x3f],
                                                  CONCAT13(param_2[0x38],
                                                           CONCAT12(param_2[0x39],
                                                                    CONCAT11(param_2[0x3a],
                                                                             param_2[0x3b])))))));
  uStack_140 = CONCAT17(param_2[0x34],
                        CONCAT16(param_2[0x35],
                                 CONCAT15(param_2[0x36],
                                          CONCAT14(param_2[0x37],
                                                   CONCAT13(param_2[0x30],
                                                            CONCAT12(param_2[0x31],
                                                                     CONCAT11(param_2[0x32],
                                                                              param_2[0x33])))))));
  uStack_168 = CONCAT17(param_2[0xc],
                        CONCAT16(param_2[0xd],
                                 CONCAT15(param_2[0xe],
                                          CONCAT14(param_2[0xf],
                                                   CONCAT13(param_2[8],
                                                            CONCAT12(param_2[9],
                                                                     CONCAT11(param_2[10],
                                                                              param_2[0xb])))))));
  uVar15 = CONCAT16(param_2[5],
                    CONCAT15(param_2[6],
                             CONCAT14(param_2[7],
                                      CONCAT13(*param_2,CONCAT12(param_2[1],
                                                                 CONCAT11(param_2[2],param_2[3])))))
                   );
  local_170 = CONCAT17(param_2[4],uVar15);
  uStack_158 = CONCAT17(param_2[0x1c],
                        CONCAT16(param_2[0x1d],
                                 CONCAT15(param_2[0x1e],
                                          CONCAT14(param_2[0x1f],
                                                   CONCAT13(param_2[0x18],
                                                            CONCAT12(param_2[0x19],
                                                                     CONCAT11(param_2[0x1a],
                                                                              param_2[0x1b])))))));
  uStack_160 = CONCAT17(param_2[0x14],
                        CONCAT16(param_2[0x15],
                                 CONCAT15(param_2[0x16],
                                          CONCAT14(param_2[0x17],
                                                   CONCAT13(param_2[0x10],
                                                            CONCAT12(param_2[0x11],
                                                                     CONCAT11(param_2[0x12],
                                                                              param_2[0x13])))))));
  piVar22 = (int *)&local_170;
  bVar16 = true;
  do {
    bVar14 = bVar16;
    uVar21 = lVar20 * 4;
    iVar1 = ((uVar17 >> 6 | uVar17 << 0x1a) ^ (uVar17 >> 0xb | uVar17 << 0x15) ^
            (uVar17 >> 0x19 | uVar17 << 7)) + uVar28 + (&DAT_0014f4e0)[lVar20] + *piVar22 +
            (uVar19 & uVar17 | uVar18 & (uVar17 ^ 0xffffffff));
    uVar25 = uVar25 + iVar1;
    uVar28 = iVar1 + ((uVar24 >> 2 | uVar24 << 0x1e) ^ (uVar24 >> 0xd | uVar24 << 0x13) ^
                     (uVar24 >> 0x16 | uVar24 << 10)) +
                     (uVar27 & (uVar26 | uVar24) | uVar26 & uVar24);
    iVar1 = (uVar17 & uVar25 | uVar19 & (uVar25 ^ 0xffffffff)) +
            uVar18 + *(int *)((long)&DAT_0014f4e0 + (uVar21 | 4)) +
            *(int *)((long)&local_170 + (uVar21 | 4)) +
            ((uVar25 >> 6 | uVar25 * 0x4000000) ^ (uVar25 >> 0xb | uVar25 * 0x200000) ^
            (uVar25 >> 0x19 | uVar25 * 0x80));
    uVar27 = iVar1 + uVar27;
    uVar18 = ((uVar28 >> 2 | uVar28 * 0x40000000) ^ (uVar28 >> 0xd | uVar28 * 0x80000) ^
             (uVar28 >> 0x16 | uVar28 * 0x400)) + ((uVar28 | uVar24) & uVar26 | uVar28 & uVar24) +
             iVar1;
    iVar1 = *(int *)((long)&DAT_0014f4e0 + (uVar21 | 8)) + uVar19 +
            *(int *)((long)&local_170 + (uVar21 | 8)) +
            (uVar25 & uVar27 | uVar17 & (uVar27 ^ 0xffffffff)) +
            ((uVar27 >> 6 | uVar27 * 0x4000000) ^ (uVar27 >> 0xb | uVar27 * 0x200000) ^
            (uVar27 >> 0x19 | uVar27 * 0x80));
    uVar26 = iVar1 + uVar26;
    uVar19 = ((uVar18 >> 2 | uVar18 * 0x40000000) ^ (uVar18 >> 0xd | uVar18 * 0x80000) ^
             (uVar18 >> 0x16 | uVar18 * 0x400)) + ((uVar18 | uVar28) & uVar24 | uVar18 & uVar28) +
             iVar1;
    iVar1 = *(int *)((long)&DAT_0014f4e0 + (uVar21 | 0xc)) + uVar17 +
            *(int *)((long)&local_170 + (uVar21 | 0xc)) +
            (uVar27 & uVar26 | uVar25 & (uVar26 ^ 0xffffffff)) +
            ((uVar26 >> 6 | uVar26 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 * 0x200000) ^
            (uVar26 >> 0x19 | uVar26 * 0x80));
    uVar24 = iVar1 + uVar24;
    uVar17 = ((uVar19 >> 2 | uVar19 * 0x40000000) ^ (uVar19 >> 0xd | uVar19 * 0x80000) ^
             (uVar19 >> 0x16 | uVar19 * 0x400)) + ((uVar19 | uVar18) & uVar28 | uVar19 & uVar18) +
             iVar1;
    iVar1 = *(int *)((long)&DAT_0014f4e0 + (uVar21 | 0x10)) +
            *(int *)((long)&local_170 + (uVar21 | 0x10)) + uVar25 +
            (uVar26 & uVar24 | uVar27 & (uVar24 ^ 0xffffffff)) +
            ((uVar24 >> 6 | uVar24 * 0x4000000) ^ (uVar24 >> 0xb | uVar24 * 0x200000) ^
            (uVar24 >> 0x19 | uVar24 * 0x80));
    uVar28 = iVar1 + uVar28;
    uVar25 = ((uVar17 >> 2 | uVar17 * 0x40000000) ^ (uVar17 >> 0xd | uVar17 * 0x80000) ^
             (uVar17 >> 0x16 | uVar17 * 0x400)) + ((uVar17 | uVar19) & uVar18 | uVar17 & uVar19) +
             iVar1;
    iVar1 = *(int *)((long)&DAT_0014f4e0 + (uVar21 | 0x14)) +
            *(int *)((long)&local_170 + (uVar21 | 0x14)) + uVar27 +
            (uVar24 & uVar28 | uVar26 & (uVar28 ^ 0xffffffff)) +
            ((uVar28 >> 6 | uVar28 * 0x4000000) ^ (uVar28 >> 0xb | uVar28 * 0x200000) ^
            (uVar28 >> 0x19 | uVar28 * 0x80));
    uVar18 = iVar1 + uVar18;
    uVar27 = ((uVar25 >> 2 | uVar25 * 0x40000000) ^ (uVar25 >> 0xd | uVar25 * 0x80000) ^
             (uVar25 >> 0x16 | uVar25 * 0x400)) + ((uVar25 | uVar17) & uVar19 | uVar25 & uVar17) +
             iVar1;
    iVar1 = *(int *)((long)&DAT_0014f4e0 + (uVar21 | 0x18)) +
            *(int *)((long)&local_170 + (uVar21 | 0x18)) + uVar26 +
            (uVar28 & uVar18 | uVar24 & (uVar18 ^ 0xffffffff)) +
            ((uVar18 >> 6 | uVar18 * 0x4000000) ^ (uVar18 >> 0xb | uVar18 * 0x200000) ^
            (uVar18 >> 0x19 | uVar18 * 0x80));
    uVar19 = iVar1 + uVar19;
    uVar26 = ((uVar27 >> 2 | uVar27 * 0x40000000) ^ (uVar27 >> 0xd | uVar27 * 0x80000) ^
             (uVar27 >> 0x16 | uVar27 * 0x400)) + ((uVar27 | uVar25) & uVar17 | uVar27 & uVar25) +
             iVar1;
    iVar1 = *(int *)((long)&DAT_0014f4e0 + (uVar21 | 0x1c)) +
            *(int *)((long)&local_170 + (uVar21 | 0x1c)) + uVar24 +
            (uVar18 & uVar19 | uVar28 & (uVar19 ^ 0xffffffff)) +
            ((uVar19 >> 6 | uVar19 * 0x4000000) ^ (uVar19 >> 0xb | uVar19 * 0x200000) ^
            (uVar19 >> 0x19 | uVar19 * 0x80));
    uVar17 = iVar1 + uVar17;
    uVar24 = ((uVar26 >> 2 | uVar26 * 0x40000000) ^ (uVar26 >> 0xd | uVar26 * 0x80000) ^
             (uVar26 >> 0x16 | uVar26 * 0x400)) + ((uVar26 | uVar27) & uVar25 | uVar26 & uVar27) +
             iVar1;
    lVar20 = 8;
    piVar22 = (int *)&local_150;
    bVar16 = false;
  } while (bVar14);
  uVar23 = (ulong)uVar15 & 0xffffffff;
  uVar21 = 8;
  lVar20 = 0;
  do {
    iVar2 = *(int *)((long)&uStack_140 + lVar20 + 4);
    uVar5 = *(uint *)((long)&local_138 + lVar20);
    uVar3 = *(uint *)((long)&local_170 + lVar20 + 4);
    uVar6 = *(uint *)((long)&uStack_168 + lVar20);
    uVar21 = uVar21 + 8;
    uVar5 = ((uVar5 >> 0x11 | uVar5 << 0xf) ^ (uVar5 >> 0x13 | uVar5 << 0xd) ^ uVar5 >> 10) +
            *(int *)((long)&local_150 + lVar20 + 4) + (int)uVar23 +
            ((uVar3 >> 7 | uVar3 << 0x19) ^ (uVar3 >> 0x12 | uVar3 << 0xe) ^ uVar3 >> 3);
    iVar1 = ((uVar17 >> 6 | uVar17 << 0x1a) ^ (uVar17 >> 0xb | uVar17 << 0x15) ^
            (uVar17 >> 0x19 | uVar17 << 7)) +
            uVar28 + *(int *)((long)&DAT_0014f520 + lVar20) +
            (uVar19 & uVar17 | uVar18 & (uVar17 ^ 0xffffffff)) + uVar5;
    iVar4 = *(int *)((long)&local_138 + lVar20);
    uVar7 = *(uint *)((long)&local_138 + lVar20 + 4);
    uVar25 = uVar25 + iVar1;
    uVar28 = iVar1 + ((uVar24 >> 2 | uVar24 << 0x1e) ^ (uVar24 >> 0xd | uVar24 << 0x13) ^
                     (uVar24 >> 0x16 | uVar24 << 10)) +
                     (uVar27 & (uVar26 | uVar24) | uVar26 & uVar24);
    uVar3 = *(int *)((long)&uStack_148 + lVar20) + uVar3 +
            ((uVar7 >> 0x11 | uVar7 << 0xf) ^ (uVar7 >> 0x13 | uVar7 << 0xd) ^ uVar7 >> 10) +
            ((uVar6 >> 7 | uVar6 << 0x19) ^ (uVar6 >> 0x12 | uVar6 << 0xe) ^ uVar6 >> 3);
    iVar1 = (uVar17 & uVar25 | uVar19 & (uVar25 ^ 0xffffffff)) +
            uVar18 + *(int *)((long)&DAT_0014f524 + lVar20) + uVar3 +
            ((uVar25 >> 6 | uVar25 * 0x4000000) ^ (uVar25 >> 0xb | uVar25 * 0x200000) ^
            (uVar25 >> 0x19 | uVar25 * 0x80));
    uVar27 = iVar1 + uVar27;
    uVar7 = *(uint *)((long)&uStack_168 + lVar20 + 4);
    uVar8 = *(uint *)((long)&uStack_160 + lVar20);
    uVar18 = ((uVar28 >> 2 | uVar28 * 0x40000000) ^ (uVar28 >> 0xd | uVar28 * 0x80000) ^
             (uVar28 >> 0x16 | uVar28 * 0x400)) + ((uVar28 | uVar24) & uVar26 | uVar28 & uVar24) +
             iVar1;
    iVar1 = *(int *)((long)&uStack_148 + lVar20 + 4);
    iVar9 = *(int *)((long)&uStack_140 + lVar20);
    *(uint *)((long)local_130 + lVar20) = uVar5;
    *(uint *)((long)local_130 + lVar20 + 4) = uVar3;
    iVar10 = *(int *)((long)&DAT_0014f52c + lVar20);
    uVar6 = uVar6 + iVar1 +
            ((uVar7 >> 7 | uVar7 << 0x19) ^ (uVar7 >> 0x12 | uVar7 << 0xe) ^ uVar7 >> 3) +
            ((uVar5 >> 0x11 | uVar5 * 0x8000) ^ (uVar5 >> 0x13 | uVar5 * 0x2000) ^ uVar5 >> 10);
    iVar1 = *(int *)((long)&DAT_0014f528 + lVar20) + uVar19 +
            (uVar25 & uVar27 | uVar17 & (uVar27 ^ 0xffffffff)) + uVar6 +
            ((uVar27 >> 6 | uVar27 * 0x4000000) ^ (uVar27 >> 0xb | uVar27 * 0x200000) ^
            (uVar27 >> 0x19 | uVar27 * 0x80));
    uVar26 = iVar1 + uVar26;
    uVar19 = ((uVar18 >> 2 | uVar18 * 0x40000000) ^ (uVar18 >> 0xd | uVar18 * 0x80000) ^
             (uVar18 >> 0x16 | uVar18 * 0x400)) + ((uVar18 | uVar28) & uVar24 | uVar18 & uVar28) +
             iVar1;
    uVar3 = ((uVar3 >> 0x11 | uVar3 * 0x8000) ^ (uVar3 >> 0x13 | uVar3 * 0x2000) ^ uVar3 >> 10) +
            uVar7 + iVar9 +
            ((uVar8 >> 7 | uVar8 << 0x19) ^ (uVar8 >> 0x12 | uVar8 << 0xe) ^ uVar8 >> 3);
    *(uint *)((long)local_130 + lVar20 + 8) = uVar6;
    *(uint *)((long)local_130 + lVar20 + 0xc) = uVar3;
    iVar1 = iVar10 + uVar17 + uVar3 + (uVar27 & uVar26 | uVar25 & (uVar26 ^ 0xffffffff)) +
            ((uVar26 >> 6 | uVar26 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 * 0x200000) ^
            (uVar26 >> 0x19 | uVar26 * 0x80));
    uVar7 = *(uint *)((long)&uStack_160 + lVar20 + 4);
    uVar11 = *(uint *)((long)&uStack_158 + lVar20);
    uVar24 = iVar1 + uVar24;
    uVar17 = ((uVar19 >> 2 | uVar19 * 0x40000000) ^ (uVar19 >> 0xd | uVar19 * 0x80000) ^
             (uVar19 >> 0x16 | uVar19 * 0x400)) + ((uVar19 | uVar18) & uVar28 | uVar19 & uVar18) +
             iVar1;
    iVar9 = *(int *)((long)&DAT_0014f534 + lVar20);
    uVar6 = ((uVar6 >> 0x11 | uVar6 * 0x8000) ^ (uVar6 >> 0x13 | uVar6 * 0x2000) ^ uVar6 >> 10) +
            uVar8 + iVar2 +
            ((uVar7 >> 7 | uVar7 << 0x19) ^ (uVar7 >> 0x12 | uVar7 << 0xe) ^ uVar7 >> 3);
    iVar1 = *(int *)((long)&DAT_0014f530 + lVar20) + uVar25 + uVar6 +
            (uVar26 & uVar24 | uVar27 & (uVar24 ^ 0xffffffff)) +
            ((uVar24 >> 6 | uVar24 * 0x4000000) ^ (uVar24 >> 0xb | uVar24 * 0x200000) ^
            (uVar24 >> 0x19 | uVar24 * 0x80));
    uVar8 = *(uint *)((long)&uStack_158 + lVar20 + 4);
    uVar12 = *(uint *)((long)&local_150 + lVar20);
    uVar23 = (ulong)uVar12;
    iVar2 = *(int *)((long)&local_138 + lVar20 + 4);
    uVar3 = ((uVar3 >> 0x11 | uVar3 * 0x8000) ^ (uVar3 >> 0x13 | uVar3 * 0x2000) ^ uVar3 >> 10) +
            uVar7 + iVar4 +
            ((uVar11 >> 7 | uVar11 << 0x19) ^ (uVar11 >> 0x12 | uVar11 << 0xe) ^ uVar11 >> 3);
    *(uint *)((long)local_130 + lVar20 + 0x10) = uVar6;
    *(uint *)((long)local_130 + lVar20 + 0x14) = uVar3;
    uVar28 = iVar1 + uVar28;
    uVar25 = ((uVar17 >> 2 | uVar17 * 0x40000000) ^ (uVar17 >> 0xd | uVar17 * 0x80000) ^
             (uVar17 >> 0x16 | uVar17 * 0x400)) + ((uVar17 | uVar19) & uVar18 | uVar17 & uVar19) +
             iVar1;
    iVar10 = *(int *)((long)&DAT_0014f53c + lVar20);
    iVar1 = ((uVar6 >> 0x11 | uVar6 * 0x8000) ^ (uVar6 >> 0x13 | uVar6 * 0x2000) ^ uVar6 >> 10) +
            uVar11 + iVar2 +
            ((uVar8 >> 7 | uVar8 << 0x19) ^ (uVar8 >> 0x12 | uVar8 << 0xe) ^ uVar8 >> 3);
    iVar2 = iVar9 + uVar27 + uVar3 + (uVar24 & uVar28 | uVar26 & (uVar28 ^ 0xffffffff)) +
            ((uVar28 >> 6 | uVar28 * 0x4000000) ^ (uVar28 >> 0xb | uVar28 * 0x200000) ^
            (uVar28 >> 0x19 | uVar28 * 0x80));
    uVar18 = iVar2 + uVar18;
    uVar27 = ((uVar25 >> 2 | uVar25 * 0x40000000) ^ (uVar25 >> 0xd | uVar25 * 0x80000) ^
             (uVar25 >> 0x16 | uVar25 * 0x400)) + ((uVar25 | uVar17) & uVar19 | uVar25 & uVar17) +
             iVar2;
    iVar2 = *(int *)((long)&DAT_0014f538 + lVar20) + uVar26 + iVar1 +
            (uVar28 & uVar18 | uVar24 & (uVar18 ^ 0xffffffff)) +
            ((uVar18 >> 6 | uVar18 * 0x4000000) ^ (uVar18 >> 0xb | uVar18 * 0x200000) ^
            (uVar18 >> 0x19 | uVar18 * 0x80));
    uVar19 = iVar2 + uVar19;
    iVar4 = uVar8 + uVar5 +
            ((uVar12 >> 7 | uVar12 << 0x19) ^ (uVar12 >> 0x12 | uVar12 << 0xe) ^ uVar12 >> 3) +
            ((uVar3 >> 0x11 | uVar3 * 0x8000) ^ (uVar3 >> 0x13 | uVar3 * 0x2000) ^ uVar3 >> 10);
    uVar26 = ((uVar27 >> 2 | uVar27 * 0x40000000) ^ (uVar27 >> 0xd | uVar27 * 0x80000) ^
             (uVar27 >> 0x16 | uVar27 * 0x400)) + ((uVar27 | uVar25) & uVar17 | uVar27 & uVar25) +
             iVar2;
    *(int *)((long)local_130 + lVar20 + 0x18) = iVar1;
    *(int *)((long)local_130 + lVar20 + 0x1c) = iVar4;
    iVar1 = iVar10 + iVar4 + uVar24 + (uVar18 & uVar19 | uVar28 & (uVar19 ^ 0xffffffff)) +
            ((uVar19 >> 6 | uVar19 * 0x4000000) ^ (uVar19 >> 0xb | uVar19 * 0x200000) ^
            (uVar19 >> 0x19 | uVar19 * 0x80));
    uVar17 = iVar1 + uVar17;
    uVar24 = ((uVar26 >> 2 | uVar26 * 0x40000000) ^ (uVar26 >> 0xd | uVar26 * 0x80000) ^
             (uVar26 >> 0x16 | uVar26 * 0x400)) + ((uVar26 | uVar27) & uVar25 | uVar26 & uVar27) +
             iVar1;
    lVar20 = lVar20 + 0x20;
  } while (uVar21 < 0x38);
  iVar1 = (int)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20) + uVar26;
  iVar2 = (int)((ulong)*(undefined8 *)(param_1 + 0x18) >> 0x20) + uVar19;
  *(ulong *)(param_1 + 0x10) =
       CONCAT44((int)((ulong)*(undefined8 *)(param_1 + 0x10) >> 0x20) + uVar25,
                (int)*(undefined8 *)(param_1 + 0x10) + uVar27);
  *(ulong *)(param_1 + 8) =
       CONCAT17((char)((uint)iVar1 >> 0x18),
                CONCAT16((char)((uint)iVar1 >> 0x10),
                         CONCAT15((char)((uint)iVar1 >> 8),
                                  CONCAT14((char)iVar1,(int)*(undefined8 *)(param_1 + 8) + uVar24)))
               );
  *(ulong *)(param_1 + 0x20) =
       CONCAT44((int)((ulong)*(undefined8 *)(param_1 + 0x20) >> 0x20) + uVar28,
                (int)*(undefined8 *)(param_1 + 0x20) + uVar18);
  *(ulong *)(param_1 + 0x18) =
       CONCAT17((char)((uint)iVar2 >> 0x18),
                CONCAT16((char)((uint)iVar2 >> 0x10),
                         CONCAT15((char)((uint)iVar2 >> 8),
                                  CONCAT14((char)iVar2,(int)*(undefined8 *)(param_1 + 0x18) + uVar17
                                          ))));
  if (*(long *)(lVar13 + 0x28) == local_70) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


