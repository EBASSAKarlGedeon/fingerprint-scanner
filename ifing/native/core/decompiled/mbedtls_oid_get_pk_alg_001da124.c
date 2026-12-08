
undefined8 mbedtls_oid_get_pk_alg(long param_1,undefined4 *param_2)

{
  long lVar1;
  undefined *puVar2;
  
  if (param_1 != 0) {
    lVar1 = *(long *)(param_1 + 8);
    if (lVar1 == 5) {
      if (**(int **)(param_1 + 0x10) == 0x104812b && (char)(*(int **)(param_1 + 0x10))[1] == '\f') {
        puVar2 = &UNK_00222170;
        goto LAB_001da1dc;
      }
    }
    else if (lVar1 == 7) {
      if (**(int **)(param_1 + 0x10) == -0x31b779d6 &&
          *(int *)((long)*(int **)(param_1 + 0x10) + 3) == 0x1023dce) {
        puVar2 = &UNK_00222148;
        goto LAB_001da1dc;
      }
    }
    else if ((lVar1 == 9) &&
            (**(long **)(param_1 + 0x10) == 0x1010df78648862a &&
             (char)(*(long **)(param_1 + 0x10))[1] == '\x01')) {
      puVar2 = &UNK_00222120;
LAB_001da1dc:
      *param_2 = *(undefined4 *)(puVar2 + 0x20);
      return 0;
    }
  }
  return 0xffffffd2;
}


