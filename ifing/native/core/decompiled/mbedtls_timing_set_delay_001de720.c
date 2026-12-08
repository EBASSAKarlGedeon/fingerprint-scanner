
timeval * mbedtls_timing_set_delay(timeval *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  *(undefined4 *)&param_1[2].tv_sec = param_2;
  *(int *)((long)&param_1[2].tv_sec + 4) = param_3;
  if (param_3 != 0) {
    uVar1 = gettimeofday(param_1,(__timezone_ptr_t)0x0);
    return (timeval *)(ulong)uVar1;
  }
  return param_1;
}


