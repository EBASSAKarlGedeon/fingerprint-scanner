
undefined8 mbedtls_oid_get_x509_ext_type(long param_1,undefined4 *param_2)

{
  short *psVar1;
  undefined *puVar2;
  
  if (param_1 != 0) {
    if (*(long *)(param_1 + 8) == 9) {
      if (**(long **)(param_1 + 0x10) == 0x142f88601488660 &&
          (char)(*(long **)(param_1 + 0x10))[1] == '\x01') {
        puVar2 = &UNK_00222878;
        goto LAB_001d9c84;
      }
    }
    else if (*(long *)(param_1 + 8) == 3) {
      psVar1 = *(short **)(param_1 + 0x10);
      if (*psVar1 == 0x1d55 && (char)psVar1[1] == '\x13') {
        puVar2 = &UNK_002227d8;
      }
      else if (*psVar1 == 0x1d55 && (char)psVar1[1] == '\x0f') {
        puVar2 = &UNK_00222800;
      }
      else if (*psVar1 == 0x1d55 && (char)psVar1[1] == '%') {
        puVar2 = &UNK_00222828;
      }
      else {
        if (*psVar1 != 0x1d55 || (char)psVar1[1] != '\x11') {
          return 0xffffffd2;
        }
        puVar2 = &UNK_00222850;
      }
LAB_001d9c84:
      *param_2 = *(undefined4 *)(puVar2 + 0x20);
      return 0;
    }
  }
  return 0xffffffd2;
}


