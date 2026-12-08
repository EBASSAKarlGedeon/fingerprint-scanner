
void FUN_001a3520(long param_1,uint param_2,long param_3,char *param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined *puVar7;
  byte bVar8;
  uint uVar9;
  ulong uVar10;
  char *pcVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  byte *pbVar21;
  byte *pbVar22;
  undefined8 *puVar23;
  byte *pbVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined8 uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  
  bVar8 = DAT_0026a494;
  puVar7 = PTR_eatanTbl_v_00226a30;
  if (0 < (int)param_2) {
    iVar18 = -0x40;
    if (DAT_0026a498 == '\0') {
      iVar18 = 0;
    }
    iVar19 = 0x40;
    if (DAT_0026a498 == '\0') {
      iVar19 = 0;
    }
    iVar1 = -0x80;
    if (DAT_0026a494 == 0) {
      iVar1 = 0;
    }
    uVar13 = 0;
    iVar15 = 0x80;
    if (DAT_0026a494 == 0) {
      iVar15 = 0;
    }
    do {
      pcVar20 = param_4 + uVar13 * 0x184;
      if (*pcVar20 != '\0') {
        pbVar21 = (byte *)(param_1 + uVar13 * 0xb0);
        uVar12 = 0;
        iVar27 = 0;
        iVar26 = 0;
        pbVar22 = (byte *)(param_3 + (ulong)*(ushort *)(pcVar20 + 0x48) * 0xb0);
        iVar25 = 0;
        pcVar11 = param_4;
        puVar23 = (undefined8 *)(param_1 + 4);
        do {
          iVar17 = -0x80;
          if ((uVar13 != uVar12) && (*pcVar11 != '\0')) {
            uVar28 = *(undefined8 *)(pbVar21 + 4);
            bVar3 = *pbVar21;
            iVar16 = (int)uVar28;
            iVar30 = (int)*puVar23;
            iVar29 = (int)((ulong)uVar28 >> 0x20);
            iVar32 = (int)((ulong)*puVar23 >> 0x20);
            uVar34 = (iVar16 - iVar30) + (iVar30 - iVar16) * 2 * (uint)(iVar16 < iVar30);
            uVar36 = (iVar29 - iVar32) + (iVar32 - iVar29) * 2 * (uint)(iVar29 < iVar32);
            uVar2 = bVar3 & 0x7f;
            if (-1 < (char)bVar3) {
              uVar2 = (uint)bVar3;
            }
            if (uVar34 < 0x96 && uVar36 < 0x96) {
              uVar9 = (uint)(byte)PTR_edistTbl_v_00226a38[(ulong)uVar36 + (ulong)uVar34 * 0x96];
              lVar6 = (ulong)uVar36 + (ulong)uVar34 * 0x96;
            }
            else {
              uVar9 = uVar34 / 0x96 + 1;
              if (uVar9 <= uVar36 / 0x96 + 1) {
                uVar9 = uVar36 / 0x96 + 1;
              }
              uVar35 = 0;
              if (uVar9 != 0) {
                uVar35 = uVar34 / uVar9;
              }
              uVar34 = 0;
              if (uVar9 != 0) {
                uVar34 = uVar36 / uVar9;
              }
              lVar6 = (ulong)uVar34 + (ulong)uVar35 * 0x96;
              uVar9 = uVar9 * (byte)PTR_edistTbl_v_00226a38[(ulong)uVar34 + (ulong)uVar35 * 0x96];
            }
            pbVar24 = (byte *)(param_3 + (ulong)*(ushort *)(pcVar11 + 0x48) * 0xb0);
            uVar36 = (uint)(byte)puVar7[lVar6];
            uVar28 = *(undefined8 *)(pbVar24 + 4);
            uVar34 = 0x40 - uVar36;
            if (-1 < iVar16 - iVar30) {
              uVar34 = uVar36;
            }
            iVar16 = (int)*(undefined8 *)(pbVar22 + 4);
            iVar31 = (int)uVar28;
            iVar30 = (int)((ulong)*(undefined8 *)(pbVar22 + 4) >> 0x20);
            iVar33 = (int)((ulong)uVar28 >> 0x20);
            uVar35 = (iVar16 - iVar31) + (iVar31 - iVar16) * 2 * (uint)(iVar16 < iVar31);
            uVar37 = (iVar30 - iVar33) + (iVar33 - iVar30) * 2 * (uint)(iVar30 < iVar33);
            uVar36 = 0x80 - uVar34;
            if (-1 < iVar29 - iVar32) {
              uVar36 = uVar34;
            }
            if ((int)uVar36 <= (int)uVar2) {
              uVar36 = uVar36 + 0x80;
            }
            iVar29 = (uint)bVar3 - (uint)*(byte *)((long)puVar23 + -4);
            uVar36 = uVar36 - uVar2;
            uVar2 = uVar36 & 0x7f;
            if ((int)uVar36 < 0x80) {
              uVar2 = uVar36;
            }
            uVar34 = (uint)*pbVar22;
            iVar32 = -0x80;
            if ((iVar19 < iVar29 & bVar8) == 0) {
              iVar32 = 0;
            }
            iVar4 = iVar15;
            if (iVar18 <= iVar29) {
              iVar4 = iVar32;
            }
            uVar36 = uVar34 & 0x7f;
            if (-1 < (char)*pbVar22) {
              uVar36 = uVar34;
            }
            if (uVar35 < 0x96 && uVar37 < 0x96) {
              uVar14 = (uint)(byte)PTR_edistTbl_v_00226a38[(ulong)uVar37 + (ulong)uVar35 * 0x96];
              lVar6 = (ulong)uVar37 + (ulong)uVar35 * 0x96;
            }
            else {
              uVar14 = uVar35 / 0x96 + 1;
              if (uVar14 <= uVar37 / 0x96 + 1) {
                uVar14 = uVar37 / 0x96 + 1;
              }
              uVar5 = 0;
              if (uVar14 != 0) {
                uVar5 = uVar35 / uVar14;
              }
              uVar35 = 0;
              if (uVar14 != 0) {
                uVar35 = uVar37 / uVar14;
              }
              uVar14 = uVar14 * (byte)PTR_edistTbl_v_00226a38[(ulong)uVar35 + (ulong)uVar5 * 0x96];
              lVar6 = (ulong)uVar35 + (ulong)uVar5 * 0x96;
            }
            uVar37 = (uint)(byte)puVar7[lVar6];
            uVar35 = 0x40 - uVar37;
            if (-1 < iVar16 - iVar31) {
              uVar35 = uVar37;
            }
            iVar16 = 0x80;
            uVar37 = 0x80 - uVar35;
            if (-1 < iVar30 - iVar33) {
              uVar37 = uVar35;
            }
            if ((int)uVar37 <= (int)uVar36) {
              uVar37 = uVar37 + 0x80;
            }
            iVar30 = uVar34 - *pbVar24;
            uVar37 = uVar37 - uVar36;
            uVar34 = uVar37 & 0x7f;
            if ((int)uVar37 < 0x80) {
              uVar34 = uVar37;
            }
            iVar32 = uVar2 - uVar34;
            if ((iVar19 < iVar30 & bVar8) == 0) {
              iVar16 = 0;
            }
            iVar31 = iVar1;
            if (iVar18 <= iVar30) {
              iVar31 = iVar16;
            }
            iVar31 = ((iVar4 + iVar29) - iVar30) + iVar31;
            iVar16 = iVar17;
            if ((iVar19 < iVar32 & bVar8) == 0) {
              iVar16 = 0;
            }
            iVar29 = iVar15;
            if (iVar18 <= iVar32) {
              iVar29 = iVar16;
            }
            iVar29 = iVar29 + iVar32;
            iVar16 = -iVar29;
            if (-1 < iVar29) {
              iVar16 = iVar29;
            }
            iVar30 = uVar9 - uVar14;
            iVar29 = -iVar30;
            if (-1 < iVar30) {
              iVar29 = iVar30;
            }
            uVar2 = (int)uVar9 / 10;
            iVar30 = iVar17;
            if ((iVar19 < iVar31 & bVar8) == 0) {
              iVar30 = 0;
            }
            iVar32 = iVar15;
            if (iVar18 <= iVar31) {
              iVar32 = iVar30;
            }
            iVar32 = iVar32 + iVar31;
            iVar30 = -iVar32;
            if (-1 < iVar32) {
              iVar30 = iVar32;
            }
            if (0x8b < (int)uVar9) {
              uVar2 = 0xe;
            }
            uVar10 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
            iVar32 = *(int *)(&DAT_0014d600 + uVar10);
            iVar31 = *(int *)(&DAT_002697f8 + uVar10);
            iVar33 = *(int *)(&DAT_0014d5c4 + uVar10);
            iVar4 = 0;
            if (iVar32 != 0) {
              iVar4 = (int)((iVar32 - iVar30 & (iVar32 - iVar30 >> 0x1f ^ 0xffffffffU)) * iVar31) /
                      iVar32;
            }
            iVar30 = 0;
            if (iVar33 != 0) {
              iVar30 = (int)((iVar33 - iVar16 & (iVar33 - iVar16 >> 0x1f ^ 0xffffffffU)) * iVar31) /
                       iVar33;
            }
            iVar30 = iVar30 + (iVar31 - iVar29 & (iVar31 - iVar29 >> 0x1f ^ 0xffffffffU)) + iVar4;
            if (iVar30 < 6) {
              iVar30 = 0;
            }
            else {
              iVar27 = iVar27 + 1;
            }
            iVar26 = iVar31 * 3 + iVar26;
            iVar25 = iVar30 + iVar25;
          }
          uVar12 = uVar12 + 1;
          puVar23 = puVar23 + 0x16;
          pcVar11 = pcVar11 + 0x184;
        } while (param_2 != uVar12);
        iVar16 = (uint)*(byte *)(param_1 + uVar13 * 0xb0) - (uint)*pbVar22;
        if ((iVar19 < iVar16 & bVar8) == 0) {
          iVar17 = 0;
        }
        iVar29 = iVar15;
        if (iVar18 <= iVar16) {
          iVar29 = iVar17;
        }
        uVar2 = iVar29 + iVar16;
        uVar34 = -uVar2;
        if (-1 < (int)uVar2) {
          uVar34 = uVar2;
        }
        uVar2 = 0x40 - uVar34;
        if (uVar34 < 0x21) {
          uVar2 = uVar34;
        }
        if (0xc < (int)uVar2) {
          iVar16 = (uVar2 - 0xc) * iVar25;
          iVar17 = iVar16 + 0x1f;
          if (-1 < iVar16) {
            iVar17 = iVar16;
          }
          iVar25 = iVar25 - (iVar17 >> 5);
        }
        iVar17 = (7 - iVar27) * 0x3c;
        if (7 < iVar27) {
          iVar17 = 0;
        }
        iVar17 = iVar17 + iVar26;
        iVar26 = 0;
        if (iVar17 != 0) {
          iVar26 = (*(int *)(pcVar20 + 0x10) * iVar25) / iVar17;
        }
        iVar27 = 0;
        if (iVar17 != 0) {
          iVar27 = (*(int *)(pcVar20 + 0x14) * iVar25) / iVar17;
        }
        iVar16 = 0;
        if (iVar17 != 0) {
          iVar16 = (*(int *)(pcVar20 + 0x18) * iVar25) / iVar17;
        }
        *(int *)(pcVar20 + 0x10) = iVar26;
        *(int *)(pcVar20 + 0x14) = iVar27;
        *(int *)(pcVar20 + 0x18) = iVar16;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != param_2);
  }
  return;
}


