
undefined8
Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_SecureObjectImport
          (long *param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  ulong uVar33;
  ulong uVar34;
  undefined8 uVar35;
  ulong uVar36;
  long lVar37;
  ulong uVar38;
  ulong uVar39;
  byte *pbVar40;
  undefined8 *puVar41;
  undefined8 *puVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  
  if (DAT_00118848 != '\x01') {
    return 0;
  }
  uVar33 = (**(code **)(*param_1 + 0x5c0))(param_1,param_4,0);
  if ((int)param_3 < 1) {
    return 0xffffffffffffffff;
  }
  if (uVar33 == 0) {
    return 0xffffffffffffffff;
  }
  uVar34 = AEROX_BSP_MEMORY_ALLOC(param_3);
  uVar36 = (ulong)param_3;
  if ((param_3 < 8) || ((uVar34 < uVar33 + uVar36 && (uVar33 < uVar34 + uVar36)))) {
    uVar38 = 0;
  }
  else {
    if (param_3 < 0x20) {
      uVar39 = 0;
    }
    else {
      uVar38 = uVar36 & 0x7fffffe0;
      puVar41 = (undefined8 *)(uVar34 + 0x10);
      pbVar40 = (byte *)(uVar36 + uVar33 + -0x10);
      uVar39 = uVar38;
      do {
        pbVar1 = pbVar40 + -0x10;
        pbVar18 = pbVar40 + -0xf;
        pbVar19 = pbVar40 + -0xe;
        pbVar20 = pbVar40 + -0xd;
        pbVar21 = pbVar40 + -0xc;
        pbVar22 = pbVar40 + -0xb;
        pbVar23 = pbVar40 + -10;
        pbVar24 = pbVar40 + -9;
        pbVar25 = pbVar40 + -8;
        pbVar26 = pbVar40 + -7;
        pbVar27 = pbVar40 + -6;
        pbVar28 = pbVar40 + -5;
        pbVar29 = pbVar40 + -4;
        pbVar30 = pbVar40 + -3;
        pbVar31 = pbVar40 + -2;
        pbVar32 = pbVar40 + -1;
        bVar2 = *pbVar40;
        pbVar3 = pbVar40 + 1;
        pbVar4 = pbVar40 + 2;
        pbVar5 = pbVar40 + 3;
        pbVar6 = pbVar40 + 4;
        pbVar7 = pbVar40 + 5;
        pbVar8 = pbVar40 + 6;
        pbVar9 = pbVar40 + 7;
        pbVar10 = pbVar40 + 8;
        pbVar11 = pbVar40 + 9;
        pbVar12 = pbVar40 + 10;
        pbVar13 = pbVar40 + 0xb;
        pbVar14 = pbVar40 + 0xc;
        pbVar15 = pbVar40 + 0xd;
        pbVar16 = pbVar40 + 0xe;
        pbVar17 = pbVar40 + 0xf;
        uVar39 = uVar39 - 0x20;
        pbVar40 = pbVar40 + -0x20;
        auVar43[0] = ~bVar2;
        auVar43[1] = ~*pbVar3;
        auVar43[2] = ~*pbVar4;
        auVar43[3] = ~*pbVar5;
        auVar43[4] = ~*pbVar6;
        auVar43[5] = ~*pbVar7;
        auVar43[6] = ~*pbVar8;
        auVar43[7] = ~*pbVar9;
        auVar43[8] = ~*pbVar10;
        auVar43[9] = ~*pbVar11;
        auVar43[10] = ~*pbVar12;
        auVar43[0xb] = ~*pbVar13;
        auVar43[0xc] = ~*pbVar14;
        auVar43[0xd] = ~*pbVar15;
        auVar43[0xe] = ~*pbVar16;
        auVar43[0xf] = ~*pbVar17;
        auVar44[0] = ~*pbVar1;
        auVar44[1] = ~*pbVar18;
        auVar44[2] = ~*pbVar19;
        auVar44[3] = ~*pbVar20;
        auVar44[4] = ~*pbVar21;
        auVar44[5] = ~*pbVar22;
        auVar44[6] = ~*pbVar23;
        auVar44[7] = ~*pbVar24;
        auVar44[8] = ~*pbVar25;
        auVar44[9] = ~*pbVar26;
        auVar44[10] = ~*pbVar27;
        auVar44[0xb] = ~*pbVar28;
        auVar44[0xc] = ~*pbVar29;
        auVar44[0xd] = ~*pbVar30;
        auVar44[0xe] = ~*pbVar31;
        auVar44[0xf] = ~*pbVar32;
        auVar43 = NEON_rev64(auVar43,1);
        auVar44 = NEON_rev64(auVar44,1);
        auVar43 = NEON_ext(auVar43,auVar43,8,1);
        auVar44 = NEON_ext(auVar44,auVar44,8,1);
        puVar41[-1] = auVar43._8_8_;
        puVar41[-2] = auVar43._0_8_;
        puVar41[1] = auVar44._8_8_;
        *puVar41 = auVar44._0_8_;
        puVar41 = puVar41 + 4;
      } while (uVar39 != 0);
      if (uVar38 == uVar36) goto LAB_00106b48;
      uVar39 = uVar38;
      if ((param_3 & 0x18) == 0) goto LAB_00106b28;
    }
    uVar38 = uVar36 & 0x7ffffff8;
    lVar37 = uVar39 - uVar38;
    puVar41 = (undefined8 *)((uVar36 - uVar39) + uVar33);
    puVar42 = (undefined8 *)(uVar34 + uVar39);
    do {
      puVar41 = puVar41 + -1;
      uVar35 = *puVar41;
      lVar37 = lVar37 + 8;
      uVar35 = NEON_rev64(CONCAT17(~(byte)((ulong)uVar35 >> 0x38),
                                   CONCAT16(~(byte)((ulong)uVar35 >> 0x30),
                                            CONCAT15(~(byte)((ulong)uVar35 >> 0x28),
                                                     CONCAT14(~(byte)((ulong)uVar35 >> 0x20),
                                                              CONCAT13(~(byte)((ulong)uVar35 >> 0x18
                                                                              ),CONCAT12(~(byte)((
                                                  ulong)uVar35 >> 0x10),
                                                  CONCAT11(~(byte)((ulong)uVar35 >> 8),~(byte)uVar35
                                                          ))))))),1);
      *puVar42 = uVar35;
      puVar42 = puVar42 + 1;
    } while (lVar37 != 0);
    if (uVar38 == uVar36) goto LAB_00106b48;
  }
LAB_00106b28:
  lVar37 = uVar36 - uVar38;
  pbVar40 = (byte *)(uVar34 + uVar38);
  do {
    pbVar1 = (byte *)((uVar33 - 1) + lVar37);
    lVar37 = lVar37 + -1;
    *pbVar40 = ~*pbVar1;
    pbVar40 = pbVar40 + 1;
  } while (lVar37 != 0);
LAB_00106b48:
  uVar35 = AEROX_SECURE_CREATE_OBJECT(param_3,uVar34,1);
  AEROX_BSP_MEMORY_FREE(uVar34);
  (**(code **)(*param_1 + 0x600))(param_1,param_4,uVar33,2);
  return uVar35;
}


