
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001e2e08(undefined8 *param_1,undefined8 param_2,long param_3,uint param_4,uint param_5,
                 undefined8 param_6,long *param_7)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  short sVar4;
  ushort uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  short sVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  int iVar19;
  ulong uVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  double dVar28;
  undefined8 uVar29;
  byte bVar36;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  undefined8 uVar37;
  byte bVar44;
  ushort uVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  byte local_b0;
  undefined4 local_af;
  undefined2 local_ab;
  undefined1 local_a9;
  undefined1 local_a8;
  void *local_a0;
  undefined1 uStack_91;
  undefined1 *local_90;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  if (((param_3 == 0) || ((int)param_4 < 1)) || ((int)param_5 < 1)) goto LAB_001e33a4;
  if ((param_5 < 0x10) || (param_4 < 0x10)) {
LAB_001e32f4:
    local_b0 = 0xe;
    local_af = 0x4d5f754d;
    local_ab = 0x6165;
    local_a9 = 0x6e;
    local_a8 = 0;
    local_90 = &local_b0;
    lVar9 = FUN_001dfe5c(param_1,&local_b0,&DAT_0014f860,&local_90,&uStack_91);
    *(undefined8 *)(lVar9 + 0x28) = 0;
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    local_b0 = 0xc;
    local_af = 0x565f754d;
    local_ab = 0x7261;
    local_a9 = 0;
    local_90 = &local_b0;
    lVar9 = FUN_001dfe5c(param_1,&local_b0,&DAT_0014f860,&local_90,&uStack_91);
    *(undefined8 *)(lVar9 + 0x28) = 0;
  }
  else {
    uVar15 = 0;
    uVar16 = 0;
    iVar14 = 0;
    dVar24 = 0.0;
    dVar25 = 0.0;
    uVar17 = 0x10;
    do {
      lVar9 = 0;
      uVar12 = 0x10;
      lVar10 = *param_7;
      lVar11 = param_3;
      do {
        if (*param_7 == param_7[1]) {
          dVar26 = 0.0;
          dVar27 = 0.0;
          iVar13 = 0;
          iVar18 = 0;
          lVar22 = 0x10;
          uVar1 = uVar15;
          do {
            puVar2 = (undefined8 *)(param_3 + lVar9 + (ulong)uVar1);
            uVar37 = puVar2[1];
            uVar29 = *puVar2;
            lVar22 = lVar22 + -1;
            uVar1 = uVar1 + param_4;
            uVar21 = (uint)uVar29 & 0xff;
            bVar30 = (byte)((ulong)uVar29 >> 8);
            bVar31 = (byte)((ulong)uVar29 >> 0x10);
            bVar32 = (byte)((ulong)uVar29 >> 0x18);
            bVar33 = (byte)((ulong)uVar29 >> 0x20);
            bVar34 = (byte)((ulong)uVar29 >> 0x28);
            bVar35 = (byte)((ulong)uVar29 >> 0x30);
            bVar36 = (byte)((ulong)uVar29 >> 0x38);
            bVar38 = (byte)((ulong)uVar37 >> 8);
            bVar39 = (byte)((ulong)uVar37 >> 0x10);
            bVar40 = (byte)((ulong)uVar37 >> 0x18);
            bVar41 = (byte)((ulong)uVar37 >> 0x20);
            bVar42 = (byte)((ulong)uVar37 >> 0x28);
            bVar43 = (byte)((ulong)uVar37 >> 0x30);
            bVar44 = (byte)((ulong)uVar37 >> 0x38);
            bVar49 = -(0xc0 < (byte)uVar29) & (byte)_DAT_00127330;
            bVar66 = (byte)((ulong)_DAT_00127330 >> 8);
            bVar50 = -(0xc0 < bVar30) & bVar66;
            bVar67 = (byte)((ulong)_DAT_00127330 >> 0x10);
            bVar51 = -(0xc0 < bVar31) & bVar67;
            bVar68 = (byte)((ulong)_DAT_00127330 >> 0x18);
            bVar52 = -(0xc0 < bVar32) & bVar68;
            bVar69 = (byte)((ulong)_DAT_00127330 >> 0x20);
            bVar53 = -(0xc0 < bVar33) & bVar69;
            bVar70 = (byte)((ulong)_DAT_00127330 >> 0x28);
            bVar54 = -(0xc0 < bVar34) & bVar70;
            bVar71 = (byte)((ulong)_DAT_00127330 >> 0x30);
            bVar55 = -(0xc0 < bVar35) & bVar71;
            bVar72 = (byte)((ulong)_DAT_00127330 >> 0x38);
            bVar56 = -(0xc0 < bVar36) & bVar72;
            bVar57 = -(0xc0 < (byte)uVar37) & (byte)_UNK_00127338;
            bVar74 = (byte)((ulong)_UNK_00127338 >> 8);
            bVar58 = -(0xc0 < bVar38) & bVar74;
            bVar75 = (byte)((ulong)_UNK_00127338 >> 0x10);
            bVar59 = -(0xc0 < bVar39) & bVar75;
            bVar76 = (byte)((ulong)_UNK_00127338 >> 0x18);
            bVar60 = -(0xc0 < bVar40) & bVar76;
            bVar77 = (byte)((ulong)_UNK_00127338 >> 0x20);
            bVar61 = -(0xc0 < bVar41) & bVar77;
            bVar78 = (byte)((ulong)_UNK_00127338 >> 0x28);
            bVar62 = -(0xc0 < bVar42) & bVar78;
            bVar79 = (byte)((ulong)_UNK_00127338 >> 0x30);
            bVar63 = -(0xc0 < bVar43) & bVar79;
            bVar80 = (byte)((ulong)_UNK_00127338 >> 0x38);
            bVar64 = -(0xc0 < bVar44) & bVar80;
            bVar65 = -((byte)uVar29 < 0x60) & (byte)_DAT_00127330;
            bVar66 = -(bVar30 < 0x60) & bVar66;
            bVar67 = -(bVar31 < 0x60) & bVar67;
            bVar68 = -(bVar32 < 0x60) & bVar68;
            bVar69 = -(bVar33 < 0x60) & bVar69;
            bVar70 = -(bVar34 < 0x60) & bVar70;
            bVar71 = -(bVar35 < 0x60) & bVar71;
            bVar72 = -(bVar36 < 0x60) & bVar72;
            bVar73 = -((byte)uVar37 < 0x60) & (byte)_UNK_00127338;
            bVar74 = -(bVar38 < 0x60) & bVar74;
            bVar75 = -(bVar39 < 0x60) & bVar75;
            bVar76 = -(bVar40 < 0x60) & bVar76;
            bVar77 = -(bVar41 < 0x60) & bVar77;
            bVar78 = -(bVar42 < 0x60) & bVar78;
            bVar79 = -(bVar43 < 0x60) & bVar79;
            bVar80 = -(bVar44 < 0x60) & bVar80;
            auVar81[1] = bVar50;
            auVar81[0] = bVar49;
            auVar81[2] = bVar51;
            auVar81[3] = bVar52;
            auVar81[4] = bVar53;
            auVar81[5] = bVar54;
            auVar81[6] = bVar55;
            auVar81[7] = bVar56;
            auVar81[8] = bVar57;
            auVar81[9] = bVar58;
            auVar81[10] = bVar59;
            auVar81[0xb] = bVar60;
            auVar81[0xc] = bVar61;
            auVar81[0xd] = bVar62;
            auVar81[0xe] = bVar63;
            auVar81[0xf] = bVar64;
            auVar82[1] = bVar50;
            auVar82[0] = bVar49;
            auVar82[2] = bVar51;
            auVar82[3] = bVar52;
            auVar82[4] = bVar53;
            auVar82[5] = bVar54;
            auVar82[6] = bVar55;
            auVar82[7] = bVar56;
            auVar82[8] = bVar57;
            auVar82[9] = bVar58;
            auVar82[10] = bVar59;
            auVar82[0xb] = bVar60;
            auVar82[0xc] = bVar61;
            auVar82[0xd] = bVar62;
            auVar82[0xe] = bVar63;
            auVar82[0xf] = bVar64;
            auVar81 = NEON_ext(auVar81,auVar82,8,1);
            auVar6[1] = bVar66;
            auVar6[0] = bVar65;
            auVar6[2] = bVar67;
            auVar6[3] = bVar68;
            auVar6[4] = bVar69;
            auVar6[5] = bVar70;
            auVar6[6] = bVar71;
            auVar6[7] = bVar72;
            auVar6[8] = bVar73;
            auVar6[9] = bVar74;
            auVar6[10] = bVar75;
            auVar6[0xb] = bVar76;
            auVar6[0xc] = bVar77;
            auVar6[0xd] = bVar78;
            auVar6[0xe] = bVar79;
            auVar6[0xf] = bVar80;
            auVar7[1] = bVar66;
            auVar7[0] = bVar65;
            auVar7[2] = bVar67;
            auVar7[3] = bVar68;
            auVar7[4] = bVar69;
            auVar7[5] = bVar70;
            auVar7[6] = bVar71;
            auVar7[7] = bVar72;
            auVar7[8] = bVar73;
            auVar7[9] = bVar74;
            auVar7[10] = bVar75;
            auVar7[0xb] = bVar76;
            auVar7[0xc] = bVar77;
            auVar7[0xd] = bVar78;
            auVar7[0xe] = bVar79;
            auVar7[0xf] = bVar80;
            auVar82 = NEON_ext(auVar6,auVar7,8,1);
            sVar4 = CONCAT11(auVar81[0],bVar49) + CONCAT11(auVar81[1],bVar50) +
                    CONCAT11(auVar81[2],bVar51) + CONCAT11(auVar81[3],bVar52) +
                    CONCAT11(auVar81[4],bVar53) + CONCAT11(auVar81[5],bVar54) +
                    CONCAT11(auVar81[6],bVar55) + CONCAT11(auVar81[7],bVar56);
            sVar8 = CONCAT11(auVar82[0],bVar65) + CONCAT11(auVar82[1],bVar66) +
                    CONCAT11(auVar82[2],bVar67) + CONCAT11(auVar82[3],bVar68) +
                    CONCAT11(auVar82[4],bVar69) + CONCAT11(auVar82[5],bVar70) +
                    CONCAT11(auVar82[6],bVar71) + CONCAT11(auVar82[7],bVar72);
            uVar23 = (uint)uVar37 & 0xff;
            uVar5 = NEON_uaddlv((ulong)CONCAT11(POPCOUNT((char)((ushort)sVar8 >> 8)),
                                                POPCOUNT((char)sVar8)),1);
            dVar27 = dVar27 + (double)uVar21 + (double)bVar30 + (double)bVar31 + (double)bVar32 +
                     (double)bVar33 + (double)bVar34 + (double)bVar35 + (double)bVar36 +
                     (double)uVar23 + (double)bVar38 + (double)bVar39 + (double)bVar40 +
                     (double)bVar41 + (double)bVar42 + (double)bVar43 + (double)bVar44;
            uVar45 = NEON_uaddlv((ulong)CONCAT11(POPCOUNT((char)((ushort)sVar4 >> 8)),
                                                 POPCOUNT((char)sVar4)),1);
            dVar26 = dVar26 + (double)(uVar21 * uVar21) + (double)((uint)bVar30 * (uint)bVar30) +
                     (double)((uint)bVar31 * (uint)bVar31) + (double)((uint)bVar32 * (uint)bVar32) +
                     (double)((uint)bVar33 * (uint)bVar33) + (double)((uint)bVar34 * (uint)bVar34) +
                     (double)((uint)bVar35 * (uint)bVar35) + (double)((uint)bVar36 * (uint)bVar36) +
                     (double)(uVar23 * uVar23) + (double)((uint)bVar38 * (uint)bVar38) +
                     (double)((uint)bVar39 * (uint)bVar39) + (double)((uint)bVar40 * (uint)bVar40) +
                     (double)((uint)bVar41 * (uint)bVar41) + (double)((uint)bVar42 * (uint)bVar42) +
                     (double)((uint)bVar43 * (uint)bVar43) + (double)((uint)bVar44 * (uint)bVar44);
            iVar18 = iVar18 + (uint)uVar5;
            iVar13 = iVar13 + (uint)uVar45;
          } while (lVar22 != 0);
          iVar19 = 0x100;
LAB_001e2efc:
          dVar46 = (double)iVar19;
          iVar14 = iVar14 + 1;
          dVar28 = 1.0 - ABS((double)iVar18 / dVar46 - (double)iVar13 / dVar46);
          dVar27 = dVar26 / dVar46 - (dVar27 / dVar46) * (dVar27 / dVar46);
          dVar26 = 1.0;
          if (dVar28 <= 1.0) {
            dVar26 = dVar28;
          }
          dVar46 = 0.0;
          if (0.0 <= dVar27) {
            dVar46 = dVar27;
          }
          dVar47 = SQRT(dVar46) / 80.0;
          dVar27 = 1.0;
          if (dVar47 <= 1.0) {
            dVar27 = dVar47;
          }
          dVar48 = 0.0;
          if (0.0 <= dVar47) {
            dVar48 = dVar27;
          }
          dVar27 = 0.0;
          if (0.0 <= dVar28) {
            dVar27 = dVar26 * DAT_0012bfe0;
          }
          dVar24 = dVar24 + dVar27 + DAT_0012bec8 * dVar48;
          dVar25 = dVar25 + dVar46 / 65025.0;
        }
        else {
          dVar26 = 0.0;
          dVar27 = 0.0;
          iVar19 = 0;
          iVar13 = 0;
          iVar18 = 0;
          uVar20 = uVar16;
          uVar1 = uVar15;
          do {
            lVar22 = 0;
            do {
              if (*(char *)(lVar10 + (ulong)uVar1 + lVar22) != '\0') {
                bVar66 = *(byte *)(lVar11 + (ulong)uVar1 + lVar22);
                iVar19 = iVar19 + 1;
                if (bVar66 < 0x60) {
                  iVar18 = iVar18 + 1;
                }
                if (0xc0 < bVar66) {
                  iVar13 = iVar13 + 1;
                }
                dVar27 = dVar27 + (double)bVar66;
                dVar26 = dVar26 + (double)((uint)bVar66 * (uint)bVar66);
              }
              lVar22 = lVar22 + 1;
            } while (lVar22 != 0x10);
            uVar20 = uVar20 + 1;
            uVar1 = uVar1 + param_4;
          } while (uVar20 != uVar17);
          if (0x3f < iVar19) goto LAB_001e2efc;
        }
        uVar12 = uVar12 + 0x10;
        lVar9 = lVar9 + 0x10;
        lVar11 = lVar11 + 0x10;
        lVar10 = lVar10 + 0x10;
      } while (uVar12 <= param_4);
      uVar17 = uVar17 + 0x10;
      uVar16 = uVar16 + 0x10;
      uVar15 = uVar15 + param_4 * 0x10;
    } while (uVar17 <= param_5);
    if (iVar14 < 1) goto LAB_001e32f4;
    local_b0 = 0xe;
    local_af = 0x4d5f754d;
    local_ab = 0x6165;
    local_a9 = 0x6e;
    local_a8 = 0;
    local_90 = &local_b0;
    lVar9 = FUN_001dfe5c(param_1,&local_b0,&DAT_0014f860,&local_90,&uStack_91);
    *(double *)(lVar9 + 0x28) = dVar24 / (double)iVar14;
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    local_b0 = 0xc;
    local_af = 0x565f754d;
    local_ab = 0x7261;
    local_a9 = 0;
    local_90 = &local_b0;
    lVar9 = FUN_001dfe5c(param_1,&local_b0,&DAT_0014f860,&local_90,&uStack_91);
    *(double *)(lVar9 + 0x28) = dVar25 / (double)iVar14;
  }
  if ((local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
LAB_001e33a4:
  if (*(long *)(lVar3 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


