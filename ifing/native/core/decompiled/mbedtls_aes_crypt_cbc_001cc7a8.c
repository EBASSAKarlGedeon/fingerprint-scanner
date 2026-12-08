
void mbedtls_aes_crypt_cbc
               (undefined8 param_1,int param_2,ulong param_3,byte *param_4,byte *param_5,
               byte *param_6)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  if ((param_3 & 0xf) == 0) {
    if (param_2 == 0) {
      for (; param_3 != 0; param_3 = param_3 - 0x10) {
        uVar4 = *(undefined8 *)(param_5 + 8);
        uVar2 = *(undefined8 *)param_5;
        mbedtls_internal_aes_decrypt(param_1,param_5,param_6);
        param_5 = param_5 + 0x10;
        *param_6 = *param_4 ^ *param_6;
        param_6[1] = param_4[1] ^ param_6[1];
        param_6[2] = param_4[2] ^ param_6[2];
        param_6[3] = param_4[3] ^ param_6[3];
        param_6[4] = param_4[4] ^ param_6[4];
        param_6[5] = param_4[5] ^ param_6[5];
        param_6[6] = param_4[6] ^ param_6[6];
        param_6[7] = param_4[7] ^ param_6[7];
        param_6[8] = param_4[8] ^ param_6[8];
        param_6[9] = param_4[9] ^ param_6[9];
        param_6[10] = param_4[10] ^ param_6[10];
        param_6[0xb] = param_4[0xb] ^ param_6[0xb];
        param_6[0xc] = param_4[0xc] ^ param_6[0xc];
        param_6[0xd] = param_4[0xd] ^ param_6[0xd];
        param_6[0xe] = param_4[0xe] ^ param_6[0xe];
        param_6[0xf] = param_4[0xf] ^ param_6[0xf];
        param_6 = param_6 + 0x10;
        *(undefined8 *)(param_4 + 8) = uVar4;
        *(undefined8 *)param_4 = uVar2;
      }
    }
    else {
      for (; param_3 != 0; param_3 = param_3 - 0x10) {
        *param_6 = *param_4 ^ *param_5;
        param_6[1] = param_4[1] ^ param_5[1];
        param_6[2] = param_4[2] ^ param_5[2];
        param_6[3] = param_4[3] ^ param_5[3];
        param_6[4] = param_4[4] ^ param_5[4];
        param_6[5] = param_4[5] ^ param_5[5];
        param_6[6] = param_4[6] ^ param_5[6];
        param_6[7] = param_4[7] ^ param_5[7];
        param_6[8] = param_4[8] ^ param_5[8];
        param_6[9] = param_4[9] ^ param_5[9];
        param_6[10] = param_4[10] ^ param_5[10];
        param_6[0xb] = param_4[0xb] ^ param_5[0xb];
        param_6[0xc] = param_4[0xc] ^ param_5[0xc];
        param_6[0xd] = param_4[0xd] ^ param_5[0xd];
        param_6[0xe] = param_4[0xe] ^ param_5[0xe];
        param_6[0xf] = param_4[0xf] ^ param_5[0xf];
        if (param_2 == 1) {
          mbedtls_internal_aes_encrypt(param_1,param_6,param_6);
        }
        else {
          mbedtls_internal_aes_decrypt();
        }
        uVar2 = *(undefined8 *)param_6;
        param_5 = param_5 + 0x10;
        *(undefined8 *)(param_4 + 8) = *(undefined8 *)(param_6 + 8);
        *(undefined8 *)param_4 = uVar2;
        param_6 = param_6 + 0x10;
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffde;
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


