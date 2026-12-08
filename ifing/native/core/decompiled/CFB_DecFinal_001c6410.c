
undefined8 CFB_DecFinal(long param_1,void *param_2,uint *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  *param_3 = uVar1;
  AES_Encrypt(param_1 + 0x3c,param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  *(ulong *)(param_1 + 0x20) =
       CONCAT17((byte)((ulong)uVar5 >> 0x38) ^ (byte)((ulong)uVar3 >> 0x38),
                CONCAT16((byte)((ulong)uVar5 >> 0x30) ^ (byte)((ulong)uVar3 >> 0x30),
                         CONCAT15((byte)((ulong)uVar5 >> 0x28) ^ (byte)((ulong)uVar3 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar5 >> 0x20) ^
                                           (byte)((ulong)uVar3 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar5 >> 0x18) ^
                                                    (byte)((ulong)uVar3 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar5 >> 0x10) ^
                                                             (byte)((ulong)uVar3 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar5 >> 8) ^
                                                                      (byte)((ulong)uVar3 >> 8),
                                                                      (byte)uVar5 ^ (byte)uVar3)))))
                        ));
  *(ulong *)(param_1 + 0x18) =
       CONCAT17((byte)((ulong)uVar4 >> 0x38) ^ (byte)((ulong)uVar2 >> 0x38),
                CONCAT16((byte)((ulong)uVar4 >> 0x30) ^ (byte)((ulong)uVar2 >> 0x30),
                         CONCAT15((byte)((ulong)uVar4 >> 0x28) ^ (byte)((ulong)uVar2 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar4 >> 0x20) ^
                                           (byte)((ulong)uVar2 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar4 >> 0x18) ^
                                                    (byte)((ulong)uVar2 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar4 >> 0x10) ^
                                                             (byte)((ulong)uVar2 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar4 >> 8) ^
                                                                      (byte)((ulong)uVar2 >> 8),
                                                                      (byte)uVar4 ^ (byte)uVar2)))))
                        ));
  memcpy(param_2,(void *)(param_1 + 0x18),(ulong)uVar1);
  *param_3 = uVar1;
  return 0;
}


