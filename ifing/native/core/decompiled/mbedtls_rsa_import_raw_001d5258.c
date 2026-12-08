
int mbedtls_rsa_import_raw
              (long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
              long param_6,undefined8 param_7,long param_8,undefined8 param_9,long param_10,
              undefined8 param_11)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_2 != 0) {
    iVar1 = mbedtls_mpi_read_binary(param_1 + 0x10);
    if (iVar1 != 0) goto LAB_001d530c;
    uVar2 = mbedtls_mpi_size(param_1 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar2;
  }
  if (((param_4 != 0) &&
      (iVar1 = mbedtls_mpi_read_binary(param_1 + 0x58,param_4,param_5), iVar1 != 0)) ||
     ((param_6 != 0 && (iVar1 = mbedtls_mpi_read_binary(param_1 + 0x70,param_6,param_7), iVar1 != 0)
      ))) goto LAB_001d530c;
  if (param_8 == 0) {
    if (param_10 == 0) {
      return 0;
    }
LAB_001d52f8:
    iVar1 = mbedtls_mpi_read_binary(param_1 + 0x28,param_10,param_11);
  }
  else {
    iVar1 = mbedtls_mpi_read_binary(param_1 + 0x40,param_8,param_9);
    if ((param_10 != 0) && (iVar1 == 0)) goto LAB_001d52f8;
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_001d530c:
  return iVar1 + -0x4080;
}


