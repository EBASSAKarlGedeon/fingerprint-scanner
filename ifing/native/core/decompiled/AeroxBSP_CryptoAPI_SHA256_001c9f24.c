
undefined8 AeroxBSP_CryptoAPI_SHA256(int param_1,undefined8 param_2,undefined8 param_3)

{
  mbedtls_sha256(param_2,(long)param_1,param_3,0);
  return 0;
}


