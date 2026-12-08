
void Projection(int param_1,int param_2,long param_3,long param_4,long param_5)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  uint3 uVar7;
  int iVar8;
  long lVar9;
  undefined1 *puVar10;
  long lVar11;
  long lVar12;
  byte *pbVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  int iVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  ulong uVar39;
  uint uVar40;
  long lVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  int iVar47;
  long lVar48;
  int iVar49;
  long lVar50;
  long lVar51;
  long lVar52;
  long lVar53;
  long lVar54;
  long lVar55;
  long lVar56;
  undefined8 uVar57;
  uint local_164;
  ulong local_160;
  undefined6 uStack_86;
  undefined8 uStack_80;
  undefined7 local_78;
  undefined1 uStack_71;
  long local_70;
  uint uVar41;
  
  param_2 = param_2 >> 3;
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  if (2 < param_2) {
    uVar2 = param_1 >> 3;
    iVar5 = uVar2 * 0x18;
    local_160 = 1;
    lVar32 = (long)param_1;
    local_164 = uVar2;
    iVar8 = iVar5;
    do {
      if (2 < (int)uVar2) {
        lVar50 = 0;
        uVar15 = 0xc;
        iVar47 = 1;
        uVar40 = (int)local_160 << 3 | 3;
        if (local_160 != param_2 - 2) {
          uVar40 = (int)local_160 << 3 | 4;
        }
        uVar41 = 0xd;
        if (local_160 != 1) {
          uVar41 = uVar40;
        }
        lVar42 = (long)(int)uVar41;
        lVar16 = param_3 + (lVar42 + -0xd) * lVar32;
        lVar17 = param_3 + (lVar42 + -0xc) * lVar32;
        lVar33 = param_3 + (lVar42 + -0xb) * lVar32;
        lVar18 = param_3 + (lVar42 + -10) * lVar32;
        lVar19 = param_3 + (lVar42 + -9) * lVar32;
        lVar20 = param_3 + (lVar42 + -8) * lVar32;
        lVar36 = param_3 + (lVar42 + -7) * lVar32;
        lVar21 = param_3 + (lVar42 + -6) * lVar32;
        lVar22 = param_3 + (lVar42 + -5) * lVar32;
        lVar23 = param_3 + (lVar42 + -4) * lVar32;
        lVar46 = param_3 + (lVar42 + -3) * lVar32;
        lVar14 = param_3 + (lVar42 + -2) * lVar32;
        lVar38 = param_3 + (lVar42 + -1) * lVar32;
        lVar56 = param_3 + (lVar42 + 2) * lVar32;
        lVar24 = param_3 + (lVar42 + 3) * lVar32;
        lVar25 = param_3 + (lVar42 + 4) * lVar32;
        lVar37 = param_3 + (lVar42 + 5) * lVar32;
        lVar26 = param_3 + (lVar42 + 6) * lVar32;
        lVar27 = param_3 + (lVar42 + 7) * lVar32;
        lVar28 = param_3 + (lVar42 + 8) * lVar32;
        lVar44 = param_3 + (lVar42 + 9) * lVar32;
        lVar29 = param_3 + (lVar42 + 10) * lVar32;
        lVar30 = param_3 + (lVar42 + 0xb) * lVar32;
        lVar34 = param_3 + (lVar42 + 0xc) * lVar32;
        lVar9 = param_3 + (long)(int)uVar41 * (long)param_1;
        lVar42 = param_3 + lVar32 + (long)(int)uVar41 * (long)param_1;
        pbVar13 = (byte *)(param_4 + 1 + (ulong)local_164);
        do {
          bVar3 = *pbVar13;
          if (bVar3 == 8) goto LAB_00175ca0;
          iVar49 = (int)lVar50;
          if (lVar50 == 0) {
            uVar41 = 0xd;
            uVar40 = 0xd;
            if (3 < bVar3) goto LAB_001763d0;
LAB_00175ce8:
            if (1 < bVar3) {
              if (bVar3 == 2) {
                lVar45 = (long)(int)uVar40;
                lVar11 = lVar45 + -7;
                lVar54 = lVar45 + -9;
                lVar48 = lVar45 + -10;
                lVar43 = lVar45 + -8;
                lVar52 = lVar45 + -6;
                iVar49 = iVar8 + iVar49;
                puVar10 = (undefined1 *)(param_5 + (ulong)(iVar49 + 0x18));
                *puVar10 = (char)((uint)*(byte *)(lVar26 + lVar45 + -0xb) +
                                  (uint)*(byte *)(lVar37 + -0xc + lVar45) +
                                  (uint)*(byte *)(lVar28 + lVar54) +
                                  (uint)*(byte *)(lVar29 + lVar11) +
                                  ((uint)*(byte *)(lVar44 + lVar43) +
                                  (uint)*(byte *)(lVar27 + lVar48)) * 2 >> 3);
                lVar51 = lVar45 + -5;
                *(char *)(param_5 + (ulong)(iVar49 + 0x19)) =
                     (char)((uint)*(byte *)(lVar37 + lVar48) +
                            (uint)*(byte *)(lVar25 + lVar45 + -0xb) +
                            (uint)*(byte *)(lVar26 + lVar48) + (uint)*(byte *)(lVar27 + lVar54) +
                            (uint)*(byte *)(lVar27 + lVar43) + (uint)*(byte *)(lVar28 + lVar43) +
                            (uint)*(byte *)(lVar44 + lVar11) + (uint)*(byte *)(lVar44 + lVar52) >> 3
                           );
                *(char *)(param_5 + (ulong)(iVar49 + 0x1a)) =
                     (char)((uint)*(byte *)(lVar37 + lVar54) + (uint)*(byte *)(lVar25 + lVar48) * 2
                            + (uint)*(byte *)(lVar26 + lVar43) + (uint)*(byte *)(lVar27 + lVar43) +
                              (uint)*(byte *)(lVar27 + lVar11) +
                            (uint)*(byte *)(lVar28 + lVar52) + (uint)*(byte *)(lVar44 + lVar51) >> 3
                           );
                lVar12 = lVar45 + -4;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1b)) =
                     (char)((uint)*(byte *)(lVar25 + lVar54) + (uint)*(byte *)(lVar24 + lVar48) +
                            (uint)*(byte *)(lVar25 + lVar43) + (uint)*(byte *)(lVar37 + lVar43) +
                            (uint)*(byte *)(lVar26 + lVar11) + (uint)*(byte *)(lVar27 + lVar52) +
                            (uint)*(byte *)(lVar27 + lVar51) + (uint)*(byte *)(lVar28 + lVar51) >> 3
                           );
                lVar48 = lVar45 + -3;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1c)) =
                     (char)((uint)*(byte *)(lVar24 + lVar43) + (uint)*(byte *)(lVar56 + lVar54) +
                            (uint)*(byte *)(lVar25 + lVar43) + (uint)*(byte *)(lVar25 + lVar11) +
                            (uint)*(byte *)(lVar37 + lVar52) + (uint)*(byte *)(lVar26 + lVar51) +
                            (uint)*(byte *)(lVar27 + lVar51) + (uint)*(byte *)(lVar27 + lVar12) >> 3
                           );
                *(char *)(param_5 + (ulong)(iVar49 + 0x1d)) =
                     (char)((uint)*(byte *)(lVar24 + lVar11) + (uint)*(byte *)(lVar56 + lVar43) * 2
                            + (uint)*(byte *)(lVar25 + lVar52) + (uint)*(byte *)(lVar25 + lVar51) +
                              (uint)*(byte *)(lVar37 + lVar51) +
                            (uint)*(byte *)(lVar26 + lVar12) + (uint)*(byte *)(lVar27 + lVar48) >> 3
                           );
                lVar55 = lVar45 + -2;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1e)) =
                     (char)((uint)*(byte *)(lVar56 + lVar11) + (uint)*(byte *)(lVar42 + lVar43) +
                            (uint)*(byte *)(lVar56 + lVar52) + (uint)*(byte *)(lVar24 + lVar51) +
                            (uint)*(byte *)(lVar25 + lVar51) + (uint)*(byte *)(lVar25 + lVar12) +
                            (uint)*(byte *)(lVar37 + lVar48) + (uint)*(byte *)(lVar26 + lVar48) >> 3
                           );
                lVar43 = lVar45 + -1;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1f)) =
                     (char)((uint)*(byte *)(lVar42 + lVar52) + (uint)*(byte *)(lVar9 + lVar11) +
                            (uint)*(byte *)(lVar24 + lVar12) + (uint)*(byte *)(lVar37 + lVar55) +
                            ((uint)*(byte *)(lVar25 + lVar48) + (uint)*(byte *)(lVar56 + lVar51)) *
                            2 >> 3);
                puVar10[8] = (char)((uint)*(byte *)(lVar9 + lVar51) +
                                    (uint)*(byte *)(lVar9 + lVar52) +
                                    (uint)*(byte *)(lVar42 + lVar51) +
                                    (uint)*(byte *)(lVar56 + lVar12) +
                                    (uint)*(byte *)(lVar56 + lVar48) +
                                    (uint)*(byte *)(lVar24 + lVar48) +
                                    (uint)*(byte *)(lVar25 + lVar55) +
                                    (uint)*(byte *)(lVar25 + lVar43) >> 3);
                lVar11 = lVar45 + 1;
                puVar10[9] = (char)((uint)*(byte *)(lVar9 + lVar51) +
                                    (uint)*(byte *)(lVar38 + lVar51) +
                                    (uint)*(byte *)(lVar9 + lVar12) +
                                    (uint)*(byte *)(lVar42 + lVar48) +
                                    (uint)*(byte *)(lVar56 + lVar48) +
                                    (uint)*(byte *)(lVar56 + lVar55) +
                                    (uint)*(byte *)(lVar24 + lVar43) +
                                    (uint)*(byte *)(lVar25 + lVar45) >> 3);
                puVar10[10] = (char)((uint)*(byte *)(lVar38 + lVar12) +
                                     (uint)*(byte *)(lVar14 + lVar51) +
                                     (uint)*(byte *)(lVar9 + lVar48) * 2 +
                                     (uint)*(byte *)(lVar42 + lVar55) +
                                     (uint)*(byte *)(lVar56 + lVar43) +
                                     (uint)*(byte *)(lVar56 + lVar45) +
                                     (uint)*(byte *)(lVar24 + lVar45) >> 3);
                lVar51 = lVar45 + 2;
                puVar10[0xb] = (char)((uint)*(byte *)(lVar14 + lVar48) +
                                      (uint)*(byte *)(lVar46 + lVar12) +
                                      (uint)*(byte *)(lVar38 + lVar48) +
                                      (uint)*(byte *)(lVar9 + lVar55) +
                                      (uint)*(byte *)(lVar9 + lVar43) +
                                      (uint)*(byte *)(lVar42 + lVar45) +
                                      (uint)*(byte *)(lVar56 + lVar45) +
                                      (uint)*(byte *)(lVar56 + lVar11) >> 3);
                puVar10[0xc] = (char)((uint)*(byte *)(lVar38 + lVar43) +
                                      (uint)*(byte *)(lVar14 + lVar55) +
                                      (uint)*(byte *)(lVar42 + lVar11) +
                                      (uint)*(byte *)(lVar56 + lVar51) +
                                      ((uint)*(byte *)(lVar9 + lVar45) +
                                      (uint)*(byte *)(lVar46 + lVar48)) * 2 >> 3);
                lVar54 = lVar45 + 3;
                lVar52 = lVar45 + 4;
                puVar10[0xd] = (char)((uint)*(byte *)(lVar46 + lVar55) +
                                      (uint)*(byte *)(lVar23 + lVar48) +
                                      (uint)*(byte *)(lVar46 + lVar43) +
                                      (uint)*(byte *)(lVar14 + lVar43) +
                                      (uint)*(byte *)(lVar38 + lVar45) +
                                      (uint)*(byte *)(lVar38 + lVar11) +
                                      (uint)*(byte *)(lVar9 + lVar51) +
                                      (uint)*(byte *)(lVar42 + lVar51) >> 3);
                puVar10[0xe] = (char)((uint)*(byte *)(lVar23 + lVar43) +
                                      (uint)*(byte *)(lVar22 + lVar55) +
                                      (uint)*(byte *)(lVar46 + lVar43) +
                                      (uint)*(byte *)(lVar46 + lVar45) +
                                      (uint)*(byte *)(lVar14 + lVar11) +
                                      (uint)*(byte *)(lVar38 + lVar51) * 2 +
                                      (uint)*(byte *)(lVar9 + lVar54) >> 3);
                puVar10[0xf] = (char)((uint)*(byte *)(lVar23 + lVar45) +
                                      (uint)*(byte *)(lVar22 + lVar43) * 2 +
                                      (uint)*(byte *)(lVar46 + lVar11) +
                                      (uint)*(byte *)(lVar46 + lVar51) +
                                      (uint)*(byte *)(lVar14 + lVar51) +
                                      (uint)*(byte *)(lVar38 + lVar54) +
                                      (uint)*(byte *)(lVar38 + lVar52) >> 3);
                lVar48 = lVar45 + 5;
                puVar10[0x10] =
                     (char)((uint)*(byte *)(lVar22 + lVar45) + (uint)*(byte *)(lVar21 + lVar43) +
                            (uint)*(byte *)(lVar22 + lVar11) + (uint)*(byte *)(lVar23 + lVar51) +
                            (uint)*(byte *)(lVar46 + lVar51) + (uint)*(byte *)(lVar46 + lVar54) +
                            (uint)*(byte *)(lVar14 + lVar52) + (uint)*(byte *)(lVar38 + lVar52) >> 3
                           );
                puVar10[0x11] =
                     (char)((uint)*(byte *)(lVar21 + lVar11) + (uint)*(byte *)(lVar36 + lVar45) +
                            (uint)*(byte *)(lVar23 + lVar54) + (uint)*(byte *)(lVar14 + lVar48) +
                            ((uint)*(byte *)(lVar46 + lVar52) + (uint)*(byte *)(lVar22 + lVar51)) *
                            2 >> 3);
                lVar43 = lVar45 + 6;
                lVar12 = lVar45 + 7;
                puVar10[0x12] =
                     (char)((uint)*(byte *)(lVar36 + lVar51) + (uint)*(byte *)(lVar20 + lVar11) +
                            (uint)*(byte *)(lVar21 + lVar51) + (uint)*(byte *)(lVar22 + lVar54) +
                            (uint)*(byte *)(lVar22 + lVar52) + (uint)*(byte *)(lVar23 + lVar52) +
                            (uint)*(byte *)(lVar46 + lVar48) + (uint)*(byte *)(lVar46 + lVar43) >> 3
                           );
                puVar10[0x13] =
                     (char)((uint)*(byte *)(lVar36 + lVar54) + (uint)*(byte *)(lVar20 + lVar51) * 2
                            + (uint)*(byte *)(lVar21 + lVar52) + (uint)*(byte *)(lVar22 + lVar52) +
                              (uint)*(byte *)(lVar22 + lVar48) +
                            (uint)*(byte *)(lVar23 + lVar43) + (uint)*(byte *)(lVar46 + lVar12) >> 3
                           );
                puVar10[0x14] =
                     (char)((uint)*(byte *)(lVar20 + lVar54) + (uint)*(byte *)(lVar19 + lVar51) +
                            (uint)*(byte *)(lVar20 + lVar52) + (uint)*(byte *)(lVar36 + lVar52) +
                            (uint)*(byte *)(lVar21 + lVar48) + (uint)*(byte *)(lVar22 + lVar43) +
                            (uint)*(byte *)(lVar22 + lVar12) + (uint)*(byte *)(lVar23 + lVar12) >> 3
                           );
                lVar11 = lVar45 + 8;
                lVar45 = lVar45 + 9;
                puVar10[0x15] =
                     (char)((uint)*(byte *)(lVar19 + lVar52) + (uint)*(byte *)(lVar18 + lVar54) +
                            (uint)*(byte *)(lVar20 + lVar52) + (uint)*(byte *)(lVar20 + lVar48) +
                            (uint)*(byte *)(lVar36 + lVar43) + (uint)*(byte *)(lVar21 + lVar12) +
                            (uint)*(byte *)(lVar22 + lVar12) + (uint)*(byte *)(lVar22 + lVar11) >> 3
                           );
                puVar10[0x16] =
                     (char)((uint)*(byte *)(lVar19 + lVar48) + (uint)*(byte *)(lVar18 + lVar52) * 2
                            + (uint)*(byte *)(lVar20 + lVar43) + (uint)*(byte *)(lVar20 + lVar12) +
                              (uint)*(byte *)(lVar36 + lVar12) +
                            (uint)*(byte *)(lVar21 + lVar11) + (uint)*(byte *)(lVar22 + lVar45) >> 3
                           );
                iVar49 = (uint)*(byte *)(lVar18 + lVar48) + (uint)*(byte *)(lVar33 + lVar52) +
                         (uint)*(byte *)(lVar18 + lVar43) + (uint)*(byte *)(lVar19 + lVar12);
                iVar31 = (uint)*(byte *)(lVar20 + lVar12) + (uint)*(byte *)(lVar20 + lVar11) +
                         (uint)*(byte *)(lVar36 + lVar45);
                bVar3 = *(byte *)(lVar21 + lVar45);
