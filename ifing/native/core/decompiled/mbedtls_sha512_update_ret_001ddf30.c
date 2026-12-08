
undefined8 mbedtls_sha512_update_ret(ulong *param_1,void *param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong __n;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar2 = *param_1;
  uVar1 = (uint)uVar2 & 0x7f;
  *param_1 = uVar2 + param_3;
  if (CARRY8(uVar2,param_3)) {
    param_1[1] = param_1[1] + 1;
  }
  if ((uVar2 & 0x7f) != 0) {
    __n = (ulong)(0x80 - uVar1);
    if (param_3 < __n) goto LAB_001ddfe0;
    memcpy((void *)((long)(param_1 + 10) + (uVar2 & 0x7f)),param_2,__n);
    mbedtls_internal_sha512_process(param_1,param_1 + 10);
    param_2 = (void *)((long)param_2 + __n);
    param_3 = param_3 - __n;
  }
  for (; 0x7f < param_3; param_3 = param_3 - 0x80) {
    mbedtls_internal_sha512_process(param_1,param_2);
    param_2 = (void *)((long)param_2 + 0x80);
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = 0;
LAB_001ddfe0:
  memcpy((void *)((long)param_1 + (ulong)uVar1 + 0x50),param_2,param_3);
  return 0;
}


