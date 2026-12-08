
int GetRidgeDensity(long param_1,long param_2)

{
  bool bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  
  if (2 < *(int *)PTR_y_size_002269a0) {
    uVar10 = (ulong)(*(int *)PTR_y_size_002269a0 - 2);
    iVar8 = 0;
    iVar9 = 0;
    iVar5 = *(int *)PTR_x_size_00226998;
    lVar11 = (long)iVar5;
    lVar12 = (long)(iVar5 + -2);
    lVar7 = lVar12 + lVar11 * uVar10 + param_2;
    lVar13 = lVar12 + (uVar10 - 1) * lVar11 + param_2 + 1;
    lVar14 = -lVar11;
    lVar15 = lVar7 + 1;
    lVar7 = lVar7 + lVar11 + -1;
    do {
      if (2 < iVar5) {
        lVar11 = 0;
        do {
          if (*(byte *)(param_1 +
                       (ulong)((uint)(iVar5 + -2 + (int)lVar11) >> 1) +
                       (ulong)(((uint)(uVar10 >> 1) & 0x7fffffff) * (iVar5 >> 1))) < 0x78) {
            pbVar2 = (byte *)(lVar13 + lVar11);
            pbVar3 = (byte *)(lVar15 + lVar11);
            pbVar4 = (byte *)(lVar7 + lVar11);
            iVar8 = iVar8 + 1;
            if (((uint)pbVar2[-2] + (uint)pbVar2[-1] + (uint)*pbVar2 + (uint)pbVar3[-2] +
                 (uint)pbVar3[-1] + (uint)*pbVar3 + (uint)*pbVar4 +
                (uint)pbVar4[1] + (uint)pbVar4[2]) - 9 < 0x6f7) {
              iVar9 = iVar9 + 1;
            }
          }
          lVar11 = lVar11 + -1;
        } while (1 < lVar12 + lVar11 + 1);
      }
      uVar6 = uVar10 - 1;
      lVar13 = lVar13 + lVar14;
      lVar15 = lVar15 + lVar14;
      lVar7 = lVar7 + lVar14;
      bVar1 = 0 < (long)uVar10;
      uVar10 = uVar6;
    } while (uVar6 != 0 && bVar1);
    if (iVar8 != 0) {
      iVar5 = 0;
      if (iVar8 != 0) {
        iVar5 = (iVar9 * 0xff) / iVar8;
      }
      return iVar5;
    }
  }
  return 0;
}