LAB_00178ce4:
                uVar35 = (ulong)(iVar49 + iVar31 + (uint)bVar3);
              }
              else {
                if (bVar3 != 3) goto LAB_00175ca0;
                lVar45 = (long)(int)uVar40;
                lVar11 = lVar45 + -0xc;
                lVar54 = lVar45 + -0xb;
                lVar52 = lVar45 + -10;
                iVar49 = iVar8 + iVar49;
                puVar10 = (undefined1 *)(param_5 + (ulong)(iVar49 + 0x18));
                *puVar10 = (char)((uint)*(byte *)(lVar42 + lVar45 + -0xd) +
                                  (uint)*(byte *)(lVar9 + lVar45 + -0xd) +
                                  (uint)*(byte *)(lVar56 + lVar11) +
                                  (uint)*(byte *)(lVar24 + lVar11) +
                                  (uint)*(byte *)(lVar25 + lVar11) +
                                  (uint)*(byte *)(lVar37 + lVar54) +
                                  (uint)*(byte *)(lVar26 + lVar54) +
                                  (uint)*(byte *)(lVar27 + lVar52) >> 3);
                *(char *)(param_5 + (ulong)(iVar49 + 0x19)) =
                     (char)((uint)*(byte *)(lVar42 + lVar11) + (uint)*(byte *)(lVar9 + lVar11) +
                            (uint)*(byte *)(lVar56 + lVar54) + (uint)*(byte *)(lVar24 + lVar54) +
                            (uint)*(byte *)(lVar25 + lVar54) + (uint)*(byte *)(lVar37 + lVar52) +
                            (uint)*(byte *)(lVar26 + lVar52) * 2 >> 3);
                lVar51 = lVar45 + -9;
                lVar11 = lVar45 + -8;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1a)) =
                     (char)((uint)*(byte *)(lVar9 + lVar54) + (uint)*(byte *)(lVar42 + lVar54) * 2 +
                            (uint)*(byte *)(lVar56 + lVar52) + (uint)*(byte *)(lVar24 + lVar52) +
                            (uint)*(byte *)(lVar25 + lVar51) +
                            (uint)*(byte *)(lVar37 + lVar51) + (uint)*(byte *)(lVar26 + lVar51) >> 3
                           );
                lVar43 = lVar45 + -7;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1b)) =
                     (char)((uint)*(byte *)(lVar9 + lVar52) + (uint)*(byte *)(lVar38 + lVar52) +
                            (uint)*(byte *)(lVar42 + lVar52) + (uint)*(byte *)(lVar56 + lVar51) +
                            (uint)*(byte *)(lVar24 + lVar51) + (uint)*(byte *)(lVar25 + lVar11) +
                            (uint)*(byte *)(lVar37 + lVar11) + (uint)*(byte *)(lVar26 + lVar11) >> 3
                           );
                lVar54 = lVar45 + -6;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1c)) =
                     (char)((uint)*(byte *)(lVar9 + lVar51) + (uint)*(byte *)(lVar38 + lVar51) +
                            (uint)*(byte *)(lVar42 + lVar51) + (uint)*(byte *)(lVar56 + lVar11) +
                            (uint)*(byte *)(lVar24 + lVar11) * 2 +
                            (uint)*(byte *)(lVar25 + lVar43) + (uint)*(byte *)(lVar37 + lVar43) >> 3
                           );
                lVar12 = lVar45 + -5;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1d)) =
                     (char)((uint)*(byte *)(lVar38 + lVar11) + (uint)*(byte *)(lVar14 + lVar11) +
                            (uint)*(byte *)(lVar9 + lVar11) + (uint)*(byte *)(lVar42 + lVar43) +
                            (uint)*(byte *)(lVar56 + lVar43) + (uint)*(byte *)(lVar24 + lVar43) +
                            (uint)*(byte *)(lVar25 + lVar54) + (uint)*(byte *)(lVar37 + lVar54) >> 3
                           );
                lVar51 = lVar45 + -4;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1e)) =
                     (char)((uint)*(byte *)(lVar38 + lVar43) + (uint)*(byte *)(lVar14 + lVar11) +
                            (uint)*(byte *)(lVar9 + lVar43) + (uint)*(byte *)(lVar42 + lVar54) +
                            (uint)*(byte *)(lVar56 + lVar54) + (uint)*(byte *)(lVar24 + lVar54) +
                            (uint)*(byte *)(lVar25 + lVar12) + (uint)*(byte *)(lVar37 + lVar12) >> 3
                           );
                lVar48 = lVar45 + -3;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1f)) =
                     (char)((uint)*(byte *)(lVar38 + lVar54) + (uint)*(byte *)(lVar14 + lVar43) +
                            (uint)*(byte *)(lVar9 + lVar54) * 2 +
                            (uint)*(byte *)(lVar42 + lVar12) + (uint)*(byte *)(lVar56 + lVar12) +
                            (uint)*(byte *)(lVar24 + lVar51) + (uint)*(byte *)(lVar25 + lVar51) >> 3
                           );
                puVar10[8] = (char)((uint)*(byte *)(lVar14 + lVar12) +
                                    (uint)*(byte *)(lVar46 + lVar54) +
                                    (uint)*(byte *)(lVar38 + lVar12) +
                                    (uint)*(byte *)(lVar9 + lVar12) +
                                    (uint)*(byte *)(lVar42 + lVar51) +
                                    (uint)*(byte *)(lVar56 + lVar51) +
                                    (uint)*(byte *)(lVar24 + lVar48) +
                                    (uint)*(byte *)(lVar25 + lVar48) >> 3);
                lVar52 = lVar45 + -2;
                lVar54 = lVar45 + -1;
                puVar10[9] = (char)((uint)*(byte *)(lVar14 + lVar51) +
                                    (uint)*(byte *)(lVar46 + lVar12) +
                                    (uint)*(byte *)(lVar38 + lVar51) +
                                    (uint)*(byte *)(lVar9 + lVar51) +
                                    (uint)*(byte *)(lVar42 + lVar48) +
                                    (uint)*(byte *)(lVar56 + lVar48) * 2 +
                                    (uint)*(byte *)(lVar24 + lVar52) >> 3);
                puVar10[10] = (char)((uint)*(byte *)(lVar46 + lVar48) +
                                     (uint)*(byte *)(lVar46 + lVar51) +
                                     (uint)*(byte *)(lVar14 + lVar48) +
                                     (uint)*(byte *)(lVar38 + lVar48) +
                                     (uint)*(byte *)(lVar9 + lVar52) +
                                     (uint)*(byte *)(lVar42 + lVar52) +
                                     (uint)*(byte *)(lVar56 + lVar52) +
                                     (uint)*(byte *)(lVar24 + lVar54) >> 3);
                lVar11 = lVar45 + 2;
                lVar51 = lVar45 + 1;
                puVar10[0xb] = (char)((uint)*(byte *)(lVar46 + lVar48) +
                                      (uint)*(byte *)(lVar23 + lVar48) +
                                      (uint)*(byte *)(lVar14 + lVar52) +
                                      (uint)*(byte *)(lVar38 + lVar52) +
                                      (uint)*(byte *)(lVar9 + lVar54) +
                                      (uint)*(byte *)(lVar42 + lVar54) +
                                      (uint)*(byte *)(lVar56 + lVar54) +
                                      (uint)*(byte *)(lVar24 + lVar45) >> 3);
                puVar10[0xc] = (char)((uint)*(byte *)(lVar46 + lVar52) +
                                      (uint)*(byte *)(lVar23 + lVar52) +
                                      (uint)*(byte *)(lVar14 + lVar54) +
                                      (uint)*(byte *)(lVar38 + lVar54) +
                                      (uint)*(byte *)(lVar9 + lVar45) * 2 +
                                      (uint)*(byte *)(lVar42 + lVar45) +
                                      (uint)*(byte *)(lVar56 + lVar51) >> 3);
                puVar10[0xd] = (char)((uint)*(byte *)(lVar23 + lVar54) +
                                      (uint)*(byte *)(lVar22 + lVar54) +
                                      (uint)*(byte *)(lVar46 + lVar45) +
                                      (uint)*(byte *)(lVar14 + lVar45) +
                                      (uint)*(byte *)(lVar38 + lVar45) +
                                      (uint)*(byte *)(lVar9 + lVar51) +
                                      (uint)*(byte *)(lVar42 + lVar51) +
                                      (uint)*(byte *)(lVar56 + lVar11) >> 3);
                puVar10[0xe] = (char)((uint)*(byte *)(lVar23 + lVar45) +
                                      (uint)*(byte *)(lVar22 + lVar45) +
                                      (uint)*(byte *)(lVar46 + lVar51) +
                                      (uint)*(byte *)(lVar14 + lVar51) +
                                      (uint)*(byte *)(lVar38 + lVar51) +
                                      (uint)*(byte *)(lVar9 + lVar11) +
                                      (uint)*(byte *)(lVar42 + lVar11) +
                                      (uint)*(byte *)(lVar56 + lVar11) >> 3);
                lVar54 = lVar45 + 3;
                lVar52 = lVar45 + 4;
                puVar10[0xf] = (char)((uint)*(byte *)(lVar23 + lVar51) +
                                      (uint)*(byte *)(lVar22 + lVar51) +
                                      (uint)*(byte *)(lVar46 + lVar11) * 2 +
                                      (uint)*(byte *)(lVar14 + lVar11) +
                                      (uint)*(byte *)(lVar38 + lVar54) +
                                      (uint)*(byte *)(lVar9 + lVar54) +
                                      (uint)*(byte *)(lVar42 + lVar54) >> 3);
                lVar51 = lVar45 + 5;
                puVar10[0x10] =
                     (char)((uint)*(byte *)(lVar22 + lVar11) + (uint)*(byte *)(lVar21 + lVar11) +
                            (uint)*(byte *)(lVar23 + lVar11) + (uint)*(byte *)(lVar46 + lVar54) +
                            (uint)*(byte *)(lVar14 + lVar54) + (uint)*(byte *)(lVar38 + lVar52) +
                            (uint)*(byte *)(lVar9 + lVar52) + (uint)*(byte *)(lVar42 + lVar52) >> 3)
                ;
                lVar11 = lVar45 + 6;
                puVar10[0x11] =
                     (char)((uint)*(byte *)(lVar22 + lVar54) + (uint)*(byte *)(lVar21 + lVar54) +
                            (uint)*(byte *)(lVar23 + lVar54) + (uint)*(byte *)(lVar46 + lVar52) +
                            (uint)*(byte *)(lVar14 + lVar52) + (uint)*(byte *)(lVar38 + lVar51) * 2
                            + (uint)*(byte *)(lVar9 + lVar51) >> 3);
                lVar54 = lVar45 + 7;
                puVar10[0x12] =
                     (char)((uint)*(byte *)(lVar22 + lVar52) + (uint)*(byte *)(lVar21 + lVar52) * 2
                            + (uint)*(byte *)(lVar23 + lVar51) + (uint)*(byte *)(lVar46 + lVar51) +
                              (uint)*(byte *)(lVar14 + lVar51) +
                            (uint)*(byte *)(lVar38 + lVar11) + (uint)*(byte *)(lVar9 + lVar11) >> 3)
                ;
                lVar48 = lVar45 + 8;
                puVar10[0x13] =
                     (char)((uint)*(byte *)(lVar21 + lVar51) + (uint)*(byte *)(lVar36 + lVar52) +
                            (uint)*(byte *)(lVar22 + lVar51) + (uint)*(byte *)(lVar23 + lVar11) +
                            (uint)*(byte *)(lVar46 + lVar11) + (uint)*(byte *)(lVar14 + lVar11) +
                            (uint)*(byte *)(lVar38 + lVar54) + (uint)*(byte *)(lVar9 + lVar54) >> 3)
                ;
                lVar52 = lVar45 + 9;
                puVar10[0x14] =
                     (char)((uint)*(byte *)(lVar21 + lVar11) + (uint)*(byte *)(lVar36 + lVar51) +
                            (uint)*(byte *)(lVar22 + lVar11) + (uint)*(byte *)(lVar23 + lVar54) * 2
                            + (uint)*(byte *)(lVar46 + lVar54) + (uint)*(byte *)(lVar14 + lVar48) +
                              (uint)*(byte *)(lVar38 + lVar48) >> 3);
                puVar10[0x15] =
                     (char)((uint)*(byte *)(lVar36 + lVar54) + (uint)*(byte *)(lVar20 + lVar11) +
                            (uint)*(byte *)(lVar21 + lVar54) + (uint)*(byte *)(lVar22 + lVar54) +
                            (uint)*(byte *)(lVar23 + lVar48) + (uint)*(byte *)(lVar46 + lVar48) +
                            (uint)*(byte *)(lVar14 + lVar52) + (uint)*(byte *)(lVar38 + lVar52) >> 3
                           );
                lVar11 = lVar45 + 10;
                puVar10[0x16] =
                     (char)((uint)*(byte *)(lVar36 + lVar48) + (uint)*(byte *)(lVar20 + lVar54) +
                            (uint)*(byte *)(lVar21 + lVar48) + (uint)*(byte *)(lVar22 + lVar48) +
                            (uint)*(byte *)(lVar23 + lVar52) + (uint)*(byte *)(lVar46 + lVar52) +
                            (uint)*(byte *)(lVar14 + lVar11) * 2 >> 3);
                uVar35 = (ulong)((uint)*(byte *)(lVar20 + lVar48) +
                                 (uint)*(byte *)(lVar36 + lVar52) * 2 +
                                 (uint)*(byte *)(lVar21 + lVar52) + (uint)*(byte *)(lVar22 + lVar11)
                                 + (uint)*(byte *)(lVar23 + lVar11) +
                                (uint)*(byte *)(lVar46 + lVar11) +
                                (uint)((byte *)(lVar14 + lVar45))[0xb]);
              }
              goto LAB_00175c98;
            }
            if (bVar3 == 0) {
              lVar52 = (long)(int)uVar40;
              lVar12 = lVar52 + -4;
              lVar43 = lVar52 + -3;
              lVar48 = lVar52 + -2;
              lVar45 = lVar52 + -1;
              lVar11 = lVar52 + 1;
              lVar51 = lVar52 + 2;
              lVar54 = lVar52 + 3;
              iVar49 = iVar8 + iVar49;
              puVar10 = (undefined1 *)(param_5 + (ulong)(iVar49 + 0x18));
              *puVar10 = (char)((uint)*(byte *)(lVar34 + lVar43) + (uint)*(byte *)(lVar34 + lVar12)
                                + (uint)*(byte *)(lVar34 + lVar48) +
                                  (uint)*(byte *)(lVar34 + lVar45) +
                                (uint)*(byte *)(lVar34 + lVar52) + (uint)*(byte *)(lVar34 + lVar11)
                                + (uint)*(byte *)(lVar34 + lVar51) +
                                (uint)*(byte *)(lVar34 + lVar54) >> 3);
              *(char *)(param_5 + (ulong)(iVar49 + 0x19)) =
                   (char)((uint)*(byte *)(lVar30 + lVar43) + (uint)*(byte *)(lVar30 + lVar12) +
                          (uint)*(byte *)(lVar30 + lVar48) + (uint)*(byte *)(lVar30 + lVar45) +
                          (uint)*(byte *)(lVar30 + lVar52) + (uint)*(byte *)(lVar30 + lVar11) +
                          (uint)*(byte *)(lVar30 + lVar51) + (uint)*(byte *)(lVar30 + lVar54) >> 3);
              *(char *)(param_5 + (ulong)(iVar49 + 0x1a)) =
                   (char)((uint)*(byte *)(lVar29 + lVar43) + (uint)*(byte *)(lVar29 + lVar12) +
                          (uint)*(byte *)(lVar29 + lVar48) + (uint)*(byte *)(lVar29 + lVar45) +
                          (uint)*(byte *)(lVar29 + lVar52) + (uint)*(byte *)(lVar29 + lVar11) +
                          (uint)*(byte *)(lVar29 + lVar51) + (uint)*(byte *)(lVar29 + lVar54) >> 3);
              *(char *)(param_5 + (ulong)(iVar49 + 0x1b)) =
                   (char)((uint)*(byte *)(lVar44 + lVar43) + (uint)*(byte *)(lVar44 + lVar12) +
                          (uint)*(byte *)(lVar44 + lVar48) + (uint)*(byte *)(lVar44 + lVar45) +
                          (uint)*(byte *)(lVar44 + lVar52) + (uint)*(byte *)(lVar44 + lVar11) +
                          (uint)*(byte *)(lVar44 + lVar51) + (uint)*(byte *)(lVar44 + lVar54) >> 3);
              *(char *)(param_5 + (ulong)(iVar49 + 0x1c)) =
                   (char)((uint)*(byte *)(lVar28 + lVar43) + (uint)*(byte *)(lVar28 + lVar12) +
                          (uint)*(byte *)(lVar28 + lVar48) + (uint)*(byte *)(lVar28 + lVar45) +
                          (uint)*(byte *)(lVar28 + lVar52) + (uint)*(byte *)(lVar28 + lVar11) +
                          (uint)*(byte *)(lVar28 + lVar51) + (uint)*(byte *)(lVar28 + lVar54) >> 3);
              *(char *)(param_5 + (ulong)(iVar49 + 0x1d)) =
                   (char)((uint)*(byte *)(lVar27 + lVar43) + (uint)*(byte *)(lVar27 + lVar12) +
                          (uint)*(byte *)(lVar27 + lVar48) + (uint)*(byte *)(lVar27 + lVar45) +
                          (uint)*(byte *)(lVar27 + lVar52) + (uint)*(byte *)(lVar27 + lVar11) +
                          (uint)*(byte *)(lVar27 + lVar51) + (uint)*(byte *)(lVar27 + lVar54) >> 3);
              *(char *)(param_5 + (ulong)(iVar49 + 0x1e)) =
                   (char)((uint)*(byte *)(lVar26 + lVar43) + (uint)*(byte *)(lVar26 + lVar12) +
                          (uint)*(byte *)(lVar26 + lVar48) + (uint)*(byte *)(lVar26 + lVar45) +
                          (uint)*(byte *)(lVar26 + lVar52) + (uint)*(byte *)(lVar26 + lVar11) +
                          (uint)*(byte *)(lVar26 + lVar51) + (uint)*(byte *)(lVar26 + lVar54) >> 3);
              *(char *)(param_5 + (ulong)(iVar49 + 0x1f)) =
                   (char)((uint)*(byte *)(lVar37 + lVar43) + (uint)*(byte *)(lVar37 + lVar12) +
                          (uint)*(byte *)(lVar37 + lVar48) + (uint)*(byte *)(lVar37 + lVar45) +
                          (uint)*(byte *)(lVar37 + lVar52) + (uint)*(byte *)(lVar37 + lVar11) +
                          (uint)*(byte *)(lVar37 + lVar51) + (uint)*(byte *)(lVar37 + lVar54) >> 3);
              puVar10[8] = (char)((uint)*(byte *)(lVar25 + lVar43) +
                                  (uint)*(byte *)(lVar25 + lVar12) +
                                  (uint)*(byte *)(lVar25 + lVar48) +
                                  (uint)*(byte *)(lVar25 + lVar45) +
                                  (uint)*(byte *)(lVar25 + lVar52) +
                                  (uint)*(byte *)(lVar25 + lVar11) +
                                  (uint)*(byte *)(lVar25 + lVar51) +
                                  (uint)*(byte *)(lVar25 + lVar54) >> 3);
              puVar10[9] = (char)((uint)*(byte *)(lVar24 + lVar43) +
                                  (uint)*(byte *)(lVar24 + lVar12) +
                                  (uint)*(byte *)(lVar24 + lVar48) +
                                  (uint)*(byte *)(lVar24 + lVar45) +
                                  (uint)*(byte *)(lVar24 + lVar52) +
                                  (uint)*(byte *)(lVar24 + lVar11) +
                                  (uint)*(byte *)(lVar24 + lVar51) +
                                  (uint)*(byte *)(lVar24 + lVar54) >> 3);
              puVar10[10] = (char)((uint)*(byte *)(lVar56 + lVar43) +
                                   (uint)*(byte *)(lVar56 + lVar12) +
                                   (uint)*(byte *)(lVar56 + lVar48) +
                                   (uint)*(byte *)(lVar56 + lVar45) +
                                   (uint)*(byte *)(lVar56 + lVar52) +
                                   (uint)*(byte *)(lVar56 + lVar11) +
                                   (uint)*(byte *)(lVar56 + lVar51) +
                                   (uint)*(byte *)(lVar56 + lVar54) >> 3);
              puVar10[0xb] = (char)((uint)*(byte *)(lVar42 + lVar43) +
                                    (uint)*(byte *)(lVar42 + lVar12) +
                                    (uint)*(byte *)(lVar42 + lVar48) +
                                    (uint)*(byte *)(lVar42 + lVar45) +
                                    (uint)*(byte *)(lVar42 + lVar52) +
                                    (uint)*(byte *)(lVar42 + lVar11) +
                                    (uint)*(byte *)(lVar42 + lVar51) +
                                    (uint)*(byte *)(lVar42 + lVar54) >> 3);
              puVar10[0xc] = (char)((uint)*(byte *)(lVar9 + lVar43) +
                                    (uint)*(byte *)(lVar9 + lVar12) +
                                    (uint)*(byte *)(lVar9 + lVar48) +
                                    (uint)*(byte *)(lVar9 + lVar45) +
                                    (uint)*(byte *)(lVar9 + lVar52) +
                                    (uint)*(byte *)(lVar9 + lVar11) +
                                    (uint)*(byte *)(lVar9 + lVar51) +
                                    (uint)*(byte *)(lVar9 + lVar54) >> 3);
              puVar10[0xd] = (char)((uint)*(byte *)(lVar38 + lVar43) +
                                    (uint)*(byte *)(lVar38 + lVar12) +
                                    (uint)*(byte *)(lVar38 + lVar48) +
                                    (uint)*(byte *)(lVar38 + lVar45) +
                                    (uint)*(byte *)(lVar38 + lVar52) +
                                    (uint)*(byte *)(lVar38 + lVar11) +
                                    (uint)*(byte *)(lVar38 + lVar51) +
                                    (uint)*(byte *)(lVar38 + lVar54) >> 3);
              puVar10[0xe] = (char)((uint)*(byte *)(lVar14 + lVar43) +
                                    (uint)*(byte *)(lVar14 + lVar12) +
                                    (uint)*(byte *)(lVar14 + lVar48) +
                                    (uint)*(byte *)(lVar14 + lVar45) +
                                    (uint)*(byte *)(lVar14 + lVar52) +
                                    (uint)*(byte *)(lVar14 + lVar11) +
                                    (uint)*(byte *)(lVar14 + lVar51) +
                                    (uint)*(byte *)(lVar14 + lVar54) >> 3);
              puVar10[0xf] = (char)((uint)*(byte *)(lVar46 + lVar43) +
                                    (uint)*(byte *)(lVar46 + lVar12) +
                                    (uint)*(byte *)(lVar46 + lVar48) +
                                    (uint)*(byte *)(lVar46 + lVar45) +
                                    (uint)*(byte *)(lVar46 + lVar52) +
                                    (uint)*(byte *)(lVar46 + lVar11) +
                                    (uint)*(byte *)(lVar46 + lVar51) +
                                    (uint)*(byte *)(lVar46 + lVar54) >> 3);
              puVar10[0x10] =
                   (char)((uint)*(byte *)(lVar23 + lVar43) + (uint)*(byte *)(lVar23 + lVar12) +
                          (uint)*(byte *)(lVar23 + lVar48) + (uint)*(byte *)(lVar23 + lVar45) +
                          (uint)*(byte *)(lVar23 + lVar52) + (uint)*(byte *)(lVar23 + lVar11) +
                          (uint)*(byte *)(lVar23 + lVar51) + (uint)*(byte *)(lVar23 + lVar54) >> 3);
              puVar10[0x11] =
                   (char)((uint)*(byte *)(lVar22 + lVar43) + (uint)*(byte *)(lVar22 + lVar12) +
                          (uint)*(byte *)(lVar22 + lVar48) + (uint)*(byte *)(lVar22 + lVar45) +
                          (uint)*(byte *)(lVar22 + lVar52) + (uint)*(byte *)(lVar22 + lVar11) +
                          (uint)*(byte *)(lVar22 + lVar51) + (uint)*(byte *)(lVar22 + lVar54) >> 3);
              puVar10[0x12] =
                   (char)((uint)*(byte *)(lVar21 + lVar43) + (uint)*(byte *)(lVar21 + lVar12) +
                          (uint)*(byte *)(lVar21 + lVar48) + (uint)*(byte *)(lVar21 + lVar45) +
                          (uint)*(byte *)(lVar21 + lVar52) + (uint)*(byte *)(lVar21 + lVar11) +
                          (uint)*(byte *)(lVar21 + lVar51) + (uint)*(byte *)(lVar21 + lVar54) >> 3);
              puVar10[0x13] =
                   (char)((uint)*(byte *)(lVar36 + lVar43) + (uint)*(byte *)(lVar36 + lVar12) +
                          (uint)*(byte *)(lVar36 + lVar48) + (uint)*(byte *)(lVar36 + lVar45) +
                          (uint)*(byte *)(lVar36 + lVar52) + (uint)*(byte *)(lVar36 + lVar11) +
                          (uint)*(byte *)(lVar36 + lVar51) + (uint)*(byte *)(lVar36 + lVar54) >> 3);
              puVar10[0x14] =
                   (char)((uint)*(byte *)(lVar20 + lVar43) + (uint)*(byte *)(lVar20 + lVar12) +
                          (uint)*(byte *)(lVar20 + lVar48) + (uint)*(byte *)(lVar20 + lVar45) +
                          (uint)*(byte *)(lVar20 + lVar52) + (uint)*(byte *)(lVar20 + lVar11) +
                          (uint)*(byte *)(lVar20 + lVar51) + (uint)*(byte *)(lVar20 + lVar54) >> 3);
              puVar10[0x15] =
                   (char)((uint)*(byte *)(lVar19 + lVar43) + (uint)*(byte *)(lVar19 + lVar12) +
                          (uint)*(byte *)(lVar19 + lVar48) + (uint)*(byte *)(lVar19 + lVar45) +
                          (uint)*(byte *)(lVar19 + lVar52) + (uint)*(byte *)(lVar19 + lVar11) +
                          (uint)*(byte *)(lVar19 + lVar51) + (uint)*(byte *)(lVar19 + lVar54) >> 3);
              puVar10[0x16] =
                   (char)((uint)*(byte *)(lVar18 + lVar43) + (uint)*(byte *)(lVar18 + lVar12) +
                          (uint)*(byte *)(lVar18 + lVar48) + (uint)*(byte *)(lVar18 + lVar45) +
                          (uint)*(byte *)(lVar18 + lVar52) + (uint)*(byte *)(lVar18 + lVar11) +
                          (uint)*(byte *)(lVar18 + lVar51) + (uint)*(byte *)(lVar18 + lVar54) >> 3);
              uVar57 = *(undefined8 *)(lVar33 + lVar12);
              uVar7 = CONCAT12((char)((ulong)uVar57 >> 8),(short)uVar57) & 0xff00ff;
              uVar35 = (ulong)(ushort)((short)uVar7 + (ushort)(byte)(uVar7 >> 0x10) +
                                       (ushort)(byte)((ulong)uVar57 >> 0x10) +
                                       (ushort)(byte)((ulong)uVar57 >> 0x18) +
                                       (ushort)(byte)((ulong)uVar57 >> 0x20) +
                                       (ushort)(byte)((ulong)uVar57 >> 0x28) +
                                       (ushort)(byte)((ulong)uVar57 >> 0x30) +
                                      (ushort)(byte)((ulong)uVar57 >> 0x38));
              goto LAB_00175c98;
            }
            if (bVar3 == 1) {
              lVar45 = (long)(int)uVar40;
              lVar11 = lVar45 + -8;
              lVar54 = lVar45 + -7;
              lVar51 = lVar45 + -6;
              lVar55 = lVar45 + -5;
              lVar52 = lVar45 + -4;
              lVar48 = lVar45 + -3;
              lVar43 = lVar45 + -2;
              iVar49 = iVar8 + iVar49;
              puVar10 = (undefined1 *)(param_5 + (ulong)(iVar49 + 0x18));
              *puVar10 = (char)((uint)*(byte *)(lVar44 + lVar11) +
                                (uint)*(byte *)(lVar44 + -9 + lVar45) +
                                (uint)*(byte *)(lVar29 + lVar54) + (uint)*(byte *)(lVar29 + lVar51)
                                + (uint)*(byte *)(lVar30 + lVar55) +
                                  (uint)*(byte *)(lVar30 + lVar52) +
                                  (uint)*(byte *)(lVar30 + lVar48) +
                                (uint)*(byte *)(lVar34 + lVar43) >> 3);
              *(char *)(param_5 + (ulong)(iVar49 + 0x19)) =
                   (char)((uint)*(byte *)(lVar28 + lVar11) + (uint)*(byte *)(lVar44 + lVar54) * 2 +
                          (uint)*(byte *)(lVar44 + lVar51) + (uint)*(byte *)(lVar29 + lVar55) +
                          (uint)*(byte *)(lVar29 + lVar52) +
                          (uint)*(byte *)(lVar29 + lVar48) + (uint)*(byte *)(lVar30 + lVar43) >> 3);
              *(char *)(param_5 + (ulong)(iVar49 + 0x1a)) =
                   (char)((uint)*(byte *)(lVar28 + lVar54) + (uint)*(byte *)(lVar27 + lVar11) +
                          (uint)*(byte *)(lVar28 + lVar51) + (uint)*(byte *)(lVar28 + lVar55) +
                          (uint)*(byte *)(lVar44 + lVar52) + (uint)*(byte *)(lVar44 + lVar48) +
                          (uint)*(byte *)(lVar29 + lVar43) * 2 >> 3);
              lVar12 = lVar45 + -1;
              *(char *)(param_5 + (ulong)(iVar49 + 0x1b)) =
                   (char)((uint)*(byte *)(lVar27 + lVar54) + (uint)*(byte *)(lVar26 + lVar11) +
                          (uint)*(byte *)(lVar27 + lVar51) + (uint)*(byte *)(lVar27 + lVar55) +
                          (uint)*(byte *)(lVar28 + lVar52) + (uint)*(byte *)(lVar28 + lVar48) +
                          (uint)*(byte *)(lVar44 + lVar43) + (uint)*(byte *)(lVar44 + lVar12) >> 3);
              *(char *)(param_5 + (ulong)(iVar49 + 0x1c)) =
                   (char)((uint)*(byte *)(lVar26 + lVar51) + (uint)*(byte *)(lVar37 + lVar54) +
                          (uint)*(byte *)(lVar26 + lVar55) + (uint)*(byte *)(lVar27 + lVar52) * 2 +
                          (uint)*(byte *)(lVar27 + lVar48) + (uint)*(byte *)(lVar28 + lVar43) +
                          (uint)*(byte *)(lVar28 + lVar12) >> 3);
              *(char *)(param_5 + (ulong)(iVar49 + 0x1d)) =
                   (char)((uint)*(byte *)(lVar37 + lVar51) + (uint)*(byte *)(lVar25 + lVar54) +
                          (uint)*(byte *)(lVar37 + lVar55) + (uint)*(byte *)(lVar26 + lVar52) +
                          (uint)*(byte *)(lVar26 + lVar48) + (uint)*(byte *)(lVar26 + lVar43) +
                          (uint)*(byte *)(lVar27 + lVar12) + (uint)*(byte *)(lVar27 + lVar45) >> 3);
              *(char *)(param_5 + (ulong)(iVar49 + 0x1e)) =
                   (char)((uint)*(byte *)(lVar25 + lVar55) + (uint)*(byte *)(lVar25 + lVar51) * 2 +
                          (uint)*(byte *)(lVar37 + lVar52) + (uint)*(byte *)(lVar37 + lVar48) +
                          (uint)*(byte *)(lVar37 + lVar43) +
                          (uint)*(byte *)(lVar26 + lVar12) + (uint)*(byte *)(lVar26 + lVar45) >> 3);
              *(char *)(param_5 + (ulong)(iVar49 + 0x1f)) =
                   (char)((uint)*(byte *)(lVar24 + lVar55) + (uint)*(byte *)(lVar24 + lVar51) +
                          (uint)*(byte *)(lVar24 + lVar52) + (uint)*(byte *)(lVar25 + lVar48) +
                          (uint)*(byte *)(lVar25 + lVar43) + (uint)*(byte *)(lVar37 + lVar12) * 2 +
                          (uint)*(byte *)(lVar37 + lVar45) >> 3);
              lVar11 = lVar45 + 1;
              puVar10[8] = (char)((uint)*(byte *)(lVar56 + lVar55) +
                                  (uint)*(byte *)(lVar56 + lVar51) +
                                  (uint)*(byte *)(lVar56 + lVar52) +
                                  (uint)*(byte *)(lVar24 + lVar48) +
                                  (uint)*(byte *)(lVar24 + lVar43) +
                                  (uint)*(byte *)(lVar25 + lVar12) +
                                  (uint)*(byte *)(lVar25 + lVar45) +
                                  (uint)*(byte *)(lVar25 + lVar11) >> 3);
              lVar51 = lVar45 + 2;
              puVar10[9] = (char)((uint)*(byte *)(lVar42 + lVar52) +
                                  (uint)*(byte *)(lVar42 + lVar55) +
                                  (uint)*(byte *)(lVar56 + lVar48) * 2 +
                                  (uint)*(byte *)(lVar56 + lVar43) +
                                  (uint)*(byte *)(lVar24 + lVar12) +
                                  (uint)*(byte *)(lVar24 + lVar45) +
                                  (uint)*(byte *)(lVar24 + lVar11) >> 3);
              puVar10[10] = (char)((uint)*(byte *)(lVar9 + lVar52) + (uint)*(byte *)(lVar9 + lVar55)
                                   + (uint)*(byte *)(lVar42 + lVar48) +
                                     (uint)*(byte *)(lVar42 + lVar43) +
                                   (uint)*(byte *)(lVar42 + lVar12) +
                                   (uint)*(byte *)(lVar56 + lVar45) +
                                   (uint)*(byte *)(lVar56 + lVar11) +
                                   (uint)*(byte *)(lVar56 + lVar51) >> 3);
              puVar10[0xb] = (char)((uint)*(byte *)(lVar38 + lVar52) +
                                    (uint)*(byte *)(lVar38 + lVar55) +
                                    (uint)*(byte *)(lVar9 + lVar48) +
                                    (uint)*(byte *)(lVar9 + lVar43) +
                                    (uint)*(byte *)(lVar9 + lVar12) +
                                    (uint)*(byte *)(lVar42 + lVar45) +
                                    (uint)*(byte *)(lVar42 + lVar11) +
                                    (uint)*(byte *)(lVar56 + lVar51) >> 3);
              puVar10[0xc] = (char)((uint)*(byte *)(lVar14 + lVar48) +
                                    (uint)*(byte *)(lVar14 + lVar52) +
                                    (uint)*(byte *)(lVar38 + lVar43) +
                                    (uint)*(byte *)(lVar38 + lVar12) +
                                    (uint)*(byte *)(lVar9 + lVar45) * 2 +
                                    (uint)*(byte *)(lVar9 + lVar11) +
                                    (uint)*(byte *)(lVar42 + lVar51) >> 3);
              lVar54 = lVar45 + 3;
              puVar10[0xd] = (char)((uint)*(byte *)(lVar46 + lVar48) +
                                    (uint)*(byte *)(lVar46 + lVar52) +
                                    (uint)*(byte *)(lVar14 + lVar43) +
                                    (uint)*(byte *)(lVar14 + lVar12) +
                                    (uint)*(byte *)(lVar38 + lVar45) +
                                    (uint)*(byte *)(lVar38 + lVar11) +
                                    (uint)*(byte *)(lVar38 + lVar51) +
                                    (uint)*(byte *)(lVar9 + lVar54) >> 3);
              puVar10[0xe] = (char)((uint)*(byte *)(lVar46 + lVar48) +
                                    (uint)*(byte *)(lVar23 + lVar48) +
                                    (uint)*(byte *)(lVar46 + lVar43) +
                                    (uint)*(byte *)(lVar46 + lVar12) +
                                    (uint)*(byte *)(lVar14 + lVar45) +
                                    (uint)*(byte *)(lVar14 + lVar11) +
                                    (uint)*(byte *)(lVar14 + lVar51) +
                                    (uint)*(byte *)(lVar38 + lVar54) >> 3);
              puVar10[0xf] = (char)((uint)*(byte *)(lVar23 + lVar43) +
                                    (uint)*(byte *)(lVar22 + lVar48) +
                                    (uint)*(byte *)(lVar23 + lVar12) +
                                    (uint)*(byte *)(lVar23 + lVar45) +
                                    (uint)*(byte *)(lVar46 + lVar11) +
                                    (uint)*(byte *)(lVar46 + lVar51) * 2 +
                                    (uint)*(byte *)(lVar14 + lVar54) >> 3);
              lVar52 = lVar45 + 4;
              puVar10[0x10] =
                   (char)((uint)*(byte *)(lVar22 + lVar43) + (uint)*(byte *)(lVar21 + lVar48) +
                          (uint)*(byte *)(lVar22 + lVar12) + (uint)*(byte *)(lVar22 + lVar45) +
                          (uint)*(byte *)(lVar23 + lVar11) + (uint)*(byte *)(lVar23 + lVar51) +
                          (uint)*(byte *)(lVar46 + lVar54) + (uint)*(byte *)(lVar46 + lVar52) >> 3);
              lVar48 = lVar45 + 5;
              puVar10[0x11] =
                   (char)((uint)*(byte *)(lVar21 + lVar12) + (uint)*(byte *)(lVar36 + lVar43) +
                          (uint)*(byte *)(lVar21 + lVar45) * 2 +
                          (uint)*(byte *)(lVar22 + lVar11) + (uint)*(byte *)(lVar22 + lVar51) +
                          (uint)*(byte *)(lVar23 + lVar54) + (uint)*(byte *)(lVar23 + lVar52) >> 3);
              puVar10[0x12] =
                   (char)((uint)*(byte *)(lVar36 + lVar12) + (uint)*(byte *)(lVar20 + lVar43) +
                          (uint)*(byte *)(lVar36 + lVar45) + (uint)*(byte *)(lVar21 + lVar11) +
                          (uint)*(byte *)(lVar21 + lVar51) + (uint)*(byte *)(lVar21 + lVar54) +
                          (uint)*(byte *)(lVar22 + lVar52) + (uint)*(byte *)(lVar22 + lVar48) >> 3);
              puVar10[0x13] =
                   (char)((uint)*(byte *)(lVar20 + lVar12) + (uint)*(byte *)(lVar20 + lVar43) +
                          (uint)*(byte *)(lVar20 + lVar45) + (uint)*(byte *)(lVar36 + lVar11) +
                          (uint)*(byte *)(lVar36 + lVar51) + (uint)*(byte *)(lVar36 + lVar54) +
                          (uint)*(byte *)(lVar21 + lVar52) + (uint)*(byte *)(lVar21 + lVar48) >> 3);
              puVar10[0x14] =
                   (char)((uint)*(byte *)(lVar19 + lVar45) + (uint)*(byte *)(lVar19 + lVar12) +
                          (uint)*(byte *)(lVar19 + lVar11) + (uint)*(byte *)(lVar20 + lVar51) +
                          (uint)*(byte *)(lVar20 + lVar54) * 2 +
                          (uint)*(byte *)(lVar36 + lVar52) + (uint)*(byte *)(lVar36 + lVar48) >> 3);
              lVar43 = lVar45 + 6;
              puVar10[0x15] =
                   (char)((uint)*(byte *)(lVar18 + lVar45) + (uint)*(byte *)(lVar18 + lVar12) +
                          (uint)*(byte *)(lVar18 + lVar11) + (uint)*(byte *)(lVar19 + lVar51) +
                          (uint)*(byte *)(lVar19 + lVar54) + (uint)*(byte *)(lVar20 + lVar52) +
                          (uint)*(byte *)(lVar20 + lVar48) + (uint)*(byte *)(lVar20 + lVar43) >> 3);
              puVar10[0x16] =
                   (char)((uint)*(byte *)(lVar33 + lVar45) + (uint)*(byte *)(lVar33 + lVar11) * 2 +
                          (uint)*(byte *)(lVar18 + lVar51) + (uint)*(byte *)(lVar18 + lVar54) +
                          (uint)*(byte *)(lVar19 + lVar52) +
                          (uint)*(byte *)(lVar19 + lVar48) + (uint)*(byte *)(lVar19 + lVar43) >> 3);
              uVar35 = (ulong)((uint)*(byte *)(lVar17 + lVar11) + (uint)*(byte *)(lVar17 + lVar45) +
                               (uint)*(byte *)(lVar33 + lVar51) + (uint)*(byte *)(lVar33 + lVar54) +
                               (uint)*(byte *)(lVar33 + lVar52) + (uint)*(byte *)(lVar18 + lVar48) +
                              (uint)*(byte *)(lVar18 + lVar43) * 2);
              goto LAB_00175c98;
            }
          }
          else {
            uVar40 = uVar15;
            if ((ulong)(uVar2 - 2) * 0x18 + -0x18 == lVar50) {
              uVar40 = iVar47 << 3 | 3;
            }
            uVar41 = uVar40;
            if (bVar3 < 4) goto LAB_00175ce8;
LAB_001763d0:
            if (5 < bVar3) {
              if (bVar3 != 6) {
                if (bVar3 != 7) goto LAB_00175ca0;
                lVar45 = (long)(int)uVar41;
                lVar12 = lVar45 + -1;
                lVar43 = lVar45 + -2;
                lVar48 = lVar45 + -3;
                lVar52 = lVar45 + -4;
                lVar55 = lVar45 + -5;
                lVar54 = lVar45 + -6;
                lVar51 = lVar45 + -7;
                iVar49 = iVar8 + iVar49;
                puVar10 = (undefined1 *)(param_5 + (ulong)(iVar49 + 0x18));
                *puVar10 = (char)((uint)*(byte *)(lVar16 + lVar43) +
                                  (uint)*(byte *)(lVar16 + lVar12) +
                                  (uint)*(byte *)(lVar17 + lVar48) +
                                  (uint)*(byte *)(lVar17 + lVar52) +
                                  (uint)*(byte *)(lVar17 + lVar55) +
                                  (uint)*(byte *)(lVar33 + lVar54) +
                                  (uint)*(byte *)(lVar33 + lVar51) +
                                  (uint)((byte *)(lVar18 + lVar45))[-8] >> 3);
                *(char *)(param_5 + (ulong)(iVar49 + 0x19)) =
                     (char)((uint)*(byte *)(lVar17 + lVar43) + (uint)*(byte *)(lVar17 + lVar12) +
                            (uint)*(byte *)(lVar33 + lVar48) + (uint)*(byte *)(lVar33 + lVar52) +
                            (uint)*(byte *)(lVar33 + lVar55) + (uint)*(byte *)(lVar18 + lVar54) +
                            (uint)*(byte *)(lVar18 + lVar51) * 2 >> 3);
                *(char *)(param_5 + (ulong)(iVar49 + 0x1a)) =
                     (char)((uint)*(byte *)(lVar33 + lVar12) + (uint)*(byte *)(lVar33 + lVar43) * 2
                            + (uint)*(byte *)(lVar18 + lVar48) + (uint)*(byte *)(lVar18 + lVar52) +
                              (uint)*(byte *)(lVar19 + lVar55) +
                            (uint)*(byte *)(lVar19 + lVar54) + (uint)*(byte *)(lVar19 + lVar51) >> 3
                           );
                lVar11 = lVar45 + 1;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1b)) =
                     (char)((uint)*(byte *)(lVar18 + lVar12) + (uint)*(byte *)(lVar18 + lVar45) +
                            (uint)*(byte *)(lVar18 + lVar43) + (uint)*(byte *)(lVar19 + lVar48) +
                            (uint)*(byte *)(lVar19 + lVar52) + (uint)*(byte *)(lVar20 + lVar55) +
                            (uint)*(byte *)(lVar20 + lVar54) + (uint)*(byte *)(lVar20 + lVar51) >> 3
                           );
                *(char *)(param_5 + (ulong)(iVar49 + 0x1c)) =
                     (char)((uint)*(byte *)(lVar19 + lVar12) + (uint)*(byte *)(lVar19 + lVar45) +
                            (uint)*(byte *)(lVar19 + lVar43) + (uint)*(byte *)(lVar20 + lVar48) +
                            (uint)*(byte *)(lVar20 + lVar52) * 2 +
                            (uint)*(byte *)(lVar36 + lVar55) + (uint)*(byte *)(lVar36 + lVar54) >> 3
                           );
                *(char *)(param_5 + (ulong)(iVar49 + 0x1d)) =
                     (char)((uint)*(byte *)(lVar20 + lVar45) + (uint)*(byte *)(lVar20 + lVar11) +
                            (uint)*(byte *)(lVar20 + lVar12) + (uint)*(byte *)(lVar36 + lVar43) +
                            (uint)*(byte *)(lVar36 + lVar48) + (uint)*(byte *)(lVar36 + lVar52) +
                            (uint)*(byte *)(lVar21 + lVar55) + (uint)*(byte *)(lVar21 + lVar54) >> 3
                           );
                *(char *)(param_5 + (ulong)(iVar49 + 0x1e)) =
                     (char)((uint)*(byte *)(lVar36 + lVar45) + (uint)*(byte *)(lVar20 + lVar11) +
                            (uint)*(byte *)(lVar36 + lVar12) + (uint)*(byte *)(lVar21 + lVar43) +
                            (uint)*(byte *)(lVar21 + lVar48) + (uint)*(byte *)(lVar21 + lVar52) +
                            (uint)*(byte *)(lVar22 + lVar55) + (uint)*(byte *)(lVar22 + lVar54) >> 3
                           );
                lVar51 = lVar45 + 2;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1f)) =
                     (char)((uint)*(byte *)(lVar21 + lVar45) + (uint)*(byte *)(lVar36 + lVar11) +
                            (uint)*(byte *)(lVar21 + lVar12) * 2 +
                            (uint)*(byte *)(lVar22 + lVar43) + (uint)*(byte *)(lVar22 + lVar48) +
                            (uint)*(byte *)(lVar23 + lVar52) + (uint)*(byte *)(lVar23 + lVar55) >> 3
                           );
                puVar10[8] = (char)((uint)*(byte *)(lVar22 + lVar11) +
                                    (uint)*(byte *)(lVar21 + lVar51) +
                                    (uint)*(byte *)(lVar22 + lVar45) +
                                    (uint)*(byte *)(lVar22 + lVar12) +
                                    (uint)*(byte *)(lVar23 + lVar43) +
                                    (uint)*(byte *)(lVar23 + lVar48) +
                                    (uint)*(byte *)(lVar46 + lVar52) +
                                    (uint)*(byte *)(lVar46 + lVar55) >> 3);
                puVar10[9] = (char)((uint)*(byte *)(lVar23 + lVar11) +
                                    (uint)*(byte *)(lVar22 + lVar51) +
                                    (uint)*(byte *)(lVar23 + lVar45) +
                                    (uint)*(byte *)(lVar23 + lVar12) +
                                    (uint)*(byte *)(lVar46 + lVar43) +
                                    (uint)*(byte *)(lVar46 + lVar48) * 2 +
                                    (uint)*(byte *)(lVar14 + lVar52) >> 3);
                lVar54 = lVar45 + 3;
                puVar10[10] = (char)((uint)*(byte *)(lVar46 + lVar51) +
                                     (uint)*(byte *)(lVar23 + lVar51) +
                                     (uint)*(byte *)(lVar46 + lVar11) +
                                     (uint)*(byte *)(lVar46 + lVar45) +
                                     (uint)*(byte *)(lVar14 + lVar12) +
                                     (uint)*(byte *)(lVar14 + lVar43) +
                                     (uint)*(byte *)(lVar14 + lVar48) +
                                     (uint)*(byte *)(lVar38 + lVar52) >> 3);
                puVar10[0xb] = (char)((uint)*(byte *)(lVar46 + lVar51) +
                                      (uint)*(byte *)(lVar46 + lVar54) +
                                      (uint)*(byte *)(lVar14 + lVar11) +
                                      (uint)*(byte *)(lVar14 + lVar45) +
                                      (uint)*(byte *)(lVar38 + lVar12) +
                                      (uint)*(byte *)(lVar38 + lVar43) +
                                      (uint)*(byte *)(lVar38 + lVar48) +
                                      (uint)*(byte *)(lVar9 + lVar52) >> 3);
                lVar52 = lVar45 + 4;
                puVar10[0xc] = (char)((uint)*(byte *)(lVar14 + lVar51) +
                                      (uint)*(byte *)(lVar14 + lVar54) +
                                      (uint)*(byte *)(lVar38 + lVar11) +
                                      (uint)*(byte *)(lVar38 + lVar45) +
                                      (uint)*(byte *)(lVar9 + lVar45) +
                                      (uint)*(byte *)(lVar9 + lVar12) +
                                      (uint)*(byte *)(lVar9 + lVar43) +
                                      (uint)*(byte *)(lVar42 + lVar48) >> 3);
                puVar10[0xd] = (char)((uint)*(byte *)(lVar38 + lVar54) +
                                      (uint)*(byte *)(lVar38 + lVar52) +
                                      (uint)*(byte *)(lVar9 + lVar51) +
                                      (uint)*(byte *)(lVar9 + lVar11) +
                                      (uint)*(byte *)(lVar9 + lVar45) +
                                      (uint)*(byte *)(lVar42 + lVar12) +
                                      (uint)*(byte *)(lVar42 + lVar43) +
                                      (uint)*(byte *)(lVar56 + lVar48) >> 3);
                puVar10[0xe] = (char)((uint)*(byte *)(lVar9 + lVar54) +
                                      (uint)*(byte *)(lVar9 + lVar52) +
                                      (uint)*(byte *)(lVar42 + lVar51) +
                                      (uint)*(byte *)(lVar42 + lVar11) +
                                      (uint)*(byte *)(lVar42 + lVar45) +
                                      (uint)*(byte *)(lVar56 + lVar12) +
                                      (uint)*(byte *)(lVar56 + lVar43) +
                                      (uint)*(byte *)(lVar56 + lVar48) >> 3);
                lVar48 = lVar45 + 5;
                puVar10[0xf] = (char)((uint)*(byte *)(lVar42 + lVar54) +
                                      (uint)*(byte *)(lVar42 + lVar52) +
                                      (uint)*(byte *)(lVar56 + lVar51) * 2 +
                                      (uint)*(byte *)(lVar56 + lVar11) +
                                      (uint)*(byte *)(lVar24 + lVar45) +
                                      (uint)*(byte *)(lVar24 + lVar12) +
                                      (uint)*(byte *)(lVar24 + lVar43) >> 3);
                puVar10[0x10] =
                     (char)((uint)*(byte *)(lVar56 + lVar52) + (uint)*(byte *)(lVar56 + lVar48) +
                            (uint)*(byte *)(lVar56 + lVar54) + (uint)*(byte *)(lVar24 + lVar51) +
                            (uint)*(byte *)(lVar24 + lVar11) + (uint)*(byte *)(lVar25 + lVar45) +
                            (uint)*(byte *)(lVar25 + lVar12) + (uint)*(byte *)(lVar25 + lVar43) >> 3
                           );
                puVar10[0x11] =
                     (char)((uint)*(byte *)(lVar24 + lVar52) + (uint)*(byte *)(lVar24 + lVar48) +
                            (uint)*(byte *)(lVar24 + lVar54) + (uint)*(byte *)(lVar25 + lVar51) +
                            (uint)*(byte *)(lVar25 + lVar11) + (uint)*(byte *)(lVar37 + lVar45) * 2
                            + (uint)*(byte *)(lVar37 + lVar12) >> 3);
                lVar43 = lVar45 + 6;
                puVar10[0x12] =
                     (char)((uint)*(byte *)(lVar25 + lVar52) + (uint)*(byte *)(lVar25 + lVar48) * 2
                            + (uint)*(byte *)(lVar37 + lVar54) + (uint)*(byte *)(lVar37 + lVar51) +
                              (uint)*(byte *)(lVar37 + lVar11) +
                            (uint)*(byte *)(lVar26 + lVar45) + (uint)*(byte *)(lVar26 + lVar12) >> 3
                           );
                puVar10[0x13] =
                     (char)((uint)*(byte *)(lVar37 + lVar48) + (uint)*(byte *)(lVar25 + lVar43) +
                            (uint)*(byte *)(lVar37 + lVar52) + (uint)*(byte *)(lVar26 + lVar54) +
                            (uint)*(byte *)(lVar26 + lVar51) + (uint)*(byte *)(lVar26 + lVar11) +
                            (uint)*(byte *)(lVar27 + lVar45) + (uint)*(byte *)(lVar27 + lVar12) >> 3
                           );
                lVar12 = lVar45 + 7;
                puVar10[0x14] =
                     (char)((uint)*(byte *)(lVar26 + lVar48) + (uint)*(byte *)(lVar37 + lVar43) +
                            (uint)*(byte *)(lVar26 + lVar52) + (uint)*(byte *)(lVar27 + lVar54) * 2
                            + (uint)*(byte *)(lVar27 + lVar51) + (uint)*(byte *)(lVar28 + lVar11) +
                              (uint)*(byte *)(lVar28 + lVar45) >> 3);
                puVar10[0x15] =
                     (char)((uint)*(byte *)(lVar27 + lVar43) + (uint)*(byte *)(lVar26 + lVar12) +
                            (uint)*(byte *)(lVar27 + lVar48) + (uint)*(byte *)(lVar27 + lVar52) +
                            (uint)*(byte *)(lVar28 + lVar54) + (uint)*(byte *)(lVar28 + lVar51) +
                            (uint)*(byte *)(lVar44 + lVar11) + (uint)*(byte *)(lVar44 + lVar45) >> 3
                           );
                puVar10[0x16] =
                     (char)((uint)*(byte *)(lVar28 + lVar43) + (uint)*(byte *)(lVar27 + lVar12) +
                            (uint)*(byte *)(lVar28 + lVar48) + (uint)*(byte *)(lVar28 + lVar52) +
                            (uint)*(byte *)(lVar44 + lVar54) + (uint)*(byte *)(lVar44 + lVar51) +
                            (uint)*(byte *)(lVar29 + lVar11) * 2 >> 3);
                uVar35 = (ulong)((uint)*(byte *)(lVar28 + lVar12) +
                                 (uint)*(byte *)(lVar44 + lVar43) * 2 +
                                 (uint)*(byte *)(lVar44 + lVar48) + (uint)*(byte *)(lVar29 + lVar52)
                                 + (uint)*(byte *)(lVar29 + lVar54) +
                                (uint)*(byte *)(lVar29 + lVar51) + (uint)*(byte *)(lVar30 + lVar11))
                ;
                goto LAB_00175c98;
              }
              lVar45 = (long)(int)uVar41;
              lVar48 = lVar45 + -6;
              lVar53 = lVar45 + -7;
              lVar11 = lVar45 + -9;
              lVar43 = lVar45 + -8;
              lVar51 = lVar45 + -10;
              lVar54 = lVar45 + -5;
              iVar49 = iVar8 + iVar49;
              puVar10 = (undefined1 *)(param_5 + (ulong)(iVar49 + 0x18));
              *puVar10 = (char)((uint)*(byte *)(lVar33 + lVar53) + (uint)*(byte *)(lVar17 + lVar48)
                                + (uint)*(byte *)(lVar19 + lVar11) +
                                  (uint)*(byte *)(lVar36 + -0xb + lVar45) +
                                ((uint)*(byte *)(lVar20 + lVar51) + (uint)*(byte *)(lVar18 + lVar43)
                                ) * 2 >> 3);
              *(char *)(param_5 + (ulong)(iVar49 + 0x19)) =
                   (char)((uint)*(byte *)(lVar18 + lVar48) + (uint)*(byte *)(lVar33 + lVar54) +
                          (uint)*(byte *)(lVar18 + lVar53) + (uint)*(byte *)(lVar19 + lVar43) +
                          (uint)*(byte *)(lVar20 + lVar43) + (uint)*(byte *)(lVar20 + lVar11) +
                          (uint)*(byte *)(lVar36 + lVar51) + (uint)*(byte *)(lVar21 + lVar51) >> 3);
              lVar55 = lVar45 + -4;
              *(char *)(param_5 + (ulong)(iVar49 + 0x1a)) =
                   (char)((uint)*(byte *)(lVar19 + lVar48) + (uint)*(byte *)(lVar18 + lVar54) * 2 +
                          (uint)*(byte *)(lVar20 + lVar53) + (uint)*(byte *)(lVar20 + lVar43) +
                          (uint)*(byte *)(lVar36 + lVar43) +
                          (uint)*(byte *)(lVar21 + lVar11) + (uint)*(byte *)(lVar22 + lVar51) >> 3);
              lVar52 = lVar45 + -3;
              *(char *)(param_5 + (ulong)(iVar49 + 0x1b)) =
                   (char)((uint)*(byte *)(lVar19 + lVar54) + (uint)*(byte *)(lVar18 + lVar55) +
                          (uint)*(byte *)(lVar20 + lVar54) + (uint)*(byte *)(lVar20 + lVar48) +
                          (uint)*(byte *)(lVar36 + lVar53) + (uint)*(byte *)(lVar21 + lVar43) +
                          (uint)*(byte *)(lVar22 + lVar43) + (uint)*(byte *)(lVar22 + lVar11) >> 3);
              *(char *)(param_5 + (ulong)(iVar49 + 0x1c)) =
                   (char)((uint)*(byte *)(lVar20 + lVar55) + (uint)*(byte *)(lVar19 + lVar52) +
                          (uint)*(byte *)(lVar20 + lVar54) + (uint)*(byte *)(lVar36 + lVar54) +
                          (uint)*(byte *)(lVar21 + lVar48) + (uint)*(byte *)(lVar22 + lVar53) +
                          (uint)*(byte *)(lVar22 + lVar43) + (uint)*(byte *)(lVar23 + lVar43) >> 3);
              lVar12 = lVar45 + -2;
              *(char *)(param_5 + (ulong)(iVar49 + 0x1d)) =
                   (char)((uint)*(byte *)(lVar36 + lVar55) + (uint)*(byte *)(lVar20 + lVar52) * 2 +
                          (uint)*(byte *)(lVar21 + lVar54) + (uint)*(byte *)(lVar22 + lVar54) +
                          (uint)*(byte *)(lVar22 + lVar48) +
                          (uint)*(byte *)(lVar23 + lVar53) + (uint)*(byte *)(lVar46 + lVar43) >> 3);
              lVar43 = lVar45 + -1;
              *(char *)(param_5 + (ulong)(iVar49 + 0x1e)) =
                   (char)((uint)*(byte *)(lVar36 + lVar52) + (uint)*(byte *)(lVar20 + lVar12) +
                          (uint)*(byte *)(lVar21 + lVar52) + (uint)*(byte *)(lVar22 + lVar55) +
                          (uint)*(byte *)(lVar22 + lVar54) + (uint)*(byte *)(lVar23 + lVar54) +
                          (uint)*(byte *)(lVar46 + lVar48) + (uint)*(byte *)(lVar46 + lVar53) >> 3);
              *(char *)(param_5 + (ulong)(iVar49 + 0x1f)) =
                   (char)((uint)*(byte *)(lVar21 + lVar12) + (uint)*(byte *)(lVar36 + lVar43) +
                          (uint)*(byte *)(lVar23 + lVar55) + (uint)*(byte *)(lVar14 + lVar48) +
                          ((uint)*(byte *)(lVar46 + lVar54) + (uint)*(byte *)(lVar22 + lVar52)) * 2
                         >> 3);
              puVar10[8] = (char)((uint)*(byte *)(lVar22 + lVar43) +
                                  (uint)*(byte *)(lVar21 + lVar43) +
                                  (uint)*(byte *)(lVar22 + lVar12) +
                                  (uint)*(byte *)(lVar23 + lVar52) +
                                  (uint)*(byte *)(lVar46 + lVar52) +
                                  (uint)*(byte *)(lVar46 + lVar55) +
                                  (uint)*(byte *)(lVar14 + lVar54) +
                                  (uint)*(byte *)(lVar38 + lVar54) >> 3);
              lVar11 = lVar45 + 1;
              puVar10[9] = (char)((uint)*(byte *)(lVar22 + lVar43) +
                                  (uint)*(byte *)(lVar22 + lVar45) +
                                  (uint)*(byte *)(lVar23 + lVar43) +
                                  (uint)*(byte *)(lVar46 + lVar12) +
                                  (uint)*(byte *)(lVar46 + lVar52) +
                                  (uint)*(byte *)(lVar14 + lVar52) +
                                  (uint)*(byte *)(lVar38 + lVar55) + (uint)*(byte *)(lVar9 + lVar54)
                                 >> 3);
              lVar51 = lVar45 + 2;
              puVar10[10] = (char)((uint)*(byte *)(lVar23 + lVar45) +
                                   (uint)*(byte *)(lVar22 + lVar11) +
                                   (uint)*(byte *)(lVar46 + lVar43) * 2 +
                                   (uint)*(byte *)(lVar14 + lVar12) +
                                   (uint)*(byte *)(lVar38 + lVar52) +
                                   (uint)*(byte *)(lVar9 + lVar52) + (uint)*(byte *)(lVar9 + lVar55)
                                  >> 3);
              puVar10[0xb] = (char)((uint)*(byte *)(lVar46 + lVar11) +
                                    (uint)*(byte *)(lVar23 + lVar51) +
                                    (uint)*(byte *)(lVar46 + lVar45) +
                                    (uint)*(byte *)(lVar14 + lVar43) +
                                    (uint)*(byte *)(lVar38 + lVar43) +
                                    (uint)*(byte *)(lVar9 + lVar12) +
                                    (uint)*(byte *)(lVar9 + lVar52) +
                                    (uint)*(byte *)(lVar42 + lVar52) >> 3);
              lVar54 = lVar45 + 3;
              puVar10[0xc] = (char)((uint)*(byte *)(lVar14 + lVar11) +
                                    (uint)*(byte *)(lVar46 + lVar51) * 2 +
                                    (uint)*(byte *)(lVar38 + lVar45) +
                                    (uint)*(byte *)(lVar9 + lVar45) +
                                    (uint)*(byte *)(lVar9 + lVar43) +
                                    (uint)*(byte *)(lVar42 + lVar12) +
                                    (uint)*(byte *)(lVar56 + lVar52) >> 3);
              lVar52 = lVar45 + 4;
              pbVar1 = (byte *)(lVar25 + lVar45);
              puVar10[0xd] = (char)((uint)*(byte *)(lVar14 + lVar51) +
                                    (uint)*(byte *)(lVar46 + lVar54) +
                                    (uint)*(byte *)(lVar38 + lVar51) +
                                    (uint)*(byte *)(lVar38 + lVar11) +
                                    (uint)*(byte *)(lVar9 + lVar45) +
                                    (uint)*(byte *)(lVar42 + lVar45) +
                                    (uint)*(byte *)(lVar56 + lVar43) +
                                    (uint)*(byte *)(lVar56 + lVar12) >> 3);
              puVar10[0xe] = (char)((uint)*(byte *)(lVar38 + lVar54) +
                                    (uint)*(byte *)(lVar14 + lVar52) +
                                    (uint)*(byte *)(lVar38 + lVar51) +
                                    (uint)*(byte *)(lVar9 + lVar51) +
                                    (uint)*(byte *)(lVar42 + lVar11) +
                                    (uint)*(byte *)(lVar56 + lVar45) * 2 +
                                    (uint)*(byte *)(lVar24 + lVar43) >> 3);
              lVar48 = lVar45 + 5;
              puVar10[0xf] = (char)((uint)*(byte *)(lVar9 + lVar54) +
                                    (uint)*(byte *)(lVar38 + lVar52) * 2 +
                                    (uint)*(byte *)(lVar42 + lVar51) +
                                    (uint)*(byte *)(lVar56 + lVar51) +
                                    (uint)*(byte *)(lVar56 + lVar11) +
                                    (uint)*(byte *)(lVar24 + lVar45) + (uint)*pbVar1 >> 3);
              lVar43 = lVar45 + 6;
              puVar10[0x10] =
                   (char)((uint)*(byte *)(lVar9 + lVar52) + (uint)*(byte *)(lVar38 + lVar48) +
                          (uint)*(byte *)(lVar42 + lVar52) + (uint)*(byte *)(lVar56 + lVar54) +
                          (uint)*(byte *)(lVar56 + lVar51) + (uint)*(byte *)(lVar24 + lVar51) +
                          (uint)*(byte *)(lVar25 + lVar11) + (uint)*pbVar1 >> 3);
              lVar12 = lVar45 + 7;
              puVar10[0x11] =
                   (char)((uint)*(byte *)(lVar42 + lVar48) + (uint)*(byte *)(lVar9 + lVar43) +
                          (uint)*(byte *)(lVar24 + lVar54) + (uint)*(byte *)(lVar37 + lVar11) +
                          ((uint)*(byte *)(lVar25 + lVar51) + (uint)*(byte *)(lVar56 + lVar52)) * 2
                         >> 3);
              puVar10[0x12] =
                   (char)((uint)*(byte *)(lVar56 + lVar43) + (uint)*(byte *)(lVar42 + lVar12) +
                          (uint)*(byte *)(lVar56 + lVar48) + (uint)*(byte *)(lVar24 + lVar52) +
                          (uint)*(byte *)(lVar25 + lVar52) + (uint)*(byte *)(lVar25 + lVar54) +
                          (uint)*(byte *)(lVar37 + lVar51) + (uint)*(byte *)(lVar26 + lVar51) >> 3);
              lVar11 = lVar45 + 8;
              puVar10[0x13] =
                   (char)((uint)*(byte *)(lVar24 + lVar43) + (uint)*(byte *)(lVar56 + lVar12) * 2 +
                          (uint)*(byte *)(lVar25 + lVar48) + (uint)*(byte *)(lVar25 + lVar52) +
                          (uint)*(byte *)(lVar37 + lVar52) +
                          (uint)*(byte *)(lVar26 + lVar54) + (uint)*(byte *)(lVar27 + lVar51) >> 3);
              lVar45 = lVar45 + 9;
              puVar10[0x14] =
                   (char)((uint)*(byte *)(lVar24 + lVar12) + (uint)*(byte *)(lVar56 + lVar11) +
                          (uint)*(byte *)(lVar25 + lVar12) + (uint)*(byte *)(lVar25 + lVar43) +
                          (uint)*(byte *)(lVar37 + lVar48) + (uint)*(byte *)(lVar26 + lVar52) +
                          (uint)*(byte *)(lVar27 + lVar52) + (uint)*(byte *)(lVar27 + lVar54) >> 3);
              puVar10[0x15] =
                   (char)((uint)*(byte *)(lVar25 + lVar11) + (uint)*(byte *)(lVar24 + lVar45) +
                          (uint)*(byte *)(lVar25 + lVar12) + (uint)*(byte *)(lVar37 + lVar12) +
                          (uint)*(byte *)(lVar26 + lVar43) + (uint)*(byte *)(lVar27 + lVar48) +
                          (uint)*(byte *)(lVar27 + lVar52) + (uint)*(byte *)(lVar28 + lVar52) >> 3);
              puVar10[0x16] =
                   (char)((uint)*(byte *)(lVar37 + lVar11) + (uint)*(byte *)(lVar25 + lVar45) * 2 +
                          (uint)*(byte *)(lVar26 + lVar12) + (uint)*(byte *)(lVar27 + lVar12) +
                          (uint)*(byte *)(lVar27 + lVar43) +
                          (uint)*(byte *)(lVar28 + lVar48) + (uint)*(byte *)(lVar44 + lVar52) >> 3);
              iVar49 = (uint)*(byte *)(lVar37 + lVar45) + (uint)pbVar1[10] +
                       (uint)*(byte *)(lVar26 + lVar45) + (uint)*(byte *)(lVar27 + lVar11);
              iVar31 = (uint)*(byte *)(lVar27 + lVar12) + (uint)*(byte *)(lVar28 + lVar12) +
                       (uint)*(byte *)(lVar44 + lVar43);
              bVar3 = *(byte *)(lVar44 + lVar48);
              goto LAB_00178ce4;
            }
            if (bVar3 != 4) {
              if (bVar3 == 5) {
                lVar43 = (long)(int)uVar41;
                lVar11 = lVar43 + -10;
                lVar52 = lVar43 + -0xb;
                lVar51 = lVar43 + -0xc;
                lVar48 = lVar43 + -9;
                iVar49 = iVar8 + iVar49;
                puVar10 = (undefined1 *)(param_5 + (ulong)(iVar49 + 0x18));
                *puVar10 = (char)((uint)*(byte *)(lVar20 + lVar11) +
                                  (uint)*(byte *)(lVar19 + lVar11) +
                                  (uint)*(byte *)(lVar36 + lVar52) +
                                  (uint)*(byte *)(lVar21 + lVar52) +
                                  (uint)*(byte *)(lVar22 + lVar51) +
                                  (uint)*(byte *)(lVar23 + lVar51) +
                                  (uint)*(byte *)(lVar46 + lVar51) +
                                  (uint)((byte *)(lVar14 + lVar43))[-0xd] >> 3);
                lVar54 = lVar43 + -8;
                *(char *)(param_5 + (ulong)(iVar49 + 0x19)) =
                     (char)((uint)*(byte *)(lVar20 + lVar48) + (uint)*(byte *)(lVar36 + lVar11) * 2
                            + (uint)*(byte *)(lVar21 + lVar11) + (uint)*(byte *)(lVar22 + lVar52) +
                              (uint)*(byte *)(lVar23 + lVar52) +
                            (uint)*(byte *)(lVar46 + lVar52) + (uint)*(byte *)(lVar14 + lVar51) >> 3
                           );
                lVar12 = lVar43 + -7;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1a)) =
                     (char)((uint)*(byte *)(lVar36 + lVar48) + (uint)*(byte *)(lVar20 + lVar54) +
                            (uint)*(byte *)(lVar21 + lVar48) + (uint)*(byte *)(lVar22 + lVar48) +
                            (uint)*(byte *)(lVar23 + lVar11) + (uint)*(byte *)(lVar46 + lVar11) +
                            (uint)*(byte *)(lVar14 + lVar52) * 2 >> 3);
                lVar52 = lVar43 + -6;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1b)) =
                     (char)((uint)*(byte *)(lVar36 + lVar54) + (uint)*(byte *)(lVar20 + lVar12) +
                            (uint)*(byte *)(lVar21 + lVar54) + (uint)*(byte *)(lVar22 + lVar54) +
                            (uint)*(byte *)(lVar23 + lVar48) + (uint)*(byte *)(lVar46 + lVar48) +
                            (uint)*(byte *)(lVar14 + lVar11) + (uint)*(byte *)(lVar38 + lVar11) >> 3
                           );
                lVar11 = lVar43 + -5;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1c)) =
                     (char)((uint)*(byte *)(lVar21 + lVar12) + (uint)*(byte *)(lVar36 + lVar52) +
                            (uint)*(byte *)(lVar22 + lVar12) + (uint)*(byte *)(lVar23 + lVar54) * 2
                            + (uint)*(byte *)(lVar46 + lVar54) + (uint)*(byte *)(lVar14 + lVar48) +
                              (uint)*(byte *)(lVar38 + lVar48) >> 3);
                *(char *)(param_5 + (ulong)(iVar49 + 0x1d)) =
                     (char)((uint)*(byte *)(lVar21 + lVar52) + (uint)*(byte *)(lVar36 + lVar11) +
                            (uint)*(byte *)(lVar22 + lVar52) + (uint)*(byte *)(lVar23 + lVar12) +
                            (uint)*(byte *)(lVar46 + lVar12) + (uint)*(byte *)(lVar14 + lVar12) +
                            (uint)*(byte *)(lVar38 + lVar54) + (uint)*(byte *)(lVar9 + lVar54) >> 3)
                ;
                lVar51 = lVar43 + -4;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1e)) =
                     (char)((uint)*(byte *)(lVar22 + lVar11) + (uint)*(byte *)(lVar21 + lVar11) * 2
                            + (uint)*(byte *)(lVar23 + lVar52) + (uint)*(byte *)(lVar46 + lVar52) +
                              (uint)*(byte *)(lVar14 + lVar52) +
                            (uint)*(byte *)(lVar38 + lVar12) + (uint)*(byte *)(lVar9 + lVar12) >> 3)
                ;
                lVar54 = lVar43 + -3;
                *(char *)(param_5 + (ulong)(iVar49 + 0x1f)) =
                     (char)((uint)*(byte *)(lVar22 + lVar51) + (uint)*(byte *)(lVar21 + lVar51) +
                            (uint)*(byte *)(lVar23 + lVar51) + (uint)*(byte *)(lVar46 + lVar11) +
                            (uint)*(byte *)(lVar14 + lVar11) + (uint)*(byte *)(lVar38 + lVar52) * 2
                            + (uint)*(byte *)(lVar9 + lVar52) >> 3);
                lVar48 = lVar43 + -2;
                puVar10[8] = (char)((uint)*(byte *)(lVar22 + lVar54) +
                                    (uint)*(byte *)(lVar21 + lVar54) +
                                    (uint)*(byte *)(lVar23 + lVar54) +
                                    (uint)*(byte *)(lVar46 + lVar51) +
                                    (uint)*(byte *)(lVar14 + lVar51) +
                                    (uint)*(byte *)(lVar38 + lVar11) +
                                    (uint)*(byte *)(lVar9 + lVar11) +
                                    (uint)*(byte *)(lVar42 + lVar11) >> 3);
                lVar52 = lVar43 + -1;
                puVar10[9] = (char)((uint)*(byte *)(lVar23 + lVar48) +
                                    (uint)*(byte *)(lVar22 + lVar48) +
                                    (uint)*(byte *)(lVar46 + lVar54) * 2 +
                                    (uint)*(byte *)(lVar14 + lVar54) +
                                    (uint)*(byte *)(lVar38 + lVar51) +
                                    (uint)*(byte *)(lVar9 + lVar51) +
                                    (uint)*(byte *)(lVar42 + lVar51) >> 3);
                puVar10[10] = (char)((uint)*(byte *)(lVar23 + lVar52) +
                                     (uint)*(byte *)(lVar22 + lVar52) +
                                     (uint)*(byte *)(lVar46 + lVar48) +
                                     (uint)*(byte *)(lVar14 + lVar48) +
                                     (uint)*(byte *)(lVar38 + lVar48) +
                                     (uint)*(byte *)(lVar9 + lVar54) +
                                     (uint)*(byte *)(lVar42 + lVar54) +
                                     (uint)*(byte *)(lVar56 + lVar54) >> 3);
                lVar11 = lVar43 + 1;
                puVar10[0xb] = (char)((uint)*(byte *)(lVar23 + lVar43) +
                                      (uint)*(byte *)(lVar22 + lVar43) +
                                      (uint)*(byte *)(lVar46 + lVar52) +
                                      (uint)*(byte *)(lVar14 + lVar52) +
                                      (uint)*(byte *)(lVar38 + lVar52) +
                                      (uint)*(byte *)(lVar9 + lVar48) +
                                      (uint)*(byte *)(lVar42 + lVar48) +
                                      (uint)*(byte *)(lVar56 + lVar54) >> 3);
                lVar51 = lVar43 + 2;
                puVar10[0xc] = (char)((uint)*(byte *)(lVar46 + lVar11) +
                                      (uint)*(byte *)(lVar23 + lVar11) +
                                      (uint)*(byte *)(lVar14 + lVar43) +
                                      (uint)*(byte *)(lVar38 + lVar43) +
                                      (uint)*(byte *)(lVar9 + lVar43) +
                                      (uint)*(byte *)(lVar9 + lVar52) +
                                      (uint)*(byte *)(lVar42 + lVar52) +
                                      (uint)*(byte *)(lVar56 + lVar48) >> 3);
                lVar54 = lVar43 + 3;
                puVar10[0xd] = (char)((uint)*(byte *)(lVar46 + lVar51) +
                                      (uint)*(byte *)(lVar23 + lVar51) +
                                      (uint)*(byte *)(lVar14 + lVar11) +
                                      (uint)*(byte *)(lVar38 + lVar11) +
                                      (uint)*(byte *)(lVar9 + lVar43) +
                                      (uint)*(byte *)(lVar42 + lVar43) +
                                      (uint)*(byte *)(lVar56 + lVar43) +
                                      (uint)*(byte *)(lVar24 + lVar52) >> 3);
                lVar52 = lVar43 + 4;
                puVar10[0xe] = (char)((uint)*(byte *)(lVar46 + lVar51) +
                                      (uint)*(byte *)(lVar46 + lVar54) +
                                      (uint)*(byte *)(lVar14 + lVar51) +
                                      (uint)*(byte *)(lVar38 + lVar51) +
                                      (uint)*(byte *)(lVar9 + lVar11) +
                                      (uint)*(byte *)(lVar42 + lVar11) +
                                      (uint)*(byte *)(lVar56 + lVar11) +
                                      (uint)*(byte *)(lVar24 + lVar43) >> 3);
                lVar48 = lVar43 + 5;
                puVar10[0xf] = (char)((uint)*(byte *)(lVar14 + lVar54) +
                                      (uint)*(byte *)(lVar46 + lVar52) +
                                      (uint)*(byte *)(lVar38 + lVar54) +
                                      (uint)*(byte *)(lVar9 + lVar54) +
                                      (uint)*(byte *)(lVar42 + lVar51) +
                                      (uint)*(byte *)(lVar56 + lVar51) * 2 +
                                      (uint)*(byte *)(lVar24 + lVar11) >> 3);
                lVar11 = lVar43 + 6;
                puVar10[0x10] =
                     (char)((uint)*(byte *)(lVar14 + lVar52) + (uint)*(byte *)(lVar46 + lVar48) +
                            (uint)*(byte *)(lVar38 + lVar52) + (uint)*(byte *)(lVar9 + lVar52) +
                            (uint)*(byte *)(lVar42 + lVar54) + (uint)*(byte *)(lVar56 + lVar54) +
                            (uint)*(byte *)(lVar24 + lVar51) + (uint)*(byte *)(lVar25 + lVar51) >> 3
                           );
                lVar51 = lVar43 + 7;
                puVar10[0x11] =
                     (char)((uint)*(byte *)(lVar38 + lVar48) + (uint)*(byte *)(lVar14 + lVar11) +
                            (uint)*(byte *)(lVar9 + lVar48) * 2 +
                            (uint)*(byte *)(lVar42 + lVar52) + (uint)*(byte *)(lVar56 + lVar52) +
                            (uint)*(byte *)(lVar24 + lVar54) + (uint)*(byte *)(lVar25 + lVar54) >> 3
                           );
                puVar10[0x12] =
                     (char)((uint)*(byte *)(lVar38 + lVar11) + (uint)*(byte *)(lVar14 + lVar51) +
                            (uint)*(byte *)(lVar9 + lVar11) + (uint)*(byte *)(lVar42 + lVar48) +
                            (uint)*(byte *)(lVar56 + lVar48) + (uint)*(byte *)(lVar24 + lVar48) +
                            (uint)*(byte *)(lVar25 + lVar52) + (uint)*(byte *)(lVar37 + lVar52) >> 3
                           );
                lVar54 = lVar43 + 8;
                puVar10[0x13] =
                     (char)((uint)*(byte *)(lVar38 + lVar51) + (uint)*(byte *)(lVar14 + lVar51) +
                            (uint)*(byte *)(lVar9 + lVar51) + (uint)*(byte *)(lVar42 + lVar11) +
                            (uint)*(byte *)(lVar56 + lVar11) + (uint)*(byte *)(lVar24 + lVar11) +
                            (uint)*(byte *)(lVar25 + lVar48) + (uint)*(byte *)(lVar37 + lVar48) >> 3
                           );
                lVar52 = lVar43 + 9;
                puVar10[0x14] =
                     (char)((uint)*(byte *)(lVar9 + lVar54) + (uint)*(byte *)(lVar38 + lVar54) +
                            (uint)*(byte *)(lVar42 + lVar54) + (uint)*(byte *)(lVar56 + lVar51) +
                            (uint)*(byte *)(lVar24 + lVar51) * 2 +
                            (uint)*(byte *)(lVar25 + lVar11) + (uint)*(byte *)(lVar37 + lVar11) >> 3
                           );
                lVar11 = lVar43 + 10;
                puVar10[0x15] =
                     (char)((uint)*(byte *)(lVar9 + lVar52) + (uint)*(byte *)(lVar38 + lVar52) +
                            (uint)*(byte *)(lVar42 + lVar52) + (uint)*(byte *)(lVar56 + lVar54) +
                            (uint)*(byte *)(lVar24 + lVar54) + (uint)*(byte *)(lVar25 + lVar51) +
                            (uint)*(byte *)(lVar37 + lVar51) + (uint)*(byte *)(lVar26 + lVar51) >> 3
                           );
                puVar10[0x16] =
                     (char)((uint)*(byte *)(lVar9 + lVar11) + (uint)*(byte *)(lVar42 + lVar11) * 2 +
                            (uint)*(byte *)(lVar56 + lVar52) + (uint)*(byte *)(lVar24 + lVar52) +
                            (uint)*(byte *)(lVar25 + lVar54) +
                            (uint)*(byte *)(lVar37 + lVar54) + (uint)*(byte *)(lVar26 + lVar54) >> 3
                           );
                uVar35 = (ulong)((uint)*(byte *)(lVar42 + lVar43 + 0xb) +
                                 (uint)*(byte *)(lVar9 + lVar43 + 0xb) +
                                 (uint)*(byte *)(lVar56 + lVar11) + (uint)*(byte *)(lVar24 + lVar11)
                                 + (uint)*(byte *)(lVar25 + lVar11) +
                                   (uint)*(byte *)(lVar37 + lVar52) +
                                (uint)*(byte *)(lVar26 + lVar52) * 2);
                goto LAB_00175c98;
              }
              goto LAB_00175ca0;
            }
            lVar52 = (long)(int)uVar41;
            lVar11 = lVar52 + -0xd;
            lVar51 = lVar52 + -0xc;
            iVar49 = iVar8 + iVar49;
            puVar10 = (undefined1 *)(param_5 + (ulong)(iVar49 + 0x18));
            lVar54 = lVar52 + -0xb;
            *puVar10 = (char)((uint)*(byte *)(lVar46 + lVar11) + (uint)*(byte *)(lVar23 + lVar11) +
                              (uint)*(byte *)(lVar14 + lVar11) + (uint)*(byte *)(lVar38 + lVar51) +
                              (uint)*(byte *)(lVar9 + lVar51) + (uint)*(byte *)(lVar42 + lVar51) +
                              (uint)*(byte *)(lVar56 + lVar51) + (uint)*(byte *)(lVar24 + lVar51) >>
                             3);
            lVar48 = lVar52 + -10;
            *(char *)(param_5 + (ulong)(iVar49 + 0x19)) =
                 (char)((uint)*(byte *)(lVar46 + lVar51) + (uint)*(byte *)(lVar23 + lVar51) +
                        (uint)*(byte *)(lVar14 + lVar51) + (uint)*(byte *)(lVar38 + lVar54) +
                        (uint)*(byte *)(lVar9 + lVar54) + (uint)*(byte *)(lVar42 + lVar54) +
                        (uint)*(byte *)(lVar56 + lVar54) + (uint)*(byte *)(lVar24 + lVar54) >> 3);
            lVar11 = lVar52 + -9;
            *(char *)(param_5 + (ulong)(iVar49 + 0x1a)) =
                 (char)((uint)*(byte *)(lVar46 + lVar54) + (uint)*(byte *)(lVar23 + lVar54) +
                        (uint)*(byte *)(lVar14 + lVar54) + (uint)*(byte *)(lVar38 + lVar48) +
                        (uint)*(byte *)(lVar9 + lVar48) + (uint)*(byte *)(lVar42 + lVar48) +
                        (uint)*(byte *)(lVar56 + lVar48) + (uint)*(byte *)(lVar24 + lVar48) >> 3);
            lVar54 = lVar52 + -8;
            *(char *)(param_5 + (ulong)(iVar49 + 0x1b)) =
                 (char)((uint)*(byte *)(lVar46 + lVar48) + (uint)*(byte *)(lVar23 + lVar48) +
                        (uint)*(byte *)(lVar14 + lVar48) + (uint)*(byte *)(lVar38 + lVar11) +
                        (uint)*(byte *)(lVar9 + lVar11) + (uint)*(byte *)(lVar42 + lVar11) +
                        (uint)*(byte *)(lVar56 + lVar11) + (uint)*(byte *)(lVar24 + lVar11) >> 3);
            lVar51 = lVar52 + -7;
            *(char *)(param_5 + (ulong)(iVar49 + 0x1c)) =
                 (char)((uint)*(byte *)(lVar46 + lVar11) + (uint)*(byte *)(lVar23 + lVar11) +
                        (uint)*(byte *)(lVar14 + lVar11) + (uint)*(byte *)(lVar38 + lVar54) +
                        (uint)*(byte *)(lVar9 + lVar54) + (uint)*(byte *)(lVar42 + lVar11) +
                        (uint)*(byte *)(lVar56 + lVar11) + (uint)*(byte *)(lVar24 + lVar54) >> 3);
            lVar11 = lVar52 + -6;
            *(char *)(param_5 + (ulong)(iVar49 + 0x1d)) =
                 (char)((uint)*(byte *)(lVar46 + lVar54) + (uint)*(byte *)(lVar23 + lVar54) +
                        (uint)*(byte *)(lVar14 + lVar54) + (uint)*(byte *)(lVar38 + lVar54) +
                        (uint)*(byte *)(lVar9 + lVar51) + (uint)*(byte *)(lVar42 + lVar51) +
                        (uint)*(byte *)(lVar56 + lVar51) + (uint)*(byte *)(lVar24 + lVar51) >> 3);
            lVar54 = lVar52 + -5;
            *(char *)(param_5 + (ulong)(iVar49 + 0x1e)) =
                 (char)((uint)*(byte *)(lVar46 + lVar51) + (uint)*(byte *)(lVar23 + lVar51) +
                        (uint)*(byte *)(lVar14 + lVar51) + (uint)*(byte *)(lVar38 + lVar51) +
                        (uint)*(byte *)(lVar9 + lVar11) + (uint)*(byte *)(lVar42 + lVar11) +
                        (uint)*(byte *)(lVar56 + lVar11) + (uint)*(byte *)(lVar24 + lVar11) >> 3);
            lVar51 = lVar52 + -4;
            *(char *)(param_5 + (ulong)(iVar49 + 0x1f)) =
                 (char)((uint)*(byte *)(lVar46 + lVar11) + (uint)*(byte *)(lVar23 + lVar11) +
                        (uint)*(byte *)(lVar14 + lVar11) + (uint)*(byte *)(lVar38 + lVar11) +
                        (uint)*(byte *)(lVar9 + lVar54) + (uint)*(byte *)(lVar42 + lVar54) +
                        (uint)*(byte *)(lVar56 + lVar54) + (uint)*(byte *)(lVar24 + lVar54) >> 3);
            lVar11 = lVar52 + -3;
            puVar10[8] = (char)((uint)*(byte *)(lVar46 + lVar54) + (uint)*(byte *)(lVar23 + lVar54)
                                + (uint)*(byte *)(lVar14 + lVar54) +
                                  (uint)*(byte *)(lVar38 + lVar54) +
                                (uint)*(byte *)(lVar9 + lVar51) + (uint)*(byte *)(lVar42 + lVar54) +
                                (uint)*(byte *)(lVar56 + lVar51) + (uint)*(byte *)(lVar24 + lVar51)
                               >> 3);
            lVar54 = lVar52 + -2;
            puVar10[9] = (char)((uint)*(byte *)(lVar46 + lVar51) + (uint)*(byte *)(lVar23 + lVar51)
                                + (uint)*(byte *)(lVar14 + lVar51) +
                                  (uint)*(byte *)(lVar38 + lVar51) +
                                (uint)*(byte *)(lVar9 + lVar11) + (uint)*(byte *)(lVar42 + lVar11) +
                                (uint)*(byte *)(lVar56 + lVar11) + (uint)*(byte *)(lVar24 + lVar11)
                               >> 3);
            lVar51 = lVar52 + -1;
            puVar10[10] = (char)((uint)*(byte *)(lVar46 + lVar11) + (uint)*(byte *)(lVar23 + lVar11)
                                 + (uint)*(byte *)(lVar14 + lVar11) +
                                   (uint)*(byte *)(lVar38 + lVar11) +
                                 (uint)*(byte *)(lVar9 + lVar54) + (uint)*(byte *)(lVar42 + lVar54)
                                 + (uint)*(byte *)(lVar56 + lVar54) +
                                 (uint)*(byte *)(lVar24 + lVar54) >> 3);
            puVar10[0xb] = (char)((uint)*(byte *)(lVar46 + lVar54) +
                                  (uint)*(byte *)(lVar23 + lVar54) +
                                  (uint)*(byte *)(lVar14 + lVar54) +
                                  (uint)*(byte *)(lVar38 + lVar54) +
                                  (uint)*(byte *)(lVar9 + lVar51) + (uint)*(byte *)(lVar42 + lVar51)
                                  + (uint)*(byte *)(lVar56 + lVar51) +
                                  (uint)*(byte *)(lVar24 + lVar51) >> 3);
            puVar10[0xc] = (char)((uint)*(byte *)(lVar46 + lVar51) +
                                  (uint)*(byte *)(lVar23 + lVar51) +
                                  (uint)*(byte *)(lVar14 + lVar51) +
                                  (uint)*(byte *)(lVar38 + lVar51) +
                                  (uint)*(byte *)(lVar9 + lVar52) + (uint)*(byte *)(lVar42 + lVar52)
                                  + (uint)*(byte *)(lVar56 + lVar52) +
                                  (uint)*(byte *)(lVar24 + lVar52) >> 3);
            lVar11 = lVar52 + 1;
            lVar51 = lVar52 + 2;
            puVar10[0xd] = (char)((uint)*(byte *)(lVar23 + lVar52) +
                                  (uint)*(byte *)(lVar22 + lVar52) +
                                  (uint)*(byte *)(lVar46 + lVar52) +
                                  (uint)*(byte *)(lVar14 + lVar52) +
                                  (uint)*(byte *)(lVar38 + lVar11) + (uint)*(byte *)(lVar9 + lVar11)
                                  + (uint)*(byte *)(lVar42 + lVar11) +
                                    (uint)*(byte *)(lVar56 + lVar11) >> 3);
            lVar54 = lVar52 + 3;
            puVar10[0xe] = (char)((uint)*(byte *)(lVar23 + lVar11) +
                                  (uint)*(byte *)(lVar22 + lVar11) +
                                  (uint)*(byte *)(lVar46 + lVar11) +
                                  (uint)*(byte *)(lVar14 + lVar11) +
                                  (uint)*(byte *)(lVar38 + lVar51) + (uint)*(byte *)(lVar9 + lVar51)
                                  + (uint)*(byte *)(lVar42 + lVar51) +
                                  (uint)*(byte *)(lVar56 + lVar51) >> 3);
            lVar11 = lVar52 + 4;
            puVar10[0xf] = (char)((uint)*(byte *)(lVar23 + lVar51) +
                                  (uint)*(byte *)(lVar22 + lVar51) +
                                  (uint)*(byte *)(lVar46 + lVar51) +
                                  (uint)*(byte *)(lVar14 + lVar51) +
                                  (uint)*(byte *)(lVar38 + lVar54) + (uint)*(byte *)(lVar9 + lVar54)
                                  + (uint)*(byte *)(lVar42 + lVar54) +
                                  (uint)*(byte *)(lVar56 + lVar54) >> 3);
            lVar51 = lVar52 + 5;
            puVar10[0x10] =
                 (char)((uint)*(byte *)(lVar23 + lVar54) + (uint)*(byte *)(lVar22 + lVar54) +
                        (uint)*(byte *)(lVar46 + lVar54) + (uint)*(byte *)(lVar14 + lVar54) +
                        (uint)*(byte *)(lVar38 + lVar11) + (uint)*(byte *)(lVar9 + lVar11) +
                        (uint)*(byte *)(lVar42 + lVar11) + (uint)*(byte *)(lVar56 + lVar11) >> 3);
            lVar54 = lVar52 + 6;
            puVar10[0x11] =
                 (char)((uint)*(byte *)(lVar23 + lVar11) + (uint)*(byte *)(lVar22 + lVar11) +
                        (uint)*(byte *)(lVar46 + lVar11) + (uint)*(byte *)(lVar14 + lVar11) +
                        (uint)*(byte *)(lVar38 + lVar51) + (uint)*(byte *)(lVar9 + lVar51) +
                        (uint)*(byte *)(lVar42 + lVar51) + (uint)*(byte *)(lVar56 + lVar51) >> 3);
            lVar11 = lVar52 + 7;
            puVar10[0x12] =
                 (char)((uint)*(byte *)(lVar23 + lVar51) + (uint)*(byte *)(lVar22 + lVar51) +
                        (uint)*(byte *)(lVar46 + lVar51) + (uint)*(byte *)(lVar14 + lVar51) +
                        (uint)*(byte *)(lVar38 + lVar54) + (uint)*(byte *)(lVar9 + lVar54) +
                        (uint)*(byte *)(lVar42 + lVar54) + (uint)*(byte *)(lVar56 + lVar54) >> 3);
            lVar51 = lVar52 + 8;
            puVar10[0x13] =
                 (char)((uint)*(byte *)(lVar23 + lVar54) + (uint)*(byte *)(lVar22 + lVar54) +
                        (uint)*(byte *)(lVar46 + lVar54) + (uint)*(byte *)(lVar14 + lVar54) +
                        (uint)*(byte *)(lVar38 + lVar11) + (uint)*(byte *)(lVar9 + lVar11) +
                        (uint)*(byte *)(lVar42 + lVar11) + (uint)*(byte *)(lVar56 + lVar11) >> 3);
            lVar54 = lVar52 + 9;
            puVar10[0x14] =
                 (char)((uint)*(byte *)(lVar23 + lVar11) + (uint)*(byte *)(lVar22 + lVar11) +
                        (uint)*(byte *)(lVar46 + lVar11) + (uint)*(byte *)(lVar14 + lVar11) +
                        (uint)*(byte *)(lVar38 + lVar51) + (uint)*(byte *)(lVar9 + lVar51) +
                        (uint)*(byte *)(lVar42 + lVar51) + (uint)*(byte *)(lVar56 + lVar51) >> 3);
            lVar11 = lVar52 + 10;
            puVar10[0x15] =
                 (char)((uint)*(byte *)(lVar23 + lVar51) + (uint)*(byte *)(lVar22 + lVar51) +
                        (uint)*(byte *)(lVar46 + lVar51) + (uint)*(byte *)(lVar14 + lVar54) +
                        (uint)*(byte *)(lVar38 + lVar54) + (uint)*(byte *)(lVar9 + lVar54) +
                        (uint)*(byte *)(lVar42 + lVar54) + (uint)*(byte *)(lVar56 + lVar54) >> 3);
            lVar52 = lVar52 + 0xb;
            puVar10[0x16] =
                 (char)((uint)*(byte *)(lVar23 + lVar54) + (uint)*(byte *)(lVar22 + lVar54) +
                        (uint)*(byte *)(lVar46 + lVar54) + (uint)*(byte *)(lVar14 + lVar11) +
                        (uint)*(byte *)(lVar38 + lVar11) + (uint)*(byte *)(lVar9 + lVar11) +
                        (uint)*(byte *)(lVar42 + lVar11) + (uint)*(byte *)(lVar56 + lVar11) >> 3);
            uVar35 = (ulong)((uint)*(byte *)(lVar23 + lVar11) + (uint)*(byte *)(lVar22 + lVar11) +
                             (uint)*(byte *)(lVar46 + lVar11) + (uint)*(byte *)(lVar14 + lVar52) +
                             (uint)*(byte *)(lVar38 + lVar52) + (uint)*(byte *)(lVar9 + lVar52) +
                             (uint)*(byte *)(lVar42 + lVar52) + (uint)*(byte *)(lVar56 + lVar52));
