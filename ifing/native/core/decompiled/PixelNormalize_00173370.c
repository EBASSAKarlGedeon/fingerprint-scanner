
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PixelNormalize(byte *param_1,undefined1 (*param_2) [16],char *param_3,ulong param_4,int param_5
                   )

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint6 uVar15;
  uint6 uVar16;
  byte *pbVar17;
  int *__s;
  ulong uVar18;
  undefined1 (*pauVar19) [16];
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  int *piVar23;
  byte *pbVar24;
  long lVar25;
  undefined1 (*pauVar26) [16];
  ulong uVar27;
  int iVar28;
  undefined1 *puVar29;
  undefined8 *puVar30;
  ulong uVar31;
  ulong uVar32;
  byte *pbVar33;
  undefined8 *puVar34;
  undefined1 (*pauVar35) [16];
  long lVar36;
  char *pcVar37;
  long lVar38;
  uint uVar39;
  uint uVar40;
  long lVar41;
  long lVar42;
  ulong uVar43;
  int iVar44;
  ulong uVar45;
  int iVar46;
  byte bVar47;
  byte bVar48;
  undefined2 uVar49;
  ushort uVar50;
  undefined8 uVar51;
  undefined2 uVar60;
  undefined2 uVar61;
  ushort uVar63;
  undefined2 uVar64;
  undefined2 uVar65;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined2 uVar62;
  undefined2 uVar66;
  undefined1 auVar59 [16];
  
  uVar21 = (uint)param_4;
  uVar2 = param_5 * uVar21;
  uVar45 = (ulong)uVar2;
  pbVar17 = (byte *)Aerox_CoreAPI_Mem_Alloc(uVar45);
  uVar27 = (param_4 & 0xffffffff) << 2;
  uVar43 = -((param_4 & 0xffffffff) >> 0x1f) & 0xfffffffc00000000 | uVar27;
  lVar38 = (long)(int)uVar21;
  __s = (int *)Aerox_CoreAPI_Mem_Alloc(uVar27 & 0xffffffff);
  memset(__s,0,uVar43);
  pauVar1 = (undefined1 (*) [16])(__s + (param_4 & 0xffffffff));
  if (-5 < param_5) {
    lVar36 = -0xb;
    uVar40 = uVar21 + 5;
    uVar27 = 0;
    uVar31 = (ulong)(param_5 + 5);
    iVar28 = 0;
    lVar25 = -5;
    uVar32 = param_4 & 0xffffffff;
    uVar20 = param_4 & 0x7ffffff8;
    uVar18 = param_4 & 0x7ffffff0;
    pbVar24 = param_1 + lVar38 * -5;
    pauVar19 = param_2;
    do {
      if ((long)uVar27 < (long)param_5) {
        if (0 < (int)uVar21) {
          pbVar33 = (byte *)((long)*param_2 + uVar27 * lVar38);
          if (uVar21 < 8 ||
              __s < (int *)((long)*param_2 + uVar32 + (uVar31 - 1) * lVar38) && param_2 < pauVar1) {
            uVar22 = 0;
          }
          else {
            uVar22 = uVar18;
            piVar23 = __s;
            pauVar26 = pauVar19;
            if (uVar21 < 0x10) {
              uVar22 = 0;
            }
            else {
              do {
                uVar51 = *(undefined8 *)((long)*pauVar26 + 8);
                uVar5 = *(undefined8 *)*pauVar26;
                uVar22 = uVar22 - 0x10;
                bVar47 = (byte)((ulong)uVar51 >> 8);
                bVar48 = (byte)((ulong)uVar5 >> 0x28);
                iVar8 = (int)((ulong)*(undefined8 *)(piVar23 + 0xc) >> 0x20) +
                        (uint)(byte)((ulong)uVar51 >> 0x28);
                iVar9 = (int)((ulong)*(undefined8 *)(piVar23 + 0xe) >> 0x20) +
                        (uint)(byte)((ulong)uVar51 >> 0x38);
                auVar59._0_8_ =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar23 + 8) >> 0x20) + (uint)bVar47,
                              (int)*(undefined8 *)(piVar23 + 8) +
                              (CONCAT12(bVar47,(ushort)(byte)uVar51) & 0xffff));
                auVar59._8_4_ =
                     (int)*(undefined8 *)(piVar23 + 10) + (uint)(byte)((ulong)uVar51 >> 0x10);
                auVar59._12_4_ =
                     (int)((ulong)*(undefined8 *)(piVar23 + 10) >> 0x20) +
                     (uint)(byte)((ulong)uVar51 >> 0x18);
                iVar46 = (int)((ulong)*(undefined8 *)piVar23 >> 0x20) +
                         (uint)(byte)((ulong)uVar5 >> 8);
                iVar44 = (int)((ulong)*(undefined8 *)(piVar23 + 2) >> 0x20) +
                         (uint)(byte)((ulong)uVar5 >> 0x18);
                *(long *)(piVar23 + 10) = auVar59._8_8_;
                *(undefined8 *)(piVar23 + 8) = auVar59._0_8_;
                *(ulong *)(piVar23 + 0xe) =
                     CONCAT26((short)((uint)iVar9 >> 0x10),
                              CONCAT24((short)iVar9,
                                       (int)*(undefined8 *)(piVar23 + 0xe) +
                                       (uint)(byte)((ulong)uVar51 >> 0x30)));
                *(ulong *)(piVar23 + 0xc) =
                     CONCAT17((char)((uint)iVar8 >> 0x18),
                              CONCAT16((char)((uint)iVar8 >> 0x10),
                                       CONCAT15((char)((uint)iVar8 >> 8),
                                                CONCAT14((char)iVar8,
                                                         (int)*(undefined8 *)(piVar23 + 0xc) +
                                                         (uint)(byte)((ulong)uVar51 >> 0x20)))));
                *(ulong *)(piVar23 + 2) =
                     CONCAT26((short)((uint)iVar44 >> 0x10),
                              CONCAT24((short)iVar44,
                                       (int)*(undefined8 *)(piVar23 + 2) +
                                       (uint)(byte)((ulong)uVar5 >> 0x10)));
                *(ulong *)piVar23 =
                     CONCAT26((short)((uint)iVar46 >> 0x10),
                              CONCAT24((short)iVar46,(int)*(undefined8 *)piVar23 + (uint)(byte)uVar5
                                      ));
                *(ulong *)(piVar23 + 6) =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar23 + 6) >> 0x20) +
                              (uint)(byte)((ulong)uVar5 >> 0x38),
                              (int)*(undefined8 *)(piVar23 + 6) + (uint)(byte)((ulong)uVar5 >> 0x30)
                             );
                *(ulong *)(piVar23 + 4) =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar23 + 4) >> 0x20) + (uint)bVar48,
                              (int)*(undefined8 *)(piVar23 + 4) +
                              (CONCAT12(bVar48,(ushort)(byte)((ulong)uVar5 >> 0x20)) & 0xffff));
                piVar23 = piVar23 + 0x10;
                pauVar26 = pauVar26 + 1;
              } while (uVar22 != 0);
              if (uVar18 == uVar32) goto LAB_00173580;
              uVar22 = uVar18;
              if ((uVar21 >> 3 & 1) == 0) {
                pbVar33 = pbVar33 + uVar18;
                goto LAB_00173560;
              }
            }
            pbVar33 = pbVar33 + uVar20;
            piVar23 = __s + uVar22;
            do {
              uVar5 = *(undefined8 *)((long)*pauVar19 + uVar22);
              uVar22 = uVar22 + 8;
              bVar47 = (byte)((ulong)uVar5 >> 0x28);
              auVar52._0_8_ =
                   CONCAT44(piVar23[5] + (uint)bVar47,
                            piVar23[4] +
                            (CONCAT12(bVar47,(ushort)(byte)((ulong)uVar5 >> 0x20)) & 0xffff));
              auVar52._8_4_ = piVar23[6] + (uint)(byte)((ulong)uVar5 >> 0x30);
              auVar52._12_4_ = piVar23[7] + (uint)(byte)((ulong)uVar5 >> 0x38);
              iVar46 = (int)((ulong)*(undefined8 *)piVar23 >> 0x20) +
                       (uint)(byte)((ulong)uVar5 >> 8);
              iVar44 = (int)((ulong)*(undefined8 *)(piVar23 + 2) >> 0x20) +
                       (uint)(byte)((ulong)uVar5 >> 0x18);
              *(ulong *)(piVar23 + 2) =
                   CONCAT26((short)((uint)iVar44 >> 0x10),
                            CONCAT24((short)iVar44,
                                     (int)*(undefined8 *)(piVar23 + 2) +
                                     (uint)(byte)((ulong)uVar5 >> 0x10)));
              *(ulong *)piVar23 =
                   CONCAT26((short)((uint)iVar46 >> 0x10),
                            CONCAT24((short)iVar46,(int)*(undefined8 *)piVar23 + (uint)(byte)uVar5))
              ;
              *(long *)(piVar23 + 6) = auVar52._8_8_;
              *(undefined8 *)(piVar23 + 4) = auVar52._0_8_;
              piVar23 = piVar23 + 8;
            } while (uVar20 != uVar22);
            uVar22 = uVar20;
            if (uVar20 == uVar32) goto LAB_00173580;
          }
