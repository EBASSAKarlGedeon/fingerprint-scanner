
void _SortMinutiae(uint param_1,long param_2,long param_3,long param_4,long param_5)

{
  bool bVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  undefined8 *puVar23;
  int *piVar24;
  long lVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined8 uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  undefined8 uVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int local_428 [2];
  undefined8 auStack_420 [127];
  long local_28;
  
  lVar7 = tpidr_el0;
  local_28 = *(long *)(lVar7 + 0x28);
  if ((int)param_1 < 1) goto LAB_001989a4;
  uVar13 = (ulong)param_1;
  if (param_1 < 8) {
    uVar15 = 0;
    iVar28 = 0;
    iVar26 = 0;
LAB_001988b0:
    lVar16 = uVar13 - uVar15;
    piVar20 = (int *)(param_3 + uVar15 * 4);
    piVar21 = (int *)(param_2 + uVar15 * 4);
    do {
      lVar16 = lVar16 + -1;
      iVar26 = *piVar21 + iVar26;
      iVar28 = *piVar20 + iVar28;
      piVar20 = piVar20 + 1;
      piVar21 = piVar21 + 1;
    } while (lVar16 != 0);
  }
  else {
    iVar26 = 0;
    iVar28 = 0;
    iVar27 = 0;
    iVar29 = 0;
    iVar39 = 0;
    iVar40 = 0;
    iVar41 = 0;
    iVar43 = 0;
    uVar15 = uVar13 & 0x7ffffff8;
    iVar30 = 0;
    iVar31 = 0;
    iVar32 = 0;
    iVar34 = 0;
    iVar35 = 0;
    iVar36 = 0;
    iVar37 = 0;
    iVar38 = 0;
    puVar17 = (undefined8 *)(param_2 + 0x10);
    puVar18 = (undefined8 *)(param_3 + 0x10);
    uVar19 = uVar15;
    do {
      puVar23 = puVar17 + -2;
      puVar8 = puVar17 + -1;
      puVar9 = puVar17 + 1;
      uVar33 = *puVar17;
      uVar19 = uVar19 - 8;
      puVar2 = puVar18 + -2;
      puVar11 = puVar18 + -1;
      puVar12 = puVar18 + 1;
      uVar42 = *puVar18;
      puVar17 = puVar17 + 4;
      puVar18 = puVar18 + 4;
      iVar30 = (int)*puVar23 + iVar30;
      iVar31 = (int)((ulong)*puVar23 >> 0x20) + iVar31;
      iVar32 = (int)*puVar8 + iVar32;
      iVar34 = (int)((ulong)*puVar8 >> 0x20) + iVar34;
      iVar35 = (int)uVar33 + iVar35;
      iVar36 = (int)((ulong)uVar33 >> 0x20) + iVar36;
      iVar37 = (int)*puVar9 + iVar37;
      iVar38 = (int)((ulong)*puVar9 >> 0x20) + iVar38;
      iVar26 = (int)*puVar2 + iVar26;
      iVar28 = (int)((ulong)*puVar2 >> 0x20) + iVar28;
      iVar27 = (int)*puVar11 + iVar27;
      iVar29 = (int)((ulong)*puVar11 >> 0x20) + iVar29;
      iVar39 = (int)uVar42 + iVar39;
      iVar40 = (int)((ulong)uVar42 >> 0x20) + iVar40;
      iVar41 = (int)*puVar12 + iVar41;
      iVar43 = (int)((ulong)*puVar12 >> 0x20) + iVar43;
    } while (uVar19 != 0);
    iVar28 = iVar39 + iVar26 + iVar40 + iVar28 + iVar41 + iVar27 + iVar43 + iVar29;
    iVar26 = iVar35 + iVar30 + iVar36 + iVar31 + iVar37 + iVar32 + iVar38 + iVar34;
    if (uVar15 != uVar13) goto LAB_001988b0;
  }
  if ((int)param_1 < 1) goto LAB_001989a4;
  iVar27 = 0;
  if (param_1 != 0) {
    iVar27 = iVar26 / (int)param_1;
  }
  iVar26 = 0;
  if (param_1 != 0) {
    iVar26 = iVar28 / (int)param_1;
  }
  if (param_1 < 8) {
    uVar15 = 0;
LAB_00198960:
    lVar16 = uVar13 - uVar15;
    piVar20 = local_428 + uVar15;
    piVar21 = (int *)(param_3 + uVar15 * 4);
    piVar24 = (int *)(param_2 + uVar15 * 4);
    do {
      lVar16 = lVar16 + -1;
      *piVar20 = (*piVar24 - iVar27) * (*piVar24 - iVar27) +
                 (*piVar21 - iVar26) * (*piVar21 - iVar26);
      piVar20 = piVar20 + 1;
      piVar21 = piVar21 + 1;
      piVar24 = piVar24 + 1;
    } while (lVar16 != 0);
  }
  else {
    uVar15 = uVar13 & 0x7ffffff8;
    puVar17 = (undefined8 *)(param_2 + 0x10);
    puVar18 = (undefined8 *)(param_3 + 0x10);
    puVar23 = auStack_420 + 1;
    uVar19 = uVar15;
    do {
      puVar2 = puVar17 + -2;
      puVar9 = puVar17 + -1;
      puVar11 = puVar17 + 1;
      uVar33 = *puVar17;
      uVar19 = uVar19 - 8;
      puVar8 = puVar18 + -2;
      puVar12 = puVar18 + -1;
      puVar10 = puVar18 + 1;
      uVar42 = *puVar18;
      puVar17 = puVar17 + 4;
      puVar18 = puVar18 + 4;
      iVar28 = (int)*puVar2 - iVar27;
      iVar29 = (int)((ulong)*puVar2 >> 0x20) - iVar27;
      iVar30 = (int)*puVar9 - iVar27;
      iVar31 = (int)((ulong)*puVar9 >> 0x20) - iVar27;
      iVar32 = (int)uVar33 - iVar27;
      iVar34 = (int)((ulong)uVar33 >> 0x20) - iVar27;
      iVar35 = (int)*puVar11 - iVar27;
      iVar36 = (int)((ulong)*puVar11 >> 0x20) - iVar27;
      iVar37 = (int)*puVar8 - iVar26;
      iVar38 = (int)((ulong)*puVar8 >> 0x20) - iVar26;
      iVar39 = (int)*puVar12 - iVar26;
      iVar40 = (int)((ulong)*puVar12 >> 0x20) - iVar26;
      iVar41 = (int)uVar42 - iVar26;
      iVar43 = (int)((ulong)uVar42 >> 0x20) - iVar26;
      iVar44 = (int)*puVar10 - iVar26;
      iVar45 = (int)((ulong)*puVar10 >> 0x20) - iVar26;
      puVar23[-1] = CONCAT44(iVar31 * iVar31 + iVar40 * iVar40,iVar30 * iVar30 + iVar39 * iVar39);
      puVar23[-2] = CONCAT44(iVar29 * iVar29 + iVar38 * iVar38,iVar28 * iVar28 + iVar37 * iVar37);
      puVar23[1] = CONCAT44(iVar36 * iVar36 + iVar45 * iVar45,iVar35 * iVar35 + iVar44 * iVar44);
      *puVar23 = CONCAT44(iVar34 * iVar34 + iVar43 * iVar43,iVar32 * iVar32 + iVar41 * iVar41);
      puVar23 = puVar23 + 4;
    } while (uVar19 != 0);
    if (uVar15 != uVar13) goto LAB_00198960;
  }
  uVar14 = param_1;
  if (param_1 != 1) {
    do {
      uVar6 = uVar14 >> 1;
      uVar3 = uVar6;
      if ((int)uVar6 < (int)param_1) {
        do {
          uVar22 = uVar3 - uVar6;
          do {
            iVar26 = uVar6 + uVar22;
            iVar28 = local_428[uVar22];
            if (iVar28 <= local_428[iVar26]) break;
            uVar13 = (ulong)uVar22;
            lVar25 = uVar13 * 4;
            uVar22 = uVar22 - uVar6;
            lVar16 = (long)iVar26 * 4;
            uVar4 = *(undefined4 *)(param_2 + lVar25);
            local_428[uVar13] = local_428[iVar26];
            uVar5 = *(undefined4 *)(param_2 + lVar16);
            local_428[iVar26] = iVar28;
            *(undefined4 *)(param_2 + lVar25) = uVar5;
            *(undefined4 *)(param_2 + lVar16) = uVar4;
            uVar4 = *(undefined4 *)(param_3 + lVar25);
            *(undefined4 *)(param_3 + lVar25) = *(undefined4 *)(param_3 + lVar16);
            *(undefined4 *)(param_3 + lVar16) = uVar4;
            uVar4 = *(undefined4 *)(param_4 + lVar25);
            *(undefined4 *)(param_4 + lVar25) = *(undefined4 *)(param_4 + lVar16);
            *(undefined4 *)(param_4 + lVar16) = uVar4;
            uVar4 = *(undefined4 *)(param_5 + lVar25);
            *(undefined4 *)(param_5 + lVar25) = *(undefined4 *)(param_5 + lVar16);
            *(undefined4 *)(param_5 + lVar16) = uVar4;
          } while (-1 < (int)uVar22);
          uVar3 = uVar3 + 1;
        } while (uVar3 != param_1);
      }
      bVar1 = 3 < uVar14;
      uVar14 = uVar6;
    } while (bVar1);
  }
LAB_001989a4:
  if (*(long *)(lVar7 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


