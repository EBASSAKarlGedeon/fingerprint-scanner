
undefined8 mbedtls_oid_get_md_hmac(long param_1,undefined4 *param_2)

{
  long *plVar1;
  undefined *puVar2;
  
  if ((param_1 != 0) && (*(long *)(param_1 + 8) == 8)) {
    plVar1 = *(long **)(param_1 + 0x10);
    if (*plVar1 == 0x7020df78648862a) {
      puVar2 = &UNK_00222a20;
    }
    else if (*plVar1 == 0x8020df78648862a) {
      puVar2 = &UNK_00222a48;
    }
    else if (*plVar1 == 0x9020df78648862a) {
      puVar2 = &UNK_00222a70;
    }
    else if (*plVar1 == 0xa020df78648862a) {
      puVar2 = &UNK_00222a98;
    }
    else {
      if (*plVar1 != 0xb020df78648862a) {
        return 0xffffffd2;
      }
      puVar2 = &UNK_00222ac0;
    }
    *param_2 = *(undefined4 *)(puVar2 + 0x20);
    return 0;
  }
  return 0xffffffd2;
}


