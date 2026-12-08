
void mbedtls_mpi_add_int(undefined8 param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  uint local_48 [2];
  undefined8 local_40;
  int *piStack_38;
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = -param_3;
  if (-1 < param_3) {
    local_2c = param_3;
  }
  local_48[0] = param_3 >> 0x1f | 1;
  piStack_38 = &local_2c;
  local_40 = 1;
  mbedtls_mpi_add_mpi(param_1,param_2,local_48);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


