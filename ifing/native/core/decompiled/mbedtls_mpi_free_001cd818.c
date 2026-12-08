
void mbedtls_mpi_free(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (*(long *)(param_1 + 4) != 0) {
      mbedtls_platform_zeroize(*(long *)(param_1 + 4),*(long *)(param_1 + 2) << 2);
      if (*(long *)(param_1 + 4) != 0) {
        Aerox_CoreAPI_Mem_Free();
      }
    }
    *param_1 = 1;
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
  }
  return;
}


