
undefined8
mbedtls_entropy_add_source
          (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined4 param_5)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)(param_1 + 0xe0);
  if (0x13 < iVar1) {
    return 0xffffffc2;
  }
  lVar2 = param_1 + (long)iVar1 * 0x28;
  *(int *)(param_1 + 0xe0) = iVar1 + 1;
  *(undefined8 *)(lVar2 + 0xe8) = param_2;
  *(undefined8 *)(lVar2 + 0xf0) = param_3;
  *(undefined8 *)(lVar2 + 0x100) = param_4;
  *(undefined4 *)(lVar2 + 0x108) = param_5;
  return 0;
}


