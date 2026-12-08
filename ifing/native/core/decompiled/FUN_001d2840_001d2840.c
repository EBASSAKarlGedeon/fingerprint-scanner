
undefined8 FUN_001d2840(int *param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  uint *puVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  
  puVar8 = *(uint **)(param_1 + 4);
  if ((*puVar8 & 1) == 0) {
LAB_001d284c:
    uVar7 = 0xfffffff2;
  }
  else {
    uVar10 = *(ulong *)(param_1 + 2);
    lVar9 = 0;
    do {
      uVar2 = (&DAT_0014f120)[lVar9];
      uVar3 = uVar10;
      uVar4 = -uVar2;
      if (-1 < (int)uVar2) {
        uVar4 = uVar2;
      }
      while( true ) {
        if (uVar3 == 0) {
          return 1;
        }
        if (puVar8[uVar3 - 1] != 0) break;
        uVar3 = uVar3 - 1;
      }
      iVar11 = *param_1;
      if (uVar3 < 2) {
        if (iVar11 < 0) {
          return 1;
        }
        if (*puVar8 <= uVar4) {
          if (uVar4 <= *puVar8) {
            return 1;
          }
          iVar11 = -iVar11;
        }
      }
      if (iVar11 < 1) {
        return 1;
      }
      if (uVar2 != 2) {
        if (uVar2 == 1) goto LAB_001d284c;
        iVar11 = 0;
        uVar3 = uVar10;
        while (uVar3 != 0) {
          lVar6 = uVar3 - 1;
          uVar3 = uVar3 - 1;
          uVar5 = (uint)(CONCAT44(iVar11,puVar8[lVar6]) >> 0x10);
          uVar4 = 0;
          if (uVar2 != 0) {
            uVar4 = uVar5 / uVar2;
          }
          uVar4 = puVar8[lVar6] & 0xffff | (uVar5 - uVar4 * uVar2) * 0x10000;
          uVar5 = 0;
          if (uVar2 != 0) {
            uVar5 = uVar4 / uVar2;
          }
          iVar11 = uVar4 - uVar5 * uVar2;
        }
        iVar1 = uVar2 - iVar11;
        if (iVar11 == 0 || -1 < *param_1) {
          iVar1 = iVar11;
        }
        if (iVar1 == 0) goto LAB_001d284c;
      }
      lVar9 = lVar9 + 1;
      uVar7 = 0;
    } while (lVar9 != 0xa7);
  }
  return uVar7;
}


