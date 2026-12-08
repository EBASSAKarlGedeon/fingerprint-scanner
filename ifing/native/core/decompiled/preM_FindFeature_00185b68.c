
void preM_FindFeature(undefined8 param_1,int param_2,int param_3,undefined8 param_4,int param_5,
                     int param_6,int param_7,int param_8,long param_9,long param_10,
                     undefined8 param_11,undefined8 param_12,long param_13,int param_14,int param_15
                     ,long param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  bool bVar12;
  undefined *puVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  undefined1 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  long lVar25;
  int iVar26;
  ulong uVar27;
  int iVar28;
  ulong uVar29;
  
  piVar23 = (int *)PTR_FP_file_No_002268c8;
  piVar22 = (int *)PTR_mIsHalfPalm_Mode_00226848;
  iVar6 = *(int *)PTR_mIsHalfPalm_Mode_00226848;
  iVar7 = *(int *)PTR_LCoreX_00226898;
  iVar8 = *(int *)PTR_LCoreY_002268a8;
  *(undefined4 *)PTR_FP_file_No_002268c8 = 0;
  iVar19 = -8;
  if (iVar6 != 1) {
    iVar19 = -7;
  }
  memset(PTR_FeatureDist_002268d0,0,0xe10);
  if (param_6 < param_8) {
    iVar21 = (int)param_1;
    if (iVar8 < 0) {
      iVar8 = iVar8 + 1;
    }
    uVar27 = (ulong)param_6;
    if (iVar7 < 0) {
      iVar7 = iVar7 + 1;
    }
    iVar20 = 8;
    piVar15 = (int *)PTR_HCX_00226888;
    piVar16 = (int *)PTR_HCY_00226880;
    if (iVar6 == 1) {
      iVar20 = 9;
    }
    do {
      if (param_5 < param_7) {
        iVar26 = (int)uVar27;
        iVar11 = iVar26 - param_15;
        lVar25 = param_9 + uVar27 * (long)iVar21;
        uVar2 = iVar11 - (iVar8 >> 1);
        iVar6 = ((iVar8 >> 1) * -8) / 10 + iVar11;
        uVar3 = -uVar2;
        if (-1 < (int)uVar2) {
          uVar3 = uVar2;
        }
        iVar5 = iVar26 + 7;
        if (-1 < iVar26) {
          iVar5 = iVar26;
        }
        uVar29 = (long)param_5;
        do {
          cVar9 = *(char *)(lVar25 + uVar29);
          if ((cVar9 == '\x05') || (cVar9 == '\x03')) {
            bVar12 = false;
            iVar17 = iVar19;
            do {
              uVar24 = iVar17 + iVar26;
              iVar1 = iVar19;
              do {
                iVar28 = (int)uVar29;
                if ((((-1 < (int)uVar24 && (int)uVar24 < param_2) &&
                     (uVar14 = iVar28 + iVar1, 7 < (int)uVar14)) && ((int)uVar14 < iVar21 + -8)) &&
                   (7 < *(byte *)(param_10 + (int)((uVar24 >> 3) * param_3) + (ulong)(uVar14 >> 3)))
                   ) {
                  bVar12 = true;
                }
                iVar1 = iVar1 + 1;
              } while (iVar20 != iVar1);
              iVar17 = iVar17 + 1;
            } while (iVar17 != iVar20);
            if (!bVar12) {
              uVar24 = (iVar28 - param_14) - (iVar7 >> 1);
              if (*piVar22 == 0) {
                iVar17 = iVar6 * iVar6 + uVar24 * uVar24;
LAB_00185e30:
                uVar14 = -uVar24;
                if (-1 < (int)uVar24) {
                  uVar14 = uVar24;
                }
                if ((200 < uVar14) || (0x140 < uVar3)) goto LAB_00185d44;
              }
              else {
                iVar17 = (iVar28 - param_14) - *piVar15;
                iVar17 = iVar17 * iVar17 + (iVar11 - *piVar16) * (iVar11 - *piVar16);
                if (*piVar22 != 1) goto LAB_00185e30;
                uVar14 = -uVar24;
                if (-1 < (int)uVar24) {
                  uVar14 = uVar24;
                }
                if ((1000 < uVar14) || (1000 < uVar3)) goto LAB_00185d44;
              }
              if ((*piVar23 < 0xe10) &&
                 ((bVar10 = *(byte *)(param_13 + ((iVar26 >> 1) * (iVar21 >> 1) + (iVar28 >> 1))),
                  bVar10 < 0xdd &&
                  (uVar14 = FeatureDir(param_1,param_2,uVar29 & 0xffffffff,uVar27 & 0xffffffff,
                                       param_9), piVar23 = (int *)PTR_FP_file_No_002268c8,
                  piVar15 = (int *)PTR_HCX_00226888, piVar16 = (int *)PTR_HCY_00226880,
                  piVar22 = (int *)PTR_mIsHalfPalm_Mode_00226848, uVar14 < 0x80)))) {
                iVar1 = *(int *)PTR_FP_file_No_002268c8;
                puVar18 = PTR_FP_file_002268c0 + (long)iVar1 * 0x18;
                *(uint *)(puVar18 + 4) = uVar24;
                *(uint *)(puVar18 + 8) = uVar2;
                *puVar18 = (char)uVar14;
                puVar13 = PTR_FeatureDist_002268d0;
                cVar9 = *(char *)(lVar25 + uVar29);
                puVar18[0xd] = 0;
                *(int *)(puVar13 + (long)iVar1 * 4) = iVar17;
                *(uint *)(PTR_FeatureQuality_002268d8 + (long)iVar1 * 4) = (uint)bVar10;
                iVar17 = iVar28 + 7;
                if (-1 < iVar28) {
                  iVar17 = iVar28;
                }
                puVar18[1] = cVar9 != '\x05';
                bVar10 = *(byte *)(param_16 + ((iVar5 >> 3) * param_3 + (iVar17 >> 3)));
                *piVar23 = iVar1 + 1;
                uVar24 = (uint)bVar10;
                if (bVar10 < 0x47) {
                  uVar24 = 0x46;
                }
                bVar4 = 0xf;
                if (bVar10 < 0x83) {
                  bVar4 = (byte)(uVar24 - 0x46 >> 2) & 0x3f;
                }
                puVar18[0xc] = bVar4;
              }
            }
          }
LAB_00185d44:
          uVar29 = uVar29 + 1;
        } while ((int)uVar29 != param_7);
      }
      uVar27 = uVar27 + 1;
    } while ((int)uVar27 != param_8);
  }
  return;
}


