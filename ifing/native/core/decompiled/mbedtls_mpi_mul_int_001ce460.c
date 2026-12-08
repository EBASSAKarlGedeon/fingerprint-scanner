
void mbedtls_mpi_mul_int(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 local_48 [2];
  undefined8 local_40;
  undefined4 *puStack_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  puStack_38 = &local_2c;
  local_48[0] = 1;
  local_40 = 1;
  local_2c = param_3;
  mbedtls_mpi_mul_mpi(param_1,param_2,local_48);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


