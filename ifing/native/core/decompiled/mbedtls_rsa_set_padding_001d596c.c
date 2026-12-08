
void mbedtls_rsa_set_padding(long param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x148) = param_2;
  *(undefined4 *)(param_1 + 0x14c) = param_3;
  return;
}


