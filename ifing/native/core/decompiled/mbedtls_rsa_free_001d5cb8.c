
void mbedtls_rsa_free(long param_1)

{
  mbedtls_mpi_free(param_1 + 0x118);
  mbedtls_mpi_free(param_1 + 0x130);
  mbedtls_mpi_free(param_1 + 0xd0);
  mbedtls_mpi_free(param_1 + 0x40);
  mbedtls_mpi_free(param_1 + 0x70);
  mbedtls_mpi_free(param_1 + 0x58);
  mbedtls_mpi_free(param_1 + 0x28);
  mbedtls_mpi_free(param_1 + 0x10);
  mbedtls_mpi_free(param_1 + 0x100);
  mbedtls_mpi_free(param_1 + 0xe8);
  mbedtls_mpi_free(param_1 + 0xb8);
  mbedtls_mpi_free(param_1 + 0xa0);
  mbedtls_mpi_free(param_1 + 0x88);
  return;
}


