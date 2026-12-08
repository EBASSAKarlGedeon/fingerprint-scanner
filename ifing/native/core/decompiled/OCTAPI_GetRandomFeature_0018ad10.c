
undefined8 OCTAPI_GetRandomFeature(int param_1,void *param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  time_t tVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  byte *pbVar17;
  
  if ((DAT_00269048 & 1) == 0) {
    tVar13 = time((time_t *)0x0);
    srand((uint)tVar13);
    DAT_00269048 = 1;
  }
  memcpy(param_3,param_2,(long)param_1);
  if (param_3 != (void *)0x0) {
    uVar7 = (uint)(*(byte *)((long)param_3 + 0x21) >> 4) |
            (uint)*(byte *)((long)param_3 + 0x20) << 4;
    uVar16 = (ulong)uVar7;
    if (uVar7 != 0) {
      uVar15 = (uint)*(byte *)((long)param_3 + 0x10) << 9 |
               (uint)*(byte *)((long)param_3 + 0x11) << 1;
      uVar14 = (uint)*(byte *)((long)param_3 + 0x12) << 9 |
               (uint)*(byte *)((long)param_3 + 0x13) << 1;
      uVar7 = uVar15 >> 1;
      uVar6 = uVar14 >> 1;
      uVar15 = uVar15 / 10;
      iVar8 = uVar15 - uVar7;
      uVar14 = uVar14 / 10;
      iVar9 = uVar14 - uVar6;
      iVar1 = ((uVar7 - uVar15) - iVar8) + 1;
      iVar2 = ((uVar6 - uVar14) - iVar9) + 1;
      pbVar17 = (byte *)((long)param_3 + 0x26);
      do {
        iVar11 = rand();
        iVar12 = 0;
        if (iVar1 != 0) {
          iVar12 = (iVar11 + 0x4d2) / iVar1;
        }
        uVar7 = ((iVar11 + 0x4d2) - iVar12 * iVar1) + iVar8;
        iVar11 = rand();
        iVar12 = 0;
        if (iVar2 != 0) {
          iVar12 = (iVar11 + 0x4d2) / iVar2;
        }
        uVar6 = ((iVar11 + 0x4d2) - iVar12 * iVar2) + iVar9;
        iVar11 = rand();
        iVar12 = -(iVar11 + 0x4d2);
        bVar3 = (byte)(iVar11 + 0x4d2) & 0x7f;
        if (-1 < iVar12) {
          bVar3 = -((byte)iVar12 & 0x7f);
        }
        iVar12 = rand();
        uVar15 = iVar12 + 0x4d2U & 1;
        uVar14 = -uVar15;
        if (-0x4d3 < iVar12) {
          uVar14 = uVar15;
        }
        bVar4 = (byte)(uVar7 >> 0x18) & 0x80;
        uVar15 = -uVar7;
        if (-1 < (int)uVar7) {
          uVar15 = uVar7;
        }
        uVar7 = -uVar6;
        bVar5 = bVar4 | 0x40;
        if (-1 < (int)uVar6) {
          uVar7 = uVar6;
          bVar5 = bVar4;
        }
        bVar10 = (byte)(uVar7 >> 8) & 7;
        pbVar17[-3] = (byte)uVar15;
        bVar4 = (byte)(uVar15 >> 5) & 0x38;
        pbVar17[-4] = ((uVar14 & 0xff) != 0) << 7;
        if (uVar15 < 0x100) {
          bVar4 = 0;
        }
        pbVar17[-2] = (byte)uVar7;
        if (uVar7 < 0x100) {
          bVar10 = 0;
        }
        uVar16 = uVar16 - 1;
        pbVar17[-1] = bVar5 | bVar10 | bVar4;
        *pbVar17 = bVar3;
        pbVar17 = pbVar17 + 5;
      } while (uVar16 != 0);
    }
    Get_OCT_FeatureSortByX(param_3);
  }
  return 0;
}


