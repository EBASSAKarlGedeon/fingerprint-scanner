
void mbedtls_timing_get_timer(timeval *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  timeval local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 == 0) {
    gettimeofday(&local_38,(__timezone_ptr_t)0x0);
    lVar2 = (local_38.tv_usec - param_1->tv_usec) / 1000 +
            (local_38.tv_sec - param_1->tv_sec) * 1000;
  }
  else {
    gettimeofday(param_1,(__timezone_ptr_t)0x0);
    lVar2 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar2);
}


