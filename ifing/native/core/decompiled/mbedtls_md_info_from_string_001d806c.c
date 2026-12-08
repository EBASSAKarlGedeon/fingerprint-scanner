
undefined * mbedtls_md_info_from_string(char *param_1)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = (undefined *)0x0;
  if (((((param_1 != (char *)0x0) &&
        (iVar1 = strcmp("MD5",param_1), puVar2 = PTR_mbedtls_md5_info_00226b18, iVar1 != 0)) &&
       (iVar1 = strcmp("SHA1",param_1), puVar2 = PTR_mbedtls_sha1_info_00226b20, iVar1 != 0)) &&
      ((iVar1 = strcmp("SHA",param_1), puVar2 = PTR_mbedtls_sha1_info_00226b20, iVar1 != 0 &&
       (iVar1 = strcmp("SHA224",param_1), puVar2 = PTR_mbedtls_sha224_info_00226b28, iVar1 != 0))))
     && ((iVar1 = strcmp("SHA256",param_1), puVar2 = PTR_mbedtls_sha256_info_00226b30, iVar1 != 0 &&
         ((iVar1 = strcmp("SHA384",param_1), puVar2 = PTR_mbedtls_sha384_info_00226b38, iVar1 != 0
          && (iVar1 = strcmp("SHA512",param_1), puVar2 = PTR_mbedtls_sha512_info_00226b40,
             iVar1 != 0)))))) {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


