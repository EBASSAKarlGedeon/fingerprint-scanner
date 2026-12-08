
int mbedtls_rsa_copy(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param_2 + 2);
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 2) = uVar2;
  iVar1 = mbedtls_mpi_copy(param_1 + 4,param_2 + 4);
  if (iVar1 == 0) {
    iVar1 = mbedtls_mpi_copy(param_1 + 10,param_2 + 10);
    if (iVar1 == 0) {
      iVar1 = mbedtls_mpi_copy(param_1 + 0x10,param_2 + 0x10);
      if (iVar1 == 0) {
        iVar1 = mbedtls_mpi_copy(param_1 + 0x16,param_2 + 0x16);
        if (iVar1 == 0) {
          iVar1 = mbedtls_mpi_copy(param_1 + 0x1c,param_2 + 0x1c);
          if (iVar1 == 0) {
            iVar1 = mbedtls_mpi_copy(param_1 + 0x22,param_2 + 0x22);
            if (iVar1 == 0) {
              iVar1 = mbedtls_mpi_copy(param_1 + 0x28,param_2 + 0x28);
              if (iVar1 == 0) {
                iVar1 = mbedtls_mpi_copy(param_1 + 0x2e,param_2 + 0x2e);
                if (iVar1 == 0) {
                  iVar1 = mbedtls_mpi_copy(param_1 + 0x3a,param_2 + 0x3a);
                  if (iVar1 == 0) {
                    iVar1 = mbedtls_mpi_copy(param_1 + 0x40,param_2 + 0x40);
                    if (iVar1 == 0) {
                      iVar1 = mbedtls_mpi_copy(param_1 + 0x34,param_2 + 0x34);
                      if (iVar1 == 0) {
                        iVar1 = mbedtls_mpi_copy(param_1 + 0x46,param_2 + 0x46);
                        if (iVar1 == 0) {
                          iVar1 = mbedtls_mpi_copy(param_1 + 0x4c,param_2 + 0x4c);
                          if (iVar1 == 0) {
                            *(undefined8 *)(param_1 + 0x52) = *(undefined8 *)(param_2 + 0x52);
                            return 0;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  mbedtls_rsa_free(param_1);
  return iVar1;
}


