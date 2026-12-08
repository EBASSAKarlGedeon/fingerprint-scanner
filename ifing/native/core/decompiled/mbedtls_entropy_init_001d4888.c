
void mbedtls_entropy_init(undefined4 *param_1)

{
  undefined4 *__s;
  int iVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  
  __s = param_1 + 0x3a;
  param_1[0x38] = 0;
  memset(__s,0,800);
  *param_1 = 0;
  mbedtls_sha512_init(param_1 + 2);
  iVar1 = param_1[0x38];
  if (iVar1 < 0x14) {
    puVar3 = (undefined8 *)(__s + (long)iVar1 * 10);
    *puVar3 = PTR_mbedtls_platform_entropy_poll_00226b08;
    puVar3[1] = 0;
    puVar3[3] = 0x20;
    *(undefined4 *)(puVar3 + 4) = 1;
    param_1[0x38] = (int)((long)iVar1 + 1);
    puVar2 = PTR_mbedtls_hardclock_poll_00226b10;
    if (iVar1 != 0x13) {
      puVar3 = (undefined8 *)(__s + ((long)iVar1 + 1) * 10);
      param_1[0x38] = iVar1 + 2;
      *puVar3 = puVar2;
      puVar3[1] = 0;
      puVar3[3] = 4;
      *(undefined4 *)(puVar3 + 4) = 0;
    }
  }
  return;
}