LAB_00173560:
          lVar41 = uVar32 - uVar22;
          piVar23 = __s + uVar22;
          do {
            lVar41 = lVar41 + -1;
            *piVar23 = *piVar23 + (uint)*pbVar33;
            piVar23 = piVar23 + 1;
            pbVar33 = pbVar33 + 1;
          } while (lVar41 != 0);
        }
LAB_00173580:
        iVar28 = iVar28 + 1;
      }
      if (-1 < lVar36) {
        if (0 < (int)uVar21) {
          pbVar33 = (byte *)((long)*param_2 + lVar36 * lVar38);
          if (uVar21 < 8 ||
              __s < (int *)((long)*param_2 + uVar32 + (uVar31 - 0xc) * lVar38) &&
              (undefined1 (*) [16])((long)param_2 + (long)(int)uVar21 * -0xb) < pauVar1) {
            uVar22 = 0;
          }
          else {
            uVar22 = uVar18;
            piVar23 = __s;
            lVar41 = (long)(int)uVar21 * -0xb;
            if (uVar21 < 0x10) {
              uVar22 = 0;
            }
            else {
              do {
                puVar30 = (undefined8 *)((long)*pauVar19 + lVar41);
                uVar51 = puVar30[1];
                uVar5 = *puVar30;
                uVar22 = uVar22 - 0x10;
                bVar47 = (byte)((ulong)uVar51 >> 8);
                bVar48 = (byte)((ulong)uVar5 >> 0x28);
                iVar8 = (int)((ulong)*(undefined8 *)(piVar23 + 0xc) >> 0x20) -
                        (uint)(byte)((ulong)uVar51 >> 0x28);
                iVar9 = (int)((ulong)*(undefined8 *)(piVar23 + 0xe) >> 0x20) -
                        (uint)(byte)((ulong)uVar51 >> 0x38);
                auVar54._0_8_ =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar23 + 8) >> 0x20) - (uint)bVar47,
                              (int)*(undefined8 *)(piVar23 + 8) -
                              (CONCAT12(bVar47,(ushort)(byte)uVar51) & 0xffff));
                auVar54._8_4_ =
                     (int)*(undefined8 *)(piVar23 + 10) - (uint)(byte)((ulong)uVar51 >> 0x10);
                auVar54._12_4_ =
                     (int)((ulong)*(undefined8 *)(piVar23 + 10) >> 0x20) -
                     (uint)(byte)((ulong)uVar51 >> 0x18);
                iVar46 = (int)((ulong)*(undefined8 *)piVar23 >> 0x20) -
                         (uint)(byte)((ulong)uVar5 >> 8);
                iVar44 = (int)((ulong)*(undefined8 *)(piVar23 + 2) >> 0x20) -
                         (uint)(byte)((ulong)uVar5 >> 0x18);
                *(long *)(piVar23 + 10) = auVar54._8_8_;
                *(undefined8 *)(piVar23 + 8) = auVar54._0_8_;
                *(ulong *)(piVar23 + 0xe) =
                     CONCAT26((short)((uint)iVar9 >> 0x10),
                              CONCAT24((short)iVar9,
                                       (int)*(undefined8 *)(piVar23 + 0xe) -
                                       (uint)(byte)((ulong)uVar51 >> 0x30)));
                *(ulong *)(piVar23 + 0xc) =
                     CONCAT17((char)((uint)iVar8 >> 0x18),
                              CONCAT16((char)((uint)iVar8 >> 0x10),
                                       CONCAT15((char)((uint)iVar8 >> 8),
                                                CONCAT14((char)iVar8,
                                                         (int)*(undefined8 *)(piVar23 + 0xc) -
                                                         (uint)(byte)((ulong)uVar51 >> 0x20)))));
                *(ulong *)(piVar23 + 2) =
                     CONCAT26((short)((uint)iVar44 >> 0x10),
                              CONCAT24((short)iVar44,
                                       (int)*(undefined8 *)(piVar23 + 2) -
                                       (uint)(byte)((ulong)uVar5 >> 0x10)));
                *(ulong *)piVar23 =
                     CONCAT26((short)((uint)iVar46 >> 0x10),
                              CONCAT24((short)iVar46,(int)*(undefined8 *)piVar23 - (uint)(byte)uVar5
                                      ));
                *(ulong *)(piVar23 + 6) =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar23 + 6) >> 0x20) -
                              (uint)(byte)((ulong)uVar5 >> 0x38),
                              (int)*(undefined8 *)(piVar23 + 6) - (uint)(byte)((ulong)uVar5 >> 0x30)
                             );
                *(ulong *)(piVar23 + 4) =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar23 + 4) >> 0x20) - (uint)bVar48,
                              (int)*(undefined8 *)(piVar23 + 4) -
                              (CONCAT12(bVar48,(ushort)(byte)((ulong)uVar5 >> 0x20)) & 0xffff));
                piVar23 = piVar23 + 0x10;
                lVar41 = lVar41 + 0x10;
              } while (uVar22 != 0);
              if (uVar18 == uVar32) goto LAB_00173678;
              uVar22 = uVar18;
              if ((uVar21 >> 3 & 1) == 0) {
                pbVar33 = pbVar33 + uVar18;
                goto LAB_00173658;
              }
            }
            pbVar33 = pbVar33 + uVar20;
            lVar42 = (long)(int)uVar21 * -0xb + uVar22;
            lVar41 = uVar22 - uVar20;
            piVar23 = __s + uVar22;
            do {
              uVar5 = *(undefined8 *)((long)*pauVar19 + lVar42);
              lVar41 = lVar41 + 8;
              lVar42 = lVar42 + 8;
              bVar47 = (byte)((ulong)uVar5 >> 0x28);
              auVar53._0_8_ =
                   CONCAT44(piVar23[5] - (uint)bVar47,
                            piVar23[4] -
                            (CONCAT12(bVar47,(ushort)(byte)((ulong)uVar5 >> 0x20)) & 0xffff));
              auVar53._8_4_ = piVar23[6] - (uint)(byte)((ulong)uVar5 >> 0x30);
              auVar53._12_4_ = piVar23[7] - (uint)(byte)((ulong)uVar5 >> 0x38);
              iVar46 = (int)((ulong)*(undefined8 *)piVar23 >> 0x20) -
                       (uint)(byte)((ulong)uVar5 >> 8);
              iVar44 = (int)((ulong)*(undefined8 *)(piVar23 + 2) >> 0x20) -
                       (uint)(byte)((ulong)uVar5 >> 0x18);
              *(ulong *)(piVar23 + 2) =
                   CONCAT26((short)((uint)iVar44 >> 0x10),
                            CONCAT24((short)iVar44,
                                     (int)*(undefined8 *)(piVar23 + 2) -
                                     (uint)(byte)((ulong)uVar5 >> 0x10)));
              *(ulong *)piVar23 =
                   CONCAT26((short)((uint)iVar46 >> 0x10),
                            CONCAT24((short)iVar46,(int)*(undefined8 *)piVar23 - (uint)(byte)uVar5))
              ;
              *(long *)(piVar23 + 6) = auVar53._8_8_;
              *(undefined8 *)(piVar23 + 4) = auVar53._0_8_;
              piVar23 = piVar23 + 8;
            } while (lVar41 != 0);
            uVar22 = uVar20;
            if (uVar20 == uVar32) goto LAB_00173678;
          }
