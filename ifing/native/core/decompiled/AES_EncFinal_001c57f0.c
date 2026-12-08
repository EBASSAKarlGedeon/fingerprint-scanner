
int AES_EncFinal(int *param_1,uint *param_2,uint *param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  long lVar7;
  int *piVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  uint *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  ulong uVar14;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  undefined8 uVar15;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  
  iVar2 = *param_1;
  if (2 < iVar2) {
    if (iVar2 != 3) {
      if (iVar2 != 4) {
        return 0x1001;
      }
      uVar13 = param_1[0xe];
      *param_3 = uVar13;
      AES_Encrypt(param_1 + 0xf,param_1 + 6);
      uVar31 = *(undefined8 *)(param_1 + 8);
      uVar15 = *(undefined8 *)(param_1 + 6);
      uVar32 = *(undefined8 *)(param_1 + 0xc);
      uVar30 = *(undefined8 *)(param_1 + 10);
      *(ulong *)(param_1 + 8) =
           CONCAT17((byte)((ulong)uVar32 >> 0x38) ^ (byte)((ulong)uVar31 >> 0x38),
                    CONCAT16((byte)((ulong)uVar32 >> 0x30) ^ (byte)((ulong)uVar31 >> 0x30),
                             CONCAT15((byte)((ulong)uVar32 >> 0x28) ^ (byte)((ulong)uVar31 >> 0x28),
                                      CONCAT14((byte)((ulong)uVar32 >> 0x20) ^
                                               (byte)((ulong)uVar31 >> 0x20),
                                               CONCAT13((byte)((ulong)uVar32 >> 0x18) ^
                                                        (byte)((ulong)uVar31 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar32 >> 0x10) ^
                                                                 (byte)((ulong)uVar31 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar32 >> 8)
                                                                          ^ (byte)((ulong)uVar31 >>
                                                                                  8),
                                                                          (byte)uVar32 ^
                                                                          (byte)uVar31)))))));
      *(ulong *)(param_1 + 6) =
           CONCAT17((byte)((ulong)uVar30 >> 0x38) ^ (byte)((ulong)uVar15 >> 0x38),
                    CONCAT16((byte)((ulong)uVar30 >> 0x30) ^ (byte)((ulong)uVar15 >> 0x30),
                             CONCAT15((byte)((ulong)uVar30 >> 0x28) ^ (byte)((ulong)uVar15 >> 0x28),
                                      CONCAT14((byte)((ulong)uVar30 >> 0x20) ^
                                               (byte)((ulong)uVar15 >> 0x20),
                                               CONCAT13((byte)((ulong)uVar30 >> 0x18) ^
                                                        (byte)((ulong)uVar15 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar30 >> 0x10) ^
                                                                 (byte)((ulong)uVar15 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar30 >> 8)
                                                                          ^ (byte)((ulong)uVar15 >>
                                                                                  8),
                                                                          (byte)uVar30 ^
                                                                          (byte)uVar15)))))));
      memcpy(param_2,param_1 + 6,(ulong)uVar13);
      goto LAB_001c5ad0;
    }
    uVar13 = param_1[0xe];
    uVar14 = (ulong)uVar13;
    *param_3 = 0x10;
    AES_Encrypt(param_1 + 0xf,param_1 + 6);
    if (uVar13 == 0) goto LAB_001c5ad0;
    if ((uVar13 < 8) ||
       ((param_2 < (uint *)((long)param_1 + uVar14 + 0x28) &&
        (param_1 + 6 < (int *)((long)param_2 + uVar14))))) {
      uVar4 = 0;
    }
    else {
      if (uVar13 < 0x20) {
        uVar6 = 0;
      }
      else {
        uVar4 = uVar14 & 0xffffffe0;
        piVar8 = param_1 + 10;
        puVar11 = param_2 + 4;
        uVar6 = uVar4;
        do {
          uVar32 = *(undefined8 *)(piVar8 + -2);
          uVar30 = *(undefined8 *)(piVar8 + -4);
          uVar31 = *(undefined8 *)(piVar8 + 2);
          uVar15 = *(undefined8 *)piVar8;
          uVar6 = uVar6 - 0x20;
          uVar34 = *(undefined8 *)(piVar8 + 6);
          uVar33 = *(undefined8 *)(piVar8 + 4);
          piVar8 = piVar8 + 8;
          bVar16 = (byte)((ulong)uVar15 >> 8);
          bVar17 = (byte)((ulong)uVar15 >> 0x10);
          bVar18 = (byte)((ulong)uVar15 >> 0x18);
          bVar19 = (byte)((ulong)uVar15 >> 0x20);
          bVar20 = (byte)((ulong)uVar15 >> 0x28);
          bVar21 = (byte)((ulong)uVar15 >> 0x30);
          bVar22 = (byte)((ulong)uVar15 >> 0x38);
          bVar23 = (byte)((ulong)uVar31 >> 8);
          bVar24 = (byte)((ulong)uVar31 >> 0x10);
          bVar25 = (byte)((ulong)uVar31 >> 0x18);
          bVar26 = (byte)((ulong)uVar31 >> 0x20);
          bVar27 = (byte)((ulong)uVar31 >> 0x28);
          bVar28 = (byte)((ulong)uVar31 >> 0x30);
          bVar29 = (byte)((ulong)uVar31 >> 0x38);
          *(ulong *)(puVar11 + -2) =
               CONCAT17((byte)((ulong)uVar32 >> 0x38) ^ bVar29,
                        CONCAT16((byte)((ulong)uVar32 >> 0x30) ^ bVar28,
                                 CONCAT15((byte)((ulong)uVar32 >> 0x28) ^ bVar27,
                                          CONCAT14((byte)((ulong)uVar32 >> 0x20) ^ bVar26,
                                                   CONCAT13((byte)((ulong)uVar32 >> 0x18) ^ bVar25,
                                                            CONCAT12((byte)((ulong)uVar32 >> 0x10) ^
                                                                     bVar24,CONCAT11((byte)((ulong)
                                                  uVar32 >> 8) ^ bVar23,(byte)uVar32 ^ (byte)uVar31)
                                                  ))))));
          *(ulong *)(puVar11 + -4) =
               CONCAT17((byte)((ulong)uVar30 >> 0x38) ^ bVar22,
                        CONCAT16((byte)((ulong)uVar30 >> 0x30) ^ bVar21,
                                 CONCAT15((byte)((ulong)uVar30 >> 0x28) ^ bVar20,
                                          CONCAT14((byte)((ulong)uVar30 >> 0x20) ^ bVar19,
                                                   CONCAT13((byte)((ulong)uVar30 >> 0x18) ^ bVar18,
                                                            CONCAT12((byte)((ulong)uVar30 >> 0x10) ^
                                                                     bVar17,CONCAT11((byte)((ulong)
                                                  uVar30 >> 8) ^ bVar16,(byte)uVar30 ^ (byte)uVar15)
                                                  ))))));
          *(ulong *)(puVar11 + 2) =
               CONCAT17(bVar29 ^ (byte)((ulong)uVar34 >> 0x38),
                        CONCAT16(bVar28 ^ (byte)((ulong)uVar34 >> 0x30),
                                 CONCAT15(bVar27 ^ (byte)((ulong)uVar34 >> 0x28),
                                          CONCAT14(bVar26 ^ (byte)((ulong)uVar34 >> 0x20),
                                                   CONCAT13(bVar25 ^ (byte)((ulong)uVar34 >> 0x18),
                                                            CONCAT12(bVar24 ^ (byte)((ulong)uVar34
                                                                                    >> 0x10),
                                                                     CONCAT11(bVar23 ^ (byte)((ulong
                                                  )uVar34 >> 8),(byte)uVar31 ^ (byte)uVar34)))))));
          *(ulong *)puVar11 =
               CONCAT17(bVar22 ^ (byte)((ulong)uVar33 >> 0x38),
                        CONCAT16(bVar21 ^ (byte)((ulong)uVar33 >> 0x30),
                                 CONCAT15(bVar20 ^ (byte)((ulong)uVar33 >> 0x28),
                                          CONCAT14(bVar19 ^ (byte)((ulong)uVar33 >> 0x20),
                                                   CONCAT13(bVar18 ^ (byte)((ulong)uVar33 >> 0x18),
                                                            CONCAT12(bVar17 ^ (byte)((ulong)uVar33
                                                                                    >> 0x10),
                                                                     CONCAT11(bVar16 ^ (byte)((ulong
                                                  )uVar33 >> 8),(byte)uVar15 ^ (byte)uVar33)))))));
          puVar11 = puVar11 + 8;
        } while (uVar6 != 0);
        if (uVar4 == uVar14) goto LAB_001c5ad0;
        uVar6 = uVar4;
        if ((uVar13 & 0x18) == 0) goto LAB_001c5908;
      }
      uVar4 = uVar14 & 0xfffffff8;
      lVar7 = uVar6 - uVar4;
      puVar9 = (undefined8 *)((long)param_1 + uVar6 + 0x28);
      puVar12 = (undefined8 *)((long)param_2 + uVar6);
      do {
        uVar15 = *puVar9;
        uVar31 = puVar9[-2];
        lVar7 = lVar7 + 8;
        puVar9 = puVar9 + 1;
        *puVar12 = CONCAT17((byte)((ulong)uVar31 >> 0x38) ^ (byte)((ulong)uVar15 >> 0x38),
                            CONCAT16((byte)((ulong)uVar31 >> 0x30) ^ (byte)((ulong)uVar15 >> 0x30),
                                     CONCAT15((byte)((ulong)uVar31 >> 0x28) ^
                                              (byte)((ulong)uVar15 >> 0x28),
                                              CONCAT14((byte)((ulong)uVar31 >> 0x20) ^
                                                       (byte)((ulong)uVar15 >> 0x20),
                                                       CONCAT13((byte)((ulong)uVar31 >> 0x18) ^
                                                                (byte)((ulong)uVar15 >> 0x18),
                                                                CONCAT12((byte)((ulong)uVar31 >>
                                                                               0x10) ^
                                                                         (byte)((ulong)uVar15 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar31 >> 8) ^ (byte)((ulong)uVar15 >> 8),
                                                  (byte)uVar31 ^ (byte)uVar15)))))));
        puVar12 = puVar12 + 1;
      } while (lVar7 != 0);
      if (uVar4 == uVar14) goto LAB_001c5ad0;
    }
