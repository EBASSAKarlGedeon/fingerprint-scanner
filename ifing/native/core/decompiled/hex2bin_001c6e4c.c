
void hex2bin(long param_1,long param_2,uint param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  byte *pbVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar3 = Aerox_CoreAPI_Mem_Alloc(param_3);
  if ((int)param_3 < 1) goto LAB_001c6f24;
  uVar4 = 0;
  uVar7 = (ulong)param_3;
  if ((7 < param_3) && (0x1f < (ulong)(lVar3 - param_2))) {
    if (param_3 < 0x20) {
      uVar5 = 0;
    }
    else {
      uVar4 = uVar7 & 0x7fffffe0;
      puVar9 = (undefined8 *)(param_2 + 0x10);
      puVar11 = (undefined8 *)(lVar3 + 0x10);
      uVar5 = uVar4;
      do {
        puVar2 = puVar9 + -1;
        uVar13 = puVar9[-2];
        uVar15 = puVar9[1];
        uVar14 = *puVar9;
        uVar5 = uVar5 - 0x20;
        puVar9 = puVar9 + 4;
        puVar11[-1] = *puVar2;
        puVar11[-2] = uVar13;
        puVar11[1] = uVar15;
        *puVar11 = uVar14;
        puVar11 = puVar11 + 4;
      } while (uVar5 != 0);
      if (uVar4 == uVar7) goto LAB_001c6f24;
      uVar5 = uVar4;
      if ((param_3 & 0x18) == 0) goto LAB_001c6f08;
    }
    uVar4 = uVar7 & 0x7ffffff8;
    lVar12 = uVar5 - uVar4;
    puVar9 = (undefined8 *)(param_2 + uVar5);
    puVar11 = (undefined8 *)(lVar3 + uVar5);
    do {
      lVar12 = lVar12 + 8;
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    } while (lVar12 != 0);
    if (uVar4 == uVar7) goto LAB_001c6f24;
  }
LAB_001c6f08:
  lVar12 = uVar7 - uVar4;
  puVar6 = (undefined1 *)(param_2 + uVar4);
  puVar10 = (undefined1 *)(lVar3 + uVar4);
  do {
    lVar12 = lVar12 + -1;
    *puVar10 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar10 = puVar10 + 1;
  } while (lVar12 != 0);
LAB_001c6f24:
  lVar12 = 0;
  pbVar8 = (byte *)(param_1 + 3);
  do {
    pbVar8[-3] = *(byte *)(lVar3 + lVar12) >> 7;
    bVar1 = *(byte *)(lVar3 + lVar12);
    *(byte *)(lVar3 + lVar12) = bVar1 << 1;
    pbVar8[-2] = bVar1 >> 6 & 1;
    bVar1 = *(byte *)(lVar3 + lVar12);
    *(byte *)(lVar3 + lVar12) = bVar1 << 1;
    pbVar8[-1] = bVar1 >> 6 & 1;
    bVar1 = *(byte *)(lVar3 + lVar12);
    *(byte *)(lVar3 + lVar12) = bVar1 << 1;
    *pbVar8 = bVar1 >> 6 & 1;
    bVar1 = *(byte *)(lVar3 + lVar12);
    *(byte *)(lVar3 + lVar12) = bVar1 << 1;
    pbVar8[1] = bVar1 >> 6 & 1;
    bVar1 = *(byte *)(lVar3 + lVar12);
    *(byte *)(lVar3 + lVar12) = bVar1 << 1;
    pbVar8[2] = bVar1 >> 6 & 1;
    bVar1 = *(byte *)(lVar3 + lVar12);
    *(byte *)(lVar3 + lVar12) = bVar1 << 1;
    pbVar8[3] = bVar1 >> 6 & 1;
    bVar1 = *(byte *)(lVar3 + lVar12);
    *(byte *)(lVar3 + lVar12) = bVar1 << 1;
    pbVar8[4] = bVar1 >> 6 & 1;
    pbVar8 = pbVar8 + 8;
    *(char *)(lVar3 + lVar12) = *(char *)(lVar3 + lVar12) << 1;
    lVar12 = lVar12 + 1;
  } while (lVar12 != 8);
  Aerox_CoreAPI_Mem_Free();
  return;
}


