
undefined8 mbedtls_md_init_ctx(long *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = 0xffffaf00;
  if ((param_1 != (long *)0x0) && (param_2 != 0)) {
    lVar2 = (**(code **)(param_2 + 0x38))(0xffffaf00);
    param_1[1] = lVar2;
    if (lVar2 != 0) {
      lVar2 = Aerox_CoreAPI_Mem_Calloc(2,*(undefined4 *)(param_2 + 0x14));
      param_1[2] = lVar2;
      if (lVar2 != 0) {
        *param_1 = param_2;
        return 0;
      }
      (**(code **)(param_2 + 0x40))(param_1[1]);
    }
    uVar1 = 0xffffae80;
  }
  return uVar1;
}