LAB_001c5908:
    lVar7 = uVar14 - uVar4;
    pbVar10 = (byte *)((long)param_1 + uVar4 + 0x28);
    pbVar5 = (byte *)((long)param_2 + uVar4);
    do {
      bVar16 = *pbVar10;
      pbVar1 = pbVar10 + -0x10;
      lVar7 = lVar7 + -1;
      pbVar10 = pbVar10 + 1;
      *pbVar5 = *pbVar1 ^ bVar16;
      pbVar5 = pbVar5 + 1;
    } while (lVar7 != 0);
    goto LAB_001c5ad0;
  }
  if (iVar2 == 1) {
    iVar2 = param_1[1];
    uVar3 = param_1[0xe];
    if (iVar2 != 2) goto joined_r0x001c58b4;
    iVar2 = 0x10 - uVar3;
    memset((void *)((long)param_1 + (ulong)uVar3 + 0x28),iVar2,(long)iVar2);
    if (0x10 < uVar3) {
      return iVar2;
    }
    if (uVar3 != 0x10) {
      *param_2 = param_1[10];
      param_2[1] = param_1[0xb];
      param_2[2] = param_1[0xc];
      param_2[3] = param_1[0xd];
      AES_Encrypt(param_1 + 0xf,param_2);
      uVar13 = 0x10;
      goto LAB_001c5ad0;
    }
  }
  else {
    if (iVar2 != 2) {
      return 0x1001;
    }
    iVar2 = param_1[1];
    uVar3 = param_1[0xe];
    if (iVar2 != 2) {
joined_r0x001c58b4:
      if (iVar2 != 1) {
        return 0x1001;
      }
      uVar13 = 0;
      if (uVar3 != 0) {
        return 0x1004;
      }
      goto LAB_001c5ad0;
    }
    iVar2 = 0x10 - uVar3;
    memset((void *)((long)param_1 + (ulong)uVar3 + 0x28),iVar2,(long)iVar2);
    if (0x10 < uVar3) {
      return iVar2;
    }
    if (uVar3 != 0x10) {
      *param_2 = param_1[6] ^ param_1[10];
      param_2[1] = param_1[7] ^ param_1[0xb];
      param_2[2] = param_1[8] ^ param_1[0xc];
      param_2[3] = param_1[9] ^ param_1[0xd];
      AES_Encrypt(param_1 + 0xf,param_2);
      uVar13 = 0x10;
      param_1[6] = *param_2;
      param_1[7] = param_2[1];
      param_1[8] = param_2[2];
      param_1[9] = param_2[3];
      goto LAB_001c5ad0;
    }
  }
  uVar13 = 0;
LAB_001c5ad0:
  *param_3 = uVar13;
  return 0;
}


