
undefined8 mbedtls_oid_get_cipher_alg(long param_1,undefined4 *param_2)

{
  undefined *puVar1;
  
  if (param_1 != 0) {
    if (*(long *)(param_1 + 8) == 8) {
      if (**(long **)(param_1 + 0x10) == 0x7030df78648862a) {
        puVar1 = &UNK_002229d0;
        goto LAB_001da4dc;
      }
    }
    else if ((*(long *)(param_1 + 8) == 5) &&
            (**(int **)(param_1 + 0x10) == 0x2030e2b && (char)(*(int **)(param_1 + 0x10))[1] == '\a'
            )) {
      puVar1 = &UNK_002229a8;
LAB_001da4dc:
      *param_2 = *(undefined4 *)(puVar1 + 0x20);
      return 0;
    }
  }
  return 0xffffffd2;
}


