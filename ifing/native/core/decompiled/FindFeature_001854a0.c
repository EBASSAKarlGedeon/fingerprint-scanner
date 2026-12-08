
void FindFeature(int param_1,int param_2,int param_3,undefined8 param_4,int param_5,int param_6,
                int param_7,int param_8,long param_9,long param_10,undefined8 param_11,
                undefined8 param_12,long param_13,int param_14,int param_15)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  bool bVar7;
  undefined *puVar8;
  undefined *puVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  
  puVar8 = PTR_FP_file_No_002268c8;
  *(undefined4 *)PTR_FP_file_No_002268c8 = 0;
  if (param_6 < param_8) {
    uVar16 = (ulong)param_6;
    iVar3 = *(int *)PTR_LCoreY_002268a8;
    iVar4 = *(int *)PTR_LCoreX_00226898;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    if (iVar4 < 0) {
      iVar4 = iVar4 + 1;
    }
    do {
      if (param_5 < param_7) {
        lVar14 = param_9 + uVar16 * (long)param_1;
        iVar15 = (int)uVar16;
        iVar1 = (iVar15 - param_15) - (iVar3 >> 1);
        uVar18 = (long)param_5;
        do {
          cVar5 = *(char *)(lVar14 + uVar18);
          if ((cVar5 == '\x05') || (cVar5 == '\x03')) {
            bVar7 = false;
            iVar11 = -7;
            do {
              uVar10 = iVar11 + iVar15;
              iVar13 = -7;
              do {
                iVar17 = (int)uVar18;
                if ((((-1 < (int)uVar10 && (int)uVar10 < param_2) &&
                     (uVar2 = iVar17 + iVar13, -1 < (int)uVar2)) && ((int)uVar2 < param_1)) &&
                   (7 < *(byte *)(param_10 + (int)((uVar10 >> 3) * param_3) + (ulong)(uVar2 >> 3))))
                {
                  bVar7 = true;
                }
                iVar13 = iVar13 + 1;
              } while (iVar13 != 8);
              iVar11 = iVar11 + 1;
            } while (iVar11 != 8);
            if (((!bVar7) && (*(int *)puVar8 < 0xe10)) &&
               (bVar6 = *(byte *)(param_13 + ((iVar15 >> 1) * (param_1 >> 1) + (iVar17 >> 1))),
               bVar6 < 0xdd)) {
              uVar10 = FeatureDir(param_1,param_2,uVar18 & 0xffffffff,uVar16 & 0xffffffff,param_9);
              if (uVar10 < 0x80) {
                iVar13 = *(int *)puVar8;
                puVar12 = PTR_FP_file_002268c0 + (long)iVar13 * 0x18;
                *puVar12 = (char)uVar10;
                iVar11 = (iVar17 - param_14) - (iVar4 >> 1);
                *(int *)(puVar12 + 4) = iVar11;
                *(int *)(puVar12 + 8) = iVar1;
                puVar9 = PTR_FeatureDist_002268d0;
                cVar5 = *(char *)(lVar14 + uVar18);
                puVar12[0xd] = 0;
                *(int *)(puVar9 + (long)iVar13 * 4) = iVar1 * iVar1 + iVar11 * iVar11;
                puVar9 = PTR_FeatureQuality_002268d8;
                *(int *)puVar8 = iVar13 + 1;
                *(uint *)(puVar9 + (long)iVar13 * 4) = (uint)bVar6;
                puVar12[1] = cVar5 != '\x05';
              }
            }
          }
          uVar18 = uVar18 + 1;
        } while ((int)uVar18 != param_7);
      }
      uVar16 = uVar16 + 1;
    } while ((int)uVar16 != param_8);
  }
  return;
}


