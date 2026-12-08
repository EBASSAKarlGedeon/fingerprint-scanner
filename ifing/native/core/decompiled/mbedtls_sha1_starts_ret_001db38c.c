
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mbedtls_sha1_starts_ret(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = DAT_0012bfb0;
  uVar1 = _DAT_001269c0;
  param_1[1] = _UNK_001269c8;
  *param_1 = uVar1;
  param_1[2] = uVar2;
  *(undefined4 *)(param_1 + 3) = 0xc3d2e1f0;
  return 0;
}


