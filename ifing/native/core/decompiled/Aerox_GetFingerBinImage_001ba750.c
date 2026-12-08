
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Aerox_GetFingerBinImage
               (uint param_1,uint param_2,byte *param_3,void *param_4,uint param_5,uint param_6,
               char param_7,char param_8,char param_9)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *__dest;
  long lVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  uint *puVar10;
  bool bVar11;
  uint *puVar12;
  long lVar13;
  undefined1 *puVar14;
  uint *puVar15;
  ulong uVar16;
  long lVar17;
  undefined1 *puVar18;
  uint *puVar19;
  uint *puVar20;
  byte *pbVar21;
  uint uVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  long lVar26;
  byte *pbVar27;
  uint *puVar28;
  byte *pbVar29;
  ulong uVar30;
  byte *pbVar31;
  ulong uVar32;
  ulong uVar33;
  long lVar34;
  ulong __n;
  ulong uVar35;
  ulong uVar36;
  void *pvVar37;
  byte bVar38;
  ushort uVar39;
  ushort uVar40;
  float fVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  float fVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  int iVar49;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  undefined8 uVar50;
  int iVar54;
  undefined8 uVar55;
  int iVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  char cVar72;
  undefined1 uVar73;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  float fVar78;
  int iVar79;
  int iVar80;
  int iVar81;
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  int iVar86;
  int iVar87;
  int iVar88;
  float fVar89;
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined8 uVar96;
  undefined8 uVar97;
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  
  uVar3 = param_1;
  if ((int)param_1 < 0) {
    uVar3 = param_1 + 1;
  }
  uVar4 = param_2;
  if ((int)param_2 < 0) {
    uVar4 = param_2 + 1;
  }
  if (((((int)param_1 < 1) || ((int)param_2 < 1)) || (param_3 == (byte *)0x0)) ||
     (param_4 == (void *)0x0)) {
    return;
  }
  param_5 = param_5 & ((int)param_5 >> 0x1f ^ 0xffffffffU);
  uVar22 = param_2 * param_1;
  uVar36 = (ulong)uVar22;
  uVar3 = (int)uVar3 >> 1;
  uVar4 = (int)uVar4 >> 1;
  uVar35 = (ulong)uVar4;
  if (8 < param_5) {
    param_5 = 9;
  }
  __n = (ulong)param_1;
  if ((int)param_6 < 0x29) {
    param_6 = 0x28;
  }
  if (0x9f < param_6) {
    param_6 = 0xa0;
  }
  __dest = (byte *)Aerox_CoreAPI_Mem_Alloc(uVar36);
  lVar6 = Aerox_CoreAPI_Mem_Alloc(uVar4 * uVar3);
  puVar7 = (uint *)Aerox_CoreAPI_Mem_Alloc(uVar22 * 4);
  *puVar7 = (uint)*param_3;
  if (1 < param_2) {
    lVar26 = (ulong)param_2 - 1;
    lVar34 = 0;
    do {
      lVar26 = lVar26 + -1;
      puVar7[__n + lVar34] = puVar7[lVar34] + (uint)param_3[lVar34 + __n];
      lVar34 = lVar34 + __n;
    } while (lVar26 != 0);
  }
  if (1 < (int)param_1) {
    lVar26 = __n - 1;
    uVar24 = *puVar7;
    puVar28 = puVar7;
    pbVar29 = param_3;
    do {
      pbVar29 = pbVar29 + 1;
      puVar28 = puVar28 + 1;
      lVar26 = lVar26 + -1;
      uVar24 = uVar24 + *pbVar29;
      *puVar28 = uVar24;
    } while (lVar26 != 0);
  }
  if (1 < param_2) {
    lVar26 = 0;
    pbVar29 = param_3 + __n + 1;
    puVar28 = puVar7 + 1;
    uVar32 = 1;
    do {
      if (1 < (int)param_1) {
        uVar24 = *(uint *)((long)puVar7 + __n * 4 * lVar26 + __n * 4);
        lVar34 = __n - 1;
        puVar10 = puVar28;
        pbVar27 = pbVar29;
        do {
          lVar34 = lVar34 + -1;
          uVar24 = ((uVar24 + *puVar10) - puVar10[-1]) + (uint)*pbVar27;
          puVar10[__n] = uVar24;
          puVar10 = puVar10 + 1;
          pbVar27 = pbVar27 + 1;
        } while (lVar34 != 0);
      }
      uVar32 = uVar32 + 1;
      lVar26 = lVar26 + 1;
      pbVar29 = pbVar29 + __n;
      puVar28 = puVar28 + __n;
    } while (uVar32 != param_2);
    if (0x14 < (int)param_2) {
      uVar23 = (ulong)(param_2 - 10);
      uVar32 = 10;
      uVar25 = (ulong)(param_1 - 10);
      uVar30 = uVar25 - 10;
      pbVar29 = param_3 + __n * 10;
      uVar33 = uVar30 & 0xfffffffffffffffc;
      puVar28 = puVar7 + (ulong)param_1 + 0x12;
      puVar10 = puVar7 + __n * 0x12 + 0x12;
      puVar12 = puVar7 + (ulong)param_1 + 8;
      puVar15 = puVar7 + __n * 0x12 + -9;
      do {
        if (0x14 < (int)param_1) {
          if (uVar30 < 4 ||
              (param_3 + __n * 10 + 10 <
               (byte *)((long)puVar7 + uVar25 * 4 + (uVar23 * 4 + 0x1c) * __n + 0x20) &&
               puVar7 + __n * 0x12 + 1 < param_3 + uVar25 + (uVar23 - 1) * __n ||
              param_3 + __n * 10 + 10 <
              (byte *)((long)puVar7 + uVar25 * 4 + (uVar23 * 4 + -0x28) * __n + 0x20) &&
              puVar7 + __n + 1 < param_3 + uVar25 + (uVar23 - 1) * __n)) {
            uVar16 = 10;
          }
          else {
            uVar16 = 0;
            puVar19 = puVar10;
            puVar20 = puVar28;
            do {
              iVar86 = (*puVar19 - ((int)*(undefined8 *)puVar20 + puVar19[-0x11])) +
                       (int)*(undefined8 *)(puVar20 + -0x11) + 0x90;
              iVar87 = (puVar19[1] - ((int)((ulong)*(undefined8 *)puVar20 >> 0x20) + puVar19[-0x10])
                       ) + (int)((ulong)*(undefined8 *)(puVar20 + -0x11) >> 0x20) + 0x90;
              iVar79 = (puVar19[2] - ((int)*(undefined8 *)(puVar20 + 2) + puVar19[-0xf])) +
                       (int)*(undefined8 *)(puVar20 + -0xf) + 0x90;
              iVar80 = (puVar19[3] -
                       ((int)((ulong)*(undefined8 *)(puVar20 + 2) >> 0x20) + puVar19[-0xe])) +
                       (int)((ulong)*(undefined8 *)(puVar20 + -0xf) >> 0x20) + 0x90;
              cVar72 = (char)((uint)iVar80 >> 0x18);
              iVar80 = (int)(CONCAT17(cVar72,CONCAT16((char)((uint)iVar80 >> 0x10),
                                                      CONCAT15((char)((uint)iVar80 >> 8),
                                                               CONCAT14((char)iVar80,iVar79)))) >>
                            0x20);
              bVar52 = (char)(iVar87 / 0x2420000) + (char)(iVar87 >> 0x1f);
              bVar51 = (char)(iVar86 / 0x2420000) + (char)(iVar86 >> 0x1f);
              uVar5 = *(undefined4 *)(pbVar29 + uVar16 + 10);
              bVar38 = (byte)((uint)uVar5 >> 8);
              uVar24 = (uint)CONCAT12(bVar38,(ushort)(byte)uVar5);
              uVar39 = (ushort)(byte)((uint)uVar5 >> 0x10);
              uVar40 = (ushort)(byte)((uint)uVar5 >> 0x18);
              iVar86 = (CONCAT13(bVar51,(int3)((ulong)((long)iVar86 * 0x71625345) >> 0x20)) >> 7) +
                       (uint)(bVar51 >> 7) + 3;
              iVar87 = (CONCAT13(bVar52,(int3)((ulong)((long)iVar87 * 0x71625345) >> 0x20)) >> 7) +
                       (uint)(bVar52 >> 7) + 3;
              iVar79 = iVar79 / 0x121 + (iVar79 >> 0x1f) +
                       (uint)((byte)((char)(iVar79 / 0x2420000) + (char)(iVar79 >> 0x1f)) >> 7) + 3;
              iVar80 = iVar80 / 0x121 + (iVar80 >> 0x1f) +
                       (uint)((byte)((char)(iVar80 / 0x2420000) + (cVar72 >> 7)) >> 7) + 3;
              if (iVar86 < (int)(uVar24 & 0xffff)) {
                pbVar29[uVar16 + 10] = (byte)((iVar86 + (uVar24 & 0xffff) & 0xffff) >> 1);
              }
              if (iVar87 < (int)(uint)(ushort)bVar38) {
                pbVar29[uVar16 + 0xb] = (byte)((iVar87 + (uint)(ushort)bVar38 & 0xffff) >> 1);
              }
              if (iVar79 < (int)(uint)uVar39) {
                pbVar29[uVar16 + 0xc] = (byte)((iVar79 + (uint)uVar39 & 0xffff) >> 1);
              }
              if (iVar80 < (int)(uint)uVar40) {
                pbVar29[uVar16 + 0xd] = (byte)((iVar80 + (uint)uVar40 & 0xffff) >> 1);
              }
              uVar16 = uVar16 + 4;
              puVar20 = puVar20 + 4;
              puVar19 = puVar19 + 4;
            } while (uVar33 != uVar16);
            uVar16 = uVar33 + 10;
            if (uVar30 == uVar33) goto LAB_001baa18;
          }
          puVar20 = puVar12 + uVar16;
          puVar19 = puVar15 + uVar16;
          do {
            iVar86 = (int)((puVar19[0x11] - (*puVar20 + *puVar19)) + puVar20[-0x11] + 0x90) / 0x121
                     + 3;
            if (iVar86 < (int)(uint)pbVar29[uVar16]) {
              pbVar29[uVar16] = (byte)(iVar86 + (uint)pbVar29[uVar16] >> 1);
            }
            uVar16 = uVar16 + 1;
            puVar20 = puVar20 + 1;
            puVar19 = puVar19 + 1;
          } while (uVar25 != uVar16);
        }
LAB_001baa18:
        uVar32 = uVar32 + 1;
        pbVar29 = pbVar29 + __n;
        puVar28 = puVar28 + param_1;
        puVar10 = puVar10 + param_1;
        puVar12 = puVar12 + param_1;
        puVar15 = puVar15 + param_1;
      } while (uVar32 != uVar23);
    }
  }
  memcpy(__dest,param_3,uVar36);
  FUN_001b9d8c(__n,(ulong)param_2,param_3,lVar6,3);
  if (0xc < (int)param_2) {
    lVar26 = __n * 6;
    pbVar29 = param_3 + __n * 5 + 7;
    pbVar27 = param_3 + __n * 7 + 7;
    pbVar31 = param_3 + lVar26;
    uVar32 = 6;
    do {
      if (0xc < (int)param_1) {
        lVar8 = uVar32 * __n;
        lVar34 = 0;
        lVar17 = 6;
        do {
          bVar38 = *(byte *)(lVar6 + (ulong)((int)lVar34 + 6U >> 1) +
                                     (ulong)(((uint)(uVar32 >> 1) & 0x7fffffff) * uVar3));
          if (bVar38 < 0x5a) {
            if (bVar38 == 0) {
              lVar9 = lVar17 + lVar8;
              iVar86 = (uint)pbVar31[lVar34 + 6] + (uint)pbVar31[lVar34 + 5];
              pbVar21 = param_3 + lVar9 + 1;
              goto LAB_001bac9c;
            }
            if (bVar38 == 0x2d) {
              lVar9 = lVar17 + lVar8;
              iVar86 = (uint)pbVar31[lVar34 + 6] + (uint)pbVar27[lVar34 + -2];
              pbVar21 = pbVar29 + lVar34;
              goto LAB_001bac9c;
            }
          }
          else {
            if (bVar38 == 0x5a) {
              lVar9 = lVar17 + lVar8;
              iVar86 = (uint)pbVar31[lVar34 + 6] + (uint)pbVar27[lVar34 + -1];
              pbVar21 = param_3 + lVar17 + (lVar8 - __n);
            }
            else {
              if (bVar38 != 0x87) goto LAB_001bacb0;
              lVar9 = lVar26 + lVar34 + 6;
              iVar86 = (uint)pbVar31[lVar34 + 6] + (uint)pbVar27[lVar34];
              pbVar21 = param_3 + lVar17 + (lVar8 - __n) + -1;
            }
LAB_001bac9c:
            __dest[lVar9] = (byte)((iVar86 + (uint)*pbVar21) * 0x5556 >> 0x10);
          }
LAB_001bacb0:
          lVar34 = lVar34 + 1;
          lVar17 = lVar17 + 1;
        } while ((ulong)(param_1 - 6) - 6 != lVar34);
      }
      uVar32 = uVar32 + 1;
      pbVar29 = pbVar29 + __n;
      pbVar27 = pbVar27 + __n;
      lVar26 = lVar26 + __n;
      pbVar31 = pbVar31 + __n;
    } while (uVar32 != param_2 - 6);
  }
  if ((param_8 != '\0') && (0 < (int)uVar22)) {
    if (uVar22 < 8) {
      uVar23 = 0;
    }
    else {
      if (uVar22 < 0x20) {
        uVar32 = 0;
      }
      else {
        uVar23 = uVar36 & 0x7fffffe0;
        pbVar29 = __dest + 0x10;
        uVar32 = uVar23;
        do {
          uVar43 = *(undefined8 *)(pbVar29 + -8);
          uVar42 = *(undefined8 *)(pbVar29 + -0x10);
          uVar47 = *(undefined8 *)(pbVar29 + 8);
          uVar45 = *(undefined8 *)pbVar29;
          uVar32 = uVar32 - 0x20;
          *(ulong *)(pbVar29 + -8) =
               CONCAT17(~(byte)((ulong)uVar43 >> 0x38),
                        CONCAT16(~(byte)((ulong)uVar43 >> 0x30),
                                 CONCAT15(~(byte)((ulong)uVar43 >> 0x28),
                                          CONCAT14(~(byte)((ulong)uVar43 >> 0x20),
                                                   CONCAT13(~(byte)((ulong)uVar43 >> 0x18),
                                                            CONCAT12(~(byte)((ulong)uVar43 >> 0x10),
                                                                     CONCAT11(~(byte)((ulong)uVar43
                                                                                     >> 8),
                                                                              ~(byte)uVar43)))))));
          *(ulong *)(pbVar29 + -0x10) =
               CONCAT17(~(byte)((ulong)uVar42 >> 0x38),
                        CONCAT16(~(byte)((ulong)uVar42 >> 0x30),
                                 CONCAT15(~(byte)((ulong)uVar42 >> 0x28),
                                          CONCAT14(~(byte)((ulong)uVar42 >> 0x20),
                                                   CONCAT13(~(byte)((ulong)uVar42 >> 0x18),
                                                            CONCAT12(~(byte)((ulong)uVar42 >> 0x10),
                                                                     CONCAT11(~(byte)((ulong)uVar42
                                                                                     >> 8),
                                                                              ~(byte)uVar42)))))));
          *(ulong *)(pbVar29 + 8) =
               CONCAT17(~(byte)((ulong)uVar47 >> 0x38),
                        CONCAT16(~(byte)((ulong)uVar47 >> 0x30),
                                 CONCAT15(~(byte)((ulong)uVar47 >> 0x28),
                                          CONCAT14(~(byte)((ulong)uVar47 >> 0x20),
                                                   CONCAT13(~(byte)((ulong)uVar47 >> 0x18),
                                                            CONCAT12(~(byte)((ulong)uVar47 >> 0x10),
                                                                     CONCAT11(~(byte)((ulong)uVar47
                                                                                     >> 8),
                                                                              ~(byte)uVar47)))))));
          *(ulong *)pbVar29 =
               CONCAT17(~(byte)((ulong)uVar45 >> 0x38),
                        CONCAT16(~(byte)((ulong)uVar45 >> 0x30),
                                 CONCAT15(~(byte)((ulong)uVar45 >> 0x28),
                                          CONCAT14(~(byte)((ulong)uVar45 >> 0x20),
                                                   CONCAT13(~(byte)((ulong)uVar45 >> 0x18),
                                                            CONCAT12(~(byte)((ulong)uVar45 >> 0x10),
                                                                     CONCAT11(~(byte)((ulong)uVar45
                                                                                     >> 8),
                                                                              ~(byte)uVar45)))))));
          pbVar29 = pbVar29 + 0x20;
        } while (uVar32 != 0);
        if (uVar23 == uVar36) goto LAB_001bae0c;
        uVar32 = uVar23;
        if ((uVar22 & 0x18) == 0) goto LAB_001badf0;
      }
      uVar23 = uVar36 & 0x7ffffff8;
      lVar26 = uVar32 - uVar23;
      pbVar29 = __dest + uVar32;
      do {
        uVar42 = *(undefined8 *)pbVar29;
        lVar26 = lVar26 + 8;
        *(ulong *)pbVar29 =
             CONCAT17(~(byte)((ulong)uVar42 >> 0x38),
                      CONCAT16(~(byte)((ulong)uVar42 >> 0x30),
                               CONCAT15(~(byte)((ulong)uVar42 >> 0x28),
                                        CONCAT14(~(byte)((ulong)uVar42 >> 0x20),
                                                 CONCAT13(~(byte)((ulong)uVar42 >> 0x18),
                                                          CONCAT12(~(byte)((ulong)uVar42 >> 0x10),
                                                                   CONCAT11(~(byte)((ulong)uVar42 >>
                                                                                   8),~(byte)uVar42)
                                                                  ))))));
        pbVar29 = pbVar29 + 8;
      } while (lVar26 != 0);
      if (uVar23 == uVar36) goto LAB_001bae0c;
    }
LAB_001badf0:
    lVar26 = uVar36 - uVar23;
    pbVar29 = __dest + uVar23;
    do {
      lVar26 = lVar26 + -1;
      *pbVar29 = ~*pbVar29;
      pbVar29 = pbVar29 + 1;
    } while (lVar26 != 0);
  }
