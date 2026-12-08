
void FUN_001a075c(long param_1,byte *param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  undefined1 auVar9 [16];
  uint uVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  byte bVar14;
  uint uVar15;
  ulong uVar16;
  int iVar17;
  byte *pbVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  byte *pbVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  byte *pbVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  undefined8 uVar34;
  int iVar35;
  int iVar36;
  uint uVar37;
  uint uVar38;
  
  bVar14 = DAT_0026a494;
  puVar12 = PTR_edistTbl_v_00226a38;
  puVar11 = PTR_eatanTbl_v_00226a30;
  uVar5 = *(uint *)(param_1 + 0x10);
  if (0 < (int)uVar5) {
    iVar6 = *(int *)(param_1 + 0x14);
    iVar8 = iVar6 << 1;
    uVar21 = 8;
    if (DAT_0026a490 == '\0') {
      uVar21 = 0;
    }
    iVar25 = -0x40;
    if (DAT_0026a498 == '\0') {
      iVar25 = 0;
    }
    iVar22 = 0x40;
    if (DAT_0026a498 == '\0') {
      iVar22 = 0;
    }
    uVar19 = 0;
    iVar17 = 0x80;
    pbVar30 = param_2;
    if (DAT_0026a494 == 0) {
      iVar17 = 0;
    }
    do {
      uVar34 = *(undefined8 *)(pbVar30 + 4);
      iVar33 = (int)uVar34;
      uVar2 = iVar6 + -0xdc + iVar33;
      uVar31 = uVar5 - 1;
      if (-1 < (int)uVar2) {
        puVar4 = (uint *)(param_3 + (ulong)uVar2 * 4);
        if (iVar8 <= (int)uVar2) {
          puVar4 = (uint *)(param_3 + (long)iVar8 * 4 + -4);
        }
        uVar31 = *puVar4;
      }
      uVar1 = uVar19 + 1;
      if ((long)uVar19 < (long)(int)uVar31) {
        bVar7 = *pbVar30;
        uVar16 = uVar19 & 0xffffffff;
        pbVar18 = param_2 + uVar1 * 0xb0;
        uVar32 = (uint)bVar7;
        uVar2 = bVar7 & 0x7f;
        if (-1 < (char)bVar7) {
          uVar2 = uVar32;
        }
        do {
          iVar35 = (int)*(undefined8 *)(pbVar18 + 4);
          iVar23 = (int)((ulong)uVar34 >> 0x20);
          iVar36 = (int)((ulong)*(undefined8 *)(pbVar18 + 4) >> 0x20);
          uVar37 = (iVar35 - iVar33) + (iVar33 - iVar35) * 2 * (uint)(iVar35 < iVar33);
          uVar38 = (iVar36 - iVar23) + (iVar23 - iVar36) * 2 * (uint)(iVar36 < iVar23);
          if (uVar37 < 0x96 && uVar38 < 0x96) {
            uVar20 = (ulong)uVar38;
            uVar15 = (uint)(byte)puVar12[uVar20 + (ulong)uVar37 * 0x96];
          }
          else {
            uVar15 = uVar37 / 0x96 + 1;
            if (uVar15 <= uVar38 / 0x96 + 1) {
              uVar15 = uVar38 / 0x96 + 1;
            }
            uVar10 = 0;
            if (uVar15 != 0) {
              uVar10 = uVar37 / uVar15;
            }
            uVar37 = 0;
            if (uVar15 != 0) {
              uVar37 = uVar38 / uVar15;
            }
            uVar20 = (ulong)uVar37;
            uVar15 = uVar15 * (byte)puVar12[uVar20 + (ulong)uVar10 * 0x96];
            uVar37 = uVar10;
          }
          iVar35 = iVar35 - iVar33;
          iVar36 = iVar36 - iVar23;
          uVar38 = 0x40 - (byte)puVar11[uVar20 + (ulong)uVar37 * 0x96];
          if (-1 < iVar35) {
            uVar38 = (uint)(byte)puVar11[uVar20 + (ulong)uVar37 * 0x96];
          }
          uVar37 = 0x80 - uVar38;
          if (-1 < iVar36) {
            uVar37 = uVar38;
          }
          if ((int)uVar37 <= (int)uVar32) {
            uVar37 = uVar37 + 0x80;
          }
          uVar37 = uVar37 - uVar32;
          uVar38 = uVar37 & 0x7f;
          if ((int)uVar37 < 0x80) {
            uVar38 = uVar37;
          }
          uVar37 = uVar38 + 0xf;
          if (-1 < (int)uVar38) {
            uVar37 = uVar38;
          }
          uVar10 = 0;
          if ((int)uVar37 >> 4 != uVar21) {
            uVar10 = (int)uVar37 >> 4;
          }
          if (uVar10 < uVar21) {
            pbVar26 = pbVar30 + (ulong)uVar10 * 0x14 + 0x10;
            bVar7 = *pbVar18;
            if (uVar15 < *(uint *)(pbVar26 + 4)) {
              lVar27 = *(long *)(PTR_cosTable_00226a40 + (ulong)uVar2 * 8);
              lVar29 = *(long *)(PTR_sinTable_00226a48 + (ulong)uVar2 * 8);
              lVar28 = lVar27 * iVar35 + lVar29 * iVar36;
              *(ushort *)(pbVar26 + 2) = (ushort)uVar38 & 0xff;
              iVar23 = ((int)(lVar28 / 1000) + (int)(lVar28 >> 0x3f)) -
                       (SUB164(SEXT816(lVar28) * SEXT816(0x20c49ba5e353f7cf),0xc) >> 0x1f);
              *(uint *)(pbVar26 + 4) = uVar15;
              *(int *)(pbVar26 + 8) = -iVar23;
              iVar24 = bVar7 - uVar32;
              *(short *)pbVar26 = (short)uVar16 + 1;
              auVar9 = SEXT816(lVar27 * iVar36 - iVar23 * lVar29) * SEXT816(-0x20c49ba5e353f7cf);
              iVar23 = -0x80;
              if ((iVar22 < iVar24 & bVar14) == 0) {
                iVar23 = 0;
              }
              iVar3 = iVar17;
              if (iVar25 <= iVar24) {
                iVar3 = iVar23;
              }
              *(int *)(pbVar26 + 0xc) = (int)(auVar9._8_8_ >> 7) - (auVar9._12_4_ >> 0x1f);
              *(int *)(pbVar26 + 0x10) = iVar3 + iVar24;
            }
            puVar13 = PTR_sinTable_00226a48;
            iVar23 = uVar32 - bVar7;
            uVar37 = uVar38 + iVar23 + 0xc0;
            uVar38 = uVar37 & 0x7f;
            if ((int)uVar37 < 0x80) {
              uVar38 = uVar37;
            }
            uVar37 = uVar38 + 0xf;
            if (-1 < (int)uVar38) {
              uVar37 = uVar38;
            }
            uVar10 = 0;
            if ((int)uVar37 >> 4 != uVar21) {
              uVar10 = (int)uVar37 >> 4;
            }
            if ((uVar10 < uVar21) && (uVar15 < *(uint *)(pbVar18 + (ulong)uVar10 * 0x14 + 0x14))) {
              iVar24 = -0x80;
              if ((iVar22 < iVar23 & bVar14) == 0) {
                iVar24 = 0;
              }
              iVar3 = iVar17;
              if (iVar25 <= iVar23) {
                iVar3 = iVar24;
              }
              uVar37 = bVar7 & 0x7f;
              if (-1 < (char)bVar7) {
                uVar37 = (uint)bVar7;
              }
              lVar28 = *(long *)(PTR_cosTable_00226a40 + (ulong)uVar37 * 8);
              *(uint *)(pbVar18 + (ulong)uVar10 * 0x14 + 0x14) = uVar15;
              *(short *)(pbVar18 + (ulong)uVar10 * 0x14 + 0x10) = (short)uVar19;
              lVar27 = lVar28 * -iVar35 + *(long *)(puVar13 + (ulong)uVar37 * 8) * (long)-iVar36;
              iVar35 = ((int)(lVar27 / 1000) + (int)(lVar27 >> 0x3f)) -
                       (SUB164(SEXT816(lVar27) * SEXT816(0x20c49ba5e353f7cf),0xc) >> 0x1f);
              auVar9 = SEXT816(lVar28 * -iVar36 -
                               (long)iVar35 * *(long *)(puVar13 + (ulong)uVar37 * 8)) *
                       SEXT816(-0x20c49ba5e353f7cf);
              *(ushort *)(pbVar18 + (ulong)uVar10 * 0x14 + 0x12) = (ushort)uVar38 & 0xff;
              *(int *)(pbVar18 + (ulong)uVar10 * 0x14 + 0x18) = -iVar35;
              *(int *)(pbVar18 + (ulong)uVar10 * 0x14 + 0x1c) =
                   (int)(auVar9._8_8_ >> 7) - (auVar9._12_4_ >> 0x1f);
              *(int *)(pbVar18 + (ulong)uVar10 * 0x14 + 0x20) = iVar3 + iVar23;
            }
          }
          uVar37 = (int)uVar16 + 1;
          uVar16 = (ulong)uVar37;
          pbVar18 = pbVar18 + 0xb0;
        } while (uVar31 != uVar37);
      }
      uVar19 = uVar1;
      pbVar30 = pbVar30 + 0xb0;
    } while (uVar1 != uVar5);
  }
  return;
}


