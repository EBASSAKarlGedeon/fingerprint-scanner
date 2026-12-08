
void FindFeatureGrobal(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  int *piVar9;
  ulong uVar10;
  undefined8 *puVar11;
  uint in_w4;
  int iVar12;
  undefined8 uVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  int *piVar21;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
  lVar4 = tpidr_el0;
  lVar17 = *(long *)(lVar4 + 0x28);
  CheckByDist();
  puVar7 = PTR_FeatureDist_002268d0;
  puVar6 = PTR_FP_file_No_002268c8;
  puVar5 = PTR_FP_file_002268c0;
  uVar16 = *(uint *)PTR_FP_file_No_002268c8;
  if (1 < (int)uVar16) {
    uVar18 = 0;
    uVar22 = 1;
    puVar20 = (undefined8 *)PTR_FP_file_002268c0;
    piVar21 = (int *)PTR_FeatureDist_002268d0;
    do {
      piVar21 = piVar21 + 1;
      puVar20 = puVar20 + 3;
      puVar8 = (undefined8 *)(puVar5 + uVar18 * 0x18);
      iVar12 = *(int *)(puVar7 + uVar18 * 4);
      piVar9 = piVar21;
      uVar10 = (ulong)uVar16;
      puVar11 = puVar20;
      do {
        iVar1 = *piVar9;
        if (iVar1 < iVar12) {
          *piVar9 = iVar12;
          uVar13 = puVar8[2];
          uVar24 = puVar11[1];
          uVar23 = *puVar11;
          uVar15 = puVar11[2];
          uVar26 = puVar8[1];
          uVar25 = *puVar8;
          *(int *)(puVar7 + uVar18 * 4) = iVar1;
          puVar11[2] = uVar13;
          puVar11[1] = uVar26;
          *puVar11 = uVar25;
          puVar8[1] = uVar24;
          *puVar8 = uVar23;
          puVar8[2] = uVar15;
          iVar12 = iVar1;
        }
        uVar10 = uVar10 - 1;
        puVar11 = puVar11 + 3;
        piVar9 = piVar9 + 1;
      } while (uVar22 != uVar10);
      uVar18 = uVar18 + 1;
      uVar22 = uVar22 + 1;
    } while (uVar18 != uVar16 - 1);
  }
  if ((int)in_w4 < (int)uVar16) {
    *(uint *)puVar6 = in_w4;
    uVar16 = in_w4;
  }
  if (1 < (int)uVar16) {
    uVar18 = 0;
    uVar22 = 1;
    puVar19 = (undefined4 *)puVar7;
    puVar20 = (undefined8 *)puVar5;
    do {
      puVar20 = puVar20 + 3;
      puVar19 = puVar19 + 1;
      puVar8 = (undefined8 *)(puVar5 + uVar18 * 0x18);
      puVar11 = puVar20;
      uVar10 = (ulong)uVar16;
      puVar14 = puVar19;
      do {
        if ((*(int *)((long)puVar8 + 4) < *(int *)((long)puVar11 + 4)) ||
           ((*(int *)((long)puVar11 + 4) == *(int *)((long)puVar8 + 4) &&
            (*(int *)(puVar11 + 1) < *(int *)(puVar8 + 1))))) {
          uVar2 = *puVar14;
          uVar24 = puVar11[1];
          uVar23 = *puVar11;
          uVar26 = puVar8[1];
          uVar25 = *puVar8;
          *puVar14 = *(undefined4 *)(puVar7 + uVar18 * 4);
          uVar13 = puVar11[2];
          *(undefined4 *)(puVar7 + uVar18 * 4) = uVar2;
          uVar15 = puVar8[2];
          puVar11[1] = uVar26;
          *puVar11 = uVar25;
          puVar11[2] = uVar15;
          puVar8[1] = uVar24;
          *puVar8 = uVar23;
          puVar8[2] = uVar13;
        }
        uVar10 = uVar10 - 1;
        puVar14 = puVar14 + 1;
        puVar11 = puVar11 + 3;
      } while (uVar22 != uVar10);
      uVar18 = uVar18 + 1;
      uVar22 = uVar22 + 1;
    } while (uVar18 != uVar16 - 1);
  }
  puVar7 = PTR_FI_002268b8;
  puVar6 = PTR_HCX_00226888;
  uVar2 = *(undefined4 *)PTR_CoreX_002268b0;
  *(undefined4 *)(PTR_FI_002268b8 + 0x18) = *(undefined4 *)PTR_CoreY_002268a0;
  puVar5 = PTR_HCY_00226880;
  *(uint *)(puVar7 + 0x10) = uVar16;
  *(undefined4 *)(puVar7 + 0x14) = uVar2;
  uVar2 = *(undefined4 *)puVar6;
  puVar7[0x1d] = (char)in_w4;
  uVar3 = *(undefined4 *)puVar5;
  *(undefined4 *)(puVar7 + 0x3c) = uVar2;
  *(undefined4 *)(puVar7 + 0x40) = uVar3;
  if (*(long *)(lVar4 + 0x28) != lVar17) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


