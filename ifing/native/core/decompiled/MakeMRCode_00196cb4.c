
void MakeMRCode(byte *param_1,void *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  byte *pbVar13;
  ulong uVar14;
  byte *pbVar15;
  
  bVar5 = *param_1;
  memset(param_2,0,0x800);
  if (1 < bVar5) {
    uVar11 = 0;
    do {
      pbVar13 = param_1 + uVar11 * 0xc + 0xc;
      uVar11 = uVar11 + 1;
      uVar14 = uVar11 & 0xffffffff;
      do {
        pbVar15 = param_1 + (ulong)((uint)uVar14 & 0xff) * 0xc + 0xc;
        iVar6 = *(int *)pbVar15 - *(int *)pbVar13;
        iVar8 = *(int *)(pbVar15 + 4) - *(int *)(pbVar13 + 4);
        iVar7 = -iVar6;
        if (-1 < iVar6) {
          iVar7 = iVar6;
        }
        iVar4 = -iVar8;
        if (-1 < iVar8) {
          iVar4 = iVar8;
        }
        iVar7 = MO_ComputeDistance(iVar7,iVar4);
        iVar8 = MO_ComputeDirection2(iVar6,iVar8);
        if (0xfffffeff < iVar7 - 0x114U) {
          iVar6 = -0x40;
          if (iVar8 < 0x40) {
            iVar6 = 0x40;
          }
          iVar6 = (iVar6 + iVar8) - (uint)pbVar15[8];
          iVar6 = iVar6 + (iVar6 >> 0x1f) * -0x80;
          iVar8 = (iVar8 - (uint)pbVar13[8]) + ((int)(iVar8 - (uint)pbVar13[8]) >> 0x1f) * -0x80;
          iVar4 = iVar6 + -0x80;
          if (iVar6 < 0x80) {
            iVar4 = iVar6;
          }
          iVar6 = iVar8 + -0x80;
          if (iVar8 < 0x80) {
            iVar6 = iVar8;
          }
          uVar3 = iVar7 * 2 - 0x28U & 0xffffffc0;
          uVar1 = (iVar4 >> 4) + uVar3 + (iVar6 >> 4) * 8;
          uVar3 = uVar3 + (iVar4 >> 4) * 8 + (iVar6 >> 4);
          uVar12 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
          uVar9 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
          *(int *)((long)param_2 + uVar12) = *(int *)((long)param_2 + uVar12) + 1;
          *(int *)((long)param_2 + uVar9) = *(int *)((long)param_2 + uVar9) + 1;
        }
        uVar1 = (uint)uVar14 + 1;
        uVar14 = (ulong)uVar1;
      } while (bVar5 != uVar1);
    } while (uVar11 != bVar5 - 1);
  }
  lVar10 = 0;
  do {
    puVar2 = (undefined8 *)((long)param_2 + lVar10);
    lVar10 = lVar10 + 0x20;
    puVar2[1] = CONCAT44((int)((ulong)puVar2[1] >> 0x20) << 5,(int)puVar2[1] << 5);
    *puVar2 = CONCAT44((int)((ulong)*puVar2 >> 0x20) << 5,(int)*puVar2 << 5);
    puVar2[3] = CONCAT44((int)((ulong)puVar2[3] >> 0x20) << 5,(int)puVar2[3] << 5);
    puVar2[2] = CONCAT44((int)((ulong)puVar2[2] >> 0x20) << 5,(int)puVar2[2] << 5);
  } while (lVar10 != 0x800);
  return;
}


