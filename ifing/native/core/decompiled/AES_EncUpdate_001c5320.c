
undefined8 AES_EncUpdate(int *param_1,uint *param_2,int param_3,uint *param_4,uint *param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar2 = *param_1;
  if (iVar2 < 3) {
    if (iVar2 == 1) {
      uVar6 = param_1[0xe];
      uVar4 = (ulong)uVar6;
      *param_5 = uVar6 + param_3;
      if (uVar6 + param_3 < 0x10) goto LAB_001c55ac;
      if (param_2 == param_4) {
        return 0x1001;
      }
      uVar6 = 0x10 - uVar6;
      memcpy((void *)((long)param_1 + uVar4 + 0x28),param_2,(long)(int)uVar6);
      param_2 = (uint *)((long)param_2 + (ulong)uVar6);
      *param_4 = param_1[10];
      param_4[1] = param_1[0xb];
      param_4[2] = param_1[0xc];
      param_4[3] = param_1[0xd];
      AES_Encrypt(param_1 + 0xf,param_4);
      for (uVar6 = param_3 - uVar6; 0xf < uVar6; uVar6 = uVar6 - 0x10) {
        puVar5 = param_4 + 4;
        *puVar5 = *param_2;
        param_4[5] = param_2[1];
        param_4[6] = param_2[2];
        param_4[7] = param_2[3];
        AES_Encrypt(param_1 + 0xf,puVar5);
        param_2 = param_2 + 4;
        param_4 = puVar5;
      }
    }
    else {
      if (iVar2 != 2) {
        return 0x1001;
      }
      uVar6 = param_1[0xe];
      uVar4 = (ulong)uVar6;
      *param_5 = uVar6 + param_3;
      if (uVar6 + param_3 < 0x10) goto LAB_001c55ac;
      if (param_2 == param_4) {
        return 0x1001;
      }
      uVar6 = 0x10 - uVar6;
      memcpy((void *)((long)param_1 + uVar4 + 0x28),param_2,(long)(int)uVar6);
      param_2 = (uint *)((long)param_2 + (ulong)uVar6);
      *param_4 = param_1[10] ^ param_1[6];
      param_4[1] = param_1[0xb] ^ param_1[7];
      param_4[2] = param_1[0xc] ^ param_1[8];
      param_4[3] = param_1[0xd] ^ param_1[9];
      AES_Encrypt(param_1 + 0xf,param_4);
      for (uVar6 = param_3 - uVar6; 0xf < uVar6; uVar6 = uVar6 - 0x10) {
        puVar5 = param_4 + 4;
        *puVar5 = *param_2 ^ *param_4;
        param_4[5] = param_2[1] ^ param_4[1];
        param_4[6] = param_2[2] ^ param_4[2];
        param_4[7] = param_2[3] ^ param_4[3];
        AES_Encrypt(param_1 + 0xf,puVar5);
        param_2 = param_2 + 4;
        param_4 = puVar5;
      }
      param_1[6] = *param_4;
      param_1[7] = param_4[1];
      param_1[8] = param_4[2];
      param_1[9] = param_4[3];
    }
    memcpy(param_1 + 10,param_2,(ulong)uVar6);
    param_1[0xe] = uVar6;
    uVar6 = *param_5 - uVar6;
  }
  else {
    if (iVar2 == 3) {
      uVar6 = param_1[0xe];
      uVar4 = (ulong)uVar6;
      *param_5 = uVar6 + param_3;
      if (0xf < uVar6 + param_3) {
        if (param_2 == param_4) {
          return 0x1001;
        }
        uVar6 = 0x10 - uVar6;
        memcpy((void *)((long)param_1 + uVar4 + 0x28),param_2,(long)(int)uVar6);
        param_2 = (uint *)((long)param_2 + (ulong)uVar6);
        uVar6 = param_3 - uVar6;
        AES_Encrypt(param_1 + 0xf,param_1 + 6);
        *param_4 = param_1[10] ^ param_1[6];
        param_4[1] = param_1[0xb] ^ param_1[7];
        param_4[2] = param_1[0xc] ^ param_1[8];
        param_4[3] = param_1[0xd] ^ param_1[9];
        if (0xf < uVar6) {
          puVar5 = param_4 + 7;
          do {
            AES_Encrypt(param_4,param_1 + 0xf,param_1 + 6);
            uVar6 = uVar6 - 0x10;
            puVar5[-3] = *param_2 ^ param_1[6];
            puVar5[-2] = param_2[1] ^ param_1[7];
            puVar5[-1] = param_2[2] ^ param_1[8];
            puVar1 = param_2 + 3;
            param_2 = param_2 + 4;
            param_4 = (uint *)(ulong)(*puVar1 ^ param_1[9]);
            *puVar5 = *puVar1 ^ param_1[9];
            puVar5 = puVar5 + 4;
          } while (0xf < uVar6);
        }
        goto LAB_001c5764;
      }
    }
    else {
      if (iVar2 != 4) {
        return 0x1001;
      }
      uVar6 = param_1[0xe];
      uVar4 = (ulong)uVar6;
      *param_5 = uVar6 + param_3;
      if (0xf < uVar6 + param_3) {
        if (param_2 == param_4) {
          return 0x1001;
        }
        uVar6 = 0x10 - uVar6;
        memcpy((void *)((long)param_1 + uVar4 + 0x28),param_2,(long)(int)uVar6);
        param_2 = (uint *)((long)param_2 + (ulong)uVar6);
        uVar6 = param_3 - uVar6;
        AES_Encrypt(param_1 + 0xf,param_1 + 6);
        uVar9 = *(undefined8 *)(param_1 + 8);
        uVar8 = *(undefined8 *)(param_1 + 6);
        uVar11 = *(undefined8 *)(param_1 + 0xc);
        uVar10 = *(undefined8 *)(param_1 + 10);
        uVar7 = CONCAT13((byte)((ulong)uVar10 >> 0x18) ^ (byte)((ulong)uVar8 >> 0x18),
                         CONCAT12((byte)((ulong)uVar10 >> 0x10) ^ (byte)((ulong)uVar8 >> 0x10),
                                  CONCAT11((byte)((ulong)uVar10 >> 8) ^ (byte)((ulong)uVar8 >> 8),
                                           (byte)uVar10 ^ (byte)uVar8)));
        *(ulong *)(param_1 + 8) =
             CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)uVar9 >> 0x38),
                      CONCAT16((byte)((ulong)uVar11 >> 0x30) ^ (byte)((ulong)uVar9 >> 0x30),
                               CONCAT15((byte)((ulong)uVar11 >> 0x28) ^ (byte)((ulong)uVar9 >> 0x28)
                                        ,CONCAT14((byte)((ulong)uVar11 >> 0x20) ^
                                                  (byte)((ulong)uVar9 >> 0x20),
                                                  CONCAT13((byte)((ulong)uVar11 >> 0x18) ^
                                                           (byte)((ulong)uVar9 >> 0x18),
                                                           CONCAT12((byte)((ulong)uVar11 >> 0x10) ^
                                                                    (byte)((ulong)uVar9 >> 0x10),
                                                                    CONCAT11((byte)((ulong)uVar11 >>
                                                                                   8) ^
                                                                             (byte)((ulong)uVar9 >>
                                                                                   8),(byte)uVar11 ^
                                                                                      (byte)uVar9)))
                                                 ))));
        *(ulong *)(param_1 + 6) =
             CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ (byte)((ulong)uVar8 >> 0x38),
                      CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ (byte)((ulong)uVar8 >> 0x30),
                               CONCAT15((byte)((ulong)uVar10 >> 0x28) ^ (byte)((ulong)uVar8 >> 0x28)
                                        ,CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                  (byte)((ulong)uVar8 >> 0x20),uVar7))));
        *param_4 = uVar7;
        param_4[1] = param_1[7];
        param_4[2] = param_1[8];
        param_4[3] = param_1[9];
        if (0xf < uVar6) {
          puVar5 = param_4 + 7;
          do {
            AES_Encrypt(param_4,param_1 + 0xf,param_1 + 6);
            uVar7 = param_1[6];
            uVar3 = *param_2;
            uVar6 = uVar6 - 0x10;
            param_1[6] = uVar3 ^ uVar7;
            param_1[7] = param_2[1] ^ param_1[7];
            param_1[8] = param_2[2] ^ param_1[8];
            puVar1 = param_2 + 3;
            param_2 = param_2 + 4;
            param_1[9] = *puVar1 ^ param_1[9];
            puVar5[-3] = uVar3 ^ uVar7;
            puVar5[-2] = param_1[7];
            puVar5[-1] = param_1[8];
            param_4 = (uint *)(ulong)(uint)param_1[9];
            *puVar5 = param_1[9];
            puVar5 = puVar5 + 4;
          } while (0xf < uVar6);
        }
LAB_001c5764:
        memcpy(param_1 + 10,param_2,(ulong)uVar6);
        param_1[0xe] = param_1[0xe] & 0xf0000000U | uVar6;
        uVar6 = *param_5 - uVar6;
        goto LAB_001c57d0;
      }
    }
LAB_001c55ac:
    memcpy((void *)((long)param_1 + uVar4 + 0x28),param_2,(long)param_3);
    uVar6 = 0;
    param_1[0xe] = param_1[0xe] + param_3;
  }
LAB_001c57d0:
  *param_5 = uVar6;
  return 0;
}


