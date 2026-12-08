
void myXOR(ulong param_1,ulong param_2,uint param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if ((int)param_3 < 1) {
    return;
  }
  uVar1 = (ulong)param_3;
  if ((param_3 < 8) || ((param_1 < param_2 + uVar1 && (param_2 < param_1 + uVar1)))) {
    uVar3 = 0;
  }
  else {
    if (param_3 < 0x20) {
      uVar4 = 0;
    }
    else {
      uVar3 = uVar1 & 0x7fffffe0;
      puVar6 = (undefined8 *)(param_2 + 0x10);
      puVar8 = (undefined8 *)(param_1 + 0x10);
      uVar4 = uVar3;
      do {
        uVar11 = puVar8[-1];
        uVar9 = puVar8[-2];
        uVar16 = puVar8[1];
        uVar15 = *puVar8;
        uVar4 = uVar4 - 0x20;
        uVar12 = puVar6[-1];
        uVar10 = puVar6[-2];
        uVar14 = puVar6[1];
        uVar13 = *puVar6;
        puVar6 = puVar6 + 4;
        puVar8[-1] = CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)uVar12 >> 0x38),
                              CONCAT16((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)uVar12 >> 0x30)
                                       ,CONCAT15((byte)((ulong)uVar11 >> 0x28) ^
                                                 (byte)((ulong)uVar12 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar11 >> 0x20) ^
                                                          (byte)((ulong)uVar12 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar11 >> 0x18) ^
                                                                   (byte)((ulong)uVar12 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar11 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar12 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar11 >> 8) ^ (byte)((ulong)uVar12 >> 8),
                                                  (byte)uVar11 ^ (byte)uVar12)))))));
        puVar8[-2] = CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ (byte)((ulong)uVar10 >> 0x38),
                              CONCAT16((byte)((ulong)uVar9 >> 0x30) ^ (byte)((ulong)uVar10 >> 0x30),
                                       CONCAT15((byte)((ulong)uVar9 >> 0x28) ^
                                                (byte)((ulong)uVar10 >> 0x28),
                                                CONCAT14((byte)((ulong)uVar9 >> 0x20) ^
                                                         (byte)((ulong)uVar10 >> 0x20),
                                                         CONCAT13((byte)((ulong)uVar9 >> 0x18) ^
                                                                  (byte)((ulong)uVar10 >> 0x18),
                                                                  CONCAT12((byte)((ulong)uVar9 >>
                                                                                 0x10) ^
                                                                           (byte)((ulong)uVar10 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((ulong)
                                                  uVar9 >> 8) ^ (byte)((ulong)uVar10 >> 8),
                                                  (byte)uVar9 ^ (byte)uVar10)))))));
        puVar8[1] = CONCAT17((byte)((ulong)uVar16 >> 0x38) ^ (byte)((ulong)uVar14 >> 0x38),
                             CONCAT16((byte)((ulong)uVar16 >> 0x30) ^ (byte)((ulong)uVar14 >> 0x30),
                                      CONCAT15((byte)((ulong)uVar16 >> 0x28) ^
                                               (byte)((ulong)uVar14 >> 0x28),
                                               CONCAT14((byte)((ulong)uVar16 >> 0x20) ^
                                                        (byte)((ulong)uVar14 >> 0x20),
                                                        CONCAT13((byte)((ulong)uVar16 >> 0x18) ^
                                                                 (byte)((ulong)uVar14 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uVar16 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)uVar14 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uVar16 >> 8) ^ (byte)((ulong)uVar14 >> 8),
                                                  (byte)uVar16 ^ (byte)uVar14)))))));
        *puVar8 = CONCAT17((byte)((ulong)uVar15 >> 0x38) ^ (byte)((ulong)uVar13 >> 0x38),
                           CONCAT16((byte)((ulong)uVar15 >> 0x30) ^ (byte)((ulong)uVar13 >> 0x30),
                                    CONCAT15((byte)((ulong)uVar15 >> 0x28) ^
                                             (byte)((ulong)uVar13 >> 0x28),
                                             CONCAT14((byte)((ulong)uVar15 >> 0x20) ^
                                                      (byte)((ulong)uVar13 >> 0x20),
                                                      CONCAT13((byte)((ulong)uVar15 >> 0x18) ^
                                                               (byte)((ulong)uVar13 >> 0x18),
                                                               CONCAT12((byte)((ulong)uVar15 >> 0x10
                                                                              ) ^ (byte)((ulong)
                                                  uVar13 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar15 >> 8) ^
                                                           (byte)((ulong)uVar13 >> 8),
                                                           (byte)uVar15 ^ (byte)uVar13)))))));
        puVar8 = puVar8 + 4;
      } while (uVar4 != 0);
      if (uVar3 == uVar1) {
        return;
      }
      uVar4 = uVar3;
      if ((param_3 & 0x18) == 0) goto LAB_001c6a78;
    }
    uVar3 = uVar1 & 0x7ffffff8;
    lVar2 = uVar4 - uVar3;
    puVar6 = (undefined8 *)(param_2 + uVar4);
    puVar8 = (undefined8 *)(param_1 + uVar4);
    do {
      uVar9 = *puVar6;
      uVar11 = *puVar8;
      lVar2 = lVar2 + 8;
      *puVar8 = CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)uVar9 >> 0x38),
                         CONCAT16((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)uVar9 >> 0x30),
                                  CONCAT15((byte)((ulong)uVar11 >> 0x28) ^
                                           (byte)((ulong)uVar9 >> 0x28),
                                           CONCAT14((byte)((ulong)uVar11 >> 0x20) ^
                                                    (byte)((ulong)uVar9 >> 0x20),
                                                    CONCAT13((byte)((ulong)uVar11 >> 0x18) ^
                                                             (byte)((ulong)uVar9 >> 0x18),
                                                             CONCAT12((byte)((ulong)uVar11 >> 0x10)
                                                                      ^ (byte)((ulong)uVar9 >> 0x10)
                                                                      ,CONCAT11((byte)((ulong)uVar11
                                                                                      >> 8) ^
                                                                                (byte)((ulong)uVar9
                                                                                      >> 8),
                                                                                (byte)uVar11 ^
                                                                                (byte)uVar9)))))));
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar2 != 0);
    if (uVar3 == uVar1) {
      return;
    }
  }
LAB_001c6a78:
  lVar2 = uVar1 - uVar3;
  pbVar5 = (byte *)(param_1 + uVar3);
  pbVar7 = (byte *)(param_2 + uVar3);
  do {
    lVar2 = lVar2 + -1;
    *pbVar5 = *pbVar5 ^ *pbVar7;
    pbVar5 = pbVar5 + 1;
    pbVar7 = pbVar7 + 1;
  } while (lVar2 != 0);
  return;
}


