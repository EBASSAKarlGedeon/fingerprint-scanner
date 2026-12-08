
void mbedtls_md_free(long *param_1)

{
  if ((param_1 != (long *)0x0) && (*param_1 != 0)) {
    if (param_1[1] != 0) {
      (**(code **)(*param_1 + 0x40))();
    }
    if (param_1[2] != 0) {
      mbedtls_platform_zeroize(param_1[2],(long)*(int *)(*param_1 + 0x14) << 1);
      if (param_1[2] != 0) {
        Aerox_CoreAPI_Mem_Free();
        param_1[2] = 0;
      }
    }
    mbedtls_platform_zeroize(param_1,0x18);
    return;
  }
  return;
}


