
undefined8
GetSPParams8(int param_1,undefined8 param_2,undefined8 param_3,uint *param_4,int *param_5,
            long param_6,int param_7,int param_8)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  byte bVar11;
  uint uVar12;
  uint *puVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  uint *puVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  uint local_cf0 [100];
  uint local_b60 [100];
  uint local_9d0 [100];
  uint local_840 [100];
  uint local_6b0 [100];
  uint local_520 [100];
  uint local_390 [100];
  uint local_200 [100];
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  param_5[8] = 0;
  param_5[9] = 0;
  param_5[2] = 0;
  param_5[3] = 0;
  param_5[0] = 0;
  param_5[1] = 0;
  param_5[6] = 0;
  param_5[7] = 0;
  param_5[4] = 0;
  param_5[5] = 0;
  uVar12 = *param_4;
  uVar19 = (ulong)uVar12;
  if ((int)uVar12 < 1) {
LAB_0018ff8c:
    uVar18 = param_7 << 1;
  }
  else {
    uVar16 = 0;
    uVar10 = uVar19;
    puVar13 = param_4;
    do {
      if (puVar13[0x12d] == 1) {
        uVar14 = -(uVar16 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2;
        uVar18 = puVar13[0x65];
        uVar16 = (ulong)((int)uVar16 + 1);
        *(uint *)((long)local_200 + uVar14) = puVar13[1];
        *(uint *)((long)local_840 + uVar14) = uVar18;
      }
      uVar10 = uVar10 - 1;
      puVar13 = puVar13 + 1;
    } while (uVar10 != 0);
    iVar9 = (int)uVar16;
    bVar1 = 0 < iVar9;
    if (iVar9 < 1) {
      bVar1 = false;
      if (0 < (int)uVar12) goto LAB_0018fe5c;
joined_r0x0018ff88:
      if (!bVar1) goto LAB_0018ff8c;
LAB_0018ff6c:
      iVar9 = *param_5;
      if (iVar9 < 0) {
        iVar9 = iVar9 + 1;
      }
      uVar18 = iVar9 >> 1;
    }
    else {
      iVar5 = param_7 - local_200[0];
      iVar8 = -iVar5;
      if (-1 < iVar5) {
        iVar8 = iVar5;
      }
      iVar6 = param_8 - local_840[0];
      iVar5 = -iVar6;
      if (-1 < iVar6) {
        iVar5 = iVar6;
      }
      iVar8 = MO_ComputeDistance(iVar8,iVar5);
      if (iVar9 != 1) {
        puVar13 = local_840;
        puVar17 = local_200;
        lVar15 = uVar16 - 1;
        uVar18 = local_200[0];
        uVar20 = local_840[0];
        do {
          puVar17 = puVar17 + 1;
          puVar13 = puVar13 + 1;
          uVar2 = *puVar17;
          uVar3 = *puVar13;
          iVar5 = param_7 - uVar2;
          iVar9 = -iVar5;
          if (-1 < iVar5) {
            iVar9 = iVar5;
          }
          iVar6 = param_8 - uVar3;
          iVar5 = -iVar6;
          if (-1 < iVar6) {
            iVar5 = iVar6;
          }
          iVar9 = MO_ComputeDistance(iVar9,iVar5);
          local_840[0] = uVar3;
          local_200[0] = uVar2;
          if (iVar8 <= iVar9) {
            local_840[0] = uVar20;
            local_200[0] = uVar18;
          }
          if (iVar9 <= iVar8) {
            iVar8 = iVar9;
          }
          lVar15 = lVar15 + -1;
          uVar18 = local_200[0];
          uVar20 = local_840[0];
        } while (lVar15 != 0);
      }
      *param_5 = local_200[0] << 1;
      param_5[1] = local_840[0] << 1;
      if ((int)uVar12 < 1) goto joined_r0x0018ff88;
LAB_0018fe5c:
      uVar16 = 0;
      uVar10 = uVar19;
      puVar13 = param_4;
      do {
        if (puVar13[0x12d] == 2) {
          uVar14 = -(uVar16 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2;
          uVar18 = puVar13[0x65];
          uVar16 = (ulong)((int)uVar16 + 1);
          *(uint *)((long)local_390 + uVar14) = puVar13[1];
          *(uint *)((long)local_9d0 + uVar14) = uVar18;
        }
        uVar10 = uVar10 - 1;
        puVar13 = puVar13 + 1;
      } while (uVar10 != 0);
      if ((int)uVar16 < 1) goto joined_r0x0018ff88;
      if ((int)uVar16 != 1) {
        uVar18 = local_9d0[0] + 7;
        if (-1 < (int)local_9d0[0]) {
          uVar18 = local_9d0[0];
        }
        uVar20 = local_390[0] + 7;
        if (-1 < (int)local_390[0]) {
          uVar20 = local_390[0];
        }
        puVar13 = local_390;
        lVar15 = uVar16 - 1;
        puVar17 = local_9d0;
        bVar11 = *(byte *)(param_6 + (((int)uVar18 >> 3) * param_1 + ((int)uVar20 >> 3)));
        uVar18 = local_9d0[0];
        do {
          puVar17 = puVar17 + 1;
          puVar13 = puVar13 + 1;
          local_9d0[0] = *puVar17;
          uVar2 = *puVar13;
          uVar20 = local_9d0[0] + 7;
          if (-1 < (int)local_9d0[0]) {
            uVar20 = local_9d0[0];
          }
          uVar3 = uVar2 + 7;
          if (-1 < (int)uVar2) {
            uVar3 = uVar2;
          }
          bVar4 = *(byte *)(param_6 + (((int)uVar20 >> 3) * param_1 + ((int)uVar3 >> 3)));
          if (bVar11 <= bVar4) {
            local_9d0[0] = uVar18;
            uVar2 = local_390[0];
          }
          local_390[0] = uVar2;
          if (bVar4 <= bVar11) {
            bVar11 = bVar4;
          }
          lVar15 = lVar15 + -1;
          uVar18 = local_9d0[0];
        } while (lVar15 != 0);
      }
      param_5[3] = local_390[0] << 1;
      param_5[4] = local_9d0[0] << 1;
      uVar18 = local_390[0];
      if (bVar1) goto LAB_0018ff6c;
    }
  }
  if (0 < (int)uVar12) {
    uVar10 = 0;
    uVar16 = 0;
    do {
      if (param_4[0x12d] == 3) {
        iVar9 = param_5[1];
        uVar12 = param_4[0x65];
        if (iVar9 < 0) {
          iVar9 = iVar9 + 1;
        }
        if (iVar9 >> 1 <= (int)uVar12) {
          uVar20 = param_4[1];
          if ((int)uVar20 < (int)uVar18) {
            uVar14 = -(uVar16 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2;
            uVar16 = (ulong)((int)uVar16 + 1);
            *(uint *)((long)local_520 + uVar14) = uVar20;
            *(uint *)((long)local_b60 + uVar14) = uVar12;
          }
          else {
            uVar14 = -(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2;
            uVar10 = (ulong)((int)uVar10 + 1);
            *(uint *)((long)local_6b0 + uVar14) = uVar20;
            *(uint *)((long)local_cf0 + uVar14) = uVar12;
          }
        }
      }
      uVar19 = uVar19 - 1;
      param_4 = param_4 + 1;
    } while (uVar19 != 0);
    if (0 < (int)uVar16) {
      if ((int)uVar16 != 1) {
        uVar12 = local_b60[0] + 7;
        if (-1 < (int)local_b60[0]) {
          uVar12 = local_b60[0];
        }
        uVar18 = local_520[0] + 7;
        if (-1 < (int)local_520[0]) {
          uVar18 = local_520[0];
        }
        puVar13 = local_520;
        lVar15 = uVar16 - 1;
        puVar17 = local_b60;
        bVar11 = *(byte *)(param_6 + (((int)uVar12 >> 3) * param_1 + ((int)uVar18 >> 3)));
        uVar12 = local_b60[0];
        do {
          puVar17 = puVar17 + 1;
          puVar13 = puVar13 + 1;
          local_b60[0] = *puVar17;
          uVar20 = *puVar13;
          uVar18 = local_b60[0] + 7;
          if (-1 < (int)local_b60[0]) {
            uVar18 = local_b60[0];
          }
          uVar2 = uVar20 + 7;
          if (-1 < (int)uVar20) {
            uVar2 = uVar20;
          }
          bVar4 = *(byte *)(param_6 + (((int)uVar18 >> 3) * param_1 + ((int)uVar2 >> 3)));
          if (bVar11 <= bVar4) {
            local_b60[0] = uVar12;
            uVar20 = local_520[0];
          }
          local_520[0] = uVar20;
          if (bVar4 <= bVar11) {
            bVar11 = bVar4;
          }
          lVar15 = lVar15 + -1;
          uVar12 = local_b60[0];
        } while (lVar15 != 0);
      }
      param_5[5] = local_520[0] << 1;
      param_5[6] = local_b60[0] << 1;
    }
    if (0 < (int)uVar10) {
      if ((int)uVar10 != 1) {
        uVar12 = local_cf0[0] + 7;
        if (-1 < (int)local_cf0[0]) {
          uVar12 = local_cf0[0];
        }
        uVar18 = local_6b0[0] + 7;
        if (-1 < (int)local_6b0[0]) {
          uVar18 = local_6b0[0];
        }
        puVar13 = local_6b0;
        lVar15 = uVar10 - 1;
        puVar17 = local_cf0;
        bVar11 = *(byte *)(param_6 + (((int)uVar12 >> 3) * param_1 + ((int)uVar18 >> 3)));
        uVar12 = local_cf0[0];
        do {
          puVar17 = puVar17 + 1;
          puVar13 = puVar13 + 1;
          local_cf0[0] = *puVar17;
          uVar20 = *puVar13;
          uVar18 = local_cf0[0] + 7;
          if (-1 < (int)local_cf0[0]) {
            uVar18 = local_cf0[0];
          }
          uVar2 = uVar20 + 7;
          if (-1 < (int)uVar20) {
            uVar2 = uVar20;
          }
          bVar4 = *(byte *)(param_6 + (((int)uVar18 >> 3) * param_1 + ((int)uVar2 >> 3)));
          if (bVar11 <= bVar4) {
            local_cf0[0] = uVar12;
            uVar20 = local_6b0[0];
          }
          local_6b0[0] = uVar20;
          if (bVar4 <= bVar11) {
            bVar11 = bVar4;
          }
          lVar15 = lVar15 + -1;
          uVar12 = local_cf0[0];
        } while (lVar15 != 0);
      }
      param_5[7] = local_6b0[0] << 1;
      param_5[8] = local_cf0[0] << 1;
    }
  }
  if (0 < *param_5) {
    if (0 < param_5[3]) {
      iVar9 = 3;
      goto LAB_00190194;
    }
    if (param_5[3] == 0) {
      iVar9 = 1;
      if (0 < param_5[5]) {
        iVar9 = 2;
      }
      goto LAB_00190194;
    }
  }
  iVar9 = 4;
LAB_00190194:
  param_5[9] = iVar9;
  if (*(long *)(lVar7 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}


