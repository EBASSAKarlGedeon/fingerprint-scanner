
void mbedtls_mpi_swap(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  uVar5 = *param_2;
  uVar3 = param_2[2];
  uVar7 = param_1[1];
  uVar6 = *param_1;
  uVar4 = param_1[2];
  param_1[1] = param_2[1];
  *param_1 = uVar5;
  param_1[2] = uVar3;
  param_2[1] = uVar7;
  *param_2 = uVar6;
  param_2[2] = uVar4;
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


