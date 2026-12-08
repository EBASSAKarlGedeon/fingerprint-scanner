
undefined8 mbedtls_md_clone(long *param_1,long *param_2)

{
  long lVar1;
  
  if (param_1 == (long *)0x0) {
    return 0xffffaf00;
  }
  if (((param_2 != (long *)0x0) && (lVar1 = *param_1, lVar1 != 0)) && (lVar1 == *param_2)) {
    (**(code **)(lVar1 + 0x48))(param_1[1],param_2[1]);
    return 0;
  }
  return 0xffffaf00;
}


