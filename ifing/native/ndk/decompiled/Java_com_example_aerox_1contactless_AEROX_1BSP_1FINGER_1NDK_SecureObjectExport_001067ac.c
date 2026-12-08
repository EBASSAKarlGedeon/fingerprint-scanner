
void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_SecureObjectExport
               (long *param_1,undefined8 param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  byte *pbVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  ulong local_68;
  uint local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_5c = 0;
  local_68 = 0;
  if (DAT_00118848 == '\x01') {
    puVar5 = (uint *)(**(code **)(*param_1 + 0x5d8))(param_1,param_4,0);
    uVar6 = (**(code **)(*param_1 + 0x5c0))(param_1,param_5,0);
    if (param_3 != 0) {
      iVar3 = AEROX_SECURE_GET_OBJECT(param_3,&local_5c,&local_68,0);
      uVar7 = (ulong)(int)local_5c;
      uVar9 = uVar7 - 1;
      if (iVar3 == 1) {
        uVar4 = -(uint)((long)uVar7 < 1 || local_68 == 0);
        if ((uVar4 & 1) == 0) {
          *puVar5 = local_5c;
          if (local_5c < 8) {
LAB_0010687c:
            uVar8 = 0;
          }
          else {
            uVar8 = 0;
            if (((int)(local_5c + ~(uint)uVar9) < (int)local_5c) && (uVar9 >> 0x20 == 0)) {
              if ((uVar6 < uVar7 + local_68) && (local_68 < uVar6 + uVar7)) goto LAB_0010687c;
              if (local_5c < 0x20) {
                uVar9 = 0;
              }
              else {
                uVar8 = uVar7 & 0x7fffffe0;
                puVar10 = (undefined8 *)(uVar6 + 0x10);
                uVar11 = uVar8;
                do {
                  pbVar1 = (byte *)(local_68 + (long)(int)uVar9);
                  uVar11 = uVar11 - 0x20;
                  uVar9 = (ulong)((int)uVar9 - 0x20);
                  auVar14[0] = ~pbVar1[-0xf];
                  auVar14[1] = ~pbVar1[-0xe];
                  auVar14[2] = ~pbVar1[-0xd];
                  auVar14[3] = ~pbVar1[-0xc];
                  auVar14[4] = ~pbVar1[-0xb];
                  auVar14[5] = ~pbVar1[-10];
                  auVar14[6] = ~pbVar1[-9];
                  auVar14[7] = ~pbVar1[-8];
                  auVar14[8] = ~pbVar1[-7];
                  auVar14[9] = ~pbVar1[-6];
                  auVar14[10] = ~pbVar1[-5];
                  auVar14[0xb] = ~pbVar1[-4];
                  auVar14[0xc] = ~pbVar1[-3];
                  auVar14[0xd] = ~pbVar1[-2];
                  auVar14[0xe] = ~pbVar1[-1];
                  auVar14[0xf] = ~*pbVar1;
                  auVar15[0] = ~pbVar1[-0x1f];
                  auVar15[1] = ~pbVar1[-0x1e];
                  auVar15[2] = ~pbVar1[-0x1d];
                  auVar15[3] = ~pbVar1[-0x1c];
                  auVar15[4] = ~pbVar1[-0x1b];
                  auVar15[5] = ~pbVar1[-0x1a];
                  auVar15[6] = ~pbVar1[-0x19];
                  auVar15[7] = ~pbVar1[-0x18];
                  auVar15[8] = ~pbVar1[-0x17];
                  auVar15[9] = ~pbVar1[-0x16];
                  auVar15[10] = ~pbVar1[-0x15];
                  auVar15[0xb] = ~pbVar1[-0x14];
                  auVar15[0xc] = ~pbVar1[-0x13];
                  auVar15[0xd] = ~pbVar1[-0x12];
                  auVar15[0xe] = ~pbVar1[-0x11];
                  auVar15[0xf] = ~pbVar1[-0x10];
                  auVar14 = NEON_rev64(auVar14,1);
                  auVar15 = NEON_rev64(auVar15,1);
                  auVar14 = NEON_ext(auVar14,auVar14,8,1);
                  auVar15 = NEON_ext(auVar15,auVar15,8,1);
                  puVar10[-1] = auVar14._8_8_;
                  puVar10[-2] = auVar14._0_8_;
                  puVar10[1] = auVar15._8_8_;
                  *puVar10 = auVar15._0_8_;
                  puVar10 = puVar10 + 4;
                } while (uVar11 != 0);
                if (uVar8 == uVar7) goto LAB_001068a4;
                uVar9 = uVar8;
                if ((uVar7 & 0x18) == 0) goto LAB_00106880;
              }
              uVar8 = uVar7 & 0x7ffffff8;
              lVar12 = uVar9 - uVar8;
              iVar3 = ~(uint)uVar9 + local_5c;
              puVar10 = (undefined8 *)(uVar6 + uVar9);
              do {
                uVar13 = *(undefined8 *)((local_68 - 7) + (long)iVar3);
                lVar12 = lVar12 + 8;
                iVar3 = iVar3 + -8;
                uVar13 = NEON_rev64(CONCAT17(~(byte)((ulong)uVar13 >> 0x38),
                                             CONCAT16(~(byte)((ulong)uVar13 >> 0x30),
                                                      CONCAT15(~(byte)((ulong)uVar13 >> 0x28),
                                                               CONCAT14(~(byte)((ulong)uVar13 >>
                                                                               0x20),
                                                                        CONCAT13(~(byte)((ulong)
                                                  uVar13 >> 0x18),
                                                  CONCAT12(~(byte)((ulong)uVar13 >> 0x10),
                                                           CONCAT11(~(byte)((ulong)uVar13 >> 8),
                                                                    ~(byte)uVar13))))))),1);
                *puVar10 = uVar13;
                puVar10 = puVar10 + 1;
              } while (lVar12 != 0);
              if (uVar8 == uVar7) goto LAB_001068a4;
            }
          }
LAB_00106880:
          iVar3 = ~(uint)uVar8 + local_5c;
          do {
            lVar12 = (long)iVar3;
            iVar3 = iVar3 + -1;
            *(byte *)(uVar6 + uVar8) = ~*(byte *)(local_68 + lVar12);
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar7);
        }
LAB_001068a4:
        local_5c = 0;
        local_68 = 0;
        (**(code **)(*param_1 + 0x618))(param_1,param_4,puVar5,0);
        (**(code **)(*param_1 + 0x600))(param_1,param_5,uVar6,0);
        goto LAB_0010690c;
      }
      __android_log_print(6,"AEROX_BSP_FINGER_NDK",
                          "Do Not Export a Non-Encrypted Data: [hObject:%lx]",param_3);
    }
  }
  uVar4 = 0xffffffff;
LAB_0010690c:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


