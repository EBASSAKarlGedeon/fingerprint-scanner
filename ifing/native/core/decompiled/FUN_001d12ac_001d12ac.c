
undefined8 FUN_001d12ac(long param_1,long param_2,long param_3,int param_4,long param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint *puVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  ulong uVar14;
  int *__src;
  int *piVar15;
  
  if (*(ulong *)(param_5 + 8) < *(long *)(param_3 + 8) + 1U) {
    return 0xfffffffc;
  }
  if (*(void **)(param_5 + 0x10) == (void *)0x0) {
    uVar6 = 0xfffffffc;
  }
  else {
    memset(*(void **)(param_5 + 0x10),0,*(ulong *)(param_5 + 8) << 2);
    uVar10 = *(ulong *)(param_3 + 8);
    __src = *(int **)(param_5 + 0x10);
    uVar7 = *(ulong *)(param_2 + 8);
    if (uVar10 <= *(ulong *)(param_2 + 8)) {
      uVar7 = uVar10;
    }
    if (uVar10 != 0) {
      uVar14 = 0;
      piVar15 = __src;
      do {
        iVar1 = *piVar15;
        iVar4 = *(int *)(*(long *)(param_1 + 0x10) + uVar14 * 4);
        iVar2 = **(int **)(param_2 + 0x10);
        FUN_001cfca8(uVar7,*(int **)(param_2 + 0x10),piVar15,iVar4);
        FUN_001cfca8(uVar10,*(undefined8 *)(param_3 + 0x10),piVar15,
                     (iVar1 + iVar2 * iVar4) * param_4);
        uVar14 = uVar14 + 1;
        __src = piVar15 + 1;
        *piVar15 = iVar4;
        piVar15[uVar10 + 2] = 0;
        piVar15 = __src;
      } while (uVar10 != uVar14);
    }
    memcpy(*(void **)(param_1 + 0x10),__src,uVar10 * 4 + 4);
    uVar7 = *(ulong *)(param_1 + 8);
    if (uVar7 == 0) {
      uVar14 = *(ulong *)(param_3 + 8);
    }
    else {
      do {
        if (*(int *)(*(long *)(param_1 + 0x10) + -4 + uVar7 * 4) != 0) break;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      uVar14 = *(ulong *)(param_3 + 8);
    }
    if (uVar14 != 0) {
      do {
        if (*(int *)(*(long *)(param_3 + 0x10) + -4 + uVar14 * 4) != 0) break;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
    if ((uVar14 < uVar7) || (uVar14 == 0 && uVar7 == 0)) {
LAB_001d14fc:
      if (uVar10 != 0) {
        uVar13 = 0;
        uVar7 = 0;
        puVar8 = *(uint **)(param_1 + 0x10);
        puVar11 = *(uint **)(param_3 + 0x10);
        do {
          uVar3 = *puVar8;
          uVar7 = uVar7 + 1;
          uVar5 = uVar3 - uVar13;
          *puVar8 = uVar5;
          uVar13 = (uint)(uVar3 < uVar13);
          if (uVar5 < *puVar11) {
            uVar13 = uVar13 + 1;
          }
          puVar12 = puVar8 + 1;
          *puVar8 = uVar5 - *puVar11;
          puVar8 = puVar12;
          puVar11 = puVar11 + 1;
        } while (uVar7 != uVar10);
        if ((uVar13 != 0) && (uVar3 = *puVar12, *puVar12 = uVar3 - uVar13, uVar3 < uVar13)) {
          lVar9 = 4;
          do {
            iVar1 = *(int *)((long)puVar12 + lVar9);
            *(int *)((long)puVar12 + lVar9) = iVar1 + -1;
            lVar9 = lVar9 + 4;
          } while (iVar1 == 0);
        }
      }
    }
    else {
      if (uVar7 < uVar14) {
        puVar8 = *(uint **)(param_1 + 0x10);
      }
      else {
        do {
          uVar7 = uVar7 - 1;
          if (uVar7 == 0xffffffffffffffff) goto LAB_001d14fc;
          puVar8 = *(uint **)(param_1 + 0x10);
          uVar13 = *(uint *)(*(long *)(param_3 + 0x10) + uVar7 * 4);
          if (uVar13 < puVar8[uVar7]) goto LAB_001d14fc;
        } while (uVar13 <= puVar8[uVar7]);
      }
      if (uVar10 != 0) {
        uVar13 = 0;
        uVar7 = 0;
        puVar11 = *(uint **)(param_5 + 0x10);
        do {
          uVar3 = *puVar11;
          uVar7 = uVar7 + 1;
          uVar5 = uVar3 - uVar13;
          *puVar11 = uVar5;
          uVar13 = (uint)(uVar3 < uVar13);
          if (uVar5 < *puVar8) {
            uVar13 = uVar13 + 1;
          }
          puVar12 = puVar11 + 1;
          *puVar11 = uVar5 - *puVar8;
          puVar8 = puVar8 + 1;
          puVar11 = puVar12;
        } while (uVar7 != uVar10);
        if ((uVar13 != 0) && (uVar3 = *puVar12, *puVar12 = uVar3 - uVar13, uVar3 < uVar13)) {
          lVar9 = 4;
          do {
            iVar1 = *(int *)((long)puVar12 + lVar9);
            *(int *)((long)puVar12 + lVar9) = iVar1 + -1;
            lVar9 = lVar9 + 4;
          } while (iVar1 == 0);
          return 0;
        }
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}


