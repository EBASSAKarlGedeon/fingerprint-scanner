
void FeatureSortByX(undefined8 *param_1,undefined4 *param_2,uint param_3)

{
  ulong uVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar3 = tpidr_el0;
  lVar9 = *(long *)(lVar3 + 0x28);
  if (1 < (int)param_3) {
    uVar13 = 1;
    uVar12 = 0;
    puVar10 = param_2;
    puVar11 = param_1;
    do {
      puVar11 = puVar11 + 3;
      puVar10 = puVar10 + 1;
      puVar14 = param_1 + uVar12 * 3;
      uVar1 = uVar12 + 1;
      uVar4 = (ulong)param_3;
      puVar5 = puVar11;
      puVar6 = puVar10;
      do {
        if ((*(int *)((long)puVar14 + 4) < *(int *)((long)puVar5 + 4)) ||
           ((*(int *)((long)puVar5 + 4) == *(int *)((long)puVar14 + 4) &&
            (*(int *)(puVar5 + 1) < *(int *)(puVar14 + 1))))) {
          uVar2 = *puVar6;
          *puVar6 = param_2[uVar12];
          param_2[uVar12] = uVar2;
          uVar16 = puVar5[1];
          uVar15 = *puVar5;
          uVar7 = puVar5[2];
          uVar17 = *puVar14;
          uVar8 = puVar14[2];
          puVar5[1] = puVar14[1];
          *puVar5 = uVar17;
          puVar5[2] = uVar8;
          puVar14[1] = uVar16;
          *puVar14 = uVar15;
          puVar14[2] = uVar7;
        }
        uVar4 = uVar4 - 1;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 3;
      } while (uVar13 != uVar4);
      uVar13 = uVar13 + 1;
      uVar12 = uVar1;
    } while (uVar1 != param_3 - 1);
  }
  if (*(long *)(lVar3 + 0x28) != lVar9) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


