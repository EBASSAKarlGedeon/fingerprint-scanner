
void AnalysisDensity(uint param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined *puVar10;
  ulong uVar11;
  ulong uVar12;
  int local_40 [6];
  long local_28;
  
  puVar10 = PTR_edistTbl_00226938;
  lVar9 = tpidr_el0;
  local_28 = *(long *)(lVar9 + 0x28);
  if (0 < (int)param_1) {
    uVar11 = 0;
    do {
      uVar12 = 0;
      local_40[0] = 0;
      local_40[1] = 0;
      local_40[2] = 0;
      local_40[3] = 0;
      local_40[4] = 0;
      local_40[5] = 0;
      do {
        if (uVar11 != uVar12) {
          uVar5 = *(int *)(param_2 + uVar11 * 4) - *(int *)(param_2 + uVar12 * 4);
          uVar8 = -uVar5;
          if (-1 < (int)uVar5) {
            uVar8 = uVar5;
          }
          uVar6 = *(int *)(param_3 + uVar11 * 4) - *(int *)(param_3 + uVar12 * 4);
          uVar5 = -uVar6;
          if (-1 < (int)uVar6) {
            uVar5 = uVar6;
          }
          uVar6 = uVar8 / 0x96 + 1;
          if (uVar6 <= uVar5 / 0x96 + 1) {
            uVar6 = uVar5 / 0x96 + 1;
          }
          uVar7 = 0;
          if (uVar6 != 0) {
            uVar7 = uVar8 / uVar6;
          }
          uVar8 = 0;
          if (uVar6 != 0) {
            uVar8 = uVar5 / uVar6;
          }
          if (uVar6 * (byte)puVar10[(ulong)uVar8 + (ulong)uVar7 * 0x96] < 0x1e) {
            uVar8 = (uVar6 * (byte)puVar10[(ulong)uVar8 + (ulong)uVar7 * 0x96] & 0xff) / 5;
            local_40[uVar8] = local_40[uVar8] + 1;
          }
        }
        uVar12 = uVar12 + 1;
      } while (param_1 != uVar12);
      uVar11 = uVar11 + 1;
      local_40[1] = local_40[1] + local_40[0];
      if (9 < local_40[1]) {
        local_40[1] = 10;
      }
      lVar1 = param_4 + (long)local_40[1] * 4;
      iVar3 = local_40[2] + local_40[1];
      *(int *)(param_4 + (long)local_40[0] * 4) = *(int *)(param_4 + (long)local_40[0] * 4) + 1;
      if (9 < iVar3) {
        iVar3 = 10;
      }
      lVar2 = param_4 + (long)iVar3 * 4;
      local_40[3] = local_40[3] + iVar3;
      *(int *)(lVar1 + 0x2c) = *(int *)(lVar1 + 0x2c) + 1;
      if (9 < local_40[3]) {
        local_40[3] = 10;
      }
      lVar1 = param_4 + (long)local_40[3] * 4;
      iVar4 = local_40[4] + local_40[3];
      *(int *)(lVar2 + 0x58) = *(int *)(lVar2 + 0x58) + 1;
      if (9 < iVar4) {
        iVar4 = 10;
      }
      lVar2 = param_4 + (long)iVar4 * 4;
      local_40[2] = iVar3;
      *(int *)(lVar1 + 0x84) = *(int *)(lVar1 + 0x84) + 1;
      local_40[5] = local_40[5] + iVar4;
      if (9 < local_40[5]) {
        local_40[5] = 10;
      }
      lVar1 = param_4 + (long)local_40[5] * 4;
      local_40[4] = iVar4;
      *(int *)(lVar2 + 0xb0) = *(int *)(lVar2 + 0xb0) + 1;
      *(int *)(lVar1 + 0xdc) = *(int *)(lVar1 + 0xdc) + 1;
    } while (uVar11 != param_1);
  }
  if (*(long *)(lVar9 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


