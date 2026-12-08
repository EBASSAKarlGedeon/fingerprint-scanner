
void CheckByDist(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  int *piVar17;
  long lVar18;
  byte *pbVar19;
  int iVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  memset(PTR_FP_file_tmp_002268f0,0,0x15180);
  puVar5 = PTR_FP_file_002268c0;
  uVar8 = *(uint *)PTR_FP_file_No_002268c8;
  if (0 < (int)uVar8) {
    lVar15 = 0;
    do {
      if (0 < (int)uVar8) {
        lVar18 = 0;
        iVar16 = 0;
        piVar17 = (int *)(puVar5 + 8);
        do {
          if (lVar15 != lVar18) {
            uVar3 = *(int *)(puVar5 + lVar15 * 0x18 + 8) - *piVar17;
            uVar14 = -uVar3;
            if (-1 < (int)uVar3) {
              uVar14 = uVar3;
            }
            if (uVar14 < 0x10) {
              iVar20 = *(int *)(puVar5 + lVar15 * 0x18 + 4) - piVar17[-1];
              iVar7 = -iVar20;
              if (-1 < iVar20) {
                iVar7 = iVar20;
              }
              iVar7 = MO_ComputeDistance(iVar7);
              if (iVar7 < 0x10) {
                iVar16 = iVar16 + 1;
              }
              uVar8 = *(uint *)PTR_FP_file_No_002268c8;
            }
          }
          lVar18 = lVar18 + 1;
          piVar17 = piVar17 + 6;
        } while (lVar18 < (int)uVar8);
        if (2 < iVar16) {
          puVar5[lVar15 * 0x18 + 0xd] = 1;
        }
      }
      lVar15 = lVar15 + 1;
    } while (lVar15 < (int)uVar8);
    if (0 < (int)uVar8) {
      lVar15 = 0;
      iVar16 = 0;
      do {
        iVar7 = iVar16;
        if (iVar16 < (int)uVar8) {
          lVar18 = (long)iVar16;
          iVar20 = 0;
          pbVar19 = PTR_FP_file_002268c0 + lVar15 * 0x18;
          bVar4 = false;
          piVar17 = (int *)(PTR_FP_file_002268c0 + (long)iVar16 * 0x18 + 8);
          iVar2 = iVar16;
          do {
            uVar8 = *(int *)(pbVar19 + 8) - *piVar17;
            uVar14 = -uVar8;
            if (-1 < (int)uVar8) {
              uVar14 = uVar8;
            }
            if (((pbVar19[0xd] != 1) && (lVar15 != lVar18)) &&
               (*(char *)((long)piVar17 + 5) != '\x01')) {
              iVar1 = *(int *)(pbVar19 + 4) - piVar17[-1];
              iVar7 = -iVar1;
              if (-1 < iVar1) {
                iVar7 = iVar1;
              }
              iVar7 = MO_ComputeDistance(iVar7,uVar14);
              if (iVar7 < 0xb) {
                if (pbVar19[1] == 1) {
                  if (iVar7 < 6) {
LAB_001886b8:
                    iVar7 = ((uint)*pbVar19 - (uint)*(byte *)(piVar17 + -2)) +
                            ((int)((uint)*pbVar19 - (uint)*(byte *)(piVar17 + -2)) >> 0x1f) * -0x80;
                    iVar1 = iVar7 + -0x80;
                    if (iVar7 < 0x80) {
                      iVar1 = iVar7;
                    }
                    uVar8 = iVar1 - 0x40U;
                    if ((int)(iVar1 - 0x40U) < 0) {
                      uVar8 = 0x40 - iVar1;
                    }
                    if (uVar8 < 0xb) {
                      pbVar19[0xd] = 1;
                      *(undefined1 *)((long)piVar17 + 5) = 1;
                    }
                  }
                }
                else if ((iVar7 < 6) || (*(char *)((long)piVar17 + -7) != '\x01'))
                goto LAB_001886b8;
              }
            }
            iVar1 = iVar16 + iVar20;
            iVar7 = iVar1;
            if (bVar4 || uVar14 < 0xb) {
              iVar7 = iVar2;
            }
            uVar8 = *(uint *)PTR_FP_file_No_002268c8;
            if (uVar14 < 0xb) {
              bVar4 = true;
            }
            else if (bVar4) break;
            lVar18 = lVar18 + 1;
            iVar20 = iVar20 + 1;
            iVar2 = iVar16;
            if (bVar4 || iVar1 != uVar8 - 1) {
              iVar2 = iVar7;
            }
            piVar17 = piVar17 + 6;
            iVar7 = iVar2;
          } while (lVar18 < (int)uVar8);
        }
        iVar16 = iVar7;
        puVar6 = PTR_FP_file_tmp_002268f0;
        puVar5 = PTR_FeatureDist_002268d0;
        lVar15 = lVar15 + 1;
      } while (lVar15 < (int)uVar8);
      if (0 < (int)uVar8) {
        uVar14 = 0;
        uVar9 = (ulong)uVar8;
        puVar10 = (undefined8 *)PTR_FP_file_002268c0;
        puVar11 = (undefined4 *)PTR_FeatureDist_002268d0;
        do {
          if (*(char *)((long)puVar10 + 0xd) == '\0') {
            puVar12 = (undefined8 *)(puVar6 + (long)(int)uVar14 * 0x18);
            uVar22 = puVar10[1];
            uVar21 = *puVar10;
            uVar13 = puVar10[2];
            *(undefined4 *)(puVar5 + (long)(int)uVar14 * 4) = *puVar11;
            uVar14 = uVar14 + 1;
            puVar12[1] = uVar22;
            *puVar12 = uVar21;
            puVar12[2] = uVar13;
          }
          uVar9 = uVar9 - 1;
          puVar10 = puVar10 + 3;
          puVar11 = puVar11 + 1;
        } while (uVar9 != 0);
        if (0 < (int)uVar14) {
          memcpy(PTR_FP_file_002268c0,PTR_FP_file_tmp_002268f0,(ulong)uVar14 * 0x18);
        }
        goto LAB_00188774;
      }
    }
  }
  uVar14 = 0;
LAB_00188774:
  *(uint *)PTR_FP_file_No_002268c8 = uVar14;
  return;
}