LAB_00173658:
          lVar41 = uVar32 - uVar22;
          piVar23 = __s + uVar22;
          do {
            lVar41 = lVar41 + -1;
            *piVar23 = *piVar23 - (uint)*pbVar33;
            piVar23 = piVar23 + 1;
            pbVar33 = pbVar33 + 1;
          } while (lVar41 != 0);
        }
LAB_00173678:
        iVar28 = iVar28 + -1;
      }
      if ((-1 < lVar25) && (-5 < (int)uVar21)) {
        if ((int)uVar21 < 1) {
          iVar44 = 0;
          iVar46 = 0;
        }
        else {
          iVar44 = *__s;
          iVar46 = iVar28;
        }
        if (uVar40 != 1) {
          if (1 < (int)uVar21) {
            iVar46 = iVar46 + iVar28;
            iVar44 = __s[1] + iVar44;
          }
          if (uVar40 != 2) {
            if (2 < (int)uVar21) {
              iVar46 = iVar46 + iVar28;
              iVar44 = __s[2] + iVar44;
            }
            if (uVar40 != 3) {
              if (3 < (int)uVar21) {
                iVar46 = iVar46 + iVar28;
                iVar44 = __s[3] + iVar44;
              }
              if (uVar40 != 4) {
                if (4 < (int)uVar21) {
                  iVar46 = iVar46 + iVar28;
                  iVar44 = __s[4] + iVar44;
                }
                if (uVar21 != 0) {
                  lVar41 = 0;
                  do {
                    if (lVar41 + 5 < lVar38) {
                      iVar46 = iVar46 + iVar28;
                      iVar44 = __s[lVar41 + 5] + iVar44;
                    }
                    uVar39 = (int)lVar41 - 6;
                    if (-1 < (int)uVar39) {
                      iVar46 = iVar46 - iVar28;
                      iVar44 = iVar44 - __s[uVar39];
                    }
                    bVar47 = 0;
                    if (iVar46 != 0) {
                      bVar47 = (byte)(iVar44 / iVar46);
                    }
                    pbVar24[lVar41] = bVar47;
                    lVar41 = lVar41 + 1;
                  } while ((ulong)uVar40 - 5 != lVar41);
                }
              }
            }
          }
        }
      }
      uVar27 = uVar27 + 1;
      lVar25 = lVar25 + 1;
      lVar36 = lVar36 + 1;
      pauVar19 = (undefined1 (*) [16])((long)*pauVar19 + lVar38);
      pbVar24 = pbVar24 + lVar38;
    } while (uVar27 != uVar31);
  }
  pauVar19 = (undefined1 (*) [16])Aerox_CoreAPI_Mem_Alloc(uVar45);
  if ((int)uVar2 < 1) goto LAB_001737b8;
  if (uVar2 < 8) {
    uVar27 = 0;
  }
  else {
    uVar27 = 0;
    if ((0xf < (ulong)((long)pauVar19 - (long)param_2)) &&
       (0xf < (ulong)((long)pauVar19 - (long)param_1))) {
      if (uVar2 < 0x10) {
        uVar18 = 0;
      }
      else {
        uVar27 = uVar45 & 0x7ffffff0;
        uVar49 = (undefined2)_UNK_0012706a;
        uVar15 = (uint6)_UNK_0012706a >> 0x10;
        uVar16 = (uint6)_UNK_0012706a >> 0x20;
        auVar4._8_2_ = _UNK_00127068;
        auVar4._0_8_ = _DAT_00127060;
        uVar18 = uVar27;
        pauVar26 = pauVar19;
        pbVar24 = param_1;
        pauVar35 = param_2;
        do {
          uVar18 = uVar18 - 0x10;
          uVar5 = *(undefined8 *)(pbVar24 + 8);
          auVar7._10_2_ = (short)((ulong)uVar5 >> 0x10);
          auVar7._0_10_ = *(unkbyte10 *)pbVar24;
          auVar7._12_2_ = (short)((ulong)uVar5 >> 0x20);
          auVar7._14_2_ = (short)((ulong)uVar5 >> 0x30);
          auVar59 = NEON_uabd(*pauVar35,auVar7,1);
          auVar12._1_3_ = 0;
          auVar12[0] = auVar59[4];
          auVar4._10_2_ = uVar49;
          auVar4._12_2_ = (short)uVar15;
          auVar4._14_2_ = (short)uVar16;
          auVar11._6_2_ = 0;
          auVar11._0_6_ =
               (uint6)CONCAT14(auVar59[1],(uint)CONCAT12(auVar59[1],(ushort)auVar59[0])) &
               0xffff0000ffff;
          auVar11[8] = auVar59[2];
          auVar11._9_3_ = 0;
          auVar11[0xc] = auVar59[3];
          auVar11._13_3_ = 0;
          auVar12[4] = auVar59[5];
          auVar12._5_3_ = 0;
          auVar12[8] = auVar59[6];
          auVar12._9_3_ = 0;
          auVar12[0xc] = auVar59[7];
          auVar12._13_3_ = 0;
          auVar13._6_2_ = 0;
          auVar13._0_6_ =
               (uint6)CONCAT14(auVar59[9],(uint)CONCAT12(auVar59[9],(ushort)auVar59[8])) &
               0xffff0000ffff;
          auVar13[8] = auVar59[10];
          auVar13._9_3_ = 0;
          auVar13[0xc] = auVar59[0xb];
          auVar13._13_3_ = 0;
          auVar14._6_2_ = 0;
          auVar14._0_6_ =
               (uint6)CONCAT14(auVar59[0xd],(uint)CONCAT12(auVar59[0xd],(ushort)auVar59[0xc])) &
               0xffff0000ffff;
          auVar14[8] = auVar59[0xe];
          auVar14._9_3_ = 0;
          auVar14[0xc] = auVar59[0xf];
          auVar14._13_3_ = 0;
          auVar59 = a64_TBL(ZEXT816(0),auVar11,auVar12,auVar13,auVar14,auVar4);
          *(long *)((long)*pauVar26 + 8) = auVar59._8_8_;
          *(long *)*pauVar26 = auVar59._0_8_;
          pauVar26 = pauVar26 + 1;
          pbVar24 = pbVar24 + 0x10;
          pauVar35 = pauVar35 + 1;
        } while (uVar18 != 0);
        if (uVar27 == uVar45) goto LAB_001737b8;
        uVar18 = uVar27;
        if ((uVar2 >> 3 & 1) == 0) goto LAB_0017378c;
      }
      uVar27 = uVar45 & 0x7ffffff8;
      uVar49 = (undefined2)_UNK_00126c0a;
      uVar15 = (uint6)_UNK_00126c0a >> 0x10;
      uVar16 = (uint6)_UNK_00126c0a >> 0x20;
      auVar3._8_2_ = _UNK_00126c08;
      auVar3._0_8_ = _DAT_00126c00;
      lVar25 = uVar18 - uVar27;
      puVar30 = (undefined8 *)((long)*param_2 + uVar18);
      pbVar24 = param_1 + uVar18;
      puVar34 = (undefined8 *)((long)*pauVar19 + uVar18);
      do {
        uVar51 = *puVar30;
        lVar25 = lVar25 + 8;
        uVar5 = *(undefined8 *)pbVar24;
        uVar50 = MP_INT_ABS((ushort)(byte)uVar51 - (ushort)(byte)uVar5);
        uVar60 = MP_INT_ABS((ushort)(byte)((ulong)uVar51 >> 8) - (ushort)(byte)((ulong)uVar5 >> 8));
        uVar61 = MP_INT_ABS((ushort)(byte)((ulong)uVar51 >> 0x10) -
                            (ushort)(byte)((ulong)uVar5 >> 0x10));
        uVar62 = MP_INT_ABS((ushort)(byte)((ulong)uVar51 >> 0x18) -
                            (ushort)(byte)((ulong)uVar5 >> 0x18));
        uVar63 = MP_INT_ABS((ushort)(byte)((ulong)uVar51 >> 0x20) -
                            (ushort)(byte)((ulong)uVar5 >> 0x20));
        uVar64 = MP_INT_ABS((ushort)(byte)((ulong)uVar51 >> 0x28) -
                            (ushort)(byte)((ulong)uVar5 >> 0x28));
        uVar65 = MP_INT_ABS((ushort)(byte)((ulong)uVar51 >> 0x30) -
                            (ushort)(byte)((ulong)uVar5 >> 0x30));
        uVar66 = MP_INT_ABS((ushort)(byte)((ulong)uVar51 >> 0x38) -
                            (ushort)(byte)((ulong)uVar5 >> 0x38));
        auVar10._2_2_ = 0;
        auVar10._0_2_ = uVar63;
        auVar3._10_2_ = uVar49;
        auVar3._12_2_ = (short)uVar15;
        auVar3._14_2_ = (short)uVar16;
        auVar6._2_2_ = 0;
        auVar6._0_2_ = uVar50;
        auVar6[4] = (char)uVar60;
        auVar6[5] = (char)((ushort)uVar60 >> 8);
        auVar6._6_2_ = 0;
        auVar6._8_2_ = uVar61;
        auVar6._10_2_ = 0;
        auVar6._12_2_ = uVar62;
        auVar6._14_2_ = 0;
        auVar10._4_2_ = uVar64;
        auVar10._6_2_ = 0;
        auVar10._8_2_ = uVar65;
        auVar10._10_2_ = 0;
        auVar10._12_2_ = uVar66;
        auVar10._14_2_ = 0;
        auVar59 = a64_TBL(ZEXT816(0),auVar6,auVar10,auVar3);
        *puVar34 = auVar59._0_8_;
        puVar30 = puVar30 + 1;
        pbVar24 = pbVar24 + 8;
        puVar34 = puVar34 + 1;
      } while (lVar25 != 0);
      if (uVar27 == uVar45) goto LAB_001737b8;
    }
  }
