
undefined8 AES_DecFinal(int *param_1,int *param_2,uint *param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  ulong uVar8;
  long lVar9;
  int *piVar10;
  undefined8 *puVar11;
  int *piVar12;
  undefined8 *puVar13;
  ulong uVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  
  iVar2 = *param_1;
  if (iVar2 < 3) {
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        return 0x1001;
      }
      uVar3 = CBC_DecFinal();
      return uVar3;
    }
    iVar2 = param_1[0xe];
    if (iVar2 == 0) {
      uVar6 = 0;
    }
    else {
      *param_3 = 0x10;
      if (iVar2 != 0x10) {
        return 0x1005;
      }
      *param_2 = param_1[10];
      param_2[1] = param_1[0xb];
      param_2[2] = param_1[0xc];
      param_2[3] = param_1[0xd];
      AES_Decrypt(param_1 + 0xf);
      if (param_1[1] == 1) {
        uVar6 = 0x10;
      }
      else if (param_1[1] == 2) {
        pbVar7 = (byte *)((long)param_2 + 0xf);
        bVar15 = *pbVar7;
        uVar4 = (ulong)bVar15;
        uVar14 = uVar4;
        if (bVar15 - 0x11 < 0xfffffff0) {
          uVar6 = 0xfffff00d;
        }
        else {
          do {
            if ((uint)*pbVar7 != (uint)bVar15) {
              uVar4 = 0x1003;
              break;
            }
            uVar14 = uVar14 - 1;
            pbVar7 = pbVar7 + -1;
          } while (uVar14 != 0);
          uVar6 = 0x10 - (int)uVar4;
        }
      }
      else {
        uVar6 = 0xfffff00f;
      }
    }
    *param_3 = uVar6;
    return 0;
  }
  if (iVar2 != 3) {
    if (iVar2 != 4) {
      return 0x1001;
    }
    uVar6 = param_1[0xe];
    *param_3 = uVar6;
    AES_Encrypt(param_1 + 0xf,param_1 + 6);
    uVar30 = *(undefined8 *)(param_1 + 8);
    uVar3 = *(undefined8 *)(param_1 + 6);
    uVar31 = *(undefined8 *)(param_1 + 0xc);
    uVar29 = *(undefined8 *)(param_1 + 10);
    *(ulong *)(param_1 + 8) =
         CONCAT17((byte)((ulong)uVar31 >> 0x38) ^ (byte)((ulong)uVar30 >> 0x38),
                  CONCAT16((byte)((ulong)uVar31 >> 0x30) ^ (byte)((ulong)uVar30 >> 0x30),
                           CONCAT15((byte)((ulong)uVar31 >> 0x28) ^ (byte)((ulong)uVar30 >> 0x28),
                                    CONCAT14((byte)((ulong)uVar31 >> 0x20) ^
                                             (byte)((ulong)uVar30 >> 0x20),
                                             CONCAT13((byte)((ulong)uVar31 >> 0x18) ^
                                                      (byte)((ulong)uVar30 >> 0x18),
                                                      CONCAT12((byte)((ulong)uVar31 >> 0x10) ^
                                                               (byte)((ulong)uVar30 >> 0x10),
                                                               CONCAT11((byte)((ulong)uVar31 >> 8) ^
                                                                        (byte)((ulong)uVar30 >> 8),
                                                                        (byte)uVar31 ^ (byte)uVar30)
                                                              ))))));
    *(ulong *)(param_1 + 6) =
         CONCAT17((byte)((ulong)uVar29 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                  CONCAT16((byte)((ulong)uVar29 >> 0x30) ^ (byte)((ulong)uVar3 >> 0x30),
                           CONCAT15((byte)((ulong)uVar29 >> 0x28) ^ (byte)((ulong)uVar3 >> 0x28),
                                    CONCAT14((byte)((ulong)uVar29 >> 0x20) ^
                                             (byte)((ulong)uVar3 >> 0x20),
                                             CONCAT13((byte)((ulong)uVar29 >> 0x18) ^
                                                      (byte)((ulong)uVar3 >> 0x18),
                                                      CONCAT12((byte)((ulong)uVar29 >> 0x10) ^
                                                               (byte)((ulong)uVar3 >> 0x10),
                                                               CONCAT11((byte)((ulong)uVar29 >> 8) ^
                                                                        (byte)((ulong)uVar3 >> 8),
                                                                        (byte)uVar29 ^ (byte)uVar3))
                                                     )))));
    memcpy(param_2,param_1 + 6,(ulong)uVar6);
    *param_3 = uVar6;
    return 0;
  }
  uVar6 = param_1[0xe];
  uVar14 = (ulong)uVar6;
  *param_3 = uVar6;
  AES_Encrypt(param_1 + 0xf,param_1 + 6);
  if (uVar6 == 0) goto LAB_001c6620;
  if ((uVar6 < 8) ||
     ((param_2 < (int *)((long)param_1 + uVar14 + 0x28) &&
      (param_1 + 6 < (int *)((long)param_2 + uVar14))))) {
    uVar4 = 0;
  }
  else {
    if (uVar6 < 0x20) {
      uVar8 = 0;
    }
    else {
      uVar4 = uVar14 & 0xffffffe0;
      piVar10 = param_1 + 10;
      piVar12 = param_2 + 4;
      uVar8 = uVar4;
      do {
        uVar31 = *(undefined8 *)(piVar10 + -2);
        uVar29 = *(undefined8 *)(piVar10 + -4);
        uVar30 = *(undefined8 *)(piVar10 + 2);
        uVar3 = *(undefined8 *)piVar10;
        uVar8 = uVar8 - 0x20;
        uVar33 = *(undefined8 *)(piVar10 + 6);
        uVar32 = *(undefined8 *)(piVar10 + 4);
        piVar10 = piVar10 + 8;
        bVar15 = (byte)((ulong)uVar3 >> 8);
        bVar16 = (byte)((ulong)uVar3 >> 0x10);
        bVar17 = (byte)((ulong)uVar3 >> 0x18);
        bVar18 = (byte)((ulong)uVar3 >> 0x20);
        bVar19 = (byte)((ulong)uVar3 >> 0x28);
        bVar20 = (byte)((ulong)uVar3 >> 0x30);
        bVar21 = (byte)((ulong)uVar3 >> 0x38);
        bVar22 = (byte)((ulong)uVar30 >> 8);
        bVar23 = (byte)((ulong)uVar30 >> 0x10);
        bVar24 = (byte)((ulong)uVar30 >> 0x18);
        bVar25 = (byte)((ulong)uVar30 >> 0x20);
        bVar26 = (byte)((ulong)uVar30 >> 0x28);
        bVar27 = (byte)((ulong)uVar30 >> 0x30);
        bVar28 = (byte)((ulong)uVar30 >> 0x38);
        *(ulong *)(piVar12 + -2) =
             CONCAT17((byte)((ulong)uVar31 >> 0x38) ^ bVar28,
                      CONCAT16((byte)((ulong)uVar31 >> 0x30) ^ bVar27,
                               CONCAT15((byte)((ulong)uVar31 >> 0x28) ^ bVar26,
                                        CONCAT14((byte)((ulong)uVar31 >> 0x20) ^ bVar25,
                                                 CONCAT13((byte)((ulong)uVar31 >> 0x18) ^ bVar24,
                                                          CONCAT12((byte)((ulong)uVar31 >> 0x10) ^
                                                                   bVar23,CONCAT11((byte)((ulong)
                                                  uVar31 >> 8) ^ bVar22,(byte)uVar31 ^ (byte)uVar30)
                                                  ))))));
        *(ulong *)(piVar12 + -4) =
             CONCAT17((byte)((ulong)uVar29 >> 0x38) ^ bVar21,
                      CONCAT16((byte)((ulong)uVar29 >> 0x30) ^ bVar20,
                               CONCAT15((byte)((ulong)uVar29 >> 0x28) ^ bVar19,
                                        CONCAT14((byte)((ulong)uVar29 >> 0x20) ^ bVar18,
                                                 CONCAT13((byte)((ulong)uVar29 >> 0x18) ^ bVar17,
                                                          CONCAT12((byte)((ulong)uVar29 >> 0x10) ^
                                                                   bVar16,CONCAT11((byte)((ulong)
                                                  uVar29 >> 8) ^ bVar15,(byte)uVar29 ^ (byte)uVar3))
                                                  )))));
        *(ulong *)(piVar12 + 2) =
             CONCAT17(bVar28 ^ (byte)((ulong)uVar33 >> 0x38),
                      CONCAT16(bVar27 ^ (byte)((ulong)uVar33 >> 0x30),
                               CONCAT15(bVar26 ^ (byte)((ulong)uVar33 >> 0x28),
                                        CONCAT14(bVar25 ^ (byte)((ulong)uVar33 >> 0x20),
                                                 CONCAT13(bVar24 ^ (byte)((ulong)uVar33 >> 0x18),
                                                          CONCAT12(bVar23 ^ (byte)((ulong)uVar33 >>
                                                                                  0x10),
                                                                   CONCAT11(bVar22 ^ (byte)((ulong)
                                                  uVar33 >> 8),(byte)uVar30 ^ (byte)uVar33)))))));
        *(ulong *)piVar12 =
             CONCAT17(bVar21 ^ (byte)((ulong)uVar32 >> 0x38),
                      CONCAT16(bVar20 ^ (byte)((ulong)uVar32 >> 0x30),
                               CONCAT15(bVar19 ^ (byte)((ulong)uVar32 >> 0x28),
                                        CONCAT14(bVar18 ^ (byte)((ulong)uVar32 >> 0x20),
                                                 CONCAT13(bVar17 ^ (byte)((ulong)uVar32 >> 0x18),
                                                          CONCAT12(bVar16 ^ (byte)((ulong)uVar32 >>
                                                                                  0x10),
                                                                   CONCAT11(bVar15 ^ (byte)((ulong)
                                                  uVar32 >> 8),(byte)uVar3 ^ (byte)uVar32)))))));
        piVar12 = piVar12 + 8;
      } while (uVar8 != 0);
      if (uVar4 == uVar14) goto LAB_001c6620;
      uVar8 = uVar4;
      if ((uVar6 & 0x18) == 0) goto LAB_001c65f4;
    }
    uVar4 = uVar14 & 0xfffffff8;
    lVar9 = uVar8 - uVar4;
    puVar11 = (undefined8 *)((long)param_1 + uVar8 + 0x28);
    puVar13 = (undefined8 *)((long)param_2 + uVar8);
    do {
      uVar3 = *puVar11;
      uVar30 = puVar11[-2];
      lVar9 = lVar9 + 8;
      puVar11 = puVar11 + 1;
      *puVar13 = CONCAT17((byte)((ulong)uVar30 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                          CONCAT16((byte)((ulong)uVar30 >> 0x30) ^ (byte)((ulong)uVar3 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar30 >> 0x28) ^
                                            (byte)((ulong)uVar3 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar30 >> 0x20) ^
                                                     (byte)((ulong)uVar3 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar30 >> 0x18) ^
                                                              (byte)((ulong)uVar3 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar30 >> 0x10)
                                                                       ^ (byte)((ulong)uVar3 >> 0x10
                                                                               ),
                                                                       CONCAT11((byte)((ulong)uVar30
                                                                                      >> 8) ^
                                                                                (byte)((ulong)uVar3
                                                                                      >> 8),
                                                                                (byte)uVar30 ^
                                                                                (byte)uVar3)))))));
      puVar13 = puVar13 + 1;
    } while (lVar9 != 0);
    if (uVar4 == uVar14) goto LAB_001c6620;
  }
LAB_001c65f4:
  lVar9 = uVar14 - uVar4;
  pbVar7 = (byte *)((long)param_1 + uVar4 + 0x28);
  pbVar5 = (byte *)((long)param_2 + uVar4);
  do {
    bVar15 = *pbVar7;
    pbVar1 = pbVar7 + -0x10;
    lVar9 = lVar9 + -1;
    pbVar7 = pbVar7 + 1;
    *pbVar5 = *pbVar1 ^ bVar15;
    pbVar5 = pbVar5 + 1;
  } while (lVar9 != 0);
LAB_001c6620:
  *param_3 = uVar6;
  return 0;
}


