
undefined8 mbedtls_oid_get_oid_by_pk_alg(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  if (param_1 - 1U < 3) {
    lVar1 = (ulong)(param_1 - 1U) * 4;
    uVar2 = *(undefined8 *)(&DAT_0014f414 + *(int *)(&DAT_0014f40c + lVar1));
    *param_2 = &DAT_0014f400 + *(int *)(&DAT_0014f400 + lVar1);
    *param_3 = uVar2;
    return 0;
  }
  return 0xffffffd2;
}