LAB_0017378c:
  lVar25 = uVar45 - uVar27;
  puVar29 = (undefined1 *)((long)*pauVar19 + uVar27);
  pbVar24 = param_1 + uVar27;
  pbVar33 = (byte *)((long)*param_2 + uVar27);
  do {
    iVar46 = (uint)*pbVar33 - (uint)*pbVar24;
    iVar28 = -iVar46;
    if (-1 < iVar46) {
      iVar28 = iVar46;
    }
    lVar25 = lVar25 + -1;
    *puVar29 = (char)iVar28;
    puVar29 = puVar29 + 1;
    pbVar24 = pbVar24 + 1;
    pbVar33 = pbVar33 + 1;
  } while (lVar25 != 0);
LAB_001737b8:
  memset(__s,0,uVar43);
  if (-5 < param_5) {
    uVar20 = param_4 & 0xffffffff;
    lVar36 = -0xb;
    uVar18 = (ulong)(param_5 + 5);
    uVar45 = param_4 & 0x7ffffff8;
    uVar27 = 0;
    iVar28 = 0;
    lVar25 = -5;
    uVar2 = uVar21 + 5;
    uVar43 = param_4 & 0x7ffffff0;
    pbVar24 = pbVar17 + lVar38 * -5;
    pauVar26 = pauVar19;
    do {
      if ((long)uVar27 < (long)param_5) {
        if (0 < (int)uVar21) {
          pbVar33 = (byte *)((long)*pauVar19 + uVar27 * lVar38);
          if (uVar21 < 8 ||
              __s < (int *)((long)*pauVar19 + uVar20 + (uVar18 - 1) * lVar38) && pauVar19 < pauVar1)
          {
            uVar31 = 0;
          }
          else {
            pauVar35 = pauVar26;
            uVar31 = uVar43;
            piVar23 = __s;
            if (uVar21 < 0x10) {
              uVar31 = 0;
            }
            else {
              do {
                uVar51 = *(undefined8 *)((long)*pauVar35 + 8);
                uVar5 = *(undefined8 *)*pauVar35;
                uVar31 = uVar31 - 0x10;
                bVar47 = (byte)((ulong)uVar51 >> 8);
                bVar48 = (byte)((ulong)uVar5 >> 0x28);
                iVar8 = (int)((ulong)*(undefined8 *)(piVar23 + 0xc) >> 0x20) +
                        (uint)(byte)((ulong)uVar51 >> 0x28);
                iVar9 = (int)((ulong)*(undefined8 *)(piVar23 + 0xe) >> 0x20) +
                        (uint)(byte)((ulong)uVar51 >> 0x38);
                auVar56._0_8_ =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar23 + 8) >> 0x20) + (uint)bVar47,
                              (int)*(undefined8 *)(piVar23 + 8) +
                              (CONCAT12(bVar47,(ushort)(byte)uVar51) & 0xffff));
                auVar56._8_4_ =
                     (int)*(undefined8 *)(piVar23 + 10) + (uint)(byte)((ulong)uVar51 >> 0x10);
                auVar56._12_4_ =
                     (int)((ulong)*(undefined8 *)(piVar23 + 10) >> 0x20) +
                     (uint)(byte)((ulong)uVar51 >> 0x18);
                iVar46 = (int)((ulong)*(undefined8 *)piVar23 >> 0x20) +
                         (uint)(byte)((ulong)uVar5 >> 8);
                iVar44 = (int)((ulong)*(undefined8 *)(piVar23 + 2) >> 0x20) +
                         (uint)(byte)((ulong)uVar5 >> 0x18);
                *(long *)(piVar23 + 10) = auVar56._8_8_;
                *(undefined8 *)(piVar23 + 8) = auVar56._0_8_;
                *(ulong *)(piVar23 + 0xe) =
                     CONCAT26((short)((uint)iVar9 >> 0x10),
                              CONCAT24((short)iVar9,
                                       (int)*(undefined8 *)(piVar23 + 0xe) +
                                       (uint)(byte)((ulong)uVar51 >> 0x30)));
                *(ulong *)(piVar23 + 0xc) =
                     CONCAT17((char)((uint)iVar8 >> 0x18),
                              CONCAT16((char)((uint)iVar8 >> 0x10),
                                       CONCAT15((char)((uint)iVar8 >> 8),
                                                CONCAT14((char)iVar8,
                                                         (int)*(undefined8 *)(piVar23 + 0xc) +
                                                         (uint)(byte)((ulong)uVar51 >> 0x20)))));
                *(ulong *)(piVar23 + 2) =
                     CONCAT26((short)((uint)iVar44 >> 0x10),
                              CONCAT24((short)iVar44,
                                       (int)*(undefined8 *)(piVar23 + 2) +
                                       (uint)(byte)((ulong)uVar5 >> 0x10)));
                *(ulong *)piVar23 =
                     CONCAT26((short)((uint)iVar46 >> 0x10),
                              CONCAT24((short)iVar46,(int)*(undefined8 *)piVar23 + (uint)(byte)uVar5
                                      ));
                *(ulong *)(piVar23 + 6) =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar23 + 6) >> 0x20) +
                              (uint)(byte)((ulong)uVar5 >> 0x38),
                              (int)*(undefined8 *)(piVar23 + 6) + (uint)(byte)((ulong)uVar5 >> 0x30)
                             );
                *(ulong *)(piVar23 + 4) =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar23 + 4) >> 0x20) + (uint)bVar48,
                              (int)*(undefined8 *)(piVar23 + 4) +
                              (CONCAT12(bVar48,(ushort)(byte)((ulong)uVar5 >> 0x20)) & 0xffff));
                pauVar35 = pauVar35 + 1;
                piVar23 = piVar23 + 0x10;
              } while (uVar31 != 0);
              if (uVar43 == uVar20) goto LAB_00173964;
              uVar31 = uVar43;
              if ((uVar21 >> 3 & 1) == 0) {
                pbVar33 = pbVar33 + uVar43;
                goto LAB_00173944;
              }
            }
            pbVar33 = pbVar33 + uVar45;
            piVar23 = __s + uVar31;
            do {
              uVar5 = *(undefined8 *)((long)*pauVar26 + uVar31);
              uVar31 = uVar31 + 8;
              bVar47 = (byte)((ulong)uVar5 >> 0x28);
              auVar55._0_8_ =
                   CONCAT44(piVar23[5] + (uint)bVar47,
                            piVar23[4] +
                            (CONCAT12(bVar47,(ushort)(byte)((ulong)uVar5 >> 0x20)) & 0xffff));
              auVar55._8_4_ = piVar23[6] + (uint)(byte)((ulong)uVar5 >> 0x30);
              auVar55._12_4_ = piVar23[7] + (uint)(byte)((ulong)uVar5 >> 0x38);
              iVar46 = (int)((ulong)*(undefined8 *)piVar23 >> 0x20) +
                       (uint)(byte)((ulong)uVar5 >> 8);
              iVar44 = (int)((ulong)*(undefined8 *)(piVar23 + 2) >> 0x20) +
                       (uint)(byte)((ulong)uVar5 >> 0x18);
              *(ulong *)(piVar23 + 2) =
                   CONCAT26((short)((uint)iVar44 >> 0x10),
                            CONCAT24((short)iVar44,
                                     (int)*(undefined8 *)(piVar23 + 2) +
                                     (uint)(byte)((ulong)uVar5 >> 0x10)));
              *(ulong *)piVar23 =
                   CONCAT26((short)((uint)iVar46 >> 0x10),
                            CONCAT24((short)iVar46,(int)*(undefined8 *)piVar23 + (uint)(byte)uVar5))
              ;
              *(long *)(piVar23 + 6) = auVar55._8_8_;
              *(undefined8 *)(piVar23 + 4) = auVar55._0_8_;
              piVar23 = piVar23 + 8;
            } while (uVar45 != uVar31);
            uVar31 = uVar45;
            if (uVar45 == uVar20) goto LAB_00173964;
          }