LAB_001bae0c:
  if (param_7 != '\0') {
    uVar32 = 0;
    uVar22 = param_2;
    if ((int)param_2 < 2) {
      uVar22 = 1;
    }
    pbVar27 = __dest + (__n - 1);
    pbVar29 = __dest;
    do {
      uVar23 = (ulong)uVar3;
      pbVar31 = pbVar27;
      pbVar21 = pbVar29;
      if (1 < (int)param_1) {
        do {
          bVar38 = *pbVar21;
          uVar23 = uVar23 - 1;
          *pbVar21 = *pbVar31;
          *pbVar31 = bVar38;
          pbVar31 = pbVar31 + -1;
          pbVar21 = pbVar21 + 1;
        } while (uVar23 != 0);
      }
      uVar32 = uVar32 + 1;
      pbVar29 = pbVar29 + __n;
      pbVar27 = pbVar27 + __n;
    } while (uVar32 != uVar22);
  }
  *puVar7 = (uint)*__dest;
  if (1 < param_2) {
    lVar26 = (ulong)param_2 - 1;
    lVar34 = 0;
    do {
      lVar26 = lVar26 + -1;
      puVar7[(ulong)param_1 + lVar34] = puVar7[lVar34] + (uint)__dest[lVar34 + __n];
      lVar34 = lVar34 + __n;
    } while (lVar26 != 0);
  }
  if (1 < (int)param_1) {
    lVar26 = __n - 1;
    uVar22 = *puVar7;
    puVar28 = puVar7;
    pbVar29 = __dest;
    do {
      pbVar29 = pbVar29 + 1;
      puVar28 = puVar28 + 1;
      lVar26 = lVar26 + -1;
      uVar22 = uVar22 + *pbVar29;
      *puVar28 = uVar22;
    } while (lVar26 != 0);
  }
  if (param_2 < 2) {
LAB_001bb0c4:
    memset(param_4,0xff,uVar36);
  }
  else {
    uVar23 = (ulong)param_1;
    lVar26 = 0;
    pbVar29 = __dest + __n + 1;
    puVar28 = puVar7 + 1;
    uVar32 = 1;
    do {
      if (1 < (int)param_1) {
        uVar22 = *(uint *)((long)puVar7 + uVar23 * 4 * lVar26 + uVar23 * 4);
        lVar34 = __n - 1;
        puVar10 = puVar28;
        pbVar27 = pbVar29;
        do {
          lVar34 = lVar34 + -1;
          uVar22 = ((uVar22 + *puVar10) - puVar10[-1]) + (uint)*pbVar27;
          puVar10[uVar23] = uVar22;
          puVar10 = puVar10 + 1;
          pbVar27 = pbVar27 + 1;
        } while (lVar34 != 0);
      }
      uVar32 = uVar32 + 1;
      lVar26 = lVar26 + 1;
      pbVar29 = pbVar29 + __n;
      puVar28 = puVar28 + uVar23;
    } while (uVar32 != param_2);
    if ((int)param_2 < 0x11) goto LAB_001bb0c4;
    puVar28 = puVar7 + (ulong)param_1 * 3 + 0xc;
    puVar10 = puVar7 + (ulong)param_1 * 0xc + 0xc;
    pbVar29 = __dest + (ulong)param_1 * 8 + 8;
    puVar12 = puVar7 + (ulong)param_1 + 0xe;
    puVar15 = puVar7 + __n * 0xe + 0xe;
    uVar32 = 8;
    do {
      if (0x10 < (int)param_1) {
        lVar26 = 0;
        pbVar27 = pbVar29;
        do {
          bVar38 = *pbVar27;
          uVar22 = ((*(int *)((long)puVar15 + lVar26) -
                    (*(int *)((long)puVar12 + lVar26) + ((int *)((long)puVar15 + lVar26))[-0xd])) +
                    ((int *)((long)puVar12 + lVar26))[-0xd] + 0x54) / 0xa9;
          if ((int)uVar22 < (int)(uint)bVar38) {
            bVar11 = true;
          }
          else if (uVar22 < bVar38 || uVar22 == bVar38) {
            bVar11 = ((*(int *)((long)puVar10 + lVar26) -
                      (*(int *)((long)puVar28 + lVar26) + ((int *)((long)puVar10 + lVar26))[-9])) +
                      ((int *)((long)puVar28 + lVar26))[-9] + 0x28) / 0x51 <= (int)(uint)bVar38;
          }
          else {
            bVar11 = false;
          }
          lVar26 = lVar26 + 4;
          *pbVar27 = bVar11;
          pbVar27 = pbVar27 + 1;
        } while ((ulong)(param_1 - 8) * 4 + -0x20 != lVar26);
      }
      uVar32 = uVar32 + 1;
      pbVar29 = pbVar29 + __n;
      puVar28 = puVar28 + param_1;
      puVar10 = puVar10 + param_1;
      puVar12 = puVar12 + param_1;
      puVar15 = puVar15 + param_1;
    } while (uVar32 != param_2 - 8);
    memset(param_4,0xff,uVar36);
    if (0x10 < (int)param_2) {
      uVar22 = param_1 << 3;
      lVar26 = 7;
      uVar36 = 8;
      do {
        if (0x10 < (int)param_1) {
          lVar9 = lVar26 * __n;
          puVar18 = (undefined1 *)((long)param_4 + (ulong)uVar22 + 8);
          lVar34 = (lVar26 + 2) * __n;
          lVar13 = 7;
          lVar8 = lVar9 + __n;
          lVar17 = (ulong)(param_1 - 8) - 8;
          pbVar29 = __dest + (ulong)uVar22 + 8;
          do {
            if (*pbVar29 == 0) {
              *puVar18 = 0;
            }
            else {
              lVar1 = lVar13 + 2;
              lVar2 = lVar13 + 1;
              iVar86 = (uint)__dest[lVar13 + lVar9] + (uint)__dest[lVar2 + lVar9] +
                       (uint)__dest[lVar1 + lVar9] + (uint)__dest[lVar13 + lVar8] +
                       (uint)__dest[lVar2 + lVar8] + (uint)__dest[lVar1 + lVar8] +
                       (uint)__dest[lVar13 + lVar34] +
                       (uint)__dest[lVar2 + lVar34] + (uint)__dest[lVar1 + lVar34];
              uVar24 = iVar86 * iVar86 * 4;
              if (0xfe < uVar24) {
                uVar24 = 0xff;
              }
              *puVar18 = (char)uVar24;
            }
            lVar13 = lVar13 + 1;
            lVar17 = lVar17 + -1;
            puVar18 = puVar18 + 1;
            pbVar29 = pbVar29 + 1;
          } while (lVar17 != 0);
        }
        uVar36 = uVar36 + 1;
        lVar26 = lVar26 + 1;
        uVar22 = uVar22 + param_1;
      } while (uVar36 != param_2 - 8);
    }
  }
  uVar47 = _UNK_00126bf8;
  uVar45 = _DAT_00126bf0;
  uVar43 = _UNK_00126af8;
  uVar42 = _DAT_00126af0;
  if (param_9 == '\0') goto LAB_001bc21c;
  if (*(int *)PTR_mPalmprint_Mode_00226820 == 1) {
    if (param_9 == '\x02') {
      MASKING_ROUND_RECT(param_1,param_2,param_4,(ulong)param_1 / 10,(ulong)param_1 / 10);
    }
    else {
      iVar86 = (int)((100 - param_6) * 0x18) / 7;
      fVar41 = (float)(int)((param_1 >> 1) - iVar86);
      fVar44 = (float)(int)((param_2 >> 1) - iVar86);
      fVar41 = fVar41 * fVar41;
      fVar44 = fVar44 * fVar44;
      fVar89 = (fVar41 * fVar44 * 7.0) / 10.0;
      if (1 < (int)param_2) {
        uVar22 = 0;
        uVar36 = 0;
        uVar32 = __n & 0x7ffffffc;
        do {
          fVar78 = (float)(int)((int)uVar36 - uVar4);
          fVar78 = fVar41 * fVar78 * fVar78;
          if (param_1 < 4) {
            uVar23 = 0;
LAB_001bb428:
            iVar86 = (int)uVar23 - uVar3;
            lVar26 = __n - uVar23;
            puVar18 = (undefined1 *)((long)param_4 + uVar22 + uVar23);
            do {
              if (fVar89 < fVar78 + (float)iVar86 * fVar44 * (float)iVar86) {
                *puVar18 = 0xff;
              }
              lVar26 = lVar26 + -1;
              puVar18 = puVar18 + 1;
              iVar86 = iVar86 + 1;
            } while (lVar26 != 0);
          }
          else {
            puVar18 = (undefined1 *)((long)param_4 + (ulong)uVar22 + 1);
            uVar23 = uVar32;
            uVar42 = uVar45;
            uVar43 = uVar47;
            do {
              auVar75._0_4_ = (int)uVar42 - uVar3;
              iVar86 = (int)((ulong)uVar42 >> 0x20);
              auVar75._4_4_ = iVar86 - uVar3;
              auVar75._8_4_ = (int)uVar43 - uVar3;
              iVar87 = (int)((ulong)uVar43 >> 0x20);
              auVar75._12_4_ = iVar87 - uVar3;
              auVar75 = NEON_scvtf(auVar75,4);
              if (fVar89 < fVar78 + auVar75._0_4_ * auVar75._0_4_ * fVar44) {
                puVar18[-1] = 0xff;
              }
              if (fVar89 < fVar78 + auVar75._4_4_ * auVar75._4_4_ * fVar44) {
                *puVar18 = 0xff;
              }
              if (fVar89 < fVar78 + auVar75._8_4_ * auVar75._8_4_ * fVar44) {
                puVar18[1] = 0xff;
              }
              if (fVar89 < fVar78 + auVar75._12_4_ * auVar75._12_4_ * fVar44) {
                puVar18[2] = 0xff;
              }
              uVar42 = CONCAT44(iVar86 + 4,(int)uVar42 + 4);
              uVar43 = CONCAT44(iVar87 + 4,(int)uVar43 + 4);
              uVar23 = uVar23 - 4;
              puVar18 = puVar18 + 4;
            } while (uVar23 != 0);
            uVar23 = uVar32;
            if (uVar32 != __n) goto LAB_001bb428;
          }
          uVar36 = uVar36 + 1;
          uVar22 = uVar22 + param_1;
        } while (uVar36 != uVar35);
      }
      uVar47 = _UNK_00126bf8;
      uVar45 = _DAT_00126bf0;
      uVar43 = _UNK_00126af8;
      uVar42 = _DAT_00126af0;
      if ((int)uVar4 < (int)param_2) {
        uVar36 = __n & 0x7ffffff0;
        pvVar37 = (void *)((long)param_4 + uVar35 * param_1);
        uVar32 = __n & 0x7ffffff8;
        iVar86 = 0;
        puVar18 = (undefined1 *)((long)pvVar37 + 7);
        lVar26 = (long)pvVar37 + 3;
        do {
          if ((ulong)(param_2 << 3) / 10 < uVar35) {
            memset((void *)((long)param_4 + (long)(int)((uVar4 + iVar86) * param_1)),0xff,__n);
          }
          else {
            fVar78 = (float)(int)((int)uVar35 - uVar4);
            fVar78 = fVar89 + fVar78 * fVar78 * -fVar41;
            if (param_1 < 8) {
              uVar23 = 0;
            }
            else {
              if (param_1 < 0x10) {
                uVar23 = 0;
              }
              else {
                auVar77._8_8_ = uVar47;
                auVar77._0_8_ = uVar45;
                uVar65 = (undefined1)_UNK_00126a88;
                uVar66 = (undefined1)((ulong)_UNK_00126a88 >> 8);
                uVar67 = (undefined1)((ulong)_UNK_00126a88 >> 0x10);
                uVar68 = (undefined1)((ulong)_UNK_00126a88 >> 0x18);
                uVar69 = (undefined1)((ulong)_UNK_00126a88 >> 0x20);
                uVar70 = (undefined1)((ulong)_UNK_00126a88 >> 0x28);
                uVar71 = (undefined1)((ulong)_UNK_00126a88 >> 0x30);
                uVar73 = (undefined1)((ulong)_UNK_00126a88 >> 0x38);
                uVar57 = (undefined1)_DAT_00126a80;
                uVar58 = (undefined1)((ulong)_DAT_00126a80 >> 8);
                uVar59 = (undefined1)((ulong)_DAT_00126a80 >> 0x10);
                uVar60 = (undefined1)((ulong)_DAT_00126a80 >> 0x18);
                uVar61 = (undefined1)((ulong)_DAT_00126a80 >> 0x20);
                uVar62 = (undefined1)((ulong)_DAT_00126a80 >> 0x28);
                uVar63 = (undefined1)((ulong)_DAT_00126a80 >> 0x30);
                uVar64 = (undefined1)((ulong)_DAT_00126a80 >> 0x38);
                puVar14 = puVar18;
                uVar23 = uVar36;
                uVar46 = _DAT_00126a70;
                uVar48 = _UNK_00126a78;
                uVar50 = uVar42;
                uVar55 = uVar43;
                do {
                  auVar82._0_4_ = auVar77._0_4_ - uVar3;
                  iVar87 = auVar77._4_4_;
                  auVar82._4_4_ = iVar87 - uVar3;
                  iVar79 = auVar77._8_4_;
                  auVar82._8_4_ = iVar79 - uVar3;
                  iVar80 = auVar77._12_4_;
                  auVar82._12_4_ = iVar80 - uVar3;
                  auVar75 = NEON_scvtf(auVar82,4);
                  if (fVar78 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
                    puVar14[-7] = 0xff;
                  }
                  if (fVar78 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
                    puVar14[-6] = 0xff;
                  }
                  if (fVar78 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
                    puVar14[-5] = 0xff;
                  }
                  if (fVar78 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
                    puVar14[-4] = 0xff;
                  }
                  auVar83._0_4_ = (int)uVar50 - uVar3;
                  iVar49 = (int)((ulong)uVar50 >> 0x20);
                  auVar83._4_4_ = iVar49 - uVar3;
                  auVar83._8_4_ = (int)uVar55 - uVar3;
                  iVar81 = (int)((ulong)uVar55 >> 0x20);
                  auVar83._12_4_ = iVar81 - uVar3;
                  auVar75 = NEON_scvtf(auVar83,4);
                  if (fVar78 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
                    puVar14[-3] = 0xff;
                  }
                  if (fVar78 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
                    puVar14[-2] = 0xff;
                  }
                  if (fVar78 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
                    puVar14[-1] = 0xff;
                  }
                  if (fVar78 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
                    *puVar14 = 0xff;
                  }
                  auVar84._0_4_ = CONCAT13(uVar60,CONCAT12(uVar59,CONCAT11(uVar58,uVar57))) - uVar3;
                  auVar84._4_4_ = CONCAT13(uVar64,CONCAT12(uVar63,CONCAT11(uVar62,uVar61))) - uVar3;
                  auVar84._8_4_ = CONCAT13(uVar68,CONCAT12(uVar67,CONCAT11(uVar66,uVar65))) - uVar3;
                  auVar84._12_4_ = CONCAT13(uVar73,CONCAT12(uVar71,CONCAT11(uVar70,uVar69))) - uVar3
                  ;
                  auVar75 = NEON_scvtf(auVar84,4);
                  if (fVar78 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
                    puVar14[1] = 0xff;
                  }
                  if (fVar78 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
                    puVar14[2] = 0xff;
                  }
                  if (fVar78 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
                    puVar14[3] = 0xff;
                  }
                  if (fVar78 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
                    puVar14[4] = 0xff;
                  }
                  auVar85._0_4_ = (int)uVar46 - uVar3;
                  iVar54 = (int)((ulong)uVar46 >> 0x20);
                  auVar85._4_4_ = iVar54 - uVar3;
                  auVar85._8_4_ = (int)uVar48 - uVar3;
                  iVar56 = (int)((ulong)uVar48 >> 0x20);
                  auVar85._12_4_ = iVar56 - uVar3;
                  auVar75 = NEON_scvtf(auVar85,4);
                  if (fVar78 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
                    puVar14[5] = 0xff;
                  }
                  if (fVar78 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
                    puVar14[6] = 0xff;
                  }
                  if (fVar78 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
                    puVar14[7] = 0xff;
                  }
                  if (fVar78 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
                    puVar14[8] = 0xff;
                  }
                  auVar77._0_4_ = auVar77._0_4_ + 0x10;
                  auVar77._4_4_ = iVar87 + 0x10;
                  auVar77._8_4_ = iVar79 + 0x10;
                  auVar77._12_4_ = iVar80 + 0x10;
                  uVar50 = CONCAT44(iVar49 + 0x10,(int)uVar50 + 0x10);
                  uVar55 = CONCAT44(iVar81 + 0x10,(int)uVar55 + 0x10);
                  uVar23 = uVar23 - 0x10;
                  iVar87 = CONCAT13(uVar60,CONCAT12(uVar59,CONCAT11(uVar58,uVar57))) + 0x10;
                  uVar57 = (undefined1)iVar87;
                  uVar58 = (undefined1)((uint)iVar87 >> 8);
                  uVar59 = (undefined1)((uint)iVar87 >> 0x10);
                  uVar60 = (undefined1)((uint)iVar87 >> 0x18);
                  iVar87 = CONCAT13(uVar64,CONCAT12(uVar63,CONCAT11(uVar62,uVar61))) + 0x10;
                  uVar61 = (undefined1)iVar87;
                  uVar62 = (undefined1)((uint)iVar87 >> 8);
                  uVar63 = (undefined1)((uint)iVar87 >> 0x10);
                  uVar64 = (undefined1)((uint)iVar87 >> 0x18);
                  iVar87 = CONCAT13(uVar68,CONCAT12(uVar67,CONCAT11(uVar66,uVar65))) + 0x10;
                  uVar65 = (undefined1)iVar87;
                  uVar66 = (undefined1)((uint)iVar87 >> 8);
                  uVar67 = (undefined1)((uint)iVar87 >> 0x10);
                  uVar68 = (undefined1)((uint)iVar87 >> 0x18);
                  iVar87 = CONCAT13(uVar73,CONCAT12(uVar71,CONCAT11(uVar70,uVar69))) + 0x10;
                  uVar69 = (undefined1)iVar87;
                  uVar70 = (undefined1)((uint)iVar87 >> 8);
                  uVar71 = (undefined1)((uint)iVar87 >> 0x10);
                  uVar73 = (undefined1)((uint)iVar87 >> 0x18);
                  uVar46 = CONCAT44(iVar54 + 0x10,(int)uVar46 + 0x10);
                  uVar48 = CONCAT44(iVar56 + 0x10,(int)uVar48 + 0x10);
                  puVar14 = puVar14 + 0x10;
                } while (uVar23 != 0);
                if (uVar36 == __n) goto LAB_001bb560;
                uVar23 = uVar36;
                if ((param_1 >> 3 & 1) == 0) goto LAB_001bb86c;
              }
              bVar38 = (byte)uVar23;
              bVar51 = (byte)(uVar23 >> 8);
              bVar52 = (byte)(uVar23 >> 0x10);
              bVar53 = (byte)(uVar23 >> 0x18);
              uVar46 = CONCAT17(bVar53 | (byte)((ulong)uVar42 >> 0x38),
                                CONCAT16(bVar52 | (byte)((ulong)uVar42 >> 0x30),
                                         CONCAT15(bVar51 | (byte)((ulong)uVar42 >> 0x28),
                                                  CONCAT14(bVar38 | (byte)((ulong)uVar42 >> 0x20),
                                                           CONCAT13(bVar53 | (byte)((ulong)uVar42 >>
                                                                                   0x18),
                                                                    CONCAT12(bVar52 | (byte)((ulong)
                                                  uVar42 >> 0x10),
                                                  CONCAT11(bVar51 | (byte)((ulong)uVar42 >> 8),
                                                           bVar38 | (byte)uVar42)))))));
              uVar48 = CONCAT17(bVar53 | (byte)((ulong)uVar43 >> 0x38),
                                CONCAT16(bVar52 | (byte)((ulong)uVar43 >> 0x30),
                                         CONCAT15(bVar51 | (byte)((ulong)uVar43 >> 0x28),
                                                  CONCAT14(bVar38 | (byte)((ulong)uVar43 >> 0x20),
                                                           CONCAT13(bVar53 | (byte)((ulong)uVar43 >>
                                                                                   0x18),
                                                                    CONCAT12(bVar52 | (byte)((ulong)
                                                  uVar43 >> 0x10),
                                                  CONCAT11(bVar51 | (byte)((ulong)uVar43 >> 8),
                                                           bVar38 | (byte)uVar43)))))));
              uVar50 = CONCAT17(bVar53 | (byte)((ulong)uVar45 >> 0x38),
                                CONCAT16(bVar52 | (byte)((ulong)uVar45 >> 0x30),
                                         CONCAT15(bVar51 | (byte)((ulong)uVar45 >> 0x28),
                                                  CONCAT14(bVar38 | (byte)((ulong)uVar45 >> 0x20),
                                                           CONCAT13(bVar53 | (byte)((ulong)uVar45 >>
                                                                                   0x18),
                                                                    CONCAT12(bVar52 | (byte)((ulong)
                                                  uVar45 >> 0x10),
                                                  CONCAT11(bVar51 | (byte)((ulong)uVar45 >> 8),
                                                           bVar38 | (byte)uVar45)))))));
              uVar55 = CONCAT17(bVar53 | (byte)((ulong)uVar47 >> 0x38),
                                CONCAT16(bVar52 | (byte)((ulong)uVar47 >> 0x30),
                                         CONCAT15(bVar51 | (byte)((ulong)uVar47 >> 0x28),
                                                  CONCAT14(bVar38 | (byte)((ulong)uVar47 >> 0x20),
                                                           CONCAT13(bVar53 | (byte)((ulong)uVar47 >>
                                                                                   0x18),
                                                                    CONCAT12(bVar52 | (byte)((ulong)
                                                  uVar47 >> 0x10),
                                                  CONCAT11(bVar51 | (byte)((ulong)uVar47 >> 8),
                                                           bVar38 | (byte)uVar47)))))));
              lVar34 = uVar23 - uVar32;
              puVar14 = (undefined1 *)(lVar26 + uVar23);
              do {
                auVar74._0_4_ = (int)uVar50 - uVar3;
                iVar87 = (int)((ulong)uVar50 >> 0x20);
                auVar74._4_4_ = iVar87 - uVar3;
                auVar74._8_4_ = (int)uVar55 - uVar3;
                iVar79 = (int)((ulong)uVar55 >> 0x20);
                auVar74._12_4_ = iVar79 - uVar3;
                auVar75 = NEON_scvtf(auVar74,4);
                if (fVar78 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
                  puVar14[-3] = 0xff;
                }
                if (fVar78 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
                  puVar14[-2] = 0xff;
                }
                if (fVar78 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
                  puVar14[-1] = 0xff;
                }
                if (fVar78 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
                  *puVar14 = 0xff;
                }
                auVar76._0_4_ = (int)uVar46 - uVar3;
                iVar80 = (int)((ulong)uVar46 >> 0x20);
                auVar76._4_4_ = iVar80 - uVar3;
                auVar76._8_4_ = (int)uVar48 - uVar3;
                iVar49 = (int)((ulong)uVar48 >> 0x20);
                auVar76._12_4_ = iVar49 - uVar3;
                auVar75 = NEON_scvtf(auVar76,4);
                if (fVar78 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
                  puVar14[1] = 0xff;
                }
                if (fVar78 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
                  puVar14[2] = 0xff;
                }
                if (fVar78 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
                  puVar14[3] = 0xff;
                }
                if (fVar78 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
                  puVar14[4] = 0xff;
                }
                uVar50 = CONCAT44(iVar87 + 8,(int)uVar50 + 8);
                uVar55 = CONCAT44(iVar79 + 8,(int)uVar55 + 8);
                uVar46 = CONCAT44(iVar80 + 8,(int)uVar46 + 8);
                uVar48 = CONCAT44(iVar49 + 8,(int)uVar48 + 8);
                lVar34 = lVar34 + 8;
                puVar14 = puVar14 + 8;
              } while (lVar34 != 0);
              uVar23 = uVar32;
              if (uVar32 == __n) goto LAB_001bb560;
            }
LAB_001bb86c:
            puVar14 = (undefined1 *)((long)pvVar37 + uVar23);
            iVar87 = (int)uVar23 - uVar3;
            lVar34 = __n - uVar23;
            do {
              if (fVar78 < fVar44 * (float)iVar87 * (float)iVar87) {
                *puVar14 = 0xff;
              }
              lVar34 = lVar34 + -1;
              puVar14 = puVar14 + 1;
              iVar87 = iVar87 + 1;
            } while (lVar34 != 0);
          }
LAB_001bb560:
          iVar86 = iVar86 + 1;
          uVar35 = uVar35 + 1;
          puVar18 = puVar18 + __n;
          lVar26 = lVar26 + __n;
          pvVar37 = (void *)((long)pvVar37 + __n);
        } while (iVar86 != param_2 - uVar4);
      }
    }
    goto LAB_001bc21c;
  }
  uVar22 = 0x28;
  if (param_9 != '\x02') {
    uVar22 = 0x3c;
  }
  uVar24 = 0;
  if (uVar22 != 0) {
    uVar24 = param_1 / uVar22;
  }
  iVar86 = param_2 / 3 - 0x14;
  param_5 = param_5 % 5;
  iVar87 = uVar24 + (param_1 >> 2) + -0x16;
  if (param_5 == 0) {
    iVar86 = (iVar86 * 0x16) / 0x11;
    iVar87 = (iVar87 * 0x15) / 0x11;
  }
  else if (param_5 < 3) {
    iVar87 = (iVar87 * 0x10) / 0x11;
  }
  else {
    iVar79 = iVar86;
    iVar80 = iVar87;
    if (param_5 == 3) {
      iVar79 = (iVar86 * 0xf) / 0x11;
      iVar80 = (iVar87 * 0xf) / 0x11;
    }
    iVar86 = (iVar86 * 0xe) / 0x11;
    iVar87 = (iVar87 * 0xe) / 0x11;
    if (param_5 != 4) {
      iVar86 = iVar79;
      iVar87 = iVar80;
    }
  }
  if (1 < (int)param_2) {
    uVar22 = 0;
    uVar36 = 0;
    fVar41 = (float)((int)(iVar87 * param_6) / 100);
    uVar23 = __n & 0x7ffffff8;
    fVar44 = (float)((int)(iVar86 * param_6) / 100);
    uVar32 = __n & 0x7ffffff0;
    fVar41 = fVar41 * fVar41;
    fVar44 = fVar44 * fVar44;
    do {
      uVar25 = (ulong)uVar22;
      fVar89 = (float)(int)((int)uVar36 - uVar4);
      fVar89 = fVar41 * fVar44 + fVar89 * fVar89 * -fVar41;
      if (param_1 < 8) {
        uVar30 = 0;
LAB_001bbcec:
        iVar86 = (int)uVar30 - uVar3;
        lVar26 = __n - uVar30;
        puVar18 = (undefined1 *)((long)param_4 + uVar25 + uVar30);
        do {
          if (fVar89 < fVar44 * (float)iVar86 * (float)iVar86) {
            *puVar18 = 0xff;
          }
          lVar26 = lVar26 + -1;
          puVar18 = puVar18 + 1;
          iVar86 = iVar86 + 1;
        } while (lVar26 != 0);
      }
      else if (param_1 < 0x10) {
        uVar30 = 0;
LAB_001bba40:
        lVar26 = uVar30 - uVar23;
        puVar18 = (undefined1 *)((long)param_4 + uVar30 + uVar25 + 3);
        bVar38 = (byte)uVar30;
        bVar51 = (byte)(uVar30 >> 8);
        bVar52 = (byte)(uVar30 >> 0x10);
        bVar53 = (byte)(uVar30 >> 0x18);
        iVar86 = CONCAT13(bVar53 | (byte)((ulong)uVar42 >> 0x18),
                          CONCAT12(bVar52 | (byte)((ulong)uVar42 >> 0x10),
                                   CONCAT11(bVar51 | (byte)((ulong)uVar42 >> 8),
                                            bVar38 | (byte)uVar42)));
        iVar87 = CONCAT13(bVar53 | (byte)((ulong)uVar42 >> 0x38),
                          CONCAT12(bVar52 | (byte)((ulong)uVar42 >> 0x30),
                                   CONCAT11(bVar51 | (byte)((ulong)uVar42 >> 0x28),
                                            bVar38 | (byte)((ulong)uVar42 >> 0x20))));
        uVar46 = CONCAT17(bVar53 | (byte)((ulong)uVar43 >> 0x38),
                          CONCAT16(bVar52 | (byte)((ulong)uVar43 >> 0x30),
                                   CONCAT15(bVar51 | (byte)((ulong)uVar43 >> 0x28),
                                            CONCAT14(bVar38 | (byte)((ulong)uVar43 >> 0x20),
                                                     CONCAT13(bVar53 | (byte)((ulong)uVar43 >> 0x18)
                                                              ,CONCAT12(bVar52 | (byte)((ulong)
                                                  uVar43 >> 0x10),
                                                  CONCAT11(bVar51 | (byte)((ulong)uVar43 >> 8),
                                                           bVar38 | (byte)uVar43)))))));
        uVar48 = CONCAT17(bVar53 | (byte)((ulong)uVar45 >> 0x38),
                          CONCAT16(bVar52 | (byte)((ulong)uVar45 >> 0x30),
                                   CONCAT15(bVar51 | (byte)((ulong)uVar45 >> 0x28),
                                            CONCAT14(bVar38 | (byte)((ulong)uVar45 >> 0x20),
                                                     CONCAT13(bVar53 | (byte)((ulong)uVar45 >> 0x18)
                                                              ,CONCAT12(bVar52 | (byte)((ulong)
                                                  uVar45 >> 0x10),
                                                  CONCAT11(bVar51 | (byte)((ulong)uVar45 >> 8),
                                                           bVar38 | (byte)uVar45)))))));
        uVar50 = CONCAT17(bVar53 | (byte)((ulong)uVar47 >> 0x38),
                          CONCAT16(bVar52 | (byte)((ulong)uVar47 >> 0x30),
                                   CONCAT15(bVar51 | (byte)((ulong)uVar47 >> 0x28),
                                            CONCAT14(bVar38 | (byte)((ulong)uVar47 >> 0x20),
                                                     CONCAT13(bVar53 | (byte)((ulong)uVar47 >> 0x18)
                                                              ,CONCAT12(bVar52 | (byte)((ulong)
                                                  uVar47 >> 0x10),
                                                  CONCAT11(bVar51 | (byte)((ulong)uVar47 >> 8),
                                                           bVar38 | (byte)uVar47)))))));
        do {
          auVar90._0_4_ = (int)uVar48 - uVar3;
          iVar79 = (int)((ulong)uVar48 >> 0x20);
          auVar90._4_4_ = iVar79 - uVar3;
          auVar90._8_4_ = (int)uVar50 - uVar3;
          iVar80 = (int)((ulong)uVar50 >> 0x20);
          auVar90._12_4_ = iVar80 - uVar3;
          auVar75 = NEON_scvtf(auVar90,4);
          if (fVar89 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
            puVar18[-3] = 0xff;
          }
          if (fVar89 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
            puVar18[-2] = 0xff;
          }
          if (fVar89 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
            puVar18[-1] = 0xff;
          }
          if (fVar89 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
            *puVar18 = 0xff;
          }
          auVar91._0_4_ = iVar86 - uVar3;
          auVar91._4_4_ = iVar87 - uVar3;
          auVar91._8_4_ = (int)uVar46 - uVar3;
          iVar49 = (int)((ulong)uVar46 >> 0x20);
          auVar91._12_4_ = iVar49 - uVar3;
          auVar75 = NEON_scvtf(auVar91,4);
          if (fVar89 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
            puVar18[1] = 0xff;
          }
          if (fVar89 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
            puVar18[2] = 0xff;
          }
          if (fVar89 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
            puVar18[3] = 0xff;
          }
          if (fVar89 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
            puVar18[4] = 0xff;
          }
          uVar48 = CONCAT44(iVar79 + 8,(int)uVar48 + 8);
          uVar50 = CONCAT44(iVar80 + 8,(int)uVar50 + 8);
          iVar86 = iVar86 + 8;
          iVar87 = iVar87 + 8;
          uVar46 = CONCAT44(iVar49 + 8,(int)uVar46 + 8);
          lVar26 = lVar26 + 8;
          puVar18 = puVar18 + 8;
        } while (lVar26 != 0);
        uVar30 = uVar23;
        if (uVar23 != __n) goto LAB_001bbcec;
      }
      else {
        auVar92._8_8_ = uVar47;
        auVar92._0_8_ = uVar45;
        puVar18 = (undefined1 *)((long)param_4 + uVar25 + 7);
        uVar30 = uVar32;
        uVar46 = _DAT_00126a70;
        uVar48 = _UNK_00126a78;
        uVar50 = _DAT_00126a80;
        uVar55 = _UNK_00126a88;
        uVar96 = uVar42;
        uVar97 = uVar43;
        do {
          auVar98._0_4_ = auVar92._0_4_ - uVar3;
          iVar86 = auVar92._4_4_;
          auVar98._4_4_ = iVar86 - uVar3;
          iVar87 = auVar92._8_4_;
          auVar98._8_4_ = iVar87 - uVar3;
          iVar79 = auVar92._12_4_;
          auVar98._12_4_ = iVar79 - uVar3;
          auVar75 = NEON_scvtf(auVar98,4);
          if (fVar89 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
            puVar18[-7] = 0xff;
          }
          if (fVar89 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
            puVar18[-6] = 0xff;
          }
          if (fVar89 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
            puVar18[-5] = 0xff;
          }
          if (fVar89 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
            puVar18[-4] = 0xff;
          }
          auVar99._0_4_ = (int)uVar96 - uVar3;
          iVar80 = (int)((ulong)uVar96 >> 0x20);
          auVar99._4_4_ = iVar80 - uVar3;
          auVar99._8_4_ = (int)uVar97 - uVar3;
          iVar49 = (int)((ulong)uVar97 >> 0x20);
          auVar99._12_4_ = iVar49 - uVar3;
          auVar75 = NEON_scvtf(auVar99,4);
          if (fVar89 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
            puVar18[-3] = 0xff;
          }
          if (fVar89 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
            puVar18[-2] = 0xff;
          }
          if (fVar89 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
            puVar18[-1] = 0xff;
          }
          if (fVar89 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
            *puVar18 = 0xff;
          }
          auVar100._0_4_ = (int)uVar50 - uVar3;
          iVar81 = (int)((ulong)uVar50 >> 0x20);
          auVar100._4_4_ = iVar81 - uVar3;
          auVar100._8_4_ = (int)uVar55 - uVar3;
          iVar54 = (int)((ulong)uVar55 >> 0x20);
          auVar100._12_4_ = iVar54 - uVar3;
          auVar75 = NEON_scvtf(auVar100,4);
          if (fVar89 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
            puVar18[1] = 0xff;
          }
          if (fVar89 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
            puVar18[2] = 0xff;
          }
          if (fVar89 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
            puVar18[3] = 0xff;
          }
          if (fVar89 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
            puVar18[4] = 0xff;
          }
          auVar101._0_4_ = (int)uVar46 - uVar3;
          iVar56 = (int)((ulong)uVar46 >> 0x20);
          auVar101._4_4_ = iVar56 - uVar3;
          auVar101._8_4_ = (int)uVar48 - uVar3;
          iVar88 = (int)((ulong)uVar48 >> 0x20);
          auVar101._12_4_ = iVar88 - uVar3;
          auVar75 = NEON_scvtf(auVar101,4);
          if (fVar89 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
            puVar18[5] = 0xff;
          }
          if (fVar89 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
            puVar18[6] = 0xff;
          }
          if (fVar89 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
            puVar18[7] = 0xff;
          }
          if (fVar89 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
            puVar18[8] = 0xff;
          }
          auVar92._0_4_ = auVar92._0_4_ + 0x10;
          auVar92._4_4_ = iVar86 + 0x10;
          auVar92._8_4_ = iVar87 + 0x10;
          auVar92._12_4_ = iVar79 + 0x10;
          uVar96 = CONCAT44(iVar80 + 0x10,(int)uVar96 + 0x10);
          uVar97 = CONCAT44(iVar49 + 0x10,(int)uVar97 + 0x10);
          uVar30 = uVar30 - 0x10;
          uVar50 = CONCAT44(iVar81 + 0x10,(int)uVar50 + 0x10);
          uVar55 = CONCAT44(iVar54 + 0x10,(int)uVar55 + 0x10);
          uVar46 = CONCAT44(iVar56 + 0x10,(int)uVar46 + 0x10);
          uVar48 = CONCAT44(iVar88 + 0x10,(int)uVar48 + 0x10);
          puVar18 = puVar18 + 0x10;
        } while (uVar30 != 0);
        if (uVar32 != __n) {
          uVar30 = uVar32;
          if ((param_1 >> 3 & 1) == 0) goto LAB_001bbcec;
          goto LAB_001bba40;
        }
      }
      uVar36 = uVar36 + 1;
      uVar22 = uVar22 + param_1;
    } while (uVar36 != uVar35);
  }
  uVar47 = _UNK_00126bf8;
  uVar45 = _DAT_00126bf0;
  uVar43 = _UNK_00126af8;
  uVar42 = _DAT_00126af0;
  uVar22 = (uint)(__n * 0x88888889 >> 0x20);
  uVar24 = uVar4;
  if (param_9 == '\x02') {
    uVar22 = (uint)(__n * 0xcccccccd >> 0x20);
    uVar24 = param_2 << 1;
  }
  iVar86 = (param_1 >> 2) + (uVar22 >> 5) + -0x16;
  iVar87 = uVar24 - 0x14;
  if (param_5 == 0) {
    iVar79 = iVar86 * 0x15;
    iVar87 = (iVar87 * 0x16) / 0x11;
joined_r0x001bbde0:
    iVar86 = iVar79 / 0x11;
  }
  else {
    iVar79 = iVar86 * 0x10;
    if (param_5 < 3) goto joined_r0x001bbde0;
    iVar79 = iVar87;
    iVar80 = iVar86;
    if (param_5 == 3) {
      iVar79 = (iVar87 * 0xf) / 0x11;
      iVar80 = (iVar86 * 0xf) / 0x11;
    }
    iVar87 = (iVar87 * 0xe) / 0x11;
    iVar86 = (iVar86 * 0xe) / 0x11;
    if (param_5 != 4) {
      iVar87 = iVar79;
      iVar86 = iVar80;
    }
  }
  if ((int)uVar4 < (int)param_2) {
    uVar36 = __n & 0x7ffffff8;
    fVar41 = (float)((int)(iVar86 * param_6) / 100);
    fVar44 = (float)((int)(iVar87 * param_6) / 100);
    param_4 = (void *)((long)param_4 + uVar35 * __n);
    uVar32 = __n & 0x7ffffff0;
    fVar41 = fVar41 * fVar41;
    puVar18 = (undefined1 *)((long)param_4 + 7);
    lVar26 = (long)param_4 + 3;
    fVar44 = fVar44 * fVar44;
    do {
      fVar89 = (float)(int)((int)uVar35 - uVar4);
      fVar89 = fVar41 * fVar44 + fVar89 * fVar89 * -fVar41;
      if (param_1 < 8) {
        uVar23 = 0;
LAB_001bc1e0:
        puVar14 = (undefined1 *)((long)param_4 + uVar23);
        iVar86 = (int)uVar23 - uVar3;
        lVar34 = __n - uVar23;
        do {
          if (fVar89 < fVar44 * (float)iVar86 * (float)iVar86) {
            *puVar14 = 0xff;
          }
          lVar34 = lVar34 + -1;
          puVar14 = puVar14 + 1;
          iVar86 = iVar86 + 1;
        } while (lVar34 != 0);
      }
      else if (param_1 < 0x10) {
        uVar23 = 0;
LAB_001bbf38:
        lVar34 = uVar23 - uVar36;
        puVar14 = (undefined1 *)(lVar26 + uVar23);
        bVar38 = (byte)uVar23;
        bVar51 = (byte)(uVar23 >> 8);
        bVar52 = (byte)(uVar23 >> 0x10);
        bVar53 = (byte)(uVar23 >> 0x18);
        iVar86 = CONCAT13(bVar53 | (byte)((ulong)uVar42 >> 0x18),
                          CONCAT12(bVar52 | (byte)((ulong)uVar42 >> 0x10),
                                   CONCAT11(bVar51 | (byte)((ulong)uVar42 >> 8),
                                            bVar38 | (byte)uVar42)));
        iVar87 = CONCAT13(bVar53 | (byte)((ulong)uVar42 >> 0x38),
                          CONCAT12(bVar52 | (byte)((ulong)uVar42 >> 0x30),
                                   CONCAT11(bVar51 | (byte)((ulong)uVar42 >> 0x28),
                                            bVar38 | (byte)((ulong)uVar42 >> 0x20))));
        uVar46 = CONCAT17(bVar53 | (byte)((ulong)uVar43 >> 0x38),
                          CONCAT16(bVar52 | (byte)((ulong)uVar43 >> 0x30),
                                   CONCAT15(bVar51 | (byte)((ulong)uVar43 >> 0x28),
                                            CONCAT14(bVar38 | (byte)((ulong)uVar43 >> 0x20),
                                                     CONCAT13(bVar53 | (byte)((ulong)uVar43 >> 0x18)
                                                              ,CONCAT12(bVar52 | (byte)((ulong)
                                                  uVar43 >> 0x10),
                                                  CONCAT11(bVar51 | (byte)((ulong)uVar43 >> 8),
                                                           bVar38 | (byte)uVar43)))))));
        uVar48 = CONCAT17(bVar53 | (byte)((ulong)uVar45 >> 0x38),
                          CONCAT16(bVar52 | (byte)((ulong)uVar45 >> 0x30),
                                   CONCAT15(bVar51 | (byte)((ulong)uVar45 >> 0x28),
                                            CONCAT14(bVar38 | (byte)((ulong)uVar45 >> 0x20),
                                                     CONCAT13(bVar53 | (byte)((ulong)uVar45 >> 0x18)
                                                              ,CONCAT12(bVar52 | (byte)((ulong)
                                                  uVar45 >> 0x10),
                                                  CONCAT11(bVar51 | (byte)((ulong)uVar45 >> 8),
                                                           bVar38 | (byte)uVar45)))))));
        uVar50 = CONCAT17(bVar53 | (byte)((ulong)uVar47 >> 0x38),
                          CONCAT16(bVar52 | (byte)((ulong)uVar47 >> 0x30),
                                   CONCAT15(bVar51 | (byte)((ulong)uVar47 >> 0x28),
                                            CONCAT14(bVar38 | (byte)((ulong)uVar47 >> 0x20),
                                                     CONCAT13(bVar53 | (byte)((ulong)uVar47 >> 0x18)
                                                              ,CONCAT12(bVar52 | (byte)((ulong)
                                                  uVar47 >> 0x10),
                                                  CONCAT11(bVar51 | (byte)((ulong)uVar47 >> 8),
                                                           bVar38 | (byte)uVar47)))))));
        do {
          auVar93._0_4_ = (int)uVar48 - uVar3;
          iVar79 = (int)((ulong)uVar48 >> 0x20);
          auVar93._4_4_ = iVar79 - uVar3;
          auVar93._8_4_ = (int)uVar50 - uVar3;
          iVar80 = (int)((ulong)uVar50 >> 0x20);
          auVar93._12_4_ = iVar80 - uVar3;
          auVar75 = NEON_scvtf(auVar93,4);
          if (fVar89 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
            puVar14[-3] = 0xff;
          }
          if (fVar89 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
            puVar14[-2] = 0xff;
          }
          if (fVar89 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
            puVar14[-1] = 0xff;
          }
          if (fVar89 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
            *puVar14 = 0xff;
          }
          auVar94._0_4_ = iVar86 - uVar3;
          auVar94._4_4_ = iVar87 - uVar3;
          auVar94._8_4_ = (int)uVar46 - uVar3;
          iVar49 = (int)((ulong)uVar46 >> 0x20);
          auVar94._12_4_ = iVar49 - uVar3;
          auVar75 = NEON_scvtf(auVar94,4);
          if (fVar89 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
            puVar14[1] = 0xff;
          }
          if (fVar89 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
            puVar14[2] = 0xff;
          }
          if (fVar89 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
            puVar14[3] = 0xff;
          }
          if (fVar89 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
            puVar14[4] = 0xff;
          }
          uVar48 = CONCAT44(iVar79 + 8,(int)uVar48 + 8);
          uVar50 = CONCAT44(iVar80 + 8,(int)uVar50 + 8);
          iVar86 = iVar86 + 8;
          iVar87 = iVar87 + 8;
          uVar46 = CONCAT44(iVar49 + 8,(int)uVar46 + 8);
          lVar34 = lVar34 + 8;
          puVar14 = puVar14 + 8;
        } while (lVar34 != 0);
        uVar23 = uVar36;
        if (uVar36 != __n) goto LAB_001bc1e0;
      }
      else {
        auVar95._8_8_ = uVar47;
        auVar95._0_8_ = uVar45;
        puVar14 = puVar18;
        uVar23 = uVar32;
        uVar46 = _DAT_00126a70;
        uVar48 = _UNK_00126a78;
        uVar50 = _DAT_00126a80;
        uVar55 = _UNK_00126a88;
        uVar96 = uVar42;
        uVar97 = uVar43;
        do {
          auVar102._0_4_ = auVar95._0_4_ - uVar3;
          iVar86 = auVar95._4_4_;
          auVar102._4_4_ = iVar86 - uVar3;
          iVar87 = auVar95._8_4_;
          auVar102._8_4_ = iVar87 - uVar3;
          iVar79 = auVar95._12_4_;
          auVar102._12_4_ = iVar79 - uVar3;
          auVar75 = NEON_scvtf(auVar102,4);
          if (fVar89 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
            puVar14[-7] = 0xff;
          }
          if (fVar89 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
            puVar14[-6] = 0xff;
          }
          if (fVar89 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
            puVar14[-5] = 0xff;
          }
          if (fVar89 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
            puVar14[-4] = 0xff;
          }
          auVar103._0_4_ = (int)uVar96 - uVar3;
          iVar80 = (int)((ulong)uVar96 >> 0x20);
          auVar103._4_4_ = iVar80 - uVar3;
          auVar103._8_4_ = (int)uVar97 - uVar3;
          iVar49 = (int)((ulong)uVar97 >> 0x20);
          auVar103._12_4_ = iVar49 - uVar3;
          auVar75 = NEON_scvtf(auVar103,4);
          if (fVar89 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
            puVar14[-3] = 0xff;
          }
          if (fVar89 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
            puVar14[-2] = 0xff;
          }
          if (fVar89 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
            puVar14[-1] = 0xff;
          }
          if (fVar89 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
            *puVar14 = 0xff;
          }
          auVar104._0_4_ = (int)uVar50 - uVar3;
          iVar81 = (int)((ulong)uVar50 >> 0x20);
          auVar104._4_4_ = iVar81 - uVar3;
          auVar104._8_4_ = (int)uVar55 - uVar3;
          iVar54 = (int)((ulong)uVar55 >> 0x20);
          auVar104._12_4_ = iVar54 - uVar3;
          auVar75 = NEON_scvtf(auVar104,4);
          if (fVar89 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
            puVar14[1] = 0xff;
          }
          if (fVar89 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
            puVar14[2] = 0xff;
          }
          if (fVar89 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
            puVar14[3] = 0xff;
          }
          if (fVar89 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
            puVar14[4] = 0xff;
          }
          auVar105._0_4_ = (int)uVar46 - uVar3;
          iVar56 = (int)((ulong)uVar46 >> 0x20);
          auVar105._4_4_ = iVar56 - uVar3;
          auVar105._8_4_ = (int)uVar48 - uVar3;
          iVar88 = (int)((ulong)uVar48 >> 0x20);
          auVar105._12_4_ = iVar88 - uVar3;
          auVar75 = NEON_scvtf(auVar105,4);
          if (fVar89 < auVar75._0_4_ * fVar44 * auVar75._0_4_) {
            puVar14[5] = 0xff;
          }
          if (fVar89 < auVar75._4_4_ * fVar44 * auVar75._4_4_) {
            puVar14[6] = 0xff;
          }
          if (fVar89 < auVar75._8_4_ * fVar44 * auVar75._8_4_) {
            puVar14[7] = 0xff;
          }
          if (fVar89 < auVar75._12_4_ * fVar44 * auVar75._12_4_) {
            puVar14[8] = 0xff;
          }
          auVar95._0_4_ = auVar95._0_4_ + 0x10;
          auVar95._4_4_ = iVar86 + 0x10;
          auVar95._8_4_ = iVar87 + 0x10;
          auVar95._12_4_ = iVar79 + 0x10;
          uVar96 = CONCAT44(iVar80 + 0x10,(int)uVar96 + 0x10);
          uVar97 = CONCAT44(iVar49 + 0x10,(int)uVar97 + 0x10);
          uVar23 = uVar23 - 0x10;
          uVar50 = CONCAT44(iVar81 + 0x10,(int)uVar50 + 0x10);
          uVar55 = CONCAT44(iVar54 + 0x10,(int)uVar55 + 0x10);
          uVar46 = CONCAT44(iVar56 + 0x10,(int)uVar46 + 0x10);
          uVar48 = CONCAT44(iVar88 + 0x10,(int)uVar48 + 0x10);
          puVar14 = puVar14 + 0x10;
        } while (uVar23 != 0);
        if (uVar32 != __n) {
          uVar23 = uVar32;
          if ((param_1 >> 3 & 1) == 0) goto LAB_001bc1e0;
          goto LAB_001bbf38;
        }
      }
      uVar35 = uVar35 + 1;
      puVar18 = puVar18 + __n;
      lVar26 = lVar26 + __n;
      param_4 = (void *)((long)param_4 + __n);
    } while (uVar35 != param_2);
  }
LAB_001bc21c:
  if (lVar6 != 0) {
    Aerox_CoreAPI_Mem_Free(lVar6);
  }
  Aerox_CoreAPI_Mem_Free(puVar7);
  Aerox_CoreAPI_Mem_Free(__dest);
  return;
}


