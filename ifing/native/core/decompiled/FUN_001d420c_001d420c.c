
void FUN_001d420c(char *param_1,undefined8 *param_2)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar4 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_78 = 0;
  local_80 = 0;
  do {
    bVar1 = param_1[0xf];
    param_1[0xf] = (char)(bVar1 + 1);
    if (bVar1 + 1 >> 8 != 0) {
      bVar1 = param_1[0xe];
      param_1[0xe] = (char)(bVar1 + 1);
      if (bVar1 + 1 >> 8 != 0) {
        bVar1 = param_1[0xd];
        param_1[0xd] = (char)(bVar1 + 1);
        if (bVar1 + 1 >> 8 != 0) {
          bVar1 = param_1[0xc];
          param_1[0xc] = (char)(bVar1 + 1);
          if (bVar1 + 1 >> 8 != 0) {
            bVar1 = param_1[0xb];
            param_1[0xb] = (char)(bVar1 + 1);
            if (bVar1 + 1 >> 8 != 0) {
              bVar1 = param_1[10];
              param_1[10] = (char)(bVar1 + 1);
              if (bVar1 + 1 >> 8 != 0) {
                bVar1 = param_1[9];
                param_1[9] = (char)(bVar1 + 1);
                if (bVar1 + 1 >> 8 != 0) {
                  bVar1 = param_1[8];
                  param_1[8] = (char)(bVar1 + 1);
                  if (bVar1 + 1 >> 8 != 0) {
                    bVar1 = param_1[7];
                    param_1[7] = (char)(bVar1 + 1);
                    if (bVar1 + 1 >> 8 != 0) {
                      bVar1 = param_1[6];
                      param_1[6] = (char)(bVar1 + 1);
                      if (bVar1 + 1 >> 8 != 0) {
                        bVar1 = param_1[5];
                        param_1[5] = (char)(bVar1 + 1);
                        if (bVar1 + 1 >> 8 != 0) {
                          bVar1 = param_1[4];
                          param_1[4] = (char)(bVar1 + 1);
                          if (bVar1 + 1 >> 8 != 0) {
                            bVar1 = param_1[3];
                            param_1[3] = (char)(bVar1 + 1);
                            if (bVar1 + 1 >> 8 != 0) {
                              bVar1 = param_1[2];
                              param_1[2] = (char)(bVar1 + 1);
                              if (bVar1 + 1 >> 8 != 0) {
                                bVar1 = param_1[1];
                                param_1[1] = (char)(bVar1 + 1);
                                if (bVar1 + 1 >> 8 != 0) {
                                  *param_1 = *param_1 + '\x01';
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar3 = mbedtls_aes_crypt_ecb(param_1 + 0x28,1,param_1,(long)&local_80 + lVar4);
    if (iVar3 != 0) goto LAB_001d43b0;
    lVar4 = lVar4 + 0x10;
  } while ((int)lVar4 - 0x10U < 0x20);
  uVar6 = param_2[1];
  uVar5 = *param_2;
  uVar8 = param_2[3];
  uVar7 = param_2[2];
  uVar10 = param_2[5];
  uVar9 = param_2[4];
  local_80 = CONCAT17((byte)((ulong)local_80 >> 0x38) ^ (byte)((ulong)uVar5 >> 0x38),
                      CONCAT16((byte)((ulong)local_80 >> 0x30) ^ (byte)((ulong)uVar5 >> 0x30),
                               CONCAT15((byte)((ulong)local_80 >> 0x28) ^
                                        (byte)((ulong)uVar5 >> 0x28),
                                        CONCAT14((byte)((ulong)local_80 >> 0x20) ^
                                                 (byte)((ulong)uVar5 >> 0x20),
                                                 CONCAT13((byte)((ulong)local_80 >> 0x18) ^
                                                          (byte)((ulong)uVar5 >> 0x18),
                                                          CONCAT12((byte)((ulong)local_80 >> 0x10) ^
                                                                   (byte)((ulong)uVar5 >> 0x10),
                                                                   CONCAT11((byte)((ulong)local_80
                                                                                  >> 8) ^
                                                                            (byte)((ulong)uVar5 >> 8
                                                                                  ),(byte)local_80 ^
                                                                                    (byte)uVar5)))))
                              ));
  uStack_78 = CONCAT17((byte)((ulong)uStack_78 >> 0x38) ^ (byte)((ulong)uVar6 >> 0x38),
                       CONCAT16((byte)((ulong)uStack_78 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30),
                                CONCAT15((byte)((ulong)uStack_78 >> 0x28) ^
                                         (byte)((ulong)uVar6 >> 0x28),
                                         CONCAT14((byte)((ulong)uStack_78 >> 0x20) ^
                                                  (byte)((ulong)uVar6 >> 0x20),
                                                  CONCAT13((byte)((ulong)uStack_78 >> 0x18) ^
                                                           (byte)((ulong)uVar6 >> 0x18),
                                                           CONCAT12((byte)((ulong)uStack_78 >> 0x10)
                                                                    ^ (byte)((ulong)uVar6 >> 0x10),
                                                                    CONCAT11((byte)((ulong)uStack_78
                                                                                   >> 8) ^
                                                                             (byte)((ulong)uVar6 >>
                                                                                   8),(byte)
                                                  uStack_78 ^ (byte)uVar6)))))));
  local_70 = CONCAT17((byte)((ulong)local_70 >> 0x38) ^ (byte)((ulong)uVar7 >> 0x38),
                      CONCAT16((byte)((ulong)local_70 >> 0x30) ^ (byte)((ulong)uVar7 >> 0x30),
                               CONCAT15((byte)((ulong)local_70 >> 0x28) ^
                                        (byte)((ulong)uVar7 >> 0x28),
                                        CONCAT14((byte)((ulong)local_70 >> 0x20) ^
                                                 (byte)((ulong)uVar7 >> 0x20),
                                                 CONCAT13((byte)((ulong)local_70 >> 0x18) ^
                                                          (byte)((ulong)uVar7 >> 0x18),
                                                          CONCAT12((byte)((ulong)local_70 >> 0x10) ^
                                                                   (byte)((ulong)uVar7 >> 0x10),
                                                                   CONCAT11((byte)((ulong)local_70
                                                                                  >> 8) ^
                                                                            (byte)((ulong)uVar7 >> 8
                                                                                  ),(byte)local_70 ^
                                                                                    (byte)uVar7)))))
                              ));
  uStack_68 = CONCAT17((byte)((ulong)uStack_68 >> 0x38) ^ (byte)((ulong)uVar8 >> 0x38),
                       CONCAT16((byte)((ulong)uStack_68 >> 0x30) ^ (byte)((ulong)uVar8 >> 0x30),
                                CONCAT15((byte)((ulong)uStack_68 >> 0x28) ^
                                         (byte)((ulong)uVar8 >> 0x28),
                                         CONCAT14((byte)((ulong)uStack_68 >> 0x20) ^
                                                  (byte)((ulong)uVar8 >> 0x20),
                                                  CONCAT13((byte)((ulong)uStack_68 >> 0x18) ^
                                                           (byte)((ulong)uVar8 >> 0x18),
                                                           CONCAT12((byte)((ulong)uStack_68 >> 0x10)
                                                                    ^ (byte)((ulong)uVar8 >> 0x10),
                                                                    CONCAT11((byte)((ulong)uStack_68
                                                                                   >> 8) ^
                                                                             (byte)((ulong)uVar8 >>
                                                                                   8),(byte)
                                                  uStack_68 ^ (byte)uVar8)))))));
  local_60 = CONCAT17((byte)((ulong)local_60 >> 0x38) ^ (byte)((ulong)uVar9 >> 0x38),
                      CONCAT16((byte)((ulong)local_60 >> 0x30) ^ (byte)((ulong)uVar9 >> 0x30),
                               CONCAT15((byte)((ulong)local_60 >> 0x28) ^
                                        (byte)((ulong)uVar9 >> 0x28),
                                        CONCAT14((byte)((ulong)local_60 >> 0x20) ^
                                                 (byte)((ulong)uVar9 >> 0x20),
                                                 CONCAT13((byte)((ulong)local_60 >> 0x18) ^
                                                          (byte)((ulong)uVar9 >> 0x18),
                                                          CONCAT12((byte)((ulong)local_60 >> 0x10) ^
                                                                   (byte)((ulong)uVar9 >> 0x10),
                                                                   CONCAT11((byte)((ulong)local_60
                                                                                  >> 8) ^
                                                                            (byte)((ulong)uVar9 >> 8
                                                                                  ),(byte)local_60 ^
                                                                                    (byte)uVar9)))))
                              ));
  uStack_58 = CONCAT17((byte)((ulong)uStack_58 >> 0x38) ^ (byte)((ulong)uVar10 >> 0x38),
                       CONCAT16((byte)((ulong)uStack_58 >> 0x30) ^ (byte)((ulong)uVar10 >> 0x30),
                                CONCAT15((byte)((ulong)uStack_58 >> 0x28) ^
                                         (byte)((ulong)uVar10 >> 0x28),
                                         CONCAT14((byte)((ulong)uStack_58 >> 0x20) ^
                                                  (byte)((ulong)uVar10 >> 0x20),
                                                  CONCAT13((byte)((ulong)uStack_58 >> 0x18) ^
                                                           (byte)((ulong)uVar10 >> 0x18),
                                                           CONCAT12((byte)((ulong)uStack_58 >> 0x10)
                                                                    ^ (byte)((ulong)uVar10 >> 0x10),
                                                                    CONCAT11((byte)((ulong)uStack_58
                                                                                   >> 8) ^
                                                                             (byte)((ulong)uVar10 >>
                                                                                   8),(byte)
                                                  uStack_58 ^ (byte)uVar10)))))));
  iVar3 = mbedtls_aes_setkey_enc(param_1 + 0x28,&local_80,0x100);
  if (iVar3 == 0) {
    *(undefined8 *)(param_1 + 8) = uStack_58;
    *(undefined8 *)param_1 = local_60;
  }
LAB_001d43b0:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


