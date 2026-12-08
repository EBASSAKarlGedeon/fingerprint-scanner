
void mbedtls_timing_get_delay(long *param_1)

{
  long lVar1;
  ulong uVar2;
  timeval local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(int *)((long)param_1 + 0x24) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    gettimeofday(&local_38,(__timezone_ptr_t)0x0);
    uVar2 = (local_38.tv_usec - param_1[1]) / 1000 + (local_38.tv_sec - *param_1) * 1000;
    if (uVar2 < *(uint *)((long)param_1 + 0x24)) {
      uVar2 = (ulong)(*(uint *)(param_1 + 4) <= uVar2);
    }
    else {
      uVar2 = 2;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


