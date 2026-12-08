
undefined8 mbedtls_oid_get_md_alg(long param_1,undefined4 *param_2)

{
  long lVar1;
  undefined *puVar2;
  long *plVar3;
  
  if (param_1 == 0) {
    return 0xffffffd2;
  }
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 == 5) {
    if (**(int **)(param_1 + 0x10) != 0x2030e2b || (char)(*(int **)(param_1 + 0x10))[1] != '\x1a') {
      return 0xffffffd2;
    }
    puVar2 = &UNK_002223c8;
  }
  else if (lVar1 == 9) {
    plVar3 = *(long **)(param_1 + 0x10);
    if (*plVar3 == 0x204036501488660 && (char)plVar3[1] == '\x04') {
      puVar2 = &UNK_002223f0;
    }
    else if (*plVar3 == 0x204036501488660 && (char)plVar3[1] == '\x01') {
      puVar2 = &UNK_00222418;
    }
    else if (*plVar3 == 0x204036501488660 && (char)plVar3[1] == '\x02') {
      puVar2 = &UNK_00222440;
    }
    else {
      if (*plVar3 != 0x204036501488660 || (char)plVar3[1] != '\x03') {
        return 0xffffffd2;
      }
      puVar2 = &UNK_00222468;
    }
  }
  else {
    if (lVar1 != 8) {
      return 0xffffffd2;
    }
    if (**(long **)(param_1 + 0x10) != 0x5020df78648862a) {
      return 0xffffffd2;
    }
    puVar2 = &UNK_002223a0;
  }
  *param_2 = *(undefined4 *)(puVar2 + 0x20);
  return 0;
}


