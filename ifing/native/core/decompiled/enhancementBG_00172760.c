
void enhancementBG(uint param_1,uint param_2,void *param_3,long param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  void *__src;
  ulong uVar18;
  undefined1 *puVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  int iVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  
  iVar9 = param_2 * param_1;
  uVar29 = (ulong)param_1;
  uVar5 = param_1 & 7;
  uVar28 = (ulong)param_2;
  if (-1 < (int)-param_1) {
    uVar5 = -(-param_1 & 7);
  }
  __src = (void *)Aerox_CoreAPI_Mem_Alloc(iVar9);
  uVar18 = Aerox_CoreAPI_Mem_Alloc(iVar9);
  Finger_Image_Enhancement(uVar29,uVar28,param_3,0,0xf7,3,param_3);
  AvgImage(uVar29,uVar28,param_3,1);
  Segment(uVar29,uVar28,param_3,uVar18);
  if (0 < (int)param_2) {
    lVar25 = (long)(int)param_1;
    uVar21 = lVar25 - 1;
    uVar26 = uVar21 >> 1;
    iVar3 = (uVar5 & 1) + param_1 + (0x10 - uVar5 & 0xfffffffe);
    uVar2 = uVar26 + 1;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    iVar3 = iVar3 >> 1;
    uVar6 = 0x20;
    if ((uVar2 & 0x1f) != 0) {
      uVar6 = uVar2 & 0x1f;
    }
    lVar27 = uVar2 - uVar6;
    iVar8 = (0x10 - uVar5 >> 2) + iVar3 * (0x10 - (param_2 & 7) >> 2);
    uVar7 = 8;
    if ((uVar2 & 7) != 0) {
      uVar7 = uVar2 & 7;
    }
    uVar20 = -(ulong)(param_1 >> 0x1f) & 0xfffffffe00000000 | uVar29 << 1;
    iVar23 = 0;
    uVar24 = 0;
    puVar19 = (undefined1 *)(uVar18 + 0x20);
    uVar22 = uVar18;
    iVar4 = iVar8;
    do {
      if (0 < (int)param_1) {
        if (param_1 < 0x11) {
LAB_001728f8:
          uVar30 = 0;
        }
        else {
          iVar32 = iVar8 + iVar3 * iVar23;
          uVar30 = 0;
          if ((iVar32 <= iVar32 + (int)uVar26) && (uVar21 >> 0x21 == 0)) {
            if ((uVar18 < uVar2 + param_4 + (long)iVar32) &&
               ((ulong)(param_4 + iVar32) <
                uVar18 + (uVar21 & 0xfffffffffffffffe) + (uVar28 - 1 >> 1) * lVar25 * 2 + 1))
            goto LAB_001728f8;
            lVar31 = lVar27;
            puVar17 = puVar19;
            iVar32 = iVar4;
            if (param_1 < 0x41) {
              lVar31 = 0;
            }
            else {
              do {
                uVar41 = *puVar17;
                uVar42 = puVar17[2];
                uVar43 = puVar17[4];
                uVar44 = puVar17[6];
                uVar45 = puVar17[8];
                uVar46 = puVar17[10];
                uVar47 = puVar17[0xc];
                uVar48 = puVar17[0xe];
                uVar49 = puVar17[0x10];
                uVar50 = puVar17[0x12];
                uVar51 = puVar17[0x14];
                uVar52 = puVar17[0x16];
                uVar53 = puVar17[0x18];
                uVar54 = puVar17[0x1a];
                uVar55 = puVar17[0x1c];
                uVar56 = puVar17[0x1e];
                lVar31 = lVar31 + -0x20;
                uVar33 = puVar17[-0x20];
                uVar34 = puVar17[-0x1e];
                uVar35 = puVar17[-0x1c];
                uVar36 = puVar17[-0x1a];
                uVar37 = puVar17[-0x18];
                uVar38 = puVar17[-0x16];
                uVar39 = puVar17[-0x14];
                uVar40 = puVar17[-0x12];
                puVar1 = (undefined8 *)(param_4 + iVar32);
                puVar1[1] = CONCAT17(puVar17[-2],
                                     CONCAT16(puVar17[-4],
                                              CONCAT15(puVar17[-6],
                                                       CONCAT14(puVar17[-8],
                                                                CONCAT13(puVar17[-10],
                                                                         CONCAT12(puVar17[-0xc],
                                                                                  CONCAT11(puVar17[
                                                  -0xe],puVar17[-0x10])))))));
                *puVar1 = CONCAT17(uVar40,CONCAT16(uVar39,CONCAT15(uVar38,CONCAT14(uVar37,CONCAT13(
                                                  uVar36,CONCAT12(uVar35,CONCAT11(uVar34,uVar33)))))
                                                  ));
                puVar1[3] = CONCAT17(uVar56,CONCAT16(uVar55,CONCAT15(uVar54,CONCAT14(uVar53,CONCAT13
                                                  (uVar52,CONCAT12(uVar51,CONCAT11(uVar50,uVar49))))
                                                  )));
                puVar1[2] = CONCAT17(uVar48,CONCAT16(uVar47,CONCAT15(uVar46,CONCAT14(uVar45,CONCAT13
                                                  (uVar44,CONCAT12(uVar43,CONCAT11(uVar42,uVar41))))
                                                  )));
                puVar17 = puVar17 + 0x40;
                iVar32 = iVar32 + 0x20;
              } while (lVar31 != 0);
              uVar30 = lVar27 * 2;
              lVar31 = lVar27;
              if (uVar6 < 9) goto LAB_001728fc;
            }
            puVar17 = (undefined1 *)(uVar22 + lVar31 * 2);
            iVar32 = iVar4 + (int)lVar31;
            lVar31 = ~uVar26 + uVar7 + lVar31;
            do {
              uVar33 = *puVar17;
              puVar10 = puVar17 + 2;
              puVar11 = puVar17 + 4;
              puVar12 = puVar17 + 6;
              puVar13 = puVar17 + 8;
              puVar14 = puVar17 + 10;
              puVar15 = puVar17 + 0xc;
              puVar16 = puVar17 + 0xe;
              puVar17 = puVar17 + 0x10;
              lVar31 = lVar31 + 8;
              *(ulong *)(param_4 + iVar32) =
                   CONCAT17(*puVar16,CONCAT16(*puVar15,CONCAT15(*puVar14,CONCAT14(*puVar13,CONCAT13(
                                                  *puVar12,CONCAT12(*puVar11,CONCAT11(*puVar10,
                                                  uVar33)))))));
              iVar32 = iVar32 + 8;
              uVar30 = (uVar2 - uVar7) * 2;
            } while (lVar31 != 0);
          }
        }
LAB_001728fc:
        iVar32 = iVar4 + (int)(uVar30 >> 1);
        do {
          puVar17 = (undefined1 *)(uVar22 + uVar30);
          uVar30 = uVar30 + 2;
          *(undefined1 *)(param_4 + iVar32) = *puVar17;
          iVar32 = iVar32 + 1;
        } while ((long)uVar30 < lVar25);
      }
      uVar24 = uVar24 + 2;
      iVar23 = iVar23 + 1;
      iVar4 = iVar4 + iVar3;
      puVar19 = puVar19 + uVar20;
      uVar22 = uVar22 + uVar20;
    } while (uVar24 < uVar28);
  }
  PixelNormalize(__src,param_3,uVar18,uVar29,uVar28);
  AvgImage(param_1,uVar28,__src,1);
  memcpy(param_3,__src,(long)iVar9);
  if (__src != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__src);
  }
  if (uVar18 == 0) {
    return;
  }
  Aerox_CoreAPI_Mem_Free(uVar18);
  return;
}


