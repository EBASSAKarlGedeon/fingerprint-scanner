
undefined8 OFB_DecFinal(long param_1,ulong param_2,uint *param_3)

{
  byte *pbVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  undefined8 *puVar9;
  ulong uVar10;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  undefined8 uVar11;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  
  uVar2 = *(uint *)(param_1 + 0x38);
  uVar10 = (ulong)uVar2;
  *param_3 = uVar2;
  AES_Encrypt(param_1 + 0x3c,param_1 + 0x18U);
  if (uVar2 == 0) goto LAB_001c6360;
  if ((uVar2 < 8) || ((param_2 < param_1 + uVar10 + 0x28 && (param_1 + 0x18U < param_2 + uVar10))))
  {
    uVar3 = 0;
  }
  else {
    if (uVar2 < 0x20) {
      uVar5 = 0;
    }
    else {
      uVar3 = uVar10 & 0xffffffe0;
      puVar7 = (undefined8 *)(param_1 + 0x28);
      puVar9 = (undefined8 *)(param_2 + 0x10);
      uVar5 = uVar3;
      do {
        uVar28 = puVar7[-1];
        uVar26 = puVar7[-2];
        uVar27 = puVar7[1];
        uVar11 = *puVar7;
        uVar5 = uVar5 - 0x20;
        uVar30 = puVar7[3];
        uVar29 = puVar7[2];
        puVar7 = puVar7 + 4;
        bVar12 = (byte)((ulong)uVar11 >> 8);
        bVar13 = (byte)((ulong)uVar11 >> 0x10);
        bVar14 = (byte)((ulong)uVar11 >> 0x18);
        bVar15 = (byte)((ulong)uVar11 >> 0x20);
        bVar16 = (byte)((ulong)uVar11 >> 0x28);
        bVar17 = (byte)((ulong)uVar11 >> 0x30);
        bVar18 = (byte)((ulong)uVar11 >> 0x38);
        bVar19 = (byte)((ulong)uVar27 >> 8);
        bVar20 = (byte)((ulong)uVar27 >> 0x10);
        bVar21 = (byte)((ulong)uVar27 >> 0x18);
        bVar22 = (byte)((ulong)uVar27 >> 0x20);
        bVar23 = (byte)((ulong)uVar27 >> 0x28);
        bVar24 = (byte)((ulong)uVar27 >> 0x30);
        bVar25 = (byte)((ulong)uVar27 >> 0x38);
        puVar9[-1] = CONCAT17((byte)((ulong)uVar28 >> 0x38) ^ bVar25,
                              CONCAT16((byte)((ulong)uVar28 >> 0x30) ^ bVar24,
                                       CONCAT15((byte)((ulong)uVar28 >> 0x28) ^ bVar23,
                                                CONCAT14((byte)((ulong)uVar28 >> 0x20) ^ bVar22,
                                                         CONCAT13((byte)((ulong)uVar28 >> 0x18) ^
                                                                  bVar21,CONCAT12((byte)((ulong)
                                                  uVar28 >> 0x10) ^ bVar20,
                                                  CONCAT11((byte)((ulong)uVar28 >> 8) ^ bVar19,
                                                           (byte)uVar28 ^ (byte)uVar27)))))));
        puVar9[-2] = CONCAT17((byte)((ulong)uVar26 >> 0x38) ^ bVar18,
                              CONCAT16((byte)((ulong)uVar26 >> 0x30) ^ bVar17,
                                       CONCAT15((byte)((ulong)uVar26 >> 0x28) ^ bVar16,
                                                CONCAT14((byte)((ulong)uVar26 >> 0x20) ^ bVar15,
                                                         CONCAT13((byte)((ulong)uVar26 >> 0x18) ^
                                                                  bVar14,CONCAT12((byte)((ulong)
                                                  uVar26 >> 0x10) ^ bVar13,
                                                  CONCAT11((byte)((ulong)uVar26 >> 8) ^ bVar12,
                                                           (byte)uVar26 ^ (byte)uVar11)))))));
        puVar9[1] = CONCAT17(bVar25 ^ (byte)((ulong)uVar30 >> 0x38),
                             CONCAT16(bVar24 ^ (byte)((ulong)uVar30 >> 0x30),
                                      CONCAT15(bVar23 ^ (byte)((ulong)uVar30 >> 0x28),
                                               CONCAT14(bVar22 ^ (byte)((ulong)uVar30 >> 0x20),
                                                        CONCAT13(bVar21 ^ (byte)((ulong)uVar30 >>
                                                                                0x18),
                                                                 CONCAT12(bVar20 ^ (byte)((ulong)
                                                  uVar30 >> 0x10),
                                                  CONCAT11(bVar19 ^ (byte)((ulong)uVar30 >> 8),
                                                           (byte)uVar27 ^ (byte)uVar30)))))));
        *puVar9 = CONCAT17(bVar18 ^ (byte)((ulong)uVar29 >> 0x38),
                           CONCAT16(bVar17 ^ (byte)((ulong)uVar29 >> 0x30),
                                    CONCAT15(bVar16 ^ (byte)((ulong)uVar29 >> 0x28),
                                             CONCAT14(bVar15 ^ (byte)((ulong)uVar29 >> 0x20),
                                                      CONCAT13(bVar14 ^ (byte)((ulong)uVar29 >> 0x18
                                                                              ),
                                                               CONCAT12(bVar13 ^ (byte)((ulong)
                                                  uVar29 >> 0x10),
                                                  CONCAT11(bVar12 ^ (byte)((ulong)uVar29 >> 8),
                                                           (byte)uVar11 ^ (byte)uVar29)))))));
        puVar9 = puVar9 + 4;
      } while (uVar5 != 0);
      if (uVar3 == uVar10) goto LAB_001c6360;
      uVar5 = uVar3;
      if ((uVar2 & 0x18) == 0) goto LAB_001c6334;
    }
    uVar3 = uVar10 & 0xfffffff8;
    lVar4 = uVar5 - uVar3;
    puVar7 = (undefined8 *)(uVar5 + param_1 + 0x28);
    puVar9 = (undefined8 *)(param_2 + uVar5);
    do {
      uVar11 = *puVar7;
      uVar27 = puVar7[-2];
      lVar4 = lVar4 + 8;
      puVar7 = puVar7 + 1;
      *puVar9 = CONCAT17((byte)((ulong)uVar27 >> 0x38) ^ (byte)((ulong)uVar11 >> 0x38),
                         CONCAT16((byte)((ulong)uVar27 >> 0x30) ^ (byte)((ulong)uVar11 >> 0x30),
                                  CONCAT15((byte)((ulong)uVar27 >> 0x28) ^
                                           (byte)((ulong)uVar11 >> 0x28),
                                           CONCAT14((byte)((ulong)uVar27 >> 0x20) ^
                                                    (byte)((ulong)uVar11 >> 0x20),
                                                    CONCAT13((byte)((ulong)uVar27 >> 0x18) ^
                                                             (byte)((ulong)uVar11 >> 0x18),
                                                             CONCAT12((byte)((ulong)uVar27 >> 0x10)
                                                                      ^ (byte)((ulong)uVar11 >> 0x10
                                                                              ),
                                                                      CONCAT11((byte)((ulong)uVar27
                                                                                     >> 8) ^
                                                                               (byte)((ulong)uVar11
                                                                                     >> 8),
                                                                               (byte)uVar27 ^
                                                                               (byte)uVar11)))))));
      puVar9 = puVar9 + 1;
    } while (lVar4 != 0);
    if (uVar3 == uVar10) goto LAB_001c6360;
  }
LAB_001c6334:
  lVar4 = uVar10 - uVar3;
  pbVar6 = (byte *)(uVar3 + param_1 + 0x28);
  pbVar8 = (byte *)(param_2 + uVar3);
  do {
    bVar12 = *pbVar6;
    pbVar1 = pbVar6 + -0x10;
    lVar4 = lVar4 + -1;
    pbVar6 = pbVar6 + 1;
    *pbVar8 = *pbVar1 ^ bVar12;
    pbVar8 = pbVar8 + 1;
  } while (lVar4 != 0);
LAB_001c6360:
  *param_3 = uVar2;
  return 0;
}


