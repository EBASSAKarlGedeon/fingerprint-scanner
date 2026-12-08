
undefined8
mbedtls_aes_crypt_ecb(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  if (param_2 == 1) {
    mbedtls_internal_aes_encrypt(param_1,param_3,param_4);
  }
  else {
    mbedtls_internal_aes_decrypt(param_1,param_3,param_4);
  }
  return 0;
}