LAB_00175c98:
            puVar10[0x17] = (char)(uVar35 >> 3);
          }
LAB_00175ca0:
          lVar50 = lVar50 + 0x18;
          iVar47 = iVar47 + 1;
          uVar15 = uVar15 + 8;
          pbVar13 = pbVar13 + 1;
        } while ((ulong)(uVar2 - 1) * 0x18 + -0x18 != lVar50);
      }
      local_160 = local_160 + 1;
      local_164 = local_164 + uVar2;
      iVar8 = iVar8 + iVar5;
    } while (local_160 != param_2 - 1);
    if (2 < param_2) {
      uVar35 = 1;
      uVar15 = iVar5 + 0x18;
      do {
        if (2 < (int)uVar2) {
          uVar39 = 1;
          uVar40 = uVar15;
          do {
            lVar32 = uVar39 + uVar2 * (int)uVar35;
            if (*(char *)(param_4 + lVar32) != '\b') {
              pbVar13 = (byte *)(param_5 + (ulong)(uint)((int)lVar32 * 0x18));
              bVar3 = *pbVar13;
              bVar4 = pbVar13[1];
              iVar8 = (uint)bVar4 + (uint)bVar3 + (uint)pbVar13[2];
              iVar47 = iVar8 * 0x5556;
              lVar32 = 0;
              do {
                pbVar1 = (byte *)(param_5 + (ulong)uVar40 + lVar32);
                lVar50 = lVar32 + 1;
                iVar8 = (iVar8 - (uint)*pbVar1) + (uint)pbVar1[3];
                *(char *)((long)&uStack_86 + lVar32) = (char)(iVar8 / 3);
                lVar32 = lVar50;
              } while (lVar50 != 0x15);
              *(undefined8 *)(pbVar13 + 8) = uStack_80;
              *(ulong *)pbVar13 =
                   CONCAT62(uStack_86,
                            CONCAT11((char)((uint)iVar47 >> 0x10),
                                     (char)((uint)bVar4 + (uint)bVar3 >> 1)));
              uStack_71 = (undefined1)(iVar8 - (uint)pbVar13[0x15] >> 1);
              *(ulong *)(pbVar13 + 0x10) = CONCAT17(uStack_71,local_78);
            }
            uVar39 = uVar39 + 1;
            uVar40 = uVar40 + 0x18;
          } while (uVar39 != uVar2 - 1);
        }
        uVar35 = uVar35 + 1;
        uVar15 = uVar15 + iVar5;
      } while (uVar35 != param_2 - 1);
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


