
undefined8 mbedtls_oid_get_oid_by_md(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  if (param_1 - 3U < 6) {
    lVar1 = (ulong)(param_1 - 3U) * 4;
    uVar2 = *(undefined8 *)(&DAT_0014f498 + *(int *)(&DAT_0014f490 + lVar1));
    *param_2 = &DAT_0014f478 + *(int *)(&DAT_0014f478 + lVar1);
    *param_3 = uVar2;
    return 0;
  }
  return 0xffffffd2;
}


