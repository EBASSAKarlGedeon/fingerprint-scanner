
void FUN_001ce8d8(int *param_1,uint param_2,undefined8 *param_3)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_68 [2];
  undefined8 local_60;
  uint *puStack_58;
  uint local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_2 == 0) {
    uVar4 = 0xfffffff4;
  }
  else if ((int)param_2 < 0) {
    uVar4 = 0xfffffff6;
  }
  else {
    if (param_2 == 1) {
      uVar8 = 0;
    }
    else if (param_2 == 2) {
      uVar8 = **(uint **)(param_1 + 4) & 1;
    }
    else {
      lVar5 = *(long *)(param_1 + 2);
      if (lVar5 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
        do {
          uVar8 = *(uint *)(*(long *)(param_1 + 4) + -4 + lVar5 * 4);
          lVar5 = lVar5 + -1;
          uVar3 = (uint)(CONCAT44(uVar7,uVar8) >> 0x10);
          uVar7 = 0;
          if (param_2 != 0) {
            uVar7 = uVar3 / param_2;
          }
          uVar7 = uVar8 & 0xffff | (uVar3 - uVar7 * param_2) * 0x10000;
          uVar8 = 0;
          if (param_2 != 0) {
            uVar8 = uVar7 / param_2;
          }
          uVar7 = uVar7 - uVar8 * param_2;
        } while (lVar5 != 0);
      }
      uVar8 = param_2 - uVar7;
      if (uVar7 == 0 || -1 < *param_1) {
        uVar8 = uVar7;
      }
    }
    local_4c = -param_2;
    if (-1 < (int)param_2) {
      local_4c = param_2;
    }
    puStack_58 = &local_4c;
    local_68[0] = 1;
    local_60 = 1;
    uVar4 = mbedtls_mpi_div_mpi(param_1,0,param_1,local_68);
    if ((int)uVar4 == 0) {
      lVar5 = *(long *)(param_1 + 2);
      if (lVar5 != 0) {
        do {
          if (*(int *)(*(long *)(param_1 + 4) + -4 + lVar5 * 4) != 0) {
            if ((*param_1 != 0) && (uVar4 = FUN_001ce8d8(param_1,param_2,param_3), (int)uVar4 != 0))
            goto LAB_001cea34;
            break;
          }
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
      }
      pbVar6 = (byte *)*param_3;
      uVar4 = 0;
      bVar1 = (byte)uVar8 | 0x30;
      if (9 < uVar8) {
        bVar1 = (byte)uVar8 + 0x37;
      }
      *param_3 = pbVar6 + 1;
      *pbVar6 = bVar1;
    }
  }
LAB_001cea34:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


