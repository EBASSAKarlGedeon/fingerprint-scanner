
ulong GetSPInfo(int param_1,undefined8 param_2,long param_3,long param_4,uint *param_5,uint param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 extraout_x1;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar18;
  ulong uVar17;
  uint uVar19;
  uint uVar21;
  undefined8 uVar20;
  uint uVar22;
  ulong uVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  ulong uVar30;
  uint uVar31;
  uint uVar32;
  ulong uVar33;
  uint uVar34;
  uint uVar35;
  ulong uVar36;
  uint uVar37;
  uint uVar38;
  ulong uVar39;
  uint uVar40;
  ulong uVar41;
  ulong uVar42;
  int local_e0 [12];
  int local_b0 [10];
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  local_b0[8] = 0;
  local_b0[9] = 0;
  local_e0[8] = 0;
  local_e0[9] = 0;
  local_e0[2] = 0;
  local_e0[3] = 0;
  local_e0[0] = 0;
  local_e0[1] = 0;
  local_e0[6] = 0;
  local_e0[7] = 0;
  local_e0[4] = 0;
  local_e0[5] = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[6] = 0;
  local_b0[7] = 0;
  local_b0[4] = 0;
  local_b0[5] = 0;
  param_5[2] = 0;
  param_5[3] = 0;
  param_5[0] = 0;
  param_5[1] = 0;
  param_5[6] = 0;
  param_5[7] = 0;
  param_5[4] = 0;
  param_5[5] = 0;
  param_5[8] = 0;
  param_5[9] = 0;
  if (param_6 != 0) {
    uVar7 = (ulong)param_6;
    if (2 < (int)param_6) {
      uVar17 = 0;
      iVar10 = 0;
      lVar4 = param_4 + 4;
      lVar1 = param_4 + 0x194;
      do {
        lVar5 = param_4 + uVar17 * 4;
        if (*(int *)(lVar5 + 0x4b4) - 1U < 2) {
          iVar12 = *(int *)(lVar5 + 0x194);
          uVar16 = *(uint *)(lVar5 + 4);
          local_b0[iVar10] = *(int *)(lVar5 + 0x4b4);
          iVar12 = iVar12 >> 3;
          lVar2 = (long)((ulong)uVar16 << 0x20) >> 0x23;
          lVar5 = param_3 + lVar2 + (iVar12 + -3) * param_1;
          lVar6 = param_3 + lVar2 + (iVar12 + -2) * param_1;
          lVar8 = param_3 + lVar2 + (iVar12 + 2) * param_1;
          lVar2 = param_3 + lVar2 + (iVar12 + 3) * param_1;
          uVar23 = (ulong)CONCAT14(*(undefined1 *)(lVar5 + -3),(uint)*(byte *)(lVar5 + 2)) &
                   0x7f0000007f;
          uVar26 = (ulong)CONCAT14(*(undefined1 *)(lVar5 + -2),(uint)*(byte *)(lVar5 + 3)) &
                   0x7f0000007f;
          uVar30 = (ulong)CONCAT14(*(undefined1 *)(lVar6 + -3),(uint)*(byte *)(lVar6 + 2)) &
                   0x7f0000007f;
          uVar33 = (ulong)CONCAT14(*(undefined1 *)(lVar6 + -2),(uint)*(byte *)(lVar6 + 3)) &
                   0x7f0000007f;
          uVar36 = (ulong)CONCAT14(*(undefined1 *)(lVar8 + 2),(uint)*(byte *)(lVar8 + -3)) &
                   0x7f0000007f;
          uVar16 = (uint)DAT_0012bef0;
          uVar11 = (uint)uVar23;
          uVar9 = (uint)((ulong)DAT_0012bef0 >> 0x20);
          uVar15 = (uint)(uVar23 >> 0x20);
          iVar12 = (int)DAT_0012be78;
          iVar13 = (int)((ulong)DAT_0012be78 >> 0x20);
          uVar23 = CONCAT44(uVar15 + iVar13,uVar11 + iVar12);
          uVar18 = (uint)uVar26;
          uVar19 = (uint)(uVar26 >> 0x20);
          uVar26 = CONCAT44(uVar19 + iVar13,uVar18 + iVar12);
          uVar21 = (uint)uVar30;
          uVar22 = (uint)(uVar30 >> 0x20);
          uVar30 = CONCAT44(uVar22 + iVar13,uVar21 + iVar12);
          uVar24 = (uint)uVar33;
          uVar25 = (uint)(uVar33 >> 0x20);
          uVar39 = (ulong)CONCAT14(*(undefined1 *)(lVar8 + 3),(uint)*(byte *)(lVar8 + -2)) &
                   0x7f0000007f;
          uVar33 = CONCAT44(uVar25 + iVar13,uVar24 + iVar12);
          uVar41 = (ulong)CONCAT14(*(undefined1 *)(lVar2 + 2),(uint)*(byte *)(lVar2 + -3)) &
                   0x7f0000007f;
          uVar42 = (ulong)CONCAT14(*(undefined1 *)(lVar2 + 3),(uint)*(byte *)(lVar2 + -2)) &
                   0x7f0000007f;
          uVar27 = (uint)uVar36;
          uVar29 = (uint)(uVar36 >> 0x20);
          uVar36 = CONCAT44(uVar29 + iVar13,uVar27 + iVar12);
          uVar31 = (uint)uVar39;
          uVar32 = (uint)(uVar39 >> 0x20);
          uVar39 = CONCAT44(uVar32 + iVar13,uVar31 + iVar12);
          uVar34 = (uint)uVar41;
          uVar35 = (uint)(uVar41 >> 0x20);
          uVar41 = CONCAT44(uVar35 + iVar13,uVar34 + iVar12);
          uVar37 = (uint)uVar42;
          uVar38 = (uint)(uVar42 >> 0x20);
          uVar42 = CONCAT44(uVar38 + iVar13,uVar37 + iVar12);
          uVar23 = uVar23 ^ (uVar23 ^ CONCAT44(uVar9 - uVar15,uVar16 - uVar11)) &
                            CONCAT44(-(uint)(uVar15 < uVar9),-(uint)(uVar11 < uVar16));
          uVar26 = uVar26 ^ (uVar26 ^ CONCAT44(uVar9 - uVar19,uVar16 - uVar18)) &
                            CONCAT44(-(uint)(uVar19 < uVar9),-(uint)(uVar18 < uVar16));
          uVar30 = uVar30 ^ (uVar30 ^ CONCAT44(uVar9 - uVar22,uVar16 - uVar21)) &
                            CONCAT44(-(uint)(uVar22 < uVar9),-(uint)(uVar21 < uVar16));
          uVar33 = uVar33 ^ (uVar33 ^ CONCAT44(uVar9 - uVar25,uVar16 - uVar24)) &
                            CONCAT44(-(uint)(uVar25 < uVar9),-(uint)(uVar24 < uVar16));
          uVar36 = uVar36 ^ (uVar36 ^ CONCAT44(uVar9 - uVar29,uVar16 - uVar27)) &
                            CONCAT44(-(uint)(uVar29 < uVar9),-(uint)(uVar27 < uVar16));
          uVar39 = uVar39 ^ (uVar39 ^ CONCAT44(uVar9 - uVar32,uVar16 - uVar31)) &
                            CONCAT44(-(uint)(uVar32 < uVar9),-(uint)(uVar31 < uVar16));
          uVar41 = uVar41 ^ (uVar41 ^ CONCAT44(uVar9 - uVar35,uVar16 - uVar34)) &
                            CONCAT44(-(uint)(uVar35 < uVar9),-(uint)(uVar34 < uVar16));
          uVar42 = uVar42 ^ (uVar42 ^ CONCAT44(uVar9 - uVar38,uVar16 - uVar37)) &
                            CONCAT44(-(uint)(uVar38 < uVar9),-(uint)(uVar37 < uVar16));
          iVar12 = (int)uVar26 + (int)uVar23 + (int)uVar30 + (int)uVar33;
          iVar13 = (int)(uVar26 >> 0x20) + (int)(uVar23 >> 0x20) +
                   (int)(uVar30 >> 0x20) + (int)(uVar33 >> 0x20);
          iVar14 = (int)uVar39 + (int)uVar36 + (int)uVar41 + (int)uVar42;
          iVar28 = (int)(uVar39 >> 0x20) + (int)(uVar36 >> 0x20) +
                   (int)(uVar41 >> 0x20) + (int)(uVar42 >> 0x20);
          uVar20 = NEON_ext(CONCAT44(iVar13,iVar12),CONCAT44(iVar28,iVar14),4,1);
          if (iVar12 + (int)uVar20 < iVar28 + (int)((ulong)uVar20 >> 0x20)) {
            if (iVar12 < 0x50 && iVar13 < 0x50) {
              iVar12 = 1;
LAB_0018f48c:
              local_b0[iVar10] = iVar12;
              local_e0[iVar10] = (int)uVar17;
              iVar10 = iVar10 + 1;
            }
          }
          else if (iVar14 < 0x50 && iVar28 < 0x50) {
            iVar12 = 2;
            goto LAB_0018f48c;
          }
        }
        uVar17 = uVar17 + 1;
      } while (uVar7 != uVar17);
      if (local_b0[0] == local_b0[1]) {
        if (local_b0[0] == 1) {
          lVar5 = (long)local_e0[0];
          uVar16 = *(uint *)(lVar4 + lVar5 * 4);
          iVar10 = ComputeCurvatureSP();
          lVar8 = (long)local_e0[1];
          lVar6 = lVar8 * 4;
          uVar9 = *(uint *)(lVar4 + lVar6);
          iVar12 = ComputeCurvatureSP(param_1,extraout_x1,param_3,*(undefined4 *)(lVar1 + lVar6),
                                      uVar9);
          if (iVar12 < iVar10) {
            *param_5 = uVar16;
            uVar16 = *(uint *)(lVar1 + lVar5 * 4);
          }
          else {
            *param_5 = uVar9;
            uVar16 = *(uint *)(lVar1 + lVar8 * 4);
          }
          param_5[1] = uVar16;
        }
        else if (local_b0[0] == 2) {
          lVar5 = (long)local_e0[1];
          if (*(int *)(lVar1 + (long)local_e0[0] * 4) < *(int *)(lVar1 + lVar5 * 4)) {
            lVar5 = (long)local_e0[0];
          }
          param_5[3] = *(uint *)(lVar4 + lVar5 * 4);
          param_5[4] = *(uint *)(lVar1 + lVar5 * 4);
        }
        goto LAB_0018f41c;
      }
      if (local_b0[0] == 2) {
        param_5[3] = *(uint *)(lVar4 + (long)local_e0[0] * 4);
        lVar5 = 0x10;
LAB_0018f7c8:
        *(undefined4 *)((long)param_5 + lVar5) = *(undefined4 *)(lVar1 + (long)local_e0[0] * 4);
      }
      else if (local_b0[0] == 1) {
        *param_5 = *(uint *)(lVar4 + (long)local_e0[0] * 4);
        lVar5 = 4;
        goto LAB_0018f7c8;
      }
      if (local_b0[1] == 1) {
        *param_5 = *(uint *)(lVar4 + (long)local_e0[1] * 4);
        param_5[1] = *(uint *)(lVar1 + (long)local_e0[1] * 4);
      }
      else if (local_b0[1] == 2) {
        param_5[3] = *(uint *)(lVar4 + (long)local_e0[1] * 4);
        param_5[4] = *(uint *)(lVar1 + (long)local_e0[1] * 4);
      }
      goto LAB_0018f41c;
    }
    if (0 < (int)param_6) {
      if (*(int *)(param_4 + 0x4b4) - 1U < 2) {
        lVar4 = 0;
      }
      else {
        if ((param_6 == 1) || (1 < *(int *)(param_4 + 0x4b8) - 1U)) goto LAB_0018f41c;
        lVar4 = 1;
      }
      lVar1 = param_4 + 0x194;
      uVar16 = *(uint *)(param_4 + lVar4 * 4 + 4);
      iVar10 = *(int *)(lVar1 + lVar4 * 4) >> 3;
      lVar2 = (long)((ulong)uVar16 << 0x20) >> 0x23;
      lVar5 = param_3 + lVar2 + (iVar10 + -3) * param_1;
      lVar6 = param_3 + lVar2 + (iVar10 + -2) * param_1;
      lVar8 = param_3 + lVar2 + (iVar10 + 2) * param_1;
      param_3 = param_3 + lVar2 + (iVar10 + 3) * param_1;
      uVar7 = (ulong)CONCAT14(*(undefined1 *)(lVar5 + -3),(uint)*(byte *)(lVar5 + 2)) & 0x7f0000007f
      ;
      uVar23 = (ulong)CONCAT14(*(undefined1 *)(lVar5 + -2),(uint)*(byte *)(lVar5 + 3)) &
               0x7f0000007f;
      uVar26 = (ulong)CONCAT14(*(undefined1 *)(lVar6 + -3),(uint)*(byte *)(lVar6 + 2)) &
               0x7f0000007f;
      uVar30 = (ulong)CONCAT14(*(undefined1 *)(lVar6 + -2),(uint)*(byte *)(lVar6 + 3)) &
               0x7f0000007f;
      uVar33 = (ulong)CONCAT14(*(undefined1 *)(lVar8 + 2),(uint)*(byte *)(lVar8 + -3)) &
               0x7f0000007f;
      uVar9 = (uint)DAT_0012be90;
      uVar19 = (uint)uVar7;
      uVar11 = (uint)((ulong)DAT_0012be90 >> 0x20);
      uVar21 = (uint)(uVar7 >> 0x20);
      uVar36 = (ulong)CONCAT14(*(undefined1 *)(lVar8 + 3),(uint)*(byte *)(lVar8 + -2)) &
               0x7f0000007f;
      uVar39 = (ulong)CONCAT14(*(undefined1 *)(param_3 + 2),(uint)*(byte *)(param_3 + -3)) &
               0x7f0000007f;
      uVar7 = (ulong)CONCAT14(*(undefined1 *)(param_3 + 3),(uint)*(byte *)(param_3 + -2)) &
              0x7f0000007f;
      iVar10 = (int)DAT_0012bf40;
      iVar12 = (int)((ulong)DAT_0012bf40 >> 0x20);
      uVar17 = CONCAT44(uVar21 + iVar12,uVar19 + iVar10);
      uVar22 = (uint)uVar23;
      uVar24 = (uint)(uVar23 >> 0x20);
      uVar23 = CONCAT44(uVar24 + iVar12,uVar22 + iVar10);
      uVar25 = (uint)uVar26;
      uVar27 = (uint)(uVar26 >> 0x20);
      uVar26 = CONCAT44(uVar27 + iVar12,uVar25 + iVar10);
      uVar29 = (uint)uVar30;
      uVar31 = (uint)(uVar30 >> 0x20);
      uVar30 = CONCAT44(uVar31 + iVar12,uVar29 + iVar10);
      uVar32 = (uint)uVar33;
      uVar34 = (uint)(uVar33 >> 0x20);
      uVar33 = CONCAT44(uVar34 + iVar12,uVar32 + iVar10);
      uVar35 = (uint)uVar36;
      uVar37 = (uint)(uVar36 >> 0x20);
      uVar36 = CONCAT44(uVar37 + iVar12,uVar35 + iVar10);
      uVar38 = (uint)uVar39;
      uVar40 = (uint)(uVar39 >> 0x20);
      uVar39 = CONCAT44(uVar40 + iVar12,uVar38 + iVar10);
      uVar15 = (uint)uVar7;
      uVar18 = (uint)(uVar7 >> 0x20);
      uVar7 = CONCAT44(uVar11 - uVar18,uVar9 - uVar15);
      uVar7 = uVar7 ^ (uVar7 ^ CONCAT44(uVar18 + iVar12,uVar15 + iVar10)) &
                      ~CONCAT44(-(uint)(uVar18 < uVar11),-(uint)(uVar15 < uVar9));
      uVar17 = uVar17 ^ (uVar17 ^ CONCAT44(uVar11 - uVar21,uVar9 - uVar19)) &
                        CONCAT44(-(uint)(uVar21 < uVar11),-(uint)(uVar19 < uVar9));
      uVar23 = uVar23 ^ (uVar23 ^ CONCAT44(uVar11 - uVar24,uVar9 - uVar22)) &
                        CONCAT44(-(uint)(uVar24 < uVar11),-(uint)(uVar22 < uVar9));
      uVar26 = uVar26 ^ (uVar26 ^ CONCAT44(uVar11 - uVar27,uVar9 - uVar25)) &
                        CONCAT44(-(uint)(uVar27 < uVar11),-(uint)(uVar25 < uVar9));
      uVar30 = uVar30 ^ (uVar30 ^ CONCAT44(uVar11 - uVar31,uVar9 - uVar29)) &
                        CONCAT44(-(uint)(uVar31 < uVar11),-(uint)(uVar29 < uVar9));
      uVar33 = uVar33 ^ (uVar33 ^ CONCAT44(uVar11 - uVar34,uVar9 - uVar32)) &
                        CONCAT44(-(uint)(uVar34 < uVar11),-(uint)(uVar32 < uVar9));
      uVar36 = uVar36 ^ (uVar36 ^ CONCAT44(uVar11 - uVar37,uVar9 - uVar35)) &
                        CONCAT44(-(uint)(uVar37 < uVar11),-(uint)(uVar35 < uVar9));
      uVar39 = uVar39 ^ (uVar39 ^ CONCAT44(uVar11 - uVar40,uVar9 - uVar38)) &
                        CONCAT44(-(uint)(uVar40 < uVar11),-(uint)(uVar38 < uVar9));
      iVar10 = (int)uVar23 + (int)uVar17 + (int)uVar26 + (int)uVar30;
      iVar12 = (int)(uVar23 >> 0x20) + (int)(uVar17 >> 0x20) +
               (int)(uVar26 >> 0x20) + (int)(uVar30 >> 0x20);
      iVar13 = (int)uVar36 + (int)uVar33 + (int)uVar39 + (int)uVar7;
      iVar14 = (int)(uVar36 >> 0x20) + (int)(uVar33 >> 0x20) +
               (int)(uVar39 >> 0x20) + (int)(uVar7 >> 0x20);
      uVar20 = NEON_ext(CONCAT44(iVar12,iVar10),CONCAT44(iVar14,iVar13),4,1);
      if (iVar10 + (int)uVar20 < iVar14 + (int)((ulong)uVar20 >> 0x20)) {
        if (iVar10 < 0x50 && iVar12 < 0x50) {
          *param_5 = uVar16;
          uVar7 = 1;
          param_5[1] = *(uint *)(lVar1 + lVar4 * 4);
          goto LAB_0018f41c;
        }
      }
      else if (iVar13 < 0x50 && iVar14 < 0x50) {
        param_5[3] = uVar16;
        uVar7 = 1;
        param_5[4] = *(uint *)(lVar1 + lVar4 * 4);
        goto LAB_0018f41c;
      }
      uVar7 = 1;
      goto LAB_0018f41c;
    }
  }
  uVar7 = 0;
LAB_0018f41c:
  if (*(long *)(lVar3 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}


