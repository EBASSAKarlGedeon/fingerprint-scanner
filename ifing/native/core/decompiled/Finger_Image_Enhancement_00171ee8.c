
undefined4
Finger_Image_Enhancement
          (uint param_1,uint param_2,long param_3,uint param_4,uint param_5,uint param_6,
          ulong param_7,ulong param_8)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  byte *pbVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined1 *puVar21;
  uint uVar22;
  ulong uVar23;
  int iVar24;
  undefined4 uVar25;
  int iVar26;
  int iVar27;
  ulong uVar28;
  int iVar29;
  ulong uVar30;
  int iVar31;
  byte bVar32;
  uint uVar33;
  uint uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  
  uVar35 = (ulong)param_1;
  uVar3 = param_1;
  if ((int)param_1 < 0) {
    uVar3 = param_1 + 1;
  }
  uVar4 = param_2;
  if ((int)param_2 < 0) {
    uVar4 = param_2 + 1;
  }
  uVar3 = (int)uVar3 >> 1;
  uVar36 = (ulong)uVar3;
  uVar4 = (int)uVar4 >> 1;
  uVar37 = (ulong)uVar4;
  uVar23 = param_7;
  puVar9 = (undefined1 *)Aerox_CoreAPI_Mem_Alloc(uVar4 * uVar3);
  uVar25 = 0xffffffff;
  if (((1 < (int)param_2) && (1 < (int)param_1)) && (puVar9 != (undefined1 *)0x0)) {
    uVar28 = 0;
    uVar6 = (param_6 & 0xff) - 1;
    uVar30 = 0;
    iVar26 = 0;
    uVar6 = uVar6 + ((uVar6 & 0x8000) >> 0xf) >> 1 & 0xffff;
    puVar10 = puVar9;
    uVar11 = uVar37;
    puVar21 = puVar9;
    uVar16 = uVar28;
    do {
      do {
        uVar13 = uVar28 & 0xfffffffe;
        pbVar2 = (byte *)(param_3 + uVar35 + uVar28);
        pbVar14 = (byte *)(param_3 + uVar28);
        uVar11 = uVar11 - 1;
        uVar28 = uVar28 + uVar35 * 2;
        uVar18 = (uint)*(byte *)(param_3 + uVar13 + 1) + (uint)*pbVar14 + (uint)*pbVar2 +
                 (uint)pbVar2[1];
        iVar26 = uVar18 + iVar26;
        *puVar10 = (char)(uVar18 >> 2);
        puVar10 = puVar10 + uVar36;
      } while (uVar11 != 0);
      uVar30 = uVar30 + 1;
      puVar10 = puVar21 + 1;
      uVar28 = uVar16 + 2;
      uVar11 = uVar37;
      puVar21 = puVar10;
      uVar16 = uVar28;
    } while (uVar30 != uVar36);
    iVar29 = uVar4 * uVar3 * 4;
    iVar27 = 0;
    if (iVar29 != 0) {
      iVar27 = iVar26 / iVar29;
    }
    iVar26 = iVar27;
    if (1 < (int)param_1) {
      iVar12 = iVar27 * 3;
      uVar30 = 0;
      iVar29 = 0;
      iVar31 = 0;
      uVar28 = uVar37 & 0x3ffffffe;
      iVar24 = iVar12 + 3;
      if (-1 < iVar12) {
        iVar24 = iVar12;
      }
      iVar24 = iVar24 >> 2;
      uVar11 = uVar36;
      puVar10 = puVar9;
      do {
        if (1 < (int)param_2) {
          if (uVar4 < 2) {
            uVar16 = 0;
          }
          else {
            iVar12 = 0;
            iVar15 = 0;
            uVar16 = uVar28;
            puVar21 = puVar9;
            do {
              bVar32 = puVar21[uVar30];
              bVar5 = puVar21[uVar11];
              puVar21 = puVar21 + uVar36 * 2;
              if ((int)(uint)bVar32 <= iVar24) {
                iVar31 = iVar31 + 1;
              }
              uVar18 = (uint)bVar32;
              if (iVar24 < (int)(uint)bVar32) {
                uVar18 = 0;
              }
              uVar23 = (ulong)uVar18;
              uVar33 = (uint)bVar5;
              if (iVar24 < (int)(uint)bVar5) {
                uVar33 = 0;
              }
              param_8 = (ulong)uVar33;
              if ((int)(uint)bVar5 <= iVar24) {
                iVar15 = iVar15 + 1;
              }
              uVar16 = uVar16 - 2;
              iVar29 = uVar18 + iVar29;
              iVar12 = uVar33 + iVar12;
            } while (uVar16 != 0);
            iVar29 = iVar12 + iVar29;
            iVar31 = iVar15 + iVar31;
            uVar16 = uVar28;
            if (uVar28 == uVar37) goto LAB_00172040;
          }
          pbVar14 = puVar10 + uVar3 * uVar16;
          lVar17 = uVar37 - uVar16;
          do {
            bVar32 = *pbVar14;
            pbVar14 = pbVar14 + uVar36;
            uVar18 = (uint)bVar32;
            if (iVar24 < (int)(uint)bVar32) {
              uVar18 = 0;
            }
            else {
              iVar31 = iVar31 + 1;
            }
            lVar17 = lVar17 + -1;
            iVar29 = uVar18 + iVar29;
          } while (lVar17 != 0);
        }
LAB_00172040:
        uVar30 = uVar30 + 1;
        uVar11 = uVar11 + 1;
        puVar10 = puVar10 + 1;
      } while (uVar30 != uVar36);
      if ((0 < iVar31) && (iVar26 = 0, iVar31 != 0)) {
        iVar26 = iVar29 / iVar31;
      }
    }
    iVar29 = (0x80 - iVar26) / 10;
    if (0xf < iVar29) {
      iVar29 = 0x10;
    }
    iVar31 = 9;
    if (iVar26 < 0xd0) {
      iVar31 = iVar29 + 0x10;
    }
    if (0 < (int)param_1) {
      uVar36 = 0;
      param_4 = param_4 & 0xff;
      param_5 = param_5 & 0xff;
      do {
        if (0 < (int)param_2) {
          uVar18 = (uint)(uVar36 >> 1) & 0x7fffffff;
          uVar37 = 0;
          do {
            uVar33 = (uint)uVar36 & 1 & (uint)uVar37;
            uVar19 = (uint)param_8;
            if (uVar33 == 0) {
              uVar19 = 0xff;
            }
            param_8 = (ulong)uVar19;
            uVar19 = (uint)uVar23;
            if (uVar33 == 0) {
              uVar19 = 0;
            }
            uVar23 = (ulong)uVar19;
            if ((uVar33 == 0) && ((int)(uVar18 - uVar6) <= (int)(uVar18 + uVar6))) {
              uVar20 = (uint)(uVar37 >> 1) & 0x7fffffff;
              iVar29 = 0;
              iVar24 = 0;
              uVar23 = 0;
              param_8 = 0xff;
              uVar33 = -uVar6 + uVar18 + uVar3 * (-uVar6 + ((uint)uVar37 >> 1));
              uVar19 = uVar20 - uVar6;
              iVar27 = uVar20 + uVar6;
              uVar20 = uVar18 - uVar6;
              do {
                if ((uVar20 < uVar3) && (uVar7 = uVar19, uVar8 = uVar33, (int)uVar19 <= iVar27)) {
                  do {
                    if (uVar7 < uVar4) {
                      bVar32 = puVar9[uVar8];
                      iVar29 = iVar29 + 1;
                      uVar34 = (uint)bVar32;
                      iVar24 = iVar24 + uVar34;
                      uVar22 = (uint)param_8;
                      if ((uint)bVar32 <= (uint)param_8) {
                        uVar22 = uVar34;
                      }
                      param_8 = (ulong)uVar22;
                      uVar22 = (uint)uVar23;
                      if (uVar22 <= uVar34) {
                        uVar22 = (uint)bVar32;
                      }
                      uVar23 = (ulong)uVar22;
                    }
                    bVar1 = (int)uVar7 < iVar27;
                    uVar7 = uVar7 + 1;
                    uVar8 = uVar8 + uVar3;
                  } while (bVar1);
                }
                uVar33 = uVar33 + 1;
                bVar1 = (int)uVar20 < (int)(uVar18 + uVar6);
                uVar20 = uVar20 + 1;
              } while (bVar1);
              iVar27 = 0;
              if (iVar29 != 0) {
                iVar27 = iVar24 / iVar29;
              }
            }
            lVar17 = uVar36 + uVar37 * uVar35;
            bVar32 = *(byte *)(param_3 + lVar17);
            uVar33 = (uint)bVar32;
            if ((int)uVar33 <= iVar26 * 5) {
              iVar24 = (int)param_8;
              iVar29 = (int)uVar23 - iVar24;
              if ((iVar31 << 1 <= iVar29) || ((int)uVar33 <= iVar26 + 10)) {
                iVar12 = param_5 - (0x20U - iVar29 & ((int)(0x20U - iVar29) >> 0x1f ^ 0xffffffffU));
                if ((iVar12 - iVar24 < 10) || (iVar29 <= iVar31)) {
                  uVar19 = param_4;
                  if (param_4 <= uVar33) {
                    uVar19 = uVar33;
                  }
                  if (((int)uVar33 < iVar26) && ((int)uVar33 <= iVar27)) goto LAB_001721b8;
                }
                else {
LAB_001721b8:
                  uVar20 = 0;
                  if (iVar29 + 1 != 0) {
                    uVar20 = (int)((uVar33 - iVar24) * iVar12) / (iVar29 + 1);
                  }
                  uVar33 = (uint)bVar32;
                  uVar19 = uVar33 - 0x80;
                  if ((int)(uVar33 - 0x80) <= (int)param_4) {
                    uVar19 = param_4;
                  }
                  if ((int)uVar33 <= (int)uVar20) {
                    uVar20 = uVar33;
                  }
                  if ((int)uVar19 <= (int)uVar20) {
                    uVar19 = uVar20;
                  }
                }
                uVar33 = 0;
                if (iVar12 != 0) {
                  uVar33 = (int)(uVar19 * param_5) / iVar12;
                }
                if ((int)param_5 <= (int)uVar33) {
                  uVar33 = param_5;
                }
                bVar32 = (byte)uVar33;
              }
            }
            uVar37 = uVar37 + 1;
            *(byte *)(param_7 + lVar17) = bVar32;
          } while (uVar37 != param_2);
        }
        uVar36 = uVar36 + 1;
      } while (uVar36 != uVar35);
    }
    Aerox_CoreAPI_Mem_Free();
    uVar25 = 0;
  }
  return uVar25;
}


