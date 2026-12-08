
undefined8 mbedtls_md_setup(long *param_1,long param_2,int param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  if (param_1 == (long *)0x0) {
    return 0xffffaf00;
  }
  if (param_2 == 0) {
    return 0xffffaf00;
  }
  lVar1 = (**(code **)(param_2 + 0x38))(0xffffaf00);
  param_1[1] = lVar1;
  if (lVar1 == 0) {
LAB_001d832c:
    uVar2 = 0xffffae80;
  }
  else {
    if (param_3 != 0) {
      lVar1 = Aerox_CoreAPI_Mem_Calloc(2,*(undefined4 *)(param_2 + 0x14));
      param_1[2] = lVar1;
      if (lVar1 == 0) {
        (**(code **)(param_2 + 0x40))(param_1[1]);
        goto LAB_001d832c;
      }
    }
    uVar2 = 0;
    *param_1 = param_2;
  }
  return uVar2;
}


