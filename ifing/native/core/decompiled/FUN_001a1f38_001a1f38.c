
void FUN_001a1f38(byte *param_1,uint param_2,long param_3,byte *param_4,long param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  ushort uVar10;
  ushort uVar11;
  uint uVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  ushort *puVar22;
  ulong uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  byte *pbVar27;
  ushort *puVar28;
  byte *pbVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  undefined8 uVar34;
  int iVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  
  if (param_6 != (int *)0x0) {
    param_6[0] = 0;
    param_6[1] = 0;
  }
  bVar13 = DAT_0026a494;
  if (0 < (int)param_2) {
    uVar10 = *(ushort *)(param_5 + 0x48);
    pbVar20 = param_1 + (ulong)uVar10 * 0xb0;
    uVar11 = *(ushort *)(param_5 + 0x44);
    iVar24 = -0x40;
    if (DAT_0026a498 == '\0') {
      iVar24 = 0;
    }
    iVar25 = 0x40;
    if (DAT_0026a498 == '\0') {
      iVar25 = 0;
    }
    bVar6 = param_4[(ulong)*(ushort *)(param_5 + 0x46) * 0x60 + (ulong)uVar10 * 0x184 + 0x60];
    uVar16 = 0;
    iVar17 = 10;
    if (DAT_0026a478 == '\0') {
      iVar17 = 0;
    }
    iVar18 = 0x80;
    if (DAT_0026a494 == 0) {
      iVar18 = 0;
    }
    pbVar27 = (byte *)(param_3 + (ulong)uVar11 * 0xb0);
    iVar21 = -0x80;
    if (DAT_0026a494 == 0) {
      iVar21 = 0;
    }
    puVar22 = (ushort *)(param_4 + 0x48);
    do {
      if ((uVar16 != uVar10) && (uVar31 = (uint)*param_4, *param_4 != 0)) {
        uVar34 = *(undefined8 *)(pbVar20 + 4);
        bVar7 = *pbVar20;
        iVar32 = (int)uVar34 - (int)*(undefined8 *)(param_1 + 4);
        iVar35 = (int)((ulong)uVar34 >> 0x20) - (int)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20);
        uVar36 = MP_INT_ABS(iVar32);
        uVar38 = MP_INT_ABS(iVar35);
        uVar19 = (uint)bVar7;
        if (bVar6 == 1) {
          uVar40 = 0;
          if (uVar19 != 0) {
            uVar40 = 0x80 - (uVar19 & 0x7f);
          }
          if (0x95 < uVar36 || 0x95 < uVar38) goto LAB_001a20d8;
LAB_001a2088:
          uVar23 = (ulong)uVar38;
          uVar30 = (uint)(byte)PTR_edistTbl_v_00226a38[uVar23 + (ulong)uVar36 * 0x96];
          uVar26 = uVar36;
        }
        else {
          uVar40 = uVar19 & 0x7f;
          if (-1 < (char)bVar7) {
            uVar40 = uVar19;
          }
          if (0x95 >= uVar36 && 0x95 >= uVar38) goto LAB_001a2088;
LAB_001a20d8:
          uVar30 = uVar36 / 0x96 + 1;
          if (uVar30 <= uVar38 / 0x96 + 1) {
            uVar30 = uVar38 / 0x96 + 1;
          }
          uVar26 = 0;
          if (uVar30 != 0) {
            uVar26 = uVar36 / uVar30;
          }
          uVar36 = 0;
          if (uVar30 != 0) {
            uVar36 = uVar38 / uVar30;
          }
          uVar23 = (ulong)uVar36;
          uVar30 = uVar30 * (byte)PTR_edistTbl_v_00226a38[uVar23 + (ulong)uVar26 * 0x96];
        }
        uVar36 = 0x40 - (byte)PTR_eatanTbl_v_00226a30[uVar23 + (ulong)uVar26 * 0x96];
        if (-1 < iVar32) {
          uVar36 = (uint)(byte)PTR_eatanTbl_v_00226a30[uVar23 + (ulong)uVar26 * 0x96];
        }
        uVar38 = 0x80 - uVar36;
        if (-1 < iVar35) {
          uVar38 = uVar36;
        }
        if ((int)uVar38 <= (int)uVar40) {
          uVar38 = uVar38 + 0x80;
        }
        uVar38 = uVar38 - uVar40;
        uVar36 = uVar38 & 0x7f;
        if ((int)uVar38 < 0x80) {
          uVar36 = uVar38;
        }
        iVar32 = uVar19 - *param_1;
        uVar19 = (int)uVar30 / 10;
        if (0x8b < (int)uVar30) {
          uVar19 = 0xe;
        }
        uVar23 = -(ulong)(uVar19 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar19 << 2;
        iVar35 = -0x80;
        if ((iVar25 < iVar32 & bVar13) == 0) {
          iVar35 = 0;
        }
        iVar3 = *(int *)(&DAT_002697bc + uVar23);
        iVar4 = *(int *)(&DAT_0014d6b4 + uVar23);
        iVar5 = *(int *)(&DAT_0014d6f0 + uVar23);
        iVar2 = iVar18;
        if (iVar24 <= iVar32) {
          iVar2 = iVar35;
        }
        iVar35 = iVar3 + 1;
        iVar1 = iVar4 + 1;
        puVar28 = puVar22;
        do {
          iVar15 = *(int *)(puVar28 + -0x1c);
          if ((iVar15 < iVar17) || ((uint)uVar11 == (uint)*puVar28)) {
            iVar33 = 0;
LAB_001a2238:
            *(int *)(puVar28 + -0x1c) = iVar33;
          }
          else {
            uVar34 = *(undefined8 *)(pbVar27 + 4);
            bVar7 = *pbVar27;
            pbVar29 = (byte *)(param_3 + (ulong)(uint)*puVar28 * 0xb0);
            iVar33 = (int)uVar34;
            iVar37 = (int)*(undefined8 *)(pbVar29 + 4);
            iVar14 = (int)((ulong)uVar34 >> 0x20);
            iVar39 = (int)((ulong)*(undefined8 *)(pbVar29 + 4) >> 0x20);
            uVar38 = (iVar33 - iVar37) + (iVar37 - iVar33) * 2 * (uint)(iVar33 < iVar37);
            uVar40 = (iVar14 - iVar39) + (iVar39 - iVar14) * 2 * (uint)(iVar14 < iVar39);
            uVar19 = bVar7 & 0x7f;
            if (-1 < (char)bVar7) {
              uVar19 = (uint)bVar7;
            }
            if (uVar38 < 0x96 && uVar40 < 0x96) {
              uVar23 = (ulong)uVar40;
              uVar26 = (uint)(byte)PTR_edistTbl_v_00226a38[uVar23 + (ulong)uVar38 * 0x96];
            }
            else {
              uVar26 = uVar38 / 0x96 + 1;
              if (uVar26 <= uVar40 / 0x96 + 1) {
                uVar26 = uVar40 / 0x96 + 1;
              }
              uVar12 = 0;
              if (uVar26 != 0) {
                uVar12 = uVar38 / uVar26;
              }
              uVar38 = 0;
              if (uVar26 != 0) {
                uVar38 = uVar40 / uVar26;
              }
              uVar23 = (ulong)uVar38;
              uVar26 = uVar26 * (byte)PTR_edistTbl_v_00226a38[uVar23 + (ulong)uVar12 * 0x96];
              uVar38 = uVar12;
            }
            uVar40 = 0x40 - (byte)PTR_eatanTbl_v_00226a30[uVar23 + (ulong)uVar38 * 0x96];
            if (-1 < iVar33 - iVar37) {
              uVar40 = (uint)(byte)PTR_eatanTbl_v_00226a30[uVar23 + (ulong)uVar38 * 0x96];
            }
            uVar38 = 0x80 - uVar40;
            if (-1 < iVar14 - iVar39) {
              uVar38 = uVar40;
            }
            if ((int)uVar38 <= (int)uVar19) {
              uVar38 = uVar38 + 0x80;
            }
            uVar38 = uVar38 - uVar19;
            uVar19 = uVar38 & 0x7f;
            if ((int)uVar38 < 0x80) {
              uVar19 = uVar38;
            }
            iVar14 = uVar30 - uVar26;
            iVar33 = -iVar14;
            if (-1 < iVar14) {
              iVar33 = iVar14;
            }
            if (iVar3 < iVar33) {
              iVar14 = iVar15 * iVar3;
              iVar15 = 0;
              if (iVar33 != 0) {
                iVar15 = iVar14 / iVar33;
              }
              *(int *)(puVar28 + -0x1c) = iVar15;
            }
            iVar37 = uVar36 - uVar19;
            iVar14 = -0x80;
            if ((iVar25 < iVar37 & bVar13) == 0) {
              iVar14 = 0;
            }
            iVar39 = iVar18;
            if (iVar24 <= iVar37) {
              iVar39 = iVar14;
            }
            iVar39 = iVar39 + iVar37;
            iVar14 = -iVar39;
            if (-1 < iVar39) {
              iVar14 = iVar39;
            }
            if (iVar4 < iVar14) {
              iVar15 = iVar15 * iVar4;
LAB_001a23bc:
              iVar33 = 0;
              if (iVar14 != 0) {
                iVar33 = iVar15 / iVar14;
              }
              goto LAB_001a2238;
            }
            if (iVar33 <= iVar3) {
              if (param_6 != (int *)0x0) {
                bVar8 = param_1[1];
                bVar9 = pbVar29[1];
                iVar15 = 0;
                if (iVar4 != 0) {
                  iVar15 = (iVar14 * 10) / iVar4;
                }
                iVar37 = 0;
                if (iVar3 != 0) {
                  iVar37 = (iVar33 * 10) / iVar3;
                }
                if (9 < iVar15) {
                  iVar15 = 10;
                }
                if (9 < iVar37) {
                  iVar37 = 10;
                }
                iVar15 = param_6[1] + iVar37 + iVar15;
                *param_6 = *param_6 + 0x28;
                param_6[1] = iVar15;
                if (bVar8 != bVar9) {
                  param_6[1] = iVar15 + 10;
                }
              }
              iVar37 = (uint)bVar7 - (uint)*pbVar29;
              iVar15 = 0x80;
              if ((iVar25 < iVar37 & bVar13) == 0) {
                iVar15 = 0;
              }
              iVar39 = iVar21;
              if (iVar24 <= iVar37) {
                iVar39 = iVar15;
              }
              iVar39 = ((iVar2 + iVar32) - iVar37) + iVar39;
              iVar15 = -0x80;
              if ((iVar25 < iVar39 & bVar13) == 0) {
                iVar15 = 0;
              }
              iVar37 = iVar18;
              if (iVar24 <= iVar39) {
                iVar37 = iVar15;
              }
              iVar37 = iVar37 + iVar39;
              iVar39 = -iVar37;
              if (-1 < iVar37) {
                iVar39 = iVar37;
              }
              if (iVar5 < iVar39) {
                if (param_6 != (int *)0x0) {
                  iVar15 = 0;
                  if (iVar5 != 0) {
                    iVar15 = (iVar39 * 10) / iVar5;
                  }
                  if (9 < iVar15) {
                    iVar15 = 10;
                  }
                  param_6[1] = param_6[1] + iVar15;
                }
                iVar33 = 0;
                if (iVar39 != 0) {
                  iVar33 = (*(int *)(puVar28 + -0x1c) * iVar5) / iVar39;
                }
                goto LAB_001a2238;
              }
              iVar37 = 0;
              if (iVar35 != 0) {
                iVar37 = (*(int *)(puVar28 + -0x1c) * (iVar35 - iVar33)) / iVar35;
              }
              iVar15 = 0;
              if (iVar1 != 0) {
                iVar15 = (iVar37 * (iVar1 - iVar14)) / iVar1;
              }
              iVar15 = iVar15 * ((iVar5 + 1) - iVar39);
              iVar14 = iVar5 + 1;
              goto LAB_001a23bc;
            }
          }
          uVar31 = uVar31 - 1;
          puVar28 = puVar28 + 0x30;
        } while (uVar31 != 0);
      }
      uVar16 = uVar16 + 1;
      param_1 = param_1 + 0xb0;
      param_4 = param_4 + 0x184;
      puVar22 = puVar22 + 0xc2;
    } while (uVar16 != param_2);
  }
  return;
}


