
undefined8 mbedtls_oid_get_extended_key_usage(long param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined **ppuVar2;
  
  if ((param_1 != 0) && (*(long *)(param_1 + 8) == 8)) {
    plVar1 = *(long **)(param_1 + 0x10);
    if (*plVar1 == 0x10307050501062b) {
      ppuVar2 = (undefined **)&UNK_002228c8;
    }
    else if (*plVar1 == 0x20307050501062b) {
      ppuVar2 = &PTR_DAT_002228e8;
    }
    else if (*plVar1 == 0x30307050501062b) {
      ppuVar2 = &PTR_DAT_00222908;
    }
    else if (*plVar1 == 0x40307050501062b) {
      ppuVar2 = &PTR_DAT_00222928;
    }
    else if (*plVar1 == 0x80307050501062b) {
      ppuVar2 = &PTR_DAT_00222948;
    }
    else {
      if (*plVar1 != 0x90307050501062b) {
        return 0xffffffd2;
      }
      ppuVar2 = &PTR_DAT_00222968;
    }
    *param_2 = ppuVar2[3];
    return 0;
  }
  return 0xffffffd2;
}


