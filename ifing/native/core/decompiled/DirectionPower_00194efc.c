
int DirectionPower(uint param_1,uint param_2,long param_3,long param_4,long param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 *puVar7;
  ulong uVar15;
  void *pvVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  uint uVar24;
  long lVar25;
  ulong uVar26;
  byte *pbVar27;
  byte *pbVar28;
  ulong uVar29;
  ulong uVar30;
  uint uVar31;
  int *piVar32;
  long *plVar33;
  char *pcVar34;
  undefined4 *puVar35;
  ulong uVar36;
  ulong uVar37;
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
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  int iVar62;
  undefined4 uVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  undefined1 auVar67 [16];
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  
  uVar2 = param_1;
  uVar31 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = param_1 + 7;
    uVar31 = param_1 + 1;
  }
  uVar4 = param_2;
  if ((int)param_2 < 0) {
    uVar4 = param_2 + 1;
  }
  uVar31 = (int)uVar31 >> 1;
  uVar4 = (int)uVar4 >> 1;
  iVar62 = uVar4 * uVar31;
  uVar3 = param_2 + 7;
  if ((int)param_2 >= 0) {
    uVar3 = param_2;
  }
  uVar15 = Aerox_CoreAPI_Mem_Alloc(iVar62);
  pvVar16 = (void *)Aerox_CoreAPI_Mem_Alloc(iVar62);
  memset(pvVar16,0,(long)iVar62);
  if (0 < (int)param_2) {
    lVar25 = (long)(int)uVar31;
    uVar20 = 0;
    iVar62 = 0;
    uVar17 = (long)(int)param_1 - 1;
    uVar23 = 0;
    uVar29 = uVar17 >> 1;
    uVar37 = uVar29 + 1;
    uVar26 = 0x20;
    if ((uVar37 & 0x1f) != 0) {
      uVar26 = uVar37 & 0x1f;
    }
    uVar5 = 8;
    if ((uVar37 & 7) != 0) {
      uVar5 = uVar37 & 7;
    }
    uVar30 = uVar37 - uVar26;
    uVar19 = uVar15;
    do {
      uVar21 = (ulong)uVar20;
      if (0 < (int)param_1) {
        if ((param_1 < 0x11) ||
           ((uVar22 = (ulong)(param_1 * 2 * iVar62), uVar15 < param_3 + (uVar17 | 1) + uVar22 &&
            (param_3 + uVar22 < uVar15 + uVar29 + ((ulong)param_2 - 1 >> 1) * lVar25 + 1)))) {
          uVar22 = 0;
        }
        else {
          lVar18 = uVar15 + (uVar23 >> 1) * lVar25;
          if (param_1 < 0x41) {
            uVar36 = 0;
          }
          else {
            uVar22 = 0;
            puVar14 = (undefined1 *)(param_3 + 0x20 + uVar21);
            do {
              uVar46 = *puVar14;
              uVar47 = puVar14[2];
              uVar48 = puVar14[4];
              uVar49 = puVar14[6];
              uVar50 = puVar14[8];
              uVar51 = puVar14[10];
              uVar52 = puVar14[0xc];
              uVar53 = puVar14[0xe];
              uVar54 = puVar14[0x10];
              uVar55 = puVar14[0x12];
              uVar56 = puVar14[0x14];
              uVar57 = puVar14[0x16];
              uVar58 = puVar14[0x18];
              uVar59 = puVar14[0x1a];
              uVar60 = puVar14[0x1c];
              uVar61 = puVar14[0x1e];
              uVar38 = puVar14[-0x20];
              uVar39 = puVar14[-0x1e];
              uVar40 = puVar14[-0x1c];
              uVar41 = puVar14[-0x1a];
              uVar42 = puVar14[-0x18];
              uVar43 = puVar14[-0x16];
              uVar44 = puVar14[-0x14];
              uVar45 = puVar14[-0x12];
              uVar36 = uVar22 & 0x7fffffffffffffe0;
              uVar22 = uVar22 + 0x20;
              puVar1 = (undefined8 *)(lVar18 + uVar36);
              puVar1[1] = CONCAT17(puVar14[-2],
                                   CONCAT16(puVar14[-4],
                                            CONCAT15(puVar14[-6],
                                                     CONCAT14(puVar14[-8],
                                                              CONCAT13(puVar14[-10],
                                                                       CONCAT12(puVar14[-0xc],
                                                                                CONCAT11(puVar14[
                                                  -0xe],puVar14[-0x10])))))));
              *puVar1 = CONCAT17(uVar45,CONCAT16(uVar44,CONCAT15(uVar43,CONCAT14(uVar42,CONCAT13(
                                                  uVar41,CONCAT12(uVar40,CONCAT11(uVar39,uVar38)))))
                                                ));
              puVar1[3] = CONCAT17(uVar61,CONCAT16(uVar60,CONCAT15(uVar59,CONCAT14(uVar58,CONCAT13(
                                                  uVar57,CONCAT12(uVar56,CONCAT11(uVar55,uVar54)))))
                                                  ));
              puVar1[2] = CONCAT17(uVar53,CONCAT16(uVar52,CONCAT15(uVar51,CONCAT14(uVar50,CONCAT13(
                                                  uVar49,CONCAT12(uVar48,CONCAT11(uVar47,uVar46)))))
                                                  ));
              puVar14 = puVar14 + 0x40;
            } while (uVar30 != uVar22);
            uVar22 = uVar30 * 2;
            uVar36 = uVar30;
            if (uVar26 < 9) goto LAB_00195050;
          }
          puVar14 = (undefined1 *)(param_3 + uVar21 + uVar36 * 2);
          do {
            uVar38 = *puVar14;
            puVar7 = puVar14 + 2;
            puVar8 = puVar14 + 4;
            puVar9 = puVar14 + 6;
            puVar10 = puVar14 + 8;
            puVar11 = puVar14 + 10;
            puVar12 = puVar14 + 0xc;
            puVar13 = puVar14 + 0xe;
            puVar14 = puVar14 + 0x10;
            uVar22 = uVar36 & 0x7fffffffffffffff;
            uVar36 = uVar36 + 8;
            *(ulong *)(lVar18 + uVar22) =
                 CONCAT17(*puVar13,CONCAT16(*puVar12,CONCAT15(*puVar11,CONCAT14(*puVar10,CONCAT13(*
                                                  puVar9,CONCAT12(*puVar8,CONCAT11(*puVar7,uVar38)))
                                                  ))));
            uVar22 = (uVar37 - uVar5) * 2;
          } while (uVar37 - uVar5 != uVar36);
        }
LAB_00195050:
        puVar14 = (undefined1 *)(uVar19 + (uVar22 >> 1));
        do {
          puVar7 = (undefined1 *)(param_3 + uVar21 + uVar22);
          uVar22 = uVar22 + 2;
          *puVar14 = *puVar7;
          puVar14 = puVar14 + 1;
        } while ((long)uVar22 < (long)(int)param_1);
      }
      uVar23 = uVar23 + 2;
      iVar62 = iVar62 + 1;
      uVar20 = uVar20 + param_1 * 2;
      uVar19 = uVar19 + lVar25;
    } while (uVar23 < param_2);
  }
  uVar2 = (int)uVar2 >> 3;
  uVar37 = (ulong)uVar2;
  uVar3 = (int)uVar3 >> 3;
  CDI_Dir((ulong)uVar31,uVar4,uVar15,pvVar16,6);
  if (pvVar16 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(pvVar16);
  }
  uVar23 = (long)(int)uVar2 * (long)(int)uVar3 * 4;
  pvVar16 = (void *)Aerox_CoreAPI_Mem_Alloc(uVar23 & 0xffffffff);
  memset(pvVar16,0,uVar23);
  if (1 < (int)param_2) {
    uVar20 = 0;
    uVar23 = 0;
    do {
      if (1 < (int)param_1) {
        uVar26 = 0;
        do {
          uVar24 = (uint)uVar26;
          pbVar27 = (byte *)(uVar15 + uVar20 + uVar26);
          uVar26 = uVar26 + 1;
          lVar25 = (ulong)(((uint)(uVar23 >> 2) & 0x3fffffff) * uVar2 + (uVar24 >> 2)) * 4;
          *(uint *)((long)pvVar16 + lVar25) = *(int *)((long)pvVar16 + lVar25) + (uint)*pbVar27;
        } while (uVar31 != uVar26);
      }
      uVar23 = uVar23 + 1;
      uVar20 = uVar20 + uVar31;
    } while (uVar23 != uVar4);
  }
  if (uVar15 != 0) {
    Aerox_CoreAPI_Mem_Free(uVar15);
  }
  if (7 < (int)param_2) {
    uVar31 = 0;
    uVar15 = 0;
    uVar23 = uVar37 & 0xffffffc;
    do {
      if (7 < (int)param_1) {
        if (uVar2 < 4) {
LAB_00195238:
          uVar26 = 0;
        }
        else {
          uVar26 = (ulong)(uVar2 * (int)uVar15);
          if (((void *)((long)pvVar16 + uVar26 * 4) < (void *)(param_4 + uVar37 + uVar26)) &&
             (param_4 + uVar26 < (long)pvVar16 + uVar26 * 4 + uVar37 * 4)) goto LAB_00195238;
          puVar35 = (undefined4 *)(param_4 + (ulong)uVar31);
          uVar26 = uVar23;
          plVar33 = (long *)((long)pvVar16 + (ulong)uVar31 * 4);
          do {
            lVar18 = plVar33[1];
            lVar25 = *plVar33;
            uVar26 = uVar26 - 4;
            iVar62 = (int)((int)lVar25 + (-(uint)((int)lVar25 < 0) >> 0x1c)) >> 4;
            iVar64 = (int)((int)((ulong)lVar25 >> 0x20) + (-(uint)(lVar25 < 0) >> 0x1c)) >> 4;
            iVar65 = (int)((int)lVar18 + (-(uint)((int)lVar18 < 0) >> 0x1c)) >> 4;
            iVar66 = (int)((int)((ulong)lVar18 >> 0x20) + (-(uint)(lVar18 < 0) >> 0x1c)) >> 4;
            plVar33[1] = CONCAT44(iVar66,iVar65);
            *plVar33 = CONCAT44(iVar64,iVar62);
            uVar63 = *puVar35;
            auVar67[8] = 100;
            auVar67._0_8_ = 0x6400000064;
            auVar67._9_3_ = 0;
            auVar67[0xc] = 100;
            auVar67._13_3_ = 0;
            auVar6._4_4_ = ((0xff - iVar64) * 100) / 0xdc;
            auVar6._0_4_ = ((0xff - iVar62) * 100) / 0xdc;
            auVar6._8_4_ = ((0xff - iVar65) * 100) / 0xdc;
            auVar6._12_4_ = ((0xff - iVar66) * 100) / 0xdc;
            auVar67 = NEON_smin(auVar6,auVar67,4);
            *puVar35 = CONCAT13(auVar67[0xc] + (char)((uint)uVar63 >> 0x18),
                                CONCAT12(auVar67[8] + (char)((uint)uVar63 >> 0x10),
                                         CONCAT11(auVar67[4] + (char)((uint)uVar63 >> 8),
                                                  auVar67[0] + (char)uVar63)));
            puVar35 = puVar35 + 1;
            plVar33 = plVar33 + 2;
          } while (uVar26 != 0);
          uVar26 = uVar23;
          if (uVar23 == uVar37) goto LAB_001951ec;
        }
        lVar25 = uVar26 + uVar31;
        lVar18 = uVar37 - uVar26;
        piVar32 = (int *)((long)pvVar16 + lVar25 * 4);
        pcVar34 = (char *)(param_4 + lVar25);
        do {
          iVar64 = *piVar32;
          iVar62 = iVar64 + 0xf;
          if (-1 < iVar64) {
            iVar62 = iVar64;
          }
          *piVar32 = iVar62 >> 4;
          iVar62 = ((0xff - (iVar62 >> 4)) * 100) / 0xdc;
          if (99 < iVar62) {
            iVar62 = 100;
          }
          lVar18 = lVar18 + -1;
          *pcVar34 = *pcVar34 + (char)iVar62;
          piVar32 = piVar32 + 1;
          pcVar34 = pcVar34 + 1;
        } while (lVar18 != 0);
      }
LAB_001951ec:
      uVar15 = uVar15 + 1;
      uVar31 = uVar31 + uVar2;
    } while (uVar15 != uVar3);
  }
  if (pvVar16 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(pvVar16);
  }
  if (7 < (int)param_2) {
    uVar31 = 0;
    uVar15 = 0;
    iVar64 = 0;
    iVar62 = 0;
    do {
      if (7 < (int)param_1) {
        pbVar27 = (byte *)(param_4 + (ulong)uVar31);
        pbVar28 = (byte *)(param_5 + (ulong)uVar31);
        uVar23 = uVar37;
        do {
          if (*pbVar28 < 0xfe) {
            iVar62 = iVar62 + 1;
            iVar64 = iVar64 + (uint)(*pbVar27 >> 1);
          }
          uVar23 = uVar23 - 1;
          pbVar27 = pbVar27 + 1;
          pbVar28 = pbVar28 + 1;
        } while (uVar23 != 0);
      }
      uVar15 = uVar15 + 1;
      uVar31 = uVar31 + uVar2;
    } while (uVar15 != uVar3);
    if (iVar62 != 0) {
      if (iVar62 == 0) {
        return 0;
      }
      return iVar64 / iVar62;
    }
  }
  return 0;
}


