
void mbedtls_mpi_init(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    *param_1 = 1;
  }
  return;
}


