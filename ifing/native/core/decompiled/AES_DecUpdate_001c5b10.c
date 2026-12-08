
undefined8 AES_DecUpdate(int *param_1,uint *param_2,int param_3,uint *param_4,uint *param_5)

{
  uint *puVar1;
  int iVar2;
  ulong uVar3;
  uint *puVar4;
  uint uVar5;
  
  iVar2 = *param_1;
  if (iVar2 < 3) {
    if (iVar2 == 1) {
      uVar5 = param_1[0xe];
      uVar3 = (ulong)uVar5;
      *param_5 = uVar5 + param_3;
      if (uVar5 + param_3 < 0x11) goto LAB_001c5e8c;
      if (param_2 == param_4) {
        return 0x1001;
      }
      uVar5 = 0x10 - uVar5;
      memcpy((void *)((long)param_1 + uVar3 + 0x28),param_2,(long)(int)uVar5);
      param_2 = (uint *)((long)param_2 + (ulong)uVar5);
      *param_4 = param_1[10];
      param_4[1] = param_1[0xb];
      param_4[2] = param_1[0xc];
      param_4[3] = param_1[0xd];
      AES_Decrypt(param_1 + 0xf,param_4);
      for (uVar5 = param_3 - uVar5; 0x10 < uVar5; uVar5 = uVar5 - 0x10) {
        puVar4 = param_4 + 4;
        *puVar4 = *param_2;
        param_4[5] = param_2[1];
        param_4[6] = param_2[2];
        param_4[7] = param_2[3];
        AES_Decrypt(param_1 + 0xf,puVar4);
        param_2 = param_2 + 4;
        param_4 = puVar4;
      }
    }
    else {
      if (iVar2 != 2) {
        return 0x1001;
      }
      uVar5 = param_1[0xe];
      uVar3 = (ulong)uVar5;
      *param_5 = uVar5 + param_3;
      if (uVar5 + param_3 < 0x11) goto LAB_001c5e8c;
      if (param_2 == param_4) {
        return 0x1001;
      }
      uVar5 = 0x10 - uVar5;
      memcpy((void *)((long)param_1 + uVar3 + 0x28),param_2,(long)(int)uVar5);
      param_2 = (uint *)((long)param_2 + (ulong)uVar5);
      uVar5 = param_3 - uVar5;
      *param_4 = param_1[10];
      param_4[1] = param_1[0xb];
      param_4[2] = param_1[0xc];
      param_4[3] = param_1[0xd];
      AES_Decrypt(param_1 + 0xf,param_4);
      *param_4 = param_1[6] ^ *param_4;
      param_4[1] = param_1[7] ^ param_4[1];
      param_4[2] = param_1[8] ^ param_4[2];
      param_4[3] = param_1[9] ^ param_4[3];
      if (0x10 < uVar5) {
        puVar4 = param_4 + 4;
        *puVar4 = *param_2;
        param_4[5] = param_2[1];
        param_4[6] = param_2[2];
        param_4[7] = param_2[3];
        AES_Decrypt(param_1 + 0xf,puVar4);
        uVar5 = uVar5 - 0x10;
        param_2 = param_2 + 4;
        *puVar4 = param_1[10] ^ *puVar4;
        param_4[5] = param_1[0xb] ^ param_4[5];
        param_4[6] = param_1[0xc] ^ param_4[6];
        param_4[7] = param_1[0xd] ^ param_4[7];
        if (0x10 < uVar5) {
          param_4 = param_4 + 8;
          do {
            *param_4 = *param_2;
            param_4[1] = param_2[1];
            param_4[2] = param_2[2];
            param_4[3] = param_2[3];
            AES_Decrypt(param_1 + 0xf,param_4);
            uVar5 = uVar5 - 0x10;
            *param_4 = param_2[-4] ^ *param_4;
            param_4[1] = param_2[-3] ^ param_4[1];
            param_4[2] = param_2[-2] ^ param_4[2];
            puVar4 = param_2 + -1;
            param_2 = param_2 + 4;
            param_4[3] = *puVar4 ^ param_4[3];
            param_4 = param_4 + 4;
          } while (0x10 < uVar5);
        }
      }
      param_1[6] = param_2[-4];
      param_1[7] = param_2[-3];
      param_1[8] = param_2[-2];
      param_1[9] = param_2[-1];
    }
    memcpy(param_1 + 10,param_2,(ulong)uVar5);
    param_1[0xe] = param_1[0xe] & 0xf0000000U | uVar5;
    uVar5 = *param_5 - uVar5;
  }
  else {
    if (iVar2 == 3) {
      uVar5 = param_1[0xe];
      uVar3 = (ulong)uVar5;
      *param_5 = uVar5 + param_3;
      if (0x10 < uVar5 + param_3) {
        if (param_4 == param_2) {
          return 0x1001;
        }
        uVar5 = 0x10 - uVar5;
        memcpy((void *)((long)param_1 + uVar3 + 0x28),param_2,(long)(int)uVar5);
        param_2 = (uint *)((long)param_2 + (ulong)uVar5);
        uVar5 = param_3 - uVar5;
        AES_Encrypt(param_1 + 0xf,param_1 + 6);
        *param_4 = param_1[10] ^ param_1[6];
        param_4[1] = param_1[0xb] ^ param_1[7];
        param_4[2] = param_1[0xc] ^ param_1[8];
        param_4[3] = param_1[0xd] ^ param_1[9];
        if (0x10 < uVar5) {
          puVar4 = param_4 + 7;
          do {
            AES_Encrypt(param_4,param_1 + 0xf,param_1 + 6);
            uVar5 = uVar5 - 0x10;
            puVar4[-3] = *param_2 ^ param_1[6];
            puVar4[-2] = param_2[1] ^ param_1[7];
            puVar4[-1] = param_2[2] ^ param_1[8];
            puVar1 = param_2 + 3;
            param_2 = param_2 + 4;
            param_4 = (uint *)(ulong)(*puVar1 ^ param_1[9]);
            *puVar4 = *puVar1 ^ param_1[9];
            puVar4 = puVar4 + 4;
          } while (0x10 < uVar5);
        }
        goto LAB_001c606c;
      }
    }
    else {
      if (iVar2 != 4) {
        return 0x1001;
      }
      uVar5 = param_1[0xe];
      uVar3 = (ulong)uVar5;
      *param_5 = uVar5 + param_3;
      if (0x10 < uVar5 + param_3) {
        if (param_4 == param_2) {
          return 0x1001;
        }
        uVar5 = 0x10 - uVar5;
        memcpy((void *)((long)param_1 + uVar3 + 0x28),param_2,(long)(int)uVar5);
        param_2 = (uint *)((long)param_2 + (ulong)uVar5);
        uVar5 = param_3 - uVar5;
        AES_Encrypt(param_1 + 0xf,param_1 + 6);
        *param_4 = param_1[10] ^ param_1[6];
        param_4[1] = param_1[0xb] ^ param_1[7];
        param_4[2] = param_1[0xc] ^ param_1[8];
        param_4[3] = param_1[0xd] ^ param_1[9];
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0xc);
        *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_1 + 10);
        if (0x10 < uVar5) {
          puVar4 = param_4 + 7;
          do {
            AES_Encrypt(param_4,param_1 + 0xf,param_1 + 6);
            uVar5 = uVar5 - 0x10;
            puVar4[-3] = *param_2 ^ param_1[6];
            puVar4[-2] = param_2[1] ^ param_1[7];
            puVar4[-1] = param_2[2] ^ param_1[8];
            *puVar4 = param_2[3] ^ param_1[9];
            param_1[6] = *param_2;
            param_1[7] = param_2[1];
            param_1[8] = param_2[2];
            puVar1 = param_2 + 3;
            param_4 = (uint *)(ulong)*puVar1;
            param_2 = param_2 + 4;
            param_1[9] = *puVar1;
            puVar4 = puVar4 + 4;
          } while (0x10 < uVar5);
        }
LAB_001c606c:
        memcpy(param_1 + 10,param_2,(ulong)uVar5);
        param_1[0xe] = param_1[0xe] & 0xf0000000U | uVar5;
        uVar5 = *param_5 - uVar5;
        goto LAB_001c6094;
      }
    }
LAB_001c5e8c:
    memcpy((void *)((long)param_1 + uVar3 + 0x28),param_2,(long)param_3);
    uVar5 = 0;
    param_1[0xe] = param_1[0xe] + param_3;
  }
LAB_001c6094:
  *param_5 = uVar5;
  return 0;
}


