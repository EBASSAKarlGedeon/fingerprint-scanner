
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d3f20(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_370 [288];
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  int7 iStack_1e8;
  undefined8 local_1e0;
  undefined1 uStack_1d9;
  undefined8 auStack_1d8 [50];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (0x180 < param_3) {
    iVar4 = -0x38;
    goto LAB_001d41e0;
  }
  _iStack_1e8 = 0;
  local_1f0 = 0;
  auStack_1d8[0] = 0;
  local_1e0 = 0;
  auStack_1d8[2] = 0;
  auStack_1d8[1] = 0;
  auStack_1d8[4] = 0;
  auStack_1d8[3] = 0;
  auStack_1d8[6] = 0;
  auStack_1d8[5] = 0;
  auStack_1d8[8] = 0;
  auStack_1d8[7] = 0;
  auStack_1d8[10] = 0;
  auStack_1d8[9] = 0;
  auStack_1d8[0xc] = 0;
  auStack_1d8[0xb] = 0;
  auStack_1d8[0xe] = 0;
  auStack_1d8[0xd] = 0;
  auStack_1d8[0x10] = 0;
  auStack_1d8[0xf] = 0;
  auStack_1d8[0x12] = 0;
  auStack_1d8[0x11] = 0;
  auStack_1d8[0x14] = 0;
  auStack_1d8[0x13] = 0;
  auStack_1d8[0x16] = 0;
  auStack_1d8[0x15] = 0;
  auStack_1d8[0x18] = 0;
  auStack_1d8[0x17] = 0;
  auStack_1d8[0x1a] = 0;
  auStack_1d8[0x19] = 0;
  auStack_1d8[0x1c] = 0;
  auStack_1d8[0x1b] = 0;
  auStack_1d8[0x1e] = 0;
  auStack_1d8[0x1d] = 0;
  auStack_1d8[0x20] = 0;
  auStack_1d8[0x1f] = 0;
  auStack_1d8[0x22] = 0;
  auStack_1d8[0x21] = 0;
  auStack_1d8[0x24] = 0;
  auStack_1d8[0x23] = 0;
  auStack_1d8[0x26] = 0;
  auStack_1d8[0x25] = 0;
  auStack_1d8[0x28] = 0;
  auStack_1d8[0x27] = 0;
  auStack_1d8[0x2a] = 0;
  auStack_1d8[0x29] = 0;
  auStack_1d8[0x2c] = 0;
  auStack_1d8[0x2b] = 0;
  auStack_1d8[0x2e] = 0;
  auStack_1d8[0x2d] = 0;
  auStack_1d8[0x30] = 0;
  auStack_1d8[0x2f] = 0;
  mbedtls_aes_init(auStack_370);
  uVar6 = (ulong)local_1e0 >> 0x20;
  local_1e0 = CONCAT17(0x30,(uint7)CONCAT51(CONCAT41((int)uVar6,(char)param_3),(char)(param_3 >> 8))
                            << 0x10);
  __memcpy_chk(auStack_1d8,param_2,param_3,0x188);
  *(undefined1 *)((long)auStack_1d8 + param_3) = 0x80;
  uStack_238 = _UNK_001273b8;
  local_240 = _DAT_001273b0;
  uStack_228 = _UNK_00127368;
  uStack_230 = _DAT_00127360;
  iVar4 = mbedtls_aes_setkey_enc(auStack_370,&local_240,0x100);
  if (iVar4 == 0) {
    param_3 = param_3 + 0x19;
    local_250 = 0;
    uStack_248 = 0;
    puVar5 = &local_1f0;
    uVar6 = param_3;
    do {
      uVar8 = uStack_248;
      uVar7 = local_250;
      if (uVar6 == 0) {
        local_250 = 0;
        uStack_248 = 0;
        uStack_218 = uVar8;
        local_220 = uVar7;
        local_1f0._0_4_ = CONCAT13(local_1f0._3_1_ + '\x01',(undefined3)local_1f0);
        puVar5 = &local_1f0;
        uVar6 = param_3;
        goto LAB_001d406c;
      }
      uVar8 = puVar5[1];
      uVar7 = *puVar5;
      bVar3 = 0xf < uVar6;
      uVar1 = uVar6 - 0x10;
      local_250 = CONCAT17((byte)((ulong)local_250 >> 0x38) ^ (byte)((ulong)uVar7 >> 0x38),
                           CONCAT16((byte)((ulong)local_250 >> 0x30) ^ (byte)((ulong)uVar7 >> 0x30),
                                    CONCAT15((byte)((ulong)local_250 >> 0x28) ^
                                             (byte)((ulong)uVar7 >> 0x28),
                                             CONCAT14((byte)((ulong)local_250 >> 0x20) ^
                                                      (byte)((ulong)uVar7 >> 0x20),
                                                      CONCAT13((byte)((ulong)local_250 >> 0x18) ^
                                                               (byte)((ulong)uVar7 >> 0x18),
                                                               CONCAT12((byte)((ulong)local_250 >>
                                                                              0x10) ^
                                                                        (byte)((ulong)uVar7 >> 0x10)
                                                                        ,CONCAT11((byte)((ulong)
                                                  local_250 >> 8) ^ (byte)((ulong)uVar7 >> 8),
                                                  (byte)local_250 ^ (byte)uVar7)))))));
      uStack_248 = CONCAT17((byte)((ulong)uStack_248 >> 0x38) ^ (byte)((ulong)uVar8 >> 0x38),
                            CONCAT16((byte)((ulong)uStack_248 >> 0x30) ^
                                     (byte)((ulong)uVar8 >> 0x30),
                                     CONCAT15((byte)((ulong)uStack_248 >> 0x28) ^
                                              (byte)((ulong)uVar8 >> 0x28),
                                              CONCAT14((byte)((ulong)uStack_248 >> 0x20) ^
                                                       (byte)((ulong)uVar8 >> 0x20),
                                                       CONCAT13((byte)((ulong)uStack_248 >> 0x18) ^
                                                                (byte)((ulong)uVar8 >> 0x18),
                                                                CONCAT12((byte)((ulong)uStack_248 >>
                                                                               0x10) ^
                                                                         (byte)((ulong)uVar8 >> 0x10
                                                                               ),CONCAT11((byte)((
                                                  ulong)uStack_248 >> 8) ^ (byte)((ulong)uVar8 >> 8)
                                                  ,(byte)uStack_248 ^ (byte)uVar8)))))));
      uVar6 = 0;
      if (bVar3) {
        uVar6 = uVar1;
      }
      iVar4 = mbedtls_aes_crypt_ecb(auStack_370,1,&local_250,&local_250);
      puVar5 = puVar5 + 2;
    } while (iVar4 == 0);
  }
  goto LAB_001d4184;
  while( true ) {
    uVar8 = puVar5[1];
    uVar7 = *puVar5;
    bVar3 = 0xf < uVar6;
    uVar1 = uVar6 - 0x10;
    local_250 = CONCAT17((byte)((ulong)local_250 >> 0x38) ^ (byte)((ulong)uVar7 >> 0x38),
                         CONCAT16((byte)((ulong)local_250 >> 0x30) ^ (byte)((ulong)uVar7 >> 0x30),
                                  CONCAT15((byte)((ulong)local_250 >> 0x28) ^
                                           (byte)((ulong)uVar7 >> 0x28),
                                           CONCAT14((byte)((ulong)local_250 >> 0x20) ^
                                                    (byte)((ulong)uVar7 >> 0x20),
                                                    CONCAT13((byte)((ulong)local_250 >> 0x18) ^
                                                             (byte)((ulong)uVar7 >> 0x18),
                                                             CONCAT12((byte)((ulong)local_250 >>
                                                                            0x10) ^
                                                                      (byte)((ulong)uVar7 >> 0x10),
                                                                      CONCAT11((byte)((ulong)
                                                  local_250 >> 8) ^ (byte)((ulong)uVar7 >> 8),
                                                  (byte)local_250 ^ (byte)uVar7)))))));
    uStack_248 = CONCAT17((byte)((ulong)uStack_248 >> 0x38) ^ (byte)((ulong)uVar8 >> 0x38),
                          CONCAT16((byte)((ulong)uStack_248 >> 0x30) ^ (byte)((ulong)uVar8 >> 0x30),
                                   CONCAT15((byte)((ulong)uStack_248 >> 0x28) ^
                                            (byte)((ulong)uVar8 >> 0x28),
                                            CONCAT14((byte)((ulong)uStack_248 >> 0x20) ^
                                                     (byte)((ulong)uVar8 >> 0x20),
                                                     CONCAT13((byte)((ulong)uStack_248 >> 0x18) ^
                                                              (byte)((ulong)uVar8 >> 0x18),
                                                              CONCAT12((byte)((ulong)uStack_248 >>
                                                                             0x10) ^
                                                                       (byte)((ulong)uVar8 >> 0x10),
                                                                       CONCAT11((byte)((ulong)
                                                  uStack_248 >> 8) ^ (byte)((ulong)uVar8 >> 8),
                                                  (byte)uStack_248 ^ (byte)uVar8)))))));
    uVar6 = 0;
    if (bVar3) {
      uVar6 = uVar1;
    }
    iVar4 = mbedtls_aes_crypt_ecb(auStack_370,1,&local_250,&local_250);
    puVar5 = puVar5 + 2;
    if (iVar4 != 0) break;
LAB_001d406c:
    uVar8 = uStack_248;
    uVar7 = local_250;
    if (uVar6 == 0) {
      local_250 = 0;
      uStack_248 = 0;
      uStack_208 = uVar8;
      local_210 = uVar7;
      local_1f0._0_4_ = CONCAT13(local_1f0._3_1_ + '\x01',(undefined3)local_1f0);
      puVar5 = &local_1f0;
      goto LAB_001d40c0;
    }
  }
  goto LAB_001d4184;
  while( true ) {
    uVar8 = puVar5[1];
    uVar7 = *puVar5;
    bVar3 = 0xf < param_3;
    uVar6 = param_3 - 0x10;
    local_250 = CONCAT17((byte)((ulong)local_250 >> 0x38) ^ (byte)((ulong)uVar7 >> 0x38),
                         CONCAT16((byte)((ulong)local_250 >> 0x30) ^ (byte)((ulong)uVar7 >> 0x30),
                                  CONCAT15((byte)((ulong)local_250 >> 0x28) ^
                                           (byte)((ulong)uVar7 >> 0x28),
                                           CONCAT14((byte)((ulong)local_250 >> 0x20) ^
                                                    (byte)((ulong)uVar7 >> 0x20),
                                                    CONCAT13((byte)((ulong)local_250 >> 0x18) ^
                                                             (byte)((ulong)uVar7 >> 0x18),
                                                             CONCAT12((byte)((ulong)local_250 >>
                                                                            0x10) ^
                                                                      (byte)((ulong)uVar7 >> 0x10),
                                                                      CONCAT11((byte)((ulong)
                                                  local_250 >> 8) ^ (byte)((ulong)uVar7 >> 8),
                                                  (byte)local_250 ^ (byte)uVar7)))))));
    uStack_248 = CONCAT17((byte)((ulong)uStack_248 >> 0x38) ^ (byte)((ulong)uVar8 >> 0x38),
                          CONCAT16((byte)((ulong)uStack_248 >> 0x30) ^ (byte)((ulong)uVar8 >> 0x30),
                                   CONCAT15((byte)((ulong)uStack_248 >> 0x28) ^
                                            (byte)((ulong)uVar8 >> 0x28),
                                            CONCAT14((byte)((ulong)uStack_248 >> 0x20) ^
                                                     (byte)((ulong)uVar8 >> 0x20),
                                                     CONCAT13((byte)((ulong)uStack_248 >> 0x18) ^
                                                              (byte)((ulong)uVar8 >> 0x18),
                                                              CONCAT12((byte)((ulong)uStack_248 >>
                                                                             0x10) ^
                                                                       (byte)((ulong)uVar8 >> 0x10),
                                                                       CONCAT11((byte)((ulong)
                                                  uStack_248 >> 8) ^ (byte)((ulong)uVar8 >> 8),
                                                  (byte)uStack_248 ^ (byte)uVar8)))))));
    param_3 = 0;
    if (bVar3) {
      param_3 = uVar6;
    }
    iVar4 = mbedtls_aes_crypt_ecb(auStack_370,1,&local_250,&local_250);
    puVar5 = puVar5 + 2;
    if (iVar4 != 0) break;
LAB_001d40c0:
    if (param_3 == 0) {
      uStack_1f8 = uStack_248;
      local_200 = local_250;
      local_1f0._0_4_ = CONCAT13(local_1f0._3_1_ + '\x01',(undefined3)local_1f0);
      iVar4 = mbedtls_aes_setkey_enc(auStack_370,&local_220,0x100);
      if ((iVar4 == 0) &&
         (iVar4 = mbedtls_aes_crypt_ecb(auStack_370,1,&local_200,&local_200), iVar4 == 0)) {
        param_1[1] = uStack_1f8;
        *param_1 = local_200;
        iVar4 = mbedtls_aes_crypt_ecb(auStack_370,1,&local_200,&local_200);
        if (iVar4 == 0) {
          param_1[3] = uStack_1f8;
          param_1[2] = local_200;
          iVar4 = mbedtls_aes_crypt_ecb(auStack_370,1,&local_200,&local_200);
          if (iVar4 == 0) {
            param_1[5] = uStack_1f8;
            param_1[4] = local_200;
          }
        }
      }
      break;
    }
  }
LAB_001d4184:
  mbedtls_aes_free(auStack_370);
  mbedtls_platform_zeroize(&local_1f0,0x1a0);
  mbedtls_platform_zeroize(&local_220,0x30);
  mbedtls_platform_zeroize(&local_240,0x20);
  mbedtls_platform_zeroize(&local_250,0x10);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    mbedtls_platform_zeroize(iVar4,param_1,0x30);
  }
LAB_001d41e0:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


