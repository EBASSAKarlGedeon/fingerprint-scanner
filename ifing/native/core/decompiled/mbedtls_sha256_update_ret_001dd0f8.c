
undefined8 mbedtls_sha256_update_ret(uint *param_1,void *param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong __n;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = *param_1;
  uVar2 = (ulong)uVar1 & 0x3f;
  *param_1 = uVar1 + (uint)param_3;
  if (CARRY4(uVar1,(uint)param_3)) {
    param_1[1] = param_1[1] + 1;
  }
  if ((int)uVar2 != 0) {
    __n = 0x40 - uVar2;
    if (param_3 < __n) goto LAB_001dd1a4;
    memcpy((void *)((long)(param_1 + 10) + uVar2),param_2,__n);
    mbedtls_internal_sha256_process(param_1,param_1 + 10);
    param_2 = (void *)((long)param_2 + __n);
    param_3 = param_3 - __n;
  }
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    mbedtls_internal_sha256_process(param_1,param_2);
    param_2 = (void *)((long)param_2 + 0x40);
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar2 = 0;
LAB_001dd1a4:
  memcpy((void *)((long)param_1 + uVar2 + 0x28),param_2,param_3);
  return 0;
}


