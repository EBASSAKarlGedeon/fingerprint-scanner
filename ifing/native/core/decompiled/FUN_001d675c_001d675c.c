
int FUN_001d675c(byte *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                undefined8 *param_5)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  byte *pbVar8;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  byte *pbVar9;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined3 local_b4;
  char cStack_b1;
  byte local_b0 [72];
  long lStack_68;
  undefined8 uStack_48;
  
  lVar3 = tpidr_el0;
  lStack_68 = *(long *)(lVar3 + 0x28);
  local_b0[8] = 0;
  local_b0[9] = 0;
  local_b0[10] = 0;
  local_b0[0xb] = 0;
  local_b0[0xc] = 0;
  local_b0[0xd] = 0;
  local_b0[0xe] = 0;
  local_b0[0xf] = 0;
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  local_b0[4] = 0;
  local_b0[5] = 0;
  local_b0[6] = 0;
  local_b0[7] = 0;
  local_b0[0x18] = 0;
  local_b0[0x19] = 0;
  local_b0[0x1a] = 0;
  local_b0[0x1b] = 0;
  local_b0[0x1c] = 0;
  local_b0[0x1d] = 0;
  local_b0[0x1e] = 0;
  local_b0[0x1f] = 0;
  local_b0[0x10] = 0;
  local_b0[0x11] = 0;
  local_b0[0x12] = 0;
  local_b0[0x13] = 0;
  local_b0[0x14] = 0;
  local_b0[0x15] = 0;
  local_b0[0x16] = 0;
  local_b0[0x17] = 0;
  local_b0[0x28] = 0;
  local_b0[0x29] = 0;
  local_b0[0x2a] = 0;
  local_b0[0x2b] = 0;
  local_b0[0x2c] = 0;
  local_b0[0x2d] = 0;
  local_b0[0x2e] = 0;
  local_b0[0x2f] = 0;
  local_b0[0x20] = 0;
  local_b0[0x21] = 0;
  local_b0[0x22] = 0;
  local_b0[0x23] = 0;
  local_b0[0x24] = 0;
  local_b0[0x25] = 0;
  local_b0[0x26] = 0;
  local_b0[0x27] = 0;
  local_b0[0x38] = 0;
  local_b0[0x39] = 0;
  local_b0[0x3a] = 0;
  local_b0[0x3b] = 0;
  local_b0[0x3c] = 0;
  local_b0[0x3d] = 0;
  local_b0[0x3e] = 0;
  local_b0[0x3f] = 0;
  local_b0[0x30] = 0;
  local_b0[0x31] = 0;
  local_b0[0x32] = 0;
  local_b0[0x33] = 0;
  local_b0[0x34] = 0;
  local_b0[0x35] = 0;
  local_b0[0x36] = 0;
  local_b0[0x37] = 0;
  local_b4 = 0;
  cStack_b1 = '\0';
  uVar5 = mbedtls_md_get_size(*param_5);
  if (param_2 != 0) {
    uVar5 = uVar5 & 0xff;
    do {
      uVar1 = param_2;
      if (uVar5 <= param_2) {
        uVar1 = uVar5;
      }
      iVar4 = mbedtls_md_starts(param_5);
      if ((((iVar4 != 0) || (iVar4 = mbedtls_md_update(param_5,param_3,param_4), iVar4 != 0)) ||
          (iVar4 = mbedtls_md_update(param_5,&local_b4,4), iVar4 != 0)) ||
         (iVar4 = mbedtls_md_finish(param_5,local_b0), iVar4 != 0)) goto LAB_001d6958;
      if ((int)uVar5 != 0) {
        uVar2 = uVar1;
        if (uVar1 < 2) {
          uVar2 = 1;
        }
        if ((uVar1 < 0x20) || ((param_1 < local_b0 + uVar2 && (local_b0 < param_1 + uVar2)))) {
          uVar7 = 0;
        }
        else {
          uVar11 = *(undefined8 *)(param_1 + 8);
          uVar10 = *(undefined8 *)param_1;
          uVar13 = *(undefined8 *)(param_1 + 0x18);
          uVar12 = *(undefined8 *)(param_1 + 0x10);
          uVar7 = uVar2 & 0xe0;
          *(ulong *)(param_1 + 8) =
               CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ SUB81(local_b0._8_8_,7),
                        CONCAT16((byte)((ulong)uVar11 >> 0x30) ^ SUB81(local_b0._8_8_,6),
                                 CONCAT15((byte)((ulong)uVar11 >> 0x28) ^ SUB81(local_b0._8_8_,5),
                                          CONCAT14((byte)((ulong)uVar11 >> 0x20) ^
                                                   SUB81(local_b0._8_8_,4),
                                                   CONCAT13((byte)((ulong)uVar11 >> 0x18) ^
                                                            SUB81(local_b0._8_8_,3),
                                                            CONCAT12((byte)((ulong)uVar11 >> 0x10) ^
                                                                     SUB81(local_b0._8_8_,2),
                                                                     CONCAT11((byte)((ulong)uVar11
                                                                                    >> 8) ^
                                                                              SUB81(local_b0._8_8_,1
                                                                                   ),(byte)uVar11 ^
                                                                                     (byte)local_b0.
                                                  _8_8_)))))));
          *(ulong *)param_1 =
               CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ SUB81(local_b0._0_8_,7),
                        CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ SUB81(local_b0._0_8_,6),
                                 CONCAT15((byte)((ulong)uVar10 >> 0x28) ^ SUB81(local_b0._0_8_,5),
                                          CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                   SUB81(local_b0._0_8_,4),
                                                   CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                            SUB81(local_b0._0_8_,3),
                                                            CONCAT12((byte)((ulong)uVar10 >> 0x10) ^
                                                                     SUB81(local_b0._0_8_,2),
                                                                     CONCAT11((byte)((ulong)uVar10
                                                                                    >> 8) ^
                                                                              SUB81(local_b0._0_8_,1
                                                                                   ),(byte)uVar10 ^
                                                                                     (byte)local_b0.
                                                  _0_8_)))))));
          *(ulong *)(param_1 + 0x18) =
               CONCAT17((byte)((ulong)uVar13 >> 0x38) ^ SUB81(local_b0._24_8_,7),
                        CONCAT16((byte)((ulong)uVar13 >> 0x30) ^ SUB81(local_b0._24_8_,6),
                                 CONCAT15((byte)((ulong)uVar13 >> 0x28) ^ SUB81(local_b0._24_8_,5),
                                          CONCAT14((byte)((ulong)uVar13 >> 0x20) ^
                                                   SUB81(local_b0._24_8_,4),
                                                   CONCAT13((byte)((ulong)uVar13 >> 0x18) ^
                                                            SUB81(local_b0._24_8_,3),
                                                            CONCAT12((byte)((ulong)uVar13 >> 0x10) ^
                                                                     SUB81(local_b0._24_8_,2),
                                                                     CONCAT11((byte)((ulong)uVar13
                                                                                    >> 8) ^
                                                                              SUB81(local_b0._24_8_,
                                                                                    1),(byte)uVar13
                                                                                       ^ (byte)
                                                  local_b0._24_8_)))))));
          *(ulong *)(param_1 + 0x10) =
               CONCAT17((byte)((ulong)uVar12 >> 0x38) ^ SUB81(local_b0._16_8_,7),
                        CONCAT16((byte)((ulong)uVar12 >> 0x30) ^ SUB81(local_b0._16_8_,6),
                                 CONCAT15((byte)((ulong)uVar12 >> 0x28) ^ SUB81(local_b0._16_8_,5),
                                          CONCAT14((byte)((ulong)uVar12 >> 0x20) ^
                                                   SUB81(local_b0._16_8_,4),
                                                   CONCAT13((byte)((ulong)uVar12 >> 0x18) ^
                                                            SUB81(local_b0._16_8_,3),
                                                            CONCAT12((byte)((ulong)uVar12 >> 0x10) ^
                                                                     SUB81(local_b0._16_8_,2),
                                                                     CONCAT11((byte)((ulong)uVar12
                                                                                    >> 8) ^
                                                                              SUB81(local_b0._16_8_,
                                                                                    1),(byte)uVar12
                                                                                       ^ (byte)
                                                  local_b0._16_8_)))))));
          if (uVar7 != 0x20) {
            uVar11 = *(undefined8 *)(param_1 + 0x28);
            uVar10 = *(undefined8 *)(param_1 + 0x20);
            uVar13 = *(undefined8 *)(param_1 + 0x38);
            uVar12 = *(undefined8 *)(param_1 + 0x30);
            *(ulong *)(param_1 + 0x28) =
                 CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ SUB81(local_b0._40_8_,7),
                          CONCAT16((byte)((ulong)uVar11 >> 0x30) ^ SUB81(local_b0._40_8_,6),
                                   CONCAT15((byte)((ulong)uVar11 >> 0x28) ^ SUB81(local_b0._40_8_,5)
                                            ,CONCAT14((byte)((ulong)uVar11 >> 0x20) ^
                                                      SUB81(local_b0._40_8_,4),
                                                      CONCAT13((byte)((ulong)uVar11 >> 0x18) ^
                                                               SUB81(local_b0._40_8_,3),
                                                               CONCAT12((byte)((ulong)uVar11 >> 0x10
                                                                              ) ^ SUB81(local_b0.
                                                  _40_8_,2),
                                                  CONCAT11((byte)((ulong)uVar11 >> 8) ^
                                                           SUB81(local_b0._40_8_,1),
                                                           (byte)uVar11 ^ (byte)local_b0._40_8_)))))
                                  ));
            *(ulong *)(param_1 + 0x20) =
                 CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ SUB81(local_b0._32_8_,7),
                          CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ SUB81(local_b0._32_8_,6),
                                   CONCAT15((byte)((ulong)uVar10 >> 0x28) ^ SUB81(local_b0._32_8_,5)
                                            ,CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                      SUB81(local_b0._32_8_,4),
                                                      CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                               SUB81(local_b0._32_8_,3),
                                                               CONCAT12((byte)((ulong)uVar10 >> 0x10
                                                                              ) ^ SUB81(local_b0.
                                                  _32_8_,2),
                                                  CONCAT11((byte)((ulong)uVar10 >> 8) ^
                                                           SUB81(local_b0._32_8_,1),
                                                           (byte)uVar10 ^ (byte)local_b0._32_8_)))))
                                  ));
            *(ulong *)(param_1 + 0x38) =
                 CONCAT17((byte)((ulong)uVar13 >> 0x38) ^ SUB81(local_b0._56_8_,7),
                          CONCAT16((byte)((ulong)uVar13 >> 0x30) ^ SUB81(local_b0._56_8_,6),
                                   CONCAT15((byte)((ulong)uVar13 >> 0x28) ^ SUB81(local_b0._56_8_,5)
                                            ,CONCAT14((byte)((ulong)uVar13 >> 0x20) ^
                                                      SUB81(local_b0._56_8_,4),
                                                      CONCAT13((byte)((ulong)uVar13 >> 0x18) ^
                                                               SUB81(local_b0._56_8_,3),
                                                               CONCAT12((byte)((ulong)uVar13 >> 0x10
                                                                              ) ^ SUB81(local_b0.
                                                  _56_8_,2),
                                                  CONCAT11((byte)((ulong)uVar13 >> 8) ^
                                                           SUB81(local_b0._56_8_,1),
                                                           (byte)uVar13 ^ (byte)local_b0._56_8_)))))
                                  ));
            *(ulong *)(param_1 + 0x30) =
                 CONCAT17((byte)((ulong)uVar12 >> 0x38) ^ SUB81(local_b0._48_8_,7),
                          CONCAT16((byte)((ulong)uVar12 >> 0x30) ^ SUB81(local_b0._48_8_,6),
                                   CONCAT15((byte)((ulong)uVar12 >> 0x28) ^ SUB81(local_b0._48_8_,5)
                                            ,CONCAT14((byte)((ulong)uVar12 >> 0x20) ^
                                                      SUB81(local_b0._48_8_,4),
                                                      CONCAT13((byte)((ulong)uVar12 >> 0x18) ^
                                                               SUB81(local_b0._48_8_,3),
                                                               CONCAT12((byte)((ulong)uVar12 >> 0x10
                                                                              ) ^ SUB81(local_b0.
                                                  _48_8_,2),
                                                  CONCAT11((byte)((ulong)uVar12 >> 8) ^
                                                           SUB81(local_b0._48_8_,1),
                                                           (byte)uVar12 ^ (byte)local_b0._48_8_)))))
                                  ));
            if (uVar7 != 0x40) {
              uVar11 = *(undefined8 *)(param_1 + 0x48);
              uVar10 = *(undefined8 *)(param_1 + 0x40);
              uVar13 = *(undefined8 *)(param_1 + 0x58);
              uVar12 = *(undefined8 *)(param_1 + 0x50);
              *(ulong *)(param_1 + 0x48) =
                   CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)lStack_68 >> 0x38),
                            CONCAT16((byte)((ulong)uVar11 >> 0x30) ^
                                     (byte)((ulong)lStack_68 >> 0x30),
                                     CONCAT15((byte)((ulong)uVar11 >> 0x28) ^
                                              (byte)((ulong)lStack_68 >> 0x28),
                                              CONCAT14((byte)((ulong)uVar11 >> 0x20) ^
                                                       (byte)((ulong)lStack_68 >> 0x20),
                                                       CONCAT13((byte)((ulong)uVar11 >> 0x18) ^
                                                                (byte)((ulong)lStack_68 >> 0x18),
                                                                CONCAT12((byte)((ulong)uVar11 >>
                                                                               0x10) ^
                                                                         (byte)((ulong)lStack_68 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar11 >> 8) ^ (byte)((ulong)lStack_68 >> 8),
                                                  (byte)uVar11 ^ (byte)lStack_68)))))));
              *(ulong *)(param_1 + 0x40) =
                   CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ SUB81(local_b0._64_8_,7),
                            CONCAT16((byte)((ulong)uVar10 >> 0x30) ^ SUB81(local_b0._64_8_,6),
                                     CONCAT15((byte)((ulong)uVar10 >> 0x28) ^
                                              SUB81(local_b0._64_8_,5),
                                              CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                       SUB81(local_b0._64_8_,4),
                                                       CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                                SUB81(local_b0._64_8_,3),
                                                                CONCAT12((byte)((ulong)uVar10 >>
                                                                               0x10) ^
                                                                         SUB81(local_b0._64_8_,2),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar10 >> 8) ^ SUB81(local_b0._64_8_,1),
                                                  (byte)uVar10 ^ (byte)local_b0._64_8_)))))));
              *(ulong *)(param_1 + 0x58) =
                   CONCAT17((byte)((ulong)uVar13 >> 0x38) ^ (byte)((ulong)unaff_x30 >> 0x38),
                            CONCAT16((byte)((ulong)uVar13 >> 0x30) ^
                                     (byte)((ulong)unaff_x30 >> 0x30),
                                     CONCAT15((byte)((ulong)uVar13 >> 0x28) ^
                                              (byte)((ulong)unaff_x30 >> 0x28),
                                              CONCAT14((byte)((ulong)uVar13 >> 0x20) ^
                                                       (byte)((ulong)unaff_x30 >> 0x20),
                                                       CONCAT13((byte)((ulong)uVar13 >> 0x18) ^
                                                                (byte)((ulong)unaff_x30 >> 0x18),
                                                                CONCAT12((byte)((ulong)uVar13 >>
                                                                               0x10) ^
                                                                         (byte)((ulong)unaff_x30 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar13 >> 8) ^ (byte)((ulong)unaff_x30 >> 8),
                                                  (byte)uVar13 ^ (byte)unaff_x30)))))));
              *(ulong *)(param_1 + 0x50) =
                   CONCAT17((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)unaff_x29 >> 0x38),
                            CONCAT16((byte)((ulong)uVar12 >> 0x30) ^
                                     (byte)((ulong)unaff_x29 >> 0x30),
                                     CONCAT15((byte)((ulong)uVar12 >> 0x28) ^
                                              (byte)((ulong)unaff_x29 >> 0x28),
                                              CONCAT14((byte)((ulong)uVar12 >> 0x20) ^
                                                       (byte)((ulong)unaff_x29 >> 0x20),
                                                       CONCAT13((byte)((ulong)uVar12 >> 0x18) ^
                                                                (byte)((ulong)unaff_x29 >> 0x18),
                                                                CONCAT12((byte)((ulong)uVar12 >>
                                                                               0x10) ^
                                                                         (byte)((ulong)unaff_x29 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar12 >> 8) ^ (byte)((ulong)unaff_x29 >> 8),
                                                  (byte)uVar12 ^ (byte)unaff_x29)))))));
              if (uVar7 != 0x60) {
                uVar11 = *(undefined8 *)(param_1 + 0x68);
                uVar10 = *(undefined8 *)(param_1 + 0x60);
                uVar13 = *(undefined8 *)(param_1 + 0x78);
                uVar12 = *(undefined8 *)(param_1 + 0x70);
                *(ulong *)(param_1 + 0x68) =
                     CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)uStack_48 >> 0x38),
                              CONCAT16((byte)((ulong)uVar11 >> 0x30) ^
                                       (byte)((ulong)uStack_48 >> 0x30),
                                       CONCAT15((byte)((ulong)uVar11 >> 0x28) ^
                                                (byte)((ulong)uStack_48 >> 0x28),
                                                CONCAT14((byte)((ulong)uVar11 >> 0x20) ^
                                                         (byte)((ulong)uStack_48 >> 0x20),
                                                         CONCAT13((byte)((ulong)uVar11 >> 0x18) ^
                                                                  (byte)((ulong)uStack_48 >> 0x18),
                                                                  CONCAT12((byte)((ulong)uVar11 >>
                                                                                 0x10) ^
                                                                           (byte)((ulong)uStack_48
                                                                                 >> 0x10),
                                                                           CONCAT11((byte)((ulong)
                                                  uVar11 >> 8) ^ (byte)((ulong)uStack_48 >> 8),
                                                  (byte)uVar11 ^ (byte)uStack_48)))))));
                *(ulong *)(param_1 + 0x60) =
                     CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ (byte)((ulong)unaff_x27 >> 0x38),
                              CONCAT16((byte)((ulong)uVar10 >> 0x30) ^
                                       (byte)((ulong)unaff_x27 >> 0x30),
                                       CONCAT15((byte)((ulong)uVar10 >> 0x28) ^
                                                (byte)((ulong)unaff_x27 >> 0x28),
                                                CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                         (byte)((ulong)unaff_x27 >> 0x20),
                                                         CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                                  (byte)((ulong)unaff_x27 >> 0x18),
                                                                  CONCAT12((byte)((ulong)uVar10 >>
                                                                                 0x10) ^
                                                                           (byte)((ulong)unaff_x27
                                                                                 >> 0x10),
                                                                           CONCAT11((byte)((ulong)
                                                  uVar10 >> 8) ^ (byte)((ulong)unaff_x27 >> 8),
                                                  (byte)uVar10 ^ (byte)unaff_x27)))))));
                *(ulong *)(param_1 + 0x78) =
                     CONCAT17((byte)((ulong)uVar13 >> 0x38) ^ (byte)((ulong)unaff_x25 >> 0x38),
                              CONCAT16((byte)((ulong)uVar13 >> 0x30) ^
                                       (byte)((ulong)unaff_x25 >> 0x30),
                                       CONCAT15((byte)((ulong)uVar13 >> 0x28) ^
                                                (byte)((ulong)unaff_x25 >> 0x28),
                                                CONCAT14((byte)((ulong)uVar13 >> 0x20) ^
                                                         (byte)((ulong)unaff_x25 >> 0x20),
                                                         CONCAT13((byte)((ulong)uVar13 >> 0x18) ^
                                                                  (byte)((ulong)unaff_x25 >> 0x18),
                                                                  CONCAT12((byte)((ulong)uVar13 >>
                                                                                 0x10) ^
                                                                           (byte)((ulong)unaff_x25
                                                                                 >> 0x10),
                                                                           CONCAT11((byte)((ulong)
                                                  uVar13 >> 8) ^ (byte)((ulong)unaff_x25 >> 8),
                                                  (byte)uVar13 ^ (byte)unaff_x25)))))));
                *(ulong *)(param_1 + 0x70) =
                     CONCAT17((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)unaff_x26 >> 0x38),
                              CONCAT16((byte)((ulong)uVar12 >> 0x30) ^
                                       (byte)((ulong)unaff_x26 >> 0x30),
                                       CONCAT15((byte)((ulong)uVar12 >> 0x28) ^
                                                (byte)((ulong)unaff_x26 >> 0x28),
                                                CONCAT14((byte)((ulong)uVar12 >> 0x20) ^
                                                         (byte)((ulong)unaff_x26 >> 0x20),
                                                         CONCAT13((byte)((ulong)uVar12 >> 0x18) ^
                                                                  (byte)((ulong)unaff_x26 >> 0x18),
                                                                  CONCAT12((byte)((ulong)uVar12 >>
                                                                                 0x10) ^
                                                                           (byte)((ulong)unaff_x26
                                                                                 >> 0x10),
                                                                           CONCAT11((byte)((ulong)
                                                  uVar12 >> 8) ^ (byte)((ulong)unaff_x26 >> 8),
                                                  (byte)uVar12 ^ (byte)unaff_x26)))))));
                if (uVar7 != 0x80) {
                  uVar11 = *(undefined8 *)(param_1 + 0x88);
                  uVar10 = *(undefined8 *)(param_1 + 0x80);
                  uVar13 = *(undefined8 *)(param_1 + 0x98);
                  uVar12 = *(undefined8 *)(param_1 + 0x90);
                  *(ulong *)(param_1 + 0x88) =
                       CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)unaff_x23 >> 0x38),
                                CONCAT16((byte)((ulong)uVar11 >> 0x30) ^
                                         (byte)((ulong)unaff_x23 >> 0x30),
                                         CONCAT15((byte)((ulong)uVar11 >> 0x28) ^
                                                  (byte)((ulong)unaff_x23 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar11 >> 0x20) ^
                                                           (byte)((ulong)unaff_x23 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar11 >> 0x18) ^
                                                                    (byte)((ulong)unaff_x23 >> 0x18)
                                                                    ,CONCAT12((byte)((ulong)uVar11
                                                                                    >> 0x10) ^
                                                                              (byte)((ulong)
                                                  unaff_x23 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar11 >> 8) ^
                                                           (byte)((ulong)unaff_x23 >> 8),
                                                           (byte)uVar11 ^ (byte)unaff_x23)))))));
                  *(ulong *)(param_1 + 0x80) =
                       CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ (byte)((ulong)unaff_x24 >> 0x38),
                                CONCAT16((byte)((ulong)uVar10 >> 0x30) ^
                                         (byte)((ulong)unaff_x24 >> 0x30),
                                         CONCAT15((byte)((ulong)uVar10 >> 0x28) ^
                                                  (byte)((ulong)unaff_x24 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                           (byte)((ulong)unaff_x24 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar10 >> 0x18) ^
                                                                    (byte)((ulong)unaff_x24 >> 0x18)
                                                                    ,CONCAT12((byte)((ulong)uVar10
                                                                                    >> 0x10) ^
                                                                              (byte)((ulong)
                                                  unaff_x24 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar10 >> 8) ^
                                                           (byte)((ulong)unaff_x24 >> 8),
                                                           (byte)uVar10 ^ (byte)unaff_x24)))))));
                  *(ulong *)(param_1 + 0x98) =
                       CONCAT17((byte)((ulong)uVar13 >> 0x38) ^ (byte)((ulong)unaff_x21 >> 0x38),
                                CONCAT16((byte)((ulong)uVar13 >> 0x30) ^
                                         (byte)((ulong)unaff_x21 >> 0x30),
                                         CONCAT15((byte)((ulong)uVar13 >> 0x28) ^
                                                  (byte)((ulong)unaff_x21 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar13 >> 0x20) ^
                                                           (byte)((ulong)unaff_x21 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar13 >> 0x18) ^
                                                                    (byte)((ulong)unaff_x21 >> 0x18)
                                                                    ,CONCAT12((byte)((ulong)uVar13
                                                                                    >> 0x10) ^
                                                                              (byte)((ulong)
                                                  unaff_x21 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar13 >> 8) ^
                                                           (byte)((ulong)unaff_x21 >> 8),
                                                           (byte)uVar13 ^ (byte)unaff_x21)))))));
                  *(ulong *)(param_1 + 0x90) =
                       CONCAT17((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)unaff_x22 >> 0x38),
                                CONCAT16((byte)((ulong)uVar12 >> 0x30) ^
                                         (byte)((ulong)unaff_x22 >> 0x30),
                                         CONCAT15((byte)((ulong)uVar12 >> 0x28) ^
                                                  (byte)((ulong)unaff_x22 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar12 >> 0x20) ^
                                                           (byte)((ulong)unaff_x22 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar12 >> 0x18) ^
                                                                    (byte)((ulong)unaff_x22 >> 0x18)
                                                                    ,CONCAT12((byte)((ulong)uVar12
                                                                                    >> 0x10) ^
                                                                              (byte)((ulong)
                                                  unaff_x22 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar12 >> 8) ^
                                                           (byte)((ulong)unaff_x22 >> 8),
                                                           (byte)uVar12 ^ (byte)unaff_x22)))))));
                  if (uVar7 != 0xa0) {
                    uVar11 = *(undefined8 *)(param_1 + 0xa8);
                    uVar10 = *(undefined8 *)(param_1 + 0xa0);
                    uVar13 = *(undefined8 *)(param_1 + 0xb8);
                    uVar12 = *(undefined8 *)(param_1 + 0xb0);
                    *(ulong *)(param_1 + 0xa8) =
                         CONCAT17((byte)((ulong)uVar11 >> 0x38) ^ (byte)((ulong)unaff_x19 >> 0x38),
                                  CONCAT16((byte)((ulong)uVar11 >> 0x30) ^
                                           (byte)((ulong)unaff_x19 >> 0x30),
                                           CONCAT15((byte)((ulong)uVar11 >> 0x28) ^
                                                    (byte)((ulong)unaff_x19 >> 0x28),
                                                    CONCAT14((byte)((ulong)uVar11 >> 0x20) ^
                                                             (byte)((ulong)unaff_x19 >> 0x20),
                                                             CONCAT13((byte)((ulong)uVar11 >> 0x18)
                                                                      ^ (byte)((ulong)unaff_x19 >>
                                                                              0x18),
                                                                      CONCAT12((byte)((ulong)uVar11
                                                                                     >> 0x10) ^
                                                                               (byte)((ulong)
                                                  unaff_x19 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar11 >> 8) ^
                                                           (byte)((ulong)unaff_x19 >> 8),
                                                           (byte)uVar11 ^ (byte)unaff_x19)))))));
                    *(ulong *)(param_1 + 0xa0) =
                         CONCAT17((byte)((ulong)uVar10 >> 0x38) ^ (byte)((ulong)unaff_x20 >> 0x38),
                                  CONCAT16((byte)((ulong)uVar10 >> 0x30) ^
                                           (byte)((ulong)unaff_x20 >> 0x30),
                                           CONCAT15((byte)((ulong)uVar10 >> 0x28) ^
                                                    (byte)((ulong)unaff_x20 >> 0x28),
                                                    CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                             (byte)((ulong)unaff_x20 >> 0x20),
                                                             CONCAT13((byte)((ulong)uVar10 >> 0x18)
                                                                      ^ (byte)((ulong)unaff_x20 >>
                                                                              0x18),
                                                                      CONCAT12((byte)((ulong)uVar10
                                                                                     >> 0x10) ^
                                                                               (byte)((ulong)
                                                  unaff_x20 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar10 >> 8) ^
                                                           (byte)((ulong)unaff_x20 >> 8),
                                                           (byte)uVar10 ^ (byte)unaff_x20)))))));
                    *(ulong *)(param_1 + 0xb8) =
                         CONCAT17((byte)((ulong)uVar13 >> 0x38) ^
                                  (byte)((ulong)in_stack_00000008 >> 0x38),
                                  CONCAT16((byte)((ulong)uVar13 >> 0x30) ^
                                           (byte)((ulong)in_stack_00000008 >> 0x30),
                                           CONCAT15((byte)((ulong)uVar13 >> 0x28) ^
                                                    (byte)((ulong)in_stack_00000008 >> 0x28),
                                                    CONCAT14((byte)((ulong)uVar13 >> 0x20) ^
                                                             (byte)((ulong)in_stack_00000008 >> 0x20
                                                                   ),CONCAT13((byte)((ulong)uVar13
                                                                                    >> 0x18) ^
                                                                              (byte)((ulong)
                                                  in_stack_00000008 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar13 >> 0x10) ^
                                                           (byte)((ulong)in_stack_00000008 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar13 >> 8) ^
                                                                    (byte)((ulong)in_stack_00000008
                                                                          >> 8),
                                                                    (byte)uVar13 ^
                                                                    (byte)in_stack_00000008)))))));
                    *(ulong *)(param_1 + 0xb0) =
                         CONCAT17((byte)((ulong)uVar12 >> 0x38) ^
                                  (byte)((ulong)in_stack_00000000 >> 0x38),
                                  CONCAT16((byte)((ulong)uVar12 >> 0x30) ^
                                           (byte)((ulong)in_stack_00000000 >> 0x30),
                                           CONCAT15((byte)((ulong)uVar12 >> 0x28) ^
                                                    (byte)((ulong)in_stack_00000000 >> 0x28),
                                                    CONCAT14((byte)((ulong)uVar12 >> 0x20) ^
                                                             (byte)((ulong)in_stack_00000000 >> 0x20
                                                                   ),CONCAT13((byte)((ulong)uVar12
                                                                                    >> 0x18) ^
                                                                              (byte)((ulong)
                                                  in_stack_00000000 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar12 >> 0x10) ^
                                                           (byte)((ulong)in_stack_00000000 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar12 >> 8) ^
                                                                    (byte)((ulong)in_stack_00000000
                                                                          >> 8),
                                                                    (byte)uVar12 ^
                                                                    (byte)in_stack_00000000)))))));
                    if (uVar7 != 0xc0) {
                      uVar11 = *(undefined8 *)(param_1 + 200);
                      uVar10 = *(undefined8 *)(param_1 + 0xc0);
                      uVar13 = *(undefined8 *)(param_1 + 0xd8);
                      uVar12 = *(undefined8 *)(param_1 + 0xd0);
                      *(ulong *)(param_1 + 200) =
                           CONCAT17((byte)((ulong)uVar11 >> 0x38) ^
                                    (byte)((ulong)in_stack_00000018 >> 0x38),
                                    CONCAT16((byte)((ulong)uVar11 >> 0x30) ^
                                             (byte)((ulong)in_stack_00000018 >> 0x30),
                                             CONCAT15((byte)((ulong)uVar11 >> 0x28) ^
                                                      (byte)((ulong)in_stack_00000018 >> 0x28),
                                                      CONCAT14((byte)((ulong)uVar11 >> 0x20) ^
                                                               (byte)((ulong)in_stack_00000018 >>
                                                                     0x20),
                                                               CONCAT13((byte)((ulong)uVar11 >> 0x18
                                                                              ) ^ (byte)((ulong)
                                                  in_stack_00000018 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar11 >> 0x10) ^
                                                           (byte)((ulong)in_stack_00000018 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar11 >> 8) ^
                                                                    (byte)((ulong)in_stack_00000018
                                                                          >> 8),
                                                                    (byte)uVar11 ^
                                                                    (byte)in_stack_00000018)))))));
                      *(ulong *)(param_1 + 0xc0) =
                           CONCAT17((byte)((ulong)uVar10 >> 0x38) ^
                                    (byte)((ulong)in_stack_00000010 >> 0x38),
                                    CONCAT16((byte)((ulong)uVar10 >> 0x30) ^
                                             (byte)((ulong)in_stack_00000010 >> 0x30),
                                             CONCAT15((byte)((ulong)uVar10 >> 0x28) ^
                                                      (byte)((ulong)in_stack_00000010 >> 0x28),
                                                      CONCAT14((byte)((ulong)uVar10 >> 0x20) ^
                                                               (byte)((ulong)in_stack_00000010 >>
                                                                     0x20),
                                                               CONCAT13((byte)((ulong)uVar10 >> 0x18
                                                                              ) ^ (byte)((ulong)
                                                  in_stack_00000010 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar10 >> 0x10) ^
                                                           (byte)((ulong)in_stack_00000010 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar10 >> 8) ^
                                                                    (byte)((ulong)in_stack_00000010
                                                                          >> 8),
                                                                    (byte)uVar10 ^
                                                                    (byte)in_stack_00000010)))))));
                      *(ulong *)(param_1 + 0xd8) =
                           CONCAT17((byte)((ulong)uVar13 >> 0x38) ^
                                    (byte)((ulong)in_stack_00000028 >> 0x38),
                                    CONCAT16((byte)((ulong)uVar13 >> 0x30) ^
                                             (byte)((ulong)in_stack_00000028 >> 0x30),
                                             CONCAT15((byte)((ulong)uVar13 >> 0x28) ^
                                                      (byte)((ulong)in_stack_00000028 >> 0x28),
                                                      CONCAT14((byte)((ulong)uVar13 >> 0x20) ^
                                                               (byte)((ulong)in_stack_00000028 >>
                                                                     0x20),
                                                               CONCAT13((byte)((ulong)uVar13 >> 0x18
                                                                              ) ^ (byte)((ulong)
                                                  in_stack_00000028 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar13 >> 0x10) ^
                                                           (byte)((ulong)in_stack_00000028 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar13 >> 8) ^
                                                                    (byte)((ulong)in_stack_00000028
                                                                          >> 8),
                                                                    (byte)uVar13 ^
                                                                    (byte)in_stack_00000028)))))));
                      *(ulong *)(param_1 + 0xd0) =
                           CONCAT17((byte)((ulong)uVar12 >> 0x38) ^
                                    (byte)((ulong)in_stack_00000020 >> 0x38),
                                    CONCAT16((byte)((ulong)uVar12 >> 0x30) ^
                                             (byte)((ulong)in_stack_00000020 >> 0x30),
                                             CONCAT15((byte)((ulong)uVar12 >> 0x28) ^
                                                      (byte)((ulong)in_stack_00000020 >> 0x28),
                                                      CONCAT14((byte)((ulong)uVar12 >> 0x20) ^
                                                               (byte)((ulong)in_stack_00000020 >>
                                                                     0x20),
                                                               CONCAT13((byte)((ulong)uVar12 >> 0x18
                                                                              ) ^ (byte)((ulong)
                                                  in_stack_00000020 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar12 >> 0x10) ^
                                                           (byte)((ulong)in_stack_00000020 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar12 >> 8) ^
                                                                    (byte)((ulong)in_stack_00000020
                                                                          >> 8),
                                                                    (byte)uVar12 ^
                                                                    (byte)in_stack_00000020)))))));
                    }
                  }
                }
              }
            }
          }
          param_1 = param_1 + uVar7;
          if (uVar2 == uVar7) goto LAB_001d67c4;
        }
        lVar6 = uVar2 - uVar7;
        pbVar8 = local_b0 + uVar7;
        pbVar9 = param_1;
        do {
          lVar6 = lVar6 + -1;
          param_1 = pbVar9 + 1;
          *pbVar9 = *pbVar9 ^ *pbVar8;
          pbVar8 = pbVar8 + 1;
          pbVar9 = param_1;
        } while (lVar6 != 0);
      }
LAB_001d67c4:
      param_2 = param_2 - uVar1;
      cStack_b1 = cStack_b1 + '\x01';
    } while (param_2 != 0);
  }
  iVar4 = 0;
LAB_001d6958:
  mbedtls_platform_zeroize(local_b0,0x40);
  if (*(long *)(lVar3 + 0x28) == lStack_68) {
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


