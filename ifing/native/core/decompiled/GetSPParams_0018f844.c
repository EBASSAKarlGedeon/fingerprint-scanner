
undefined8
GetSPParams(int param_1,undefined8 param_2,undefined8 param_3,uint *param_4,int *param_5,
           long param_6)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  byte bVar13;
  uint *puVar14;
  ulong uVar15;
  uint *puVar16;
  long lVar17;
  uint local_ca8 [100];
  uint local_b18 [100];
  uint local_988 [100];
  uint local_7f8 [100];
  uint local_668 [100];
  uint local_4d8 [100];
  uint local_348 [100];
  uint local_1b8 [100];
  long local_28;
  
  lVar6 = tpidr_el0;
  local_28 = *(long *)(lVar6 + 0x28);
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
  uVar10 = *param_4;
  uVar8 = (ulong)uVar10;
  if (0 < (int)uVar10) {
    uVar12 = 0;
    uVar9 = uVar8;
    puVar14 = param_4;
    do {
      if (puVar14[0x12d] == 1) {
        uVar15 = -(uVar12 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2;
        uVar11 = puVar14[0x65];
        uVar12 = (ulong)((int)uVar12 + 1);
        *(uint *)((long)local_1b8 + uVar15) = puVar14[1];
        *(uint *)((long)local_7f8 + uVar15) = uVar11;
      }
      uVar9 = uVar9 - 1;
      puVar14 = puVar14 + 1;
    } while (uVar9 != 0);
    iVar7 = (int)uVar12;
    bVar1 = 0 < iVar7;
    if (iVar7 < 1) {
      bVar1 = false;
      if ((int)uVar10 < 1) goto LAB_0018fa8c;
LAB_0018f980:
      uVar12 = 0;
      uVar9 = uVar8;
      puVar14 = param_4;
      do {
        if (puVar14[0x12d] == 2) {
          uVar15 = -(uVar12 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2;
          uVar11 = puVar14[0x65];
          uVar12 = (ulong)((int)uVar12 + 1);
          *(uint *)((long)local_348 + uVar15) = puVar14[1];
          *(uint *)((long)local_988 + uVar15) = uVar11;
        }
        uVar9 = uVar9 - 1;
        puVar14 = puVar14 + 1;
      } while (uVar9 != 0);
      if ((int)uVar12 < 1) {
        if (bVar1) goto LAB_0018fa98;
        uVar11 = 0x100;
      }
      else {
        if ((int)uVar12 != 1) {
          uVar11 = local_988[0] + 3;
          if (-1 < (int)local_988[0]) {
            uVar11 = local_988[0];
          }
          uVar3 = local_348[0] + 3;
          if (-1 < (int)local_348[0]) {
            uVar3 = local_348[0];
          }
          puVar14 = local_348;
          lVar17 = uVar12 - 1;
          puVar16 = local_988;
          bVar13 = *(byte *)(param_6 + (((int)uVar11 >> 2) * param_1 + ((int)uVar3 >> 2)));
          uVar11 = local_988[0];
          do {
            puVar16 = puVar16 + 1;
            puVar14 = puVar14 + 1;
            local_988[0] = *puVar16;
            uVar4 = *puVar14;
            uVar3 = local_988[0] + 3;
            if (-1 < (int)local_988[0]) {
              uVar3 = local_988[0];
            }
            uVar2 = uVar4 + 3;
            if (-1 < (int)uVar4) {
              uVar2 = uVar4;
            }
            bVar5 = *(byte *)(param_6 + (((int)uVar3 >> 2) * param_1 + ((int)uVar2 >> 2)));
            if (bVar13 <= bVar5) {
              local_988[0] = uVar11;
              uVar4 = local_348[0];
            }
            local_348[0] = uVar4;
            if (bVar5 <= bVar13) {
              bVar13 = bVar5;
            }
            lVar17 = lVar17 + -1;
            uVar11 = local_988[0];
          } while (lVar17 != 0);
        }
        param_5[3] = local_348[0] << 1;
        param_5[4] = local_988[0] << 1;
        uVar11 = local_348[0];
        if (bVar1) goto LAB_0018fa98;
      }
    }
    else {
      if (iVar7 != 1) {
        uVar11 = local_7f8[0] + 3;
        if (-1 < (int)local_7f8[0]) {
          uVar11 = local_7f8[0];
        }
        uVar3 = local_1b8[0] + 3;
        if (-1 < (int)local_1b8[0]) {
          uVar3 = local_1b8[0];
        }
        puVar14 = local_1b8;
        lVar17 = uVar12 - 1;
        puVar16 = local_7f8;
        bVar13 = *(byte *)(param_6 + (((int)uVar11 >> 2) * param_1 + ((int)uVar3 >> 2)));
        uVar11 = local_7f8[0];
        do {
          puVar16 = puVar16 + 1;
          puVar14 = puVar14 + 1;
          local_7f8[0] = *puVar16;
          uVar4 = *puVar14;
          uVar3 = local_7f8[0] + 3;
          if (-1 < (int)local_7f8[0]) {
            uVar3 = local_7f8[0];
          }
          uVar2 = uVar4 + 3;
          if (-1 < (int)uVar4) {
            uVar2 = uVar4;
          }
          bVar5 = *(byte *)(param_6 + (((int)uVar3 >> 2) * param_1 + ((int)uVar2 >> 2)));
          if (bVar13 <= bVar5) {
            local_7f8[0] = uVar11;
            uVar4 = local_1b8[0];
          }
          local_1b8[0] = uVar4;
          if (bVar5 <= bVar13) {
            bVar13 = bVar5;
          }
          lVar17 = lVar17 + -1;
          uVar11 = local_7f8[0];
        } while (lVar17 != 0);
      }
      *param_5 = local_1b8[0] << 1;
      param_5[1] = local_7f8[0] << 1;
      if (0 < (int)uVar10) goto LAB_0018f980;
LAB_0018fa8c:
      if (!bVar1) goto LAB_0018fc84;
LAB_0018fa98:
      iVar7 = *param_5;
      if (iVar7 < 0) {
        iVar7 = iVar7 + 1;
      }
      uVar11 = iVar7 >> 1;
    }
    if (0 < (int)uVar10) {
      uVar9 = 0;
      uVar12 = 0;
      do {
        if (param_4[0x12d] == 3) {
          iVar7 = param_5[1];
          uVar10 = param_4[0x65];
          if (iVar7 < 0) {
            iVar7 = iVar7 + 1;
          }
          if (iVar7 >> 1 <= (int)uVar10) {
            uVar3 = param_4[1];
            if ((int)uVar3 < (int)uVar11) {
              uVar15 = -(uVar12 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2;
              uVar12 = (ulong)((int)uVar12 + 1);
              *(uint *)((long)local_4d8 + uVar15) = uVar3;
              *(uint *)((long)local_b18 + uVar15) = uVar10;
            }
            else {
              uVar15 = -(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2;
              uVar9 = (ulong)((int)uVar9 + 1);
              *(uint *)((long)local_668 + uVar15) = uVar3;
              *(uint *)((long)local_ca8 + uVar15) = uVar10;
            }
          }
        }
        uVar8 = uVar8 - 1;
        param_4 = param_4 + 1;
      } while (uVar8 != 0);
      if (0 < (int)uVar12) {
        if ((int)uVar12 != 1) {
          uVar10 = local_b18[0] + 3;
          if (-1 < (int)local_b18[0]) {
            uVar10 = local_b18[0];
          }
          uVar11 = local_4d8[0] + 3;
          if (-1 < (int)local_4d8[0]) {
            uVar11 = local_4d8[0];
          }
          puVar14 = local_4d8;
          lVar17 = uVar12 - 1;
          puVar16 = local_b18;
          bVar13 = *(byte *)(param_6 + (((int)uVar10 >> 2) * param_1 + ((int)uVar11 >> 2)));
          uVar10 = local_b18[0];
          do {
            puVar16 = puVar16 + 1;
            puVar14 = puVar14 + 1;
            local_b18[0] = *puVar16;
            uVar3 = *puVar14;
            uVar11 = local_b18[0] + 3;
            if (-1 < (int)local_b18[0]) {
              uVar11 = local_b18[0];
            }
            uVar4 = uVar3 + 3;
            if (-1 < (int)uVar3) {
              uVar4 = uVar3;
            }
            bVar5 = *(byte *)(param_6 + (((int)uVar11 >> 2) * param_1 + ((int)uVar4 >> 2)));
            if (bVar13 <= bVar5) {
              local_b18[0] = uVar10;
              uVar3 = local_4d8[0];
            }
            local_4d8[0] = uVar3;
            if (bVar5 <= bVar13) {
              bVar13 = bVar5;
            }
            lVar17 = lVar17 + -1;
            uVar10 = local_b18[0];
          } while (lVar17 != 0);
        }
        param_5[5] = local_4d8[0] << 1;
        param_5[6] = local_b18[0] << 1;
      }
      if (0 < (int)uVar9) {
        if ((int)uVar9 != 1) {
          uVar10 = local_ca8[0] + 3;
          if (-1 < (int)local_ca8[0]) {
            uVar10 = local_ca8[0];
          }
          uVar11 = local_668[0] + 3;
          if (-1 < (int)local_668[0]) {
            uVar11 = local_668[0];
          }
          puVar14 = local_668;
          lVar17 = uVar9 - 1;
          puVar16 = local_ca8;
          bVar13 = *(byte *)(param_6 + (((int)uVar10 >> 2) * param_1 + ((int)uVar11 >> 2)));
          uVar10 = local_ca8[0];
          do {
            puVar16 = puVar16 + 1;
            puVar14 = puVar14 + 1;
            local_ca8[0] = *puVar16;
            uVar3 = *puVar14;
            uVar11 = local_ca8[0] + 3;
            if (-1 < (int)local_ca8[0]) {
              uVar11 = local_ca8[0];
            }
            uVar4 = uVar3 + 3;
            if (-1 < (int)uVar3) {
              uVar4 = uVar3;
            }
            bVar5 = *(byte *)(param_6 + (((int)uVar11 >> 2) * param_1 + ((int)uVar4 >> 2)));
            if (bVar13 <= bVar5) {
              local_ca8[0] = uVar10;
              uVar3 = local_668[0];
            }
            local_668[0] = uVar3;
            if (bVar5 <= bVar13) {
              bVar13 = bVar5;
            }
            lVar17 = lVar17 + -1;
            uVar10 = local_ca8[0];
          } while (lVar17 != 0);
        }
        param_5[7] = local_668[0] << 1;
        param_5[8] = local_ca8[0] << 1;
      }
    }
  }
LAB_0018fc84:
  if (0 < *param_5) {
    if (0 < param_5[3]) {
      iVar7 = 3;
      goto LAB_0018fcac;
    }
    if (param_5[3] == 0) {
      iVar7 = 1;
      if (0 < param_5[5]) {
        iVar7 = 2;
      }
      goto LAB_0018fcac;
    }
  }
  iVar7 = 4;
LAB_0018fcac:
  param_5[9] = iVar7;
  if (*(long *)(lVar6 + 0x28) == local_28) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


