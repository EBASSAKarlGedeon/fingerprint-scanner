
undefined8 mbedtls_md_hmac_reset(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  if (((param_1 == (long *)0x0) || (*param_1 == 0)) || (lVar2 = param_1[2], lVar2 == 0)) {
    uVar1 = 0xffffaf00;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x18))(param_1[1]);
    if ((int)uVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x001d88e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*param_1 + 0x20))(param_1[1],lVar2,(long)*(int *)(*param_1 + 0x14));
      return uVar1;
    }
  }
  return uVar1;
}


