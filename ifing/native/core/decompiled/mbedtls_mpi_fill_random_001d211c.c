
void mbedtls_mpi_fill_random(undefined8 param_1,ulong param_2,code *param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  undefined1 auStack_438 [1024];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 < 0x401) {
    iVar2 = (*param_3)(param_4,auStack_438,param_2);
    if (iVar2 == 0) {
      iVar2 = mbedtls_mpi_read_binary(param_1,auStack_438,param_2);
    }
    mbedtls_platform_zeroize(auStack_438,0x400);
  }
  else {
    iVar2 = -4;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


