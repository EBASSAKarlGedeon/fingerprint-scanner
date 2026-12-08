
void mbedtls_mpi_is_prime(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined4 local_50 [2];
  ulong local_48;
  int *piStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50[0] = 1;
  local_48 = *(ulong *)(param_1 + 8);
  piStack_40 = *(int **)(param_1 + 0x10);
  if (local_48 != 0) {
    lVar4 = local_48 - 1;
    do {
      uVar5 = local_48;
      if (piStack_40[lVar4] != 0) goto LAB_001d27ac;
      lVar4 = lVar4 + -1;
    } while (lVar4 != -1);
  }
LAB_001d2780:
  uVar2 = 0xfffffff2;
  goto LAB_001d2784;
  while (uVar5 = uVar5 - 1, uVar5 != 0) {
LAB_001d27ac:
    uVar3 = local_48;
    if (piStack_40[uVar5 - 1] != 0) {
      if ((uVar5 < 2) && (*piStack_40 == 1)) goto LAB_001d2780;
      break;
    }
  }
  do {
    if (piStack_40[uVar3 - 1] != 0) {
      if ((uVar3 < 2) && (*piStack_40 == 2)) goto LAB_001d2820;
      break;
    }
    uVar3 = uVar3 - 1;
  } while (uVar3 != 0);
  uVar2 = FUN_001d2840(local_50);
  if ((int)uVar2 == 0) {
    uVar2 = FUN_001d2938(local_50,param_2,param_3);
  }
  else if ((int)uVar2 == 1) {
LAB_001d2820:
    uVar2 = 0;
  }
LAB_001d2784:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


