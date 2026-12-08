
undefined8 mbedtls_oid_get_ec_grp(long param_1,undefined4 *param_2)

{
  long lVar1;
  long *plVar2;
  int *piVar3;
  undefined *puVar4;
  
  if (param_1 == 0) {
    return 0xffffffd2;
  }
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 == 5) {
    piVar3 = *(int **)(param_1 + 0x10);
    if (*piVar3 == 0x4812b && (char)piVar3[1] == '!') {
      puVar4 = &UNK_002221e8;
    }
    else if (*piVar3 == 0x4812b && (char)piVar3[1] == '\"') {
      puVar4 = &UNK_00222238;
    }
    else if (*piVar3 == 0x4812b && (char)piVar3[1] == '#') {
      puVar4 = &UNK_00222260;
    }
    else if (*piVar3 == 0x4812b && (char)piVar3[1] == '\x1f') {
      puVar4 = &UNK_00222288;
    }
    else if (*piVar3 == 0x4812b && (char)piVar3[1] == ' ') {
      puVar4 = &UNK_002222b0;
    }
    else {
      if (*piVar3 != 0x4812b || (char)piVar3[1] != '\n') {
        return 0xffffffd2;
      }
      puVar4 = &UNK_002222d8;
    }
  }
  else if (lVar1 == 9) {
    plVar2 = *(long **)(param_1 + 0x10);
    if (*plVar2 == 0x10108020303242b && (char)plVar2[1] == '\a') {
      puVar4 = &UNK_00222300;
    }
    else if (*plVar2 == 0x10108020303242b && (char)plVar2[1] == '\v') {
      puVar4 = &UNK_00222328;
    }
    else {
      if (*plVar2 != 0x10108020303242b || (char)plVar2[1] != '\r') {
        return 0xffffffd2;
      }
      puVar4 = &UNK_00222350;
    }
  }
  else {
    if (lVar1 != 8) {
      return 0xffffffd2;
    }
    if (**(long **)(param_1 + 0x10) == 0x101033dce48862a) {
      puVar4 = &UNK_002221c0;
    }
    else {
      if (**(long **)(param_1 + 0x10) != 0x701033dce48862a) {
        return 0xffffffd2;
      }
      puVar4 = &UNK_00222210;
    }
  }
  *param_2 = *(undefined4 *)(puVar4 + 0x20);
  return 0;
}


