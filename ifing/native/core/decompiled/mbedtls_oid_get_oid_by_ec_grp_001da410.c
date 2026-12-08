
undefined8 mbedtls_oid_get_oid_by_ec_grp(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = param_1 - 1;
  if ((uVar1 < 0xc) && ((0xeffU >> (ulong)(uVar1 & 0x1f) & 1) != 0)) {
    uVar2 = *(undefined8 *)(&DAT_0014f450 + *(int *)(&DAT_0014f448 + (ulong)uVar1 * 4));
    *param_2 = &DAT_0014f418 + *(int *)(&DAT_0014f418 + (ulong)uVar1 * 4);
    *param_3 = uVar2;
    return 0;
  }
  return 0xffffffd2;
}


