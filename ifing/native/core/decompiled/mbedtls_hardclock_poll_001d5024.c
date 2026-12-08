
undefined8
mbedtls_hardclock_poll(undefined8 param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  
  uVar1 = mbedtls_timing_hardclock();
  *param_4 = 0;
  if (7 < param_3) {
    *param_2 = uVar1;
    *param_4 = 8;
  }
  return 0;
}


