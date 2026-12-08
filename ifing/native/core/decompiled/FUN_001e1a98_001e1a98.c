
void FUN_001e1a98(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  size_t __n;
  undefined8 *puVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *__src;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  puVar12 = (undefined8 *)param_1[2];
  if (puVar12 != (undefined8 *)param_1[3]) goto LAB_001e1bf0;
  puVar3 = (undefined8 *)*param_1;
  __src = (undefined8 *)param_1[1];
  if (puVar3 <= __src && (long)__src - (long)puVar3 != 0) {
    lVar6 = (long)__src - (long)puVar3 >> 3;
    lVar1 = lVar6 + 2;
    if (-2 < lVar6) {
      lVar1 = lVar6 + 1;
    }
    __n = (long)puVar12 - (long)__src;
    if (__n != 0) {
      memmove(__src + -(lVar1 >> 1),__src,__n);
      puVar12 = (undefined8 *)param_1[1];
    }
    puVar3 = puVar12 + -(lVar1 >> 1);
    puVar12 = (undefined8 *)((long)(__src + -(lVar1 >> 1)) + __n);
    param_1[1] = puVar3;
    param_1[2] = puVar12;
    goto LAB_001e1bf0;
  }
  uVar7 = (long)puVar12 - (long)puVar3 >> 2;
  if ((long)puVar12 - (long)puVar3 == 0) {
    uVar7 = 1;
  }
  if (uVar7 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_001df0d4();
  }
  uVar13 = uVar7 >> 2;
  pvVar5 = operator_new(uVar7 * 8);
  puVar2 = (undefined8 *)((long)pvVar5 + uVar13 * 8);
  lVar1 = (long)puVar12 - (long)__src;
  puVar12 = puVar2;
  if (lVar1 != 0) {
    puVar12 = (undefined8 *)((long)puVar2 + lVar1);
    puVar8 = puVar2;
    if ((0x37 < lVar1 - 8U) && (0x1f < (long)pvVar5 + (uVar13 * 8 - (long)__src))) {
      puVar8 = __src + 2;
      puVar10 = (undefined8 *)((long)pvVar5 + uVar13 * 8 + 0x10);
      uVar13 = (lVar1 - 8U >> 3) + 1;
      uVar9 = uVar13 & 0x3ffffffffffffffc;
      __src = __src + uVar9;
      uVar11 = uVar9;
      do {
        puVar4 = puVar8 + -1;
        uVar14 = puVar8[-2];
        uVar16 = puVar8[1];
        uVar15 = *puVar8;
        uVar11 = uVar11 - 4;
        puVar8 = puVar8 + 4;
        puVar10[-1] = *puVar4;
        puVar10[-2] = uVar14;
        puVar10[1] = uVar16;
        *puVar10 = uVar15;
        puVar10 = puVar10 + 4;
      } while (uVar11 != 0);
      puVar8 = puVar2 + uVar9;
      if (uVar13 == uVar9) goto LAB_001e1bd8;
    }
    do {
      puVar10 = puVar8 + 1;
      *puVar8 = *__src;
      puVar8 = puVar10;
      __src = __src + 1;
    } while (puVar10 != puVar12);
  }
LAB_001e1bd8:
  *param_1 = pvVar5;
  param_1[1] = puVar2;
  param_1[2] = puVar12;
  param_1[3] = (void *)((long)pvVar5 + uVar7 * 8);
  if (puVar3 != (undefined8 *)0x0) {
    operator_delete(puVar3);
    puVar12 = (undefined8 *)param_1[2];
  }
LAB_001e1bf0:
  *puVar12 = *param_2;
  param_1[2] = param_1[2] + 8;
  return;
}


