
void GroupingSP8(int param_1,int param_2,undefined8 param_3,uint *param_4,int *param_5)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint *extraout_x1;
  uint *puVar10;
  uint *extraout_x1_00;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  uint unaff_w20;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint unaff_w26;
  uint unaff_w27;
  uint local_6b4;
  uint local_6b0 [100];
  uint local_520 [200];
  uint local_200 [100];
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  uVar20 = *param_4;
  *param_5 = 0;
  do {
    if (uVar20 == 0) {
      iVar8 = *param_5;
      if (1 < iVar8) {
        lVar11 = 0;
        lVar13 = 1;
        lVar15 = 0;
        do {
          lVar2 = lVar15 + 1;
          lVar16 = lVar11;
          lVar17 = lVar13;
          if (lVar2 < iVar8) {
            do {
              if (((param_5[lVar15 + 0x65] == param_5[lVar17 + 0x65]) &&
                  (param_5[lVar15 + 1] == param_5[lVar17 + 1])) &&
                 (param_5[lVar15 + 0x12d] == param_5[lVar17 + 0x12d])) {
                lVar18 = lVar16;
                lVar19 = lVar17;
                if (lVar17 < iVar8) {
                  do {
                    iVar8 = *param_5;
                    lVar19 = lVar19 + 1;
                    *(undefined4 *)((long)param_5 + lVar18 + 0x194) =
                         *(undefined4 *)((long)param_5 + lVar18 + 0x198);
                    *(undefined4 *)((long)param_5 + lVar18 + 4) =
                         *(undefined4 *)((long)param_5 + lVar18 + 8);
                    *(undefined4 *)((long)param_5 + lVar18 + 0x4b4) =
                         *(undefined4 *)((long)param_5 + lVar18 + 0x4b8);
                    lVar18 = lVar18 + 4;
                  } while (lVar19 < iVar8);
                }
                iVar8 = iVar8 + -1;
                *param_5 = iVar8;
              }
              lVar17 = lVar17 + 1;
              lVar16 = lVar16 + 4;
            } while (lVar17 < iVar8);
          }
          lVar13 = lVar13 + 1;
          lVar11 = lVar11 + 4;
          lVar15 = lVar2;
        } while (lVar2 < iVar8 + -1);
      }
      if (*(long *)(lVar5 + 0x28) == local_70) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar21 = *param_4;
    local_6b4 = 0;
    if ((int)uVar21 < 1) {
      bVar7 = false;
    }
    else {
      uVar12 = 0;
      bVar7 = false;
      do {
        uVar22 = param_4[uVar12 + 0x12d];
        if (uVar22 != 0) {
          uVar14 = (ulong)local_6b4;
          uVar3 = param_4[uVar12 + 1];
          if (local_6b4 == 0) {
LAB_0018ee34:
            local_520[(int)local_6b4] = param_4[uVar12 + 0x65];
            local_6b0[(int)local_6b4] = uVar3;
            local_200[(int)local_6b4] = uVar22;
            if (local_200[0] == uVar22) {
              uVar20 = uVar20 - 1;
              param_4[uVar12 + 0x12d] = 0;
              local_6b4 = local_6b4 + 1;
              bVar7 = true;
              unaff_w26 = uVar22;
            }
            else {
              bVar7 = true;
              unaff_w26 = local_200[0];
            }
          }
          else if (0 < (int)local_6b4) {
            puVar10 = &local_6b4;
            do {
              iVar8 = puVar10[1] - uVar3;
              iVar9 = puVar10[0x65] - param_4[uVar12 + 0x65];
              if ((uint)(iVar8 * iVar8 + iVar9 * iVar9) < 4) goto LAB_0018ee34;
              uVar14 = uVar14 - 1;
              puVar10 = puVar10 + 1;
            } while (uVar14 != 0);
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != uVar21);
    }
    if (bVar7) {
      uVar12 = (ulong)local_6b4;
      puVar10 = local_200;
      if ((int)local_6b4 < 1) {
        iVar8 = -1;
      }
      else {
        uVar14 = 0;
        iVar8 = -1;
        do {
          uVar4 = local_6b0[uVar14] * 8;
          uVar23 = local_520[uVar14] * 8;
          uVar21 = uVar23 & ((int)uVar23 >> 0x1f ^ 0xffffffffU);
          uVar22 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
          uVar3 = uVar4 + 8;
          if (param_1 <= (int)(uVar4 + 8)) {
            uVar3 = param_1 - 1U;
          }
          uVar4 = uVar23 + 8;
          if (param_2 <= (int)(uVar23 + 8)) {
            uVar4 = param_2 - 1U;
          }
          iVar9 = iVar8;
          unaff_w27 = uVar21;
          unaff_w20 = uVar22;
          if ((int)uVar21 < (int)uVar4) {
            do {
              iVar8 = iVar9;
              uVar23 = uVar22;
              if ((int)uVar22 < (int)uVar3) {
                do {
                  iVar8 = ComputeCurvatureSP(param_1,puVar10,param_3,uVar21,uVar23);
                  uVar1 = uVar21;
                  uVar6 = uVar23;
                  if (iVar8 <= iVar9) {
                    iVar8 = iVar9;
                    uVar1 = unaff_w27;
                    uVar6 = unaff_w20;
                  }
                  unaff_w20 = uVar6;
                  unaff_w27 = uVar1;
                  uVar23 = uVar23 + 1;
                  puVar10 = extraout_x1;
                  iVar9 = iVar8;
                } while (uVar3 != uVar23);
              }
              uVar21 = uVar21 + 1;
              iVar9 = iVar8;
            } while (uVar21 != uVar4);
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 != uVar12);
      }
      uVar21 = unaff_w20;
      if ((int)unaff_w20 < 9) {
        uVar21 = 8;
      }
      uVar22 = unaff_w27;
      if ((int)unaff_w27 < 9) {
        uVar22 = 8;
      }
      uVar22 = uVar22 - 8;
      uVar3 = unaff_w27 + 8;
      if (param_2 <= (int)(unaff_w27 + 8)) {
        uVar3 = param_2 - 1U;
      }
      if ((int)uVar22 <= (int)uVar3) {
        uVar4 = unaff_w20 + 8;
        if (param_1 <= (int)(unaff_w20 + 8)) {
          uVar4 = param_1 - 1U;
        }
        do {
          uVar23 = uVar21 - 9;
          if ((int)(uVar21 - 8) <= (int)uVar4) {
            do {
              uVar1 = uVar23 + 1;
              iVar9 = ComputeCurvatureSP(param_1,puVar10,param_3,uVar22,uVar1);
              if (iVar8 < iVar9) {
                unaff_w20 = uVar23 + 1;
                iVar8 = iVar9;
                unaff_w27 = uVar22;
              }
              puVar10 = extraout_x1_00;
              uVar23 = uVar1;
            } while (uVar4 != uVar1);
          }
          bVar7 = uVar22 != uVar3;
          uVar22 = uVar22 + 1;
        } while (bVar7);
      }
      param_5[(long)*param_5 + 0x65] = unaff_w27;
      param_5[(long)*param_5 + 1] = unaff_w20;
      param_5[(long)*param_5 + 0x12d] = unaff_w26;
      *param_5 = *param_5 + 1;
    }
  } while( true );
}