LAB_00173944:
          lVar41 = uVar20 - uVar31;
          piVar23 = __s + uVar31;
          do {
            lVar41 = lVar41 + -1;
            *piVar23 = *piVar23 + (uint)*pbVar33;
            piVar23 = piVar23 + 1;
            pbVar33 = pbVar33 + 1;
          } while (lVar41 != 0);
        }
LAB_00173964:
        iVar28 = iVar28 + 1;
      }
      if (-1 < lVar36) {
        if (0 < (int)uVar21) {
          pbVar33 = (byte *)((long)*pauVar19 + lVar36 * lVar38);
          if (uVar21 < 8 ||
              __s < (int *)((long)*pauVar19 + uVar20 + (uVar18 - 0xc) * lVar38) &&
              (undefined1 (*) [16])((long)pauVar19 + (long)(int)uVar21 * -0xb) < pauVar1) {
            uVar31 = 0;
          }
          else {
            piVar23 = __s;
            uVar31 = uVar43;
            lVar41 = (long)(int)uVar21 * -0xb;
            if (uVar21 < 0x10) {
              uVar31 = 0;
            }
            else {
              do {
                puVar30 = (undefined8 *)((long)*pauVar26 + lVar41);
                uVar51 = puVar30[1];
                uVar5 = *puVar30;
                uVar31 = uVar31 - 0x10;
                bVar47 = (byte)((ulong)uVar51 >> 8);
                bVar48 = (byte)((ulong)uVar5 >> 0x28);
                iVar8 = (int)((ulong)*(undefined8 *)(piVar23 + 0xc) >> 0x20) -
                        (uint)(byte)((ulong)uVar51 >> 0x28);
                iVar9 = (int)((ulong)*(undefined8 *)(piVar23 + 0xe) >> 0x20) -
                        (uint)(byte)((ulong)uVar51 >> 0x38);
                auVar58._0_8_ =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar23 + 8) >> 0x20) - (uint)bVar47,
                              (int)*(undefined8 *)(piVar23 + 8) -
                              (CONCAT12(bVar47,(ushort)(byte)uVar51) & 0xffff));
                auVar58._8_4_ =
                     (int)*(undefined8 *)(piVar23 + 10) - (uint)(byte)((ulong)uVar51 >> 0x10);
                auVar58._12_4_ =
                     (int)((ulong)*(undefined8 *)(piVar23 + 10) >> 0x20) -
                     (uint)(byte)((ulong)uVar51 >> 0x18);
                iVar46 = (int)((ulong)*(undefined8 *)piVar23 >> 0x20) -
                         (uint)(byte)((ulong)uVar5 >> 8);
                iVar44 = (int)((ulong)*(undefined8 *)(piVar23 + 2) >> 0x20) -
                         (uint)(byte)((ulong)uVar5 >> 0x18);
                *(long *)(piVar23 + 10) = auVar58._8_8_;
                *(undefined8 *)(piVar23 + 8) = auVar58._0_8_;
                *(ulong *)(piVar23 + 0xe) =
                     CONCAT26((short)((uint)iVar9 >> 0x10),
                              CONCAT24((short)iVar9,
                                       (int)*(undefined8 *)(piVar23 + 0xe) -
                                       (uint)(byte)((ulong)uVar51 >> 0x30)));
                *(ulong *)(piVar23 + 0xc) =
                     CONCAT17((char)((uint)iVar8 >> 0x18),
                              CONCAT16((char)((uint)iVar8 >> 0x10),
                                       CONCAT15((char)((uint)iVar8 >> 8),
                                                CONCAT14((char)iVar8,
                                                         (int)*(undefined8 *)(piVar23 + 0xc) -
                                                         (uint)(byte)((ulong)uVar51 >> 0x20)))));
                *(ulong *)(piVar23 + 2) =
                     CONCAT26((short)((uint)iVar44 >> 0x10),
                              CONCAT24((short)iVar44,
                                       (int)*(undefined8 *)(piVar23 + 2) -
                                       (uint)(byte)((ulong)uVar5 >> 0x10)));
                *(ulong *)piVar23 =
                     CONCAT26((short)((uint)iVar46 >> 0x10),
                              CONCAT24((short)iVar46,(int)*(undefined8 *)piVar23 - (uint)(byte)uVar5
                                      ));
                *(ulong *)(piVar23 + 6) =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar23 + 6) >> 0x20) -
                              (uint)(byte)((ulong)uVar5 >> 0x38),
                              (int)*(undefined8 *)(piVar23 + 6) - (uint)(byte)((ulong)uVar5 >> 0x30)
                             );
                *(ulong *)(piVar23 + 4) =
                     CONCAT44((int)((ulong)*(undefined8 *)(piVar23 + 4) >> 0x20) - (uint)bVar48,
                              (int)*(undefined8 *)(piVar23 + 4) -
                              (CONCAT12(bVar48,(ushort)(byte)((ulong)uVar5 >> 0x20)) & 0xffff));
                piVar23 = piVar23 + 0x10;
                lVar41 = lVar41 + 0x10;
              } while (uVar31 != 0);
              if (uVar43 == uVar20) goto LAB_00173a5c;
              uVar31 = uVar43;
              if ((uVar21 >> 3 & 1) == 0) {
                pbVar33 = pbVar33 + uVar43;
                goto LAB_00173a3c;
              }
            }
            pbVar33 = pbVar33 + uVar45;
            lVar42 = (long)(int)uVar21 * -0xb + uVar31;
            lVar41 = uVar31 - uVar45;
            piVar23 = __s + uVar31;
            do {
              uVar5 = *(undefined8 *)((long)*pauVar26 + lVar42);
              lVar41 = lVar41 + 8;
              lVar42 = lVar42 + 8;
              bVar47 = (byte)((ulong)uVar5 >> 0x28);
              auVar57._0_8_ =
                   CONCAT44(piVar23[5] - (uint)bVar47,
                            piVar23[4] -
                            (CONCAT12(bVar47,(ushort)(byte)((ulong)uVar5 >> 0x20)) & 0xffff));
              auVar57._8_4_ = piVar23[6] - (uint)(byte)((ulong)uVar5 >> 0x30);
              auVar57._12_4_ = piVar23[7] - (uint)(byte)((ulong)uVar5 >> 0x38);
              iVar46 = (int)((ulong)*(undefined8 *)piVar23 >> 0x20) -
                       (uint)(byte)((ulong)uVar5 >> 8);
              iVar44 = (int)((ulong)*(undefined8 *)(piVar23 + 2) >> 0x20) -
                       (uint)(byte)((ulong)uVar5 >> 0x18);
              *(ulong *)(piVar23 + 2) =
                   CONCAT26((short)((uint)iVar44 >> 0x10),
                            CONCAT24((short)iVar44,
                                     (int)*(undefined8 *)(piVar23 + 2) -
                                     (uint)(byte)((ulong)uVar5 >> 0x10)));
              *(ulong *)piVar23 =
                   CONCAT26((short)((uint)iVar46 >> 0x10),
                            CONCAT24((short)iVar46,(int)*(undefined8 *)piVar23 - (uint)(byte)uVar5))
              ;
              *(long *)(piVar23 + 6) = auVar57._8_8_;
              *(undefined8 *)(piVar23 + 4) = auVar57._0_8_;
              piVar23 = piVar23 + 8;
            } while (lVar41 != 0);
            uVar31 = uVar45;
            if (uVar45 == uVar20) goto LAB_00173a5c;
          }
