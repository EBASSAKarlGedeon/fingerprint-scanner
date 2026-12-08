
void FeatureSortByCore(undefined8 *param_1,int *param_2,uint param_3)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  int *piVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar3 = tpidr_el0;
  lVar9 = *(long *)(lVar3 + 0x28);
  if (1 < (int)param_3) {
    uVar13 = 1;
    uVar11 = 0;
    puVar10 = param_1;
    piVar12 = param_2;
    do {
      piVar12 = piVar12 + 1;
      puVar10 = puVar10 + 3;
      puVar14 = param_1 + uVar11 * 3;
      uVar1 = uVar11 + 1;
      uVar4 = (ulong)param_3;
      piVar5 = piVar12;
      puVar6 = puVar10;
      do {
        iVar2 = *piVar5;
        if (iVar2 < param_2[uVar11]) {
          *piVar5 = param_2[uVar11];
          param_2[uVar11] = iVar2;
          uVar16 = puVar6[1];
          uVar15 = *puVar6;
          uVar7 = puVar6[2];
          uVar17 = *puVar14;
          uVar8 = puVar14[2];
          puVar6[1] = puVar14[1];
          *puVar6 = uVar17;
          puVar6[2] = uVar8;
          puVar14[1] = uVar16;
          *puVar14 = uVar15;
          puVar14[2] = uVar7;
        }
        uVar4 = uVar4 - 1;
        puVar6 = puVar6 + 3;
        piVar5 = piVar5 + 1;
      } while (uVar13 != uVar4);
      uVar13 = uVar13 + 1;
      uVar11 = uVar1;
    } while (uVar1 != param_3 - 1);
  }
  if (*(long *)(lVar3 + 0x28) == lVar9) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


