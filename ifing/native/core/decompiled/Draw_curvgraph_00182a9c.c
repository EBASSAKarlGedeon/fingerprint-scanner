
void Draw_curvgraph(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  int iVar28;
  undefined8 uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined8 uVar33;
  
  puVar10 = PTR_hc_dy_00226910;
  puVar9 = PTR_hc_dx_00226908;
  lVar11 = Aerox_CoreAPI_Mem_Alloc(*(int *)PTR_hc_dx_00226908 * *(int *)PTR_hc_dy_00226910 * 4);
  lVar12 = Aerox_CoreAPI_Mem_Alloc(*(int *)puVar9 * *(int *)puVar10 * 4);
  puVar8 = PTR_sinTbl_00226920;
  puVar7 = PTR_cosTbl_00226918;
  uVar16 = *(uint *)puVar9;
  iVar22 = *(int *)puVar10;
  if (0 < (int)(iVar22 * uVar16)) {
    lVar20 = 0;
    do {
      uVar16 = *(byte *)(param_4 + lVar20) & 0x7f;
      uVar17 = uVar16 - 0x78;
      if (uVar16 < 0x3c) {
        uVar17 = uVar16;
      }
      lVar21 = lVar20 * 4;
      lVar20 = lVar20 + 1;
      uVar14 = -(ulong)(uVar17 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar17 << 1;
      sVar5 = *(short *)(puVar7 + uVar14);
      *(int *)(lVar12 + lVar21) = (int)*(short *)(puVar8 + uVar14);
      *(int *)(lVar11 + lVar21) = (int)sVar5;
      uVar16 = *(uint *)puVar9;
      iVar22 = *(int *)puVar10;
    } while (lVar20 < (int)(iVar22 * uVar16));
  }
  puVar8 = PTR_hc_hy_00226900;
  puVar7 = PTR_hc_hx_002268f8;
  uVar14 = (ulong)uVar16;
  if (2 < iVar22) {
    lVar20 = 1;
    do {
      if (2 < (int)uVar14) {
        iVar22 = ((uint)lVar20 & 0x1fffffff) * 4;
        lVar24 = (lVar20 + 1) * 4;
        lVar23 = 0;
        lVar21 = 1;
        lVar13 = lVar20 * 4 + -4;
        do {
          lVar18 = (long)(int)uVar14;
          lVar25 = (long)*(int *)puVar10;
          lVar15 = lVar21 + lVar20 * lVar18;
          lVar19 = lVar15 * 4;
          if (lVar25 < lVar20) {
            uVar17 = 0;
            uVar16 = 0;
          }
          else {
            lVar26 = lVar11 + lVar13 * lVar18;
            iVar3 = *(int *)(lVar11 + lVar19);
            iVar4 = *(int *)(lVar12 + lVar19);
            lVar27 = lVar12 + lVar13 * lVar18;
            uVar29 = *(undefined8 *)(lVar26 + lVar23);
            uVar33 = *(undefined8 *)(lVar27 + lVar23);
            iVar6 = iVar3 - *(int *)(lVar26 + lVar23 + 8);
            iVar2 = -iVar6;
            if (-1 < iVar6) {
              iVar2 = iVar6;
            }
            iVar28 = iVar4 - *(int *)(lVar27 + lVar23 + 8);
            iVar6 = -iVar28;
            if (-1 < iVar28) {
              iVar6 = iVar28;
            }
            iVar28 = (int)uVar33;
            iVar30 = (int)((ulong)uVar33 >> 0x20);
            iVar31 = (int)uVar29;
            iVar32 = (int)((ulong)uVar29 >> 0x20);
            uVar17 = (iVar4 * 2 - iVar28) + (iVar28 - iVar4) * 2 * (uint)(iVar4 < iVar28) +
                     ((iVar30 - iVar4) * 2 * (uint)(iVar4 < iVar30) - iVar30) +
                     (iVar3 * 2 - iVar31) +
                     (int)(CONCAT44(iVar32 - iVar3,iVar31 - iVar3) >> 0x1e) * 2 *
                     (uint)(iVar3 < iVar31) +
                     ((iVar32 - iVar3) * 2 * (uint)(iVar3 < iVar32) - iVar32) + iVar2 + iVar6;
            uVar16 = 3;
          }
          if (lVar20 < lVar25) {
            lVar26 = (lVar21 + lVar20 * lVar18) * 4;
            uVar16 = uVar16 + 2;
            lVar27 = lVar26 + -4;
            lVar26 = lVar26 + 4;
            iVar4 = *(int *)(lVar11 + lVar19) - *(int *)(lVar11 + lVar27);
            iVar3 = *(int *)(lVar12 + lVar19) - *(int *)(lVar12 + lVar27);
            iVar2 = -iVar4;
            if (-1 < iVar4) {
              iVar2 = iVar4;
            }
            iVar6 = *(int *)(lVar12 + lVar19) - *(int *)(lVar12 + lVar26);
            iVar4 = -iVar3;
            if (-1 < iVar3) {
              iVar4 = iVar3;
            }
            iVar28 = *(int *)(lVar11 + lVar19) - *(int *)(lVar11 + lVar26);
            iVar3 = -iVar28;
            if (-1 < iVar28) {
              iVar3 = iVar28;
            }
            iVar28 = -iVar6;
            if (-1 < iVar6) {
              iVar28 = iVar6;
            }
            uVar17 = iVar3 + iVar4 + iVar2 + uVar17 + iVar28;
          }
          if (lVar20 + 1 < lVar25) {
            lVar25 = lVar11 + lVar24 * lVar18;
            iVar3 = *(int *)(lVar11 + lVar19);
            iVar4 = *(int *)(lVar12 + lVar19);
            uVar16 = uVar16 + 3;
            lVar18 = lVar12 + lVar24 * lVar18;
            uVar29 = *(undefined8 *)(lVar25 + lVar23);
            uVar33 = *(undefined8 *)(lVar18 + lVar23);
            iVar6 = iVar3 - *(int *)(lVar25 + lVar23 + 8);
            iVar2 = -iVar6;
            if (-1 < iVar6) {
              iVar2 = iVar6;
            }
            iVar28 = iVar4 - *(int *)(lVar18 + lVar23 + 8);
            iVar6 = -iVar28;
            if (-1 < iVar28) {
              iVar6 = iVar28;
            }
            iVar28 = (int)uVar29;
            iVar30 = (int)((ulong)uVar29 >> 0x20);
            iVar31 = (int)uVar33;
            iVar32 = (int)((ulong)uVar33 >> 0x20);
            uVar17 = (iVar3 * 2 - iVar28) + (iVar28 - iVar3) * 2 * (uint)(iVar3 < iVar28) +
                     ((iVar30 - iVar3) * 2 * (uint)(iVar3 < iVar30) - iVar30) +
                     (iVar4 * 2 - iVar31) +
                     (int)(CONCAT44(iVar32 - iVar4,iVar31 - iVar4) >> 0x1e) * 2 *
                     (uint)(iVar4 < iVar31) +
                     ((iVar32 - iVar4) * 2 * (uint)(iVar4 < iVar32) - iVar32) + iVar2 +
                     iVar6 + uVar17;
          }
          if (iVar22 < *(int *)puVar8) {
            uVar1 = (int)lVar23 + 4U & 0x7ffffffc;
            if ((int)uVar1 < *(int *)puVar7) {
              if (((uVar17 == 0) || (uVar16 == 0)) ||
                 (*(char *)(param_3 + (int)(uVar1 + *(int *)puVar7 * iVar22)) != '\0')) {
                *(undefined1 *)(param_5 + lVar15 * 0x28 + 0x14) = 0;
              }
              else {
                uVar1 = 0;
                if (uVar16 != 0) {
                  uVar1 = uVar17 / uVar16;
                }
                lVar15 = param_5 + lVar15 * 0x28;
                *(uint *)(lVar15 + 8) = uVar1;
                if (uVar17 < uVar16) {
                  *(undefined1 *)(lVar15 + 0x14) = 2;
                }
                else {
                  *(undefined1 *)(lVar15 + 0x14) = 1;
                }
              }
            }
          }
          uVar14 = (ulong)*(int *)puVar9;
          lVar21 = lVar21 + 1;
          lVar23 = lVar23 + 4;
        } while (lVar21 < (long)(uVar14 - 1));
        iVar22 = *(int *)puVar10;
      }
      lVar20 = lVar20 + 1;
    } while (lVar20 < iVar22 + -1);
  }
  if (lVar12 != 0) {
    Aerox_CoreAPI_Mem_Free();
  }
  if (lVar11 != 0) {
    Aerox_CoreAPI_Mem_Free(lVar11);
    return;
  }
  return;
}


