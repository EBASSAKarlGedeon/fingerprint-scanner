
void FUN_001a3a24(long param_1,uint param_2,long param_3,int param_4,char *param_5,int *param_6,
                 int *param_7,int *param_8)

{
  bool bVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  ushort *puVar8;
  char *pcVar9;
  byte bVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  dVar12 = 0.0;
  dVar11 = 0.0;
  iVar6 = param_4 + -7;
  if (param_4 + -7 == 0 || param_4 < 7) {
    iVar6 = 7 - param_4;
  }
  if (1 < (int)(iVar6 + param_2)) {
    uVar3 = iVar6 + param_2 >> 1;
    if (0x1d < uVar3) {
      uVar3 = 0x1e;
    }
    dVar11 = 10000.0 / (double)(int)(uVar3 * 100);
  }
  if ((int)param_2 < 1) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    uVar7 = (ulong)param_2;
    puVar8 = (ushort *)(param_1 + 0x60);
    lVar2 = 0x18;
    pcVar9 = param_5;
    if (DAT_0026a468 == '\0') {
      lVar2 = 0x10;
    }
    do {
      if (*pcVar9 != '\0') {
        dVar13 = (double)*(int *)(pcVar9 + lVar2);
        uVar4 = (uint)(byte)puVar8[-0x2a] -
                (uint)*(byte *)(param_3 + (ulong)*(ushort *)(pcVar9 + 0x48) * 0xb0 + 0xc);
        uVar3 = -uVar4;
        if (-1 < (int)uVar4) {
          uVar3 = uVar4;
        }
        if (3 < uVar3) {
          if (0xc < uVar3) {
            uVar3 = 0xd;
          }
          dVar13 = (dVar13 * 10.0) / (double)(int)(uVar3 + 7);
        }
        if (((0 < *param_8) && (0 < param_8[1])) &&
           (dVar13 = dVar13 - (dVar13 * (double)param_8[1]) / (double)*param_8, dVar13 <= 0.0)) {
          dVar13 = 0.0;
        }
        bVar1 = (int)param_2 <= (int)(uint)puVar8[-0x28];
        if (bVar1) {
          bVar5 = false;
        }
        else {
          bVar5 = param_5[(ulong)puVar8[-0x28] * 0x184] != '\0';
        }
        bVar10 = !bVar1;
        if (((int)(uint)puVar8[-0x1e] < (int)param_2) &&
           (bVar10 = bVar10 + 1, param_5[(ulong)puVar8[-0x1e] * 0x184] != '\0')) {
          bVar5 = bVar5 + 1;
        }
        if (((int)(uint)puVar8[-0x14] < (int)param_2) &&
           (bVar10 = bVar10 + 1, param_5[(ulong)puVar8[-0x14] * 0x184] != '\0')) {
          bVar5 = bVar5 + 1;
        }
        if (((int)(uint)puVar8[-10] < (int)param_2) &&
           (bVar10 = bVar10 + 1, param_5[(ulong)puVar8[-10] * 0x184] != '\0')) {
          bVar5 = bVar5 + 1;
        }
        if (((int)(uint)*puVar8 < (int)param_2) &&
           (bVar10 = bVar10 + 1, param_5[(ulong)*puVar8 * 0x184] != '\0')) {
          bVar5 = bVar5 + 1;
        }
        if (((int)(uint)puVar8[10] < (int)param_2) &&
           (bVar10 = bVar10 + 1, param_5[(ulong)puVar8[10] * 0x184] != '\0')) {
          bVar5 = bVar5 + 1;
        }
        if (((int)(uint)puVar8[0x14] < (int)param_2) &&
           (bVar10 = bVar10 + 1, param_5[(ulong)puVar8[0x14] * 0x184] != '\0')) {
          bVar5 = bVar5 + 1;
        }
        if (((int)(uint)puVar8[0x1e] < (int)param_2) &&
           (bVar10 = bVar10 + 1, param_5[(ulong)puVar8[0x1e] * 0x184] != '\0')) {
          bVar5 = bVar5 + 1;
        }
        dVar14 = 0.0;
        if (1 < bVar5) {
          if (bVar5 < 4) {
            dVar14 = (dVar13 * (double)bVar5) / (double)bVar10;
          }
          else {
            dVar14 = dVar13 * 1.5;
            if (bVar5 < 6) {
              dVar14 = dVar13;
            }
          }
        }
        dVar12 = dVar12 + dVar14;
        iVar6 = iVar6 + 1;
      }
      uVar7 = uVar7 - 1;
      puVar8 = puVar8 + 0x58;
      pcVar9 = pcVar9 + 0x184;
    } while (uVar7 != 0);
  }
  dVar11 = dVar11 * dVar12;
  *param_7 = iVar6;
  if (dVar11 < 15000.0) {
    dVar12 = (dVar11 * 15000.0) / 100000.0 +
             -5000000.0 / ((dVar11 * 20000.0) / 100000.0 + 470.0) + 10000.0 + 500.0;
    dVar11 = 0.0;
    if ((((dVar12 < 0.0) || (dVar13 = 15000.0, dVar11 = dVar12, dVar12 <= 15000.0)) &&
        (dVar13 = dVar11, iVar6 < 0x1e)) && ((dVar11 < 15000.0 && (dVar13 = 0.0, -1 < iVar6)))) {
      dVar12 = (double)iVar6;
      dVar12 = dVar12 * 5722.0 + 11155.0 + dVar12 * dVar12 * -86.0 + -11800.0 / (dVar12 + 1.0);
      dVar13 = dVar11;
      if ((dVar12 <= 100000.0) && (dVar13 = 0.0, 0.0 <= dVar12)) {
        dVar13 = (dVar12 * dVar11) / 100000.0;
      }
    }
    dVar11 = ((double)iVar6 * 10000.0) / (double)param_4 + 3500.0;
    if (10000.0 <= dVar13) {
      dVar13 = 9999.0;
    }
    dVar12 = 10000.0;
    if (dVar11 <= 10000.0) {
      dVar12 = dVar11;
    }
    *param_6 = (int)((dVar12 * dVar13) / 10000.0);
    return;
  }
  *param_6 = 9999;
  return;
}