LAB_00173a3c:
          lVar41 = uVar20 - uVar31;
          piVar23 = __s + uVar31;
          do {
            lVar41 = lVar41 + -1;
            *piVar23 = *piVar23 - (uint)*pbVar33;
            piVar23 = piVar23 + 1;
            pbVar33 = pbVar33 + 1;
          } while (lVar41 != 0);
        }
LAB_00173a5c:
        iVar28 = iVar28 + -1;
      }
      if ((-1 < lVar25) && (-5 < (int)uVar21)) {
        if ((int)uVar21 < 1) {
          iVar44 = 0;
          iVar46 = 0;
        }
        else {
          iVar44 = *__s;
          iVar46 = iVar28;
        }
        if (uVar2 != 1) {
          if (1 < (int)uVar21) {
            iVar46 = iVar46 + iVar28;
            iVar44 = __s[1] + iVar44;
          }
          if (uVar2 != 2) {
            if (2 < (int)uVar21) {
              iVar46 = iVar46 + iVar28;
              iVar44 = __s[2] + iVar44;
            }
            if (uVar2 != 3) {
              if (3 < (int)uVar21) {
                iVar46 = iVar46 + iVar28;
                iVar44 = __s[3] + iVar44;
              }
              if (uVar2 != 4) {
                if (4 < (int)uVar21) {
                  iVar46 = iVar46 + iVar28;
                  iVar44 = __s[4] + iVar44;
                }
                if (uVar21 != 0) {
                  lVar41 = 0;
                  do {
                    if (lVar41 + 5 < lVar38) {
                      iVar46 = iVar46 + iVar28;
                      iVar44 = __s[lVar41 + 5] + iVar44;
                    }
                    uVar40 = (int)lVar41 - 6;
                    if (-1 < (int)uVar40) {
                      iVar46 = iVar46 - iVar28;
                      iVar44 = iVar44 - __s[uVar40];
                    }
                    bVar47 = 0;
                    if (iVar46 != 0) {
                      bVar47 = (byte)(iVar44 / iVar46);
                    }
                    pbVar24[lVar41] = bVar47;
                    lVar41 = lVar41 + 1;
                  } while ((ulong)uVar2 - 5 != lVar41);
                }
              }
            }
          }
        }
      }
      uVar27 = uVar27 + 1;
      lVar25 = lVar25 + 1;
      lVar36 = lVar36 + 1;
      pauVar26 = (undefined1 (*) [16])((long)*pauVar26 + lVar38);
      pbVar24 = pbVar24 + lVar38;
    } while (uVar27 != uVar18);
  }
  if (pauVar19 != (undefined1 (*) [16])0x0) {
    Aerox_CoreAPI_Mem_Free(pauVar19);
  }
  if (0 < param_5) {
    iVar28 = 0;
    pbVar24 = pbVar17;
    do {
      if (0 < (int)uVar21) {
        uVar27 = param_4 & 0xffffffff;
        pcVar37 = param_3;
        do {
          if (*pcVar37 == '\x01') {
            bVar47 = 0xf8;
LAB_00173ba8:
            *param_1 = bVar47;
          }
          else {
            bVar47 = *pbVar24;
            if (bVar47 == 0) {
              uVar50 = 8;
              if (*param_1 + 10 < (uint)(byte)(*param_2)[0]) {
                uVar50 = 0xfff8;
              }
            }
            else {
              uVar50 = 0;
              if (bVar47 != 0) {
                uVar50 = (ushort)((int)(short)(((ushort)(byte)(*param_2)[0] - (ushort)*param_1) *
                                              0x78) / (int)(uint)bVar47);
              }
              if ((short)uVar50 < -0x78) {
                uVar50 = 8;
              }
              else if ((short)uVar50 < 0x79) {
                uVar50 = uVar50 ^ 0xff80;
              }
              else {
                uVar50 = 0xf8;
              }
            }
            *param_1 = (byte)uVar50;
            if (((*pbVar24 < 3) && ((byte)(*param_2)[0] < 0x20)) &&
               (uVar63 = (byte)(*param_2)[0] | 0x20, bVar47 = (byte)uVar63, uVar63 < (uVar50 & 0xff)
               )) goto LAB_00173ba8;
          }
          param_2 = (undefined1 (*) [16])((long)*param_2 + 1);
          uVar2 = (int)uVar27 - 1;
          uVar27 = (ulong)uVar2;
          param_1 = param_1 + 1;
          pbVar24 = pbVar24 + 1;
          pcVar37 = pcVar37 + 1;
        } while (uVar2 != 0);
        param_3 = param_3 + (ulong)(uVar21 - 1) + 1;
      }
      iVar28 = iVar28 + 1;
    } while (iVar28 != param_5);
  }
  if (__s != (int *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s);
  }
  if (pbVar17 != (byte *)0x0) {
    Aerox_CoreAPI_Mem_Free(pbVar17);
    return;
  }
  return;
}


