
uint mbedtls_set_alarm(uint param_1)

{
  undefined *puVar1;
  uint uVar2;
  
  puVar1 = PTR_mbedtls_timing_alarmed_00226b48;
  *(undefined4 *)PTR_mbedtls_timing_alarmed_00226b48 = 0;
  signal(0xe,FUN_001de704);
  uVar2 = alarm(param_1);
  if (param_1 == 0) {
    *(undefined4 *)puVar1 = 1;
  }
  return uVar2;
}


