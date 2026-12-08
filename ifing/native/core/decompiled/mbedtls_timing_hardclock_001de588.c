
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long mbedtls_timing_hardclock(void)

{
  long lVar1;
  int iVar2;
  timeval local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00272998 & 1) == 0) {
    gettimeofday((timeval *)&DAT_002729a0,(__timezone_ptr_t)0x0);
    DAT_00272998 = 1;
  }
  iVar2 = gettimeofday(&local_40,(__timezone_ptr_t)0x0);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return (local_40.tv_usec - lRam00000000002729a8) + (local_40.tv_sec - _DAT_002729a0) * 1000000;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


