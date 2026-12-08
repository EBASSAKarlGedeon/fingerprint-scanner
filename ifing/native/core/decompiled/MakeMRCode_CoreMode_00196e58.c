
void MakeMRCode_CoreMode(byte *param_1,void *param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  byte *pbVar16;
  ulong uVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  ulong uVar21;
  ulong local_90;
  byte *local_88;
  
  bVar6 = *param_1;
  memset(param_2,0,0x800);
  if ((*(int *)(param_1 + 4) < 0xfa) && (*(int *)(param_1 + 8) < 0xfa)) {
    if (1 < bVar6) {
      uVar17 = 0;
      pbVar20 = param_1 + 0x1c;
      uVar21 = 1;
      do {
        pbVar16 = param_1 + uVar17 * 0xc + 0xc;
        iVar10 = *(int *)pbVar16 - param_3;
        iVar8 = -iVar10;
        if (-1 < iVar10) {
          iVar8 = iVar10;
        }
        iVar11 = *(int *)(pbVar16 + 4) - param_4;
        iVar10 = -iVar11;
        if (-1 < iVar11) {
          iVar10 = iVar11;
        }
        iVar8 = MO_ComputeDistance(iVar8,iVar10);
        uVar17 = uVar17 + 1;
        pbVar19 = pbVar20;
        uVar13 = uVar21;
        do {
          iVar11 = *(int *)(pbVar19 + -4) - param_3;
          iVar10 = -iVar11;
          if (-1 < iVar11) {
            iVar10 = iVar11;
          }
          iVar7 = *(int *)pbVar19 - param_4;
          iVar11 = -iVar7;
          if (-1 < iVar7) {
            iVar11 = iVar7;
          }
          iVar9 = MO_ComputeDistance(iVar10,iVar11);
          pbVar18 = param_1 + (uVar13 & 0xff) * 0xc + 0xc;
          iVar7 = *(int *)pbVar18 - *(int *)pbVar16;
          iVar11 = *(int *)(pbVar18 + 4) - *(int *)(pbVar16 + 4);
          iVar10 = -iVar7;
          if (-1 < iVar7) {
            iVar10 = iVar7;
          }
          iVar4 = -iVar11;
          if (-1 < iVar11) {
            iVar4 = iVar11;
          }
          iVar10 = MO_ComputeDistance(iVar10,iVar4);
          iVar11 = MO_ComputeDirection2(iVar7,iVar11);
          if (0xfffffeff < iVar10 - 0x114U) {
            iVar7 = -0x40;
            if (iVar11 < 0x40) {
              iVar7 = 0x40;
            }
            iVar7 = (iVar7 + iVar11) - (uint)pbVar18[8];
            iVar7 = iVar7 + (iVar7 >> 0x1f) * -0x80;
            iVar11 = (iVar11 - (uint)pbVar16[8]) +
                     ((int)(iVar11 - (uint)pbVar16[8]) >> 0x1f) * -0x80;
            iVar4 = iVar7 + -0x80;
            if (iVar7 < 0x80) {
              iVar4 = iVar7;
            }
            iVar7 = iVar11 + -0x80;
            if (iVar11 < 0x80) {
              iVar7 = iVar11;
            }
            iVar11 = iVar9 + iVar8;
            if (iVar11 < 0 != SCARRY4(iVar9,iVar8)) {
              iVar11 = iVar11 + 1;
            }
            uVar3 = iVar10 * 2 - 0x28U & 0xffffffc0;
            uVar1 = (iVar4 >> 4) + uVar3 + (iVar7 >> 4) * 8;
            uVar3 = uVar3 + (iVar4 >> 4) * 8 + (iVar7 >> 4);
            uVar5 = (0x78 - (iVar11 >> 1)) / 10;
            uVar15 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
            uVar12 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
            if ((int)uVar5 < 2) {
              uVar5 = 1;
            }
            if (9 < uVar5) {
              uVar5 = 10;
            }
            *(uint *)((long)param_2 + uVar15) = *(int *)((long)param_2 + uVar15) + uVar5;
            *(uint *)((long)param_2 + uVar12) = *(int *)((long)param_2 + uVar12) + uVar5;
          }
          uVar13 = uVar13 + 1;
          pbVar19 = pbVar19 + 0xc;
        } while (bVar6 != uVar13);
        pbVar20 = pbVar20 + 0xc;
        uVar21 = uVar21 + 1;
      } while (uVar17 != bVar6 - 1);
    }
  }
  else if (1 < bVar6) {
    uVar21 = 0;
    local_88 = param_1 + 0x1c;
    local_90 = 1;
    do {
      pbVar20 = param_1 + uVar21 * 0xc + 0xc;
      uVar3 = *(int *)pbVar20 - param_3;
      uVar1 = -uVar3;
      if (-1 < (int)uVar3) {
        uVar1 = uVar3;
      }
      if (uVar1 < 0x7d) {
        uVar3 = *(int *)(pbVar20 + 4) - param_4;
        uVar1 = -uVar3;
        if (-1 < (int)uVar3) {
          uVar1 = uVar3;
        }
        if (uVar1 < 0x93) {
          iVar8 = MO_ComputeDistance();
          pbVar16 = local_88;
          uVar17 = local_90;
          do {
            uVar3 = *(int *)(pbVar16 + -4) - param_3;
            uVar1 = -uVar3;
            if (-1 < (int)uVar3) {
              uVar1 = uVar3;
            }
            if (uVar1 < 0x7d) {
              uVar3 = *(int *)pbVar16 - param_4;
              uVar1 = -uVar3;
              if (-1 < (int)uVar3) {
                uVar1 = uVar3;
              }
              if (uVar1 < 0x93) {
                iVar9 = MO_ComputeDistance();
                pbVar19 = param_1 + (uVar17 & 0xff) * 0xc + 0xc;
                iVar7 = *(int *)pbVar19 - *(int *)pbVar20;
                iVar11 = *(int *)(pbVar19 + 4) - *(int *)(pbVar20 + 4);
                iVar10 = -iVar7;
                if (-1 < iVar7) {
                  iVar10 = iVar7;
                }
                iVar4 = -iVar11;
                if (-1 < iVar11) {
                  iVar4 = iVar11;
                }
                iVar10 = MO_ComputeDistance(iVar10,iVar4);
                iVar11 = MO_ComputeDirection2(iVar7,iVar11);
                if (0xfffffeff < iVar10 - 0x114U) {
                  iVar7 = -0x40;
                  if (iVar11 < 0x40) {
                    iVar7 = 0x40;
                  }
                  iVar7 = (iVar7 + iVar11) - (uint)pbVar19[8];
                  iVar7 = iVar7 + (iVar7 >> 0x1f) * -0x80;
                  iVar11 = (iVar11 - (uint)pbVar20[8]) +
                           ((int)(iVar11 - (uint)pbVar20[8]) >> 0x1f) * -0x80;
                  iVar4 = iVar7 + -0x80;
                  if (iVar7 < 0x80) {
                    iVar4 = iVar7;
                  }
                  iVar7 = iVar11 + -0x80;
                  if (iVar11 < 0x80) {
                    iVar7 = iVar11;
                  }
                  iVar11 = iVar9 + iVar8;
                  if (iVar11 < 0 != SCARRY4(iVar9,iVar8)) {
                    iVar11 = iVar11 + 1;
                  }
                  uVar3 = iVar10 * 2 - 0x28U & 0xffffffc0;
                  uVar1 = (iVar4 >> 4) + uVar3 + (iVar7 >> 4) * 8;
                  uVar3 = uVar3 + (iVar4 >> 4) * 8 + (iVar7 >> 4);
                  uVar5 = (0x78 - (iVar11 >> 1)) / 10;
                  uVar12 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
                  uVar13 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
                  if ((int)uVar5 < 2) {
                    uVar5 = 1;
                  }
                  if (9 < uVar5) {
                    uVar5 = 10;
                  }
                  *(uint *)((long)param_2 + uVar12) = *(int *)((long)param_2 + uVar12) + uVar5;
                  *(uint *)((long)param_2 + uVar13) = *(int *)((long)param_2 + uVar13) + uVar5;
                }
              }
            }
            uVar17 = uVar17 + 1;
            pbVar16 = pbVar16 + 0xc;
          } while (bVar6 != uVar17);
        }
      }
      uVar21 = uVar21 + 1;
      local_90 = local_90 + 1;
      local_88 = local_88 + 0xc;
    } while (uVar21 != bVar6 - 1);
  }
  lVar14 = 0;
  do {
    puVar2 = (undefined8 *)((long)param_2 + lVar14);
    lVar14 = lVar14 + 0x20;
    puVar2[1] = CONCAT44((int)((ulong)puVar2[1] >> 0x20) << 5,(int)puVar2[1] << 5);
    *puVar2 = CONCAT44((int)((ulong)*puVar2 >> 0x20) << 5,(int)*puVar2 << 5);
    puVar2[3] = CONCAT44((int)((ulong)puVar2[3] >> 0x20) << 5,(int)puVar2[3] << 5);
    puVar2[2] = CONCAT44((int)((ulong)puVar2[2] >> 0x20) << 5,(int)puVar2[2] << 5);
  } while (lVar14 != 0x800);
  return;
}


