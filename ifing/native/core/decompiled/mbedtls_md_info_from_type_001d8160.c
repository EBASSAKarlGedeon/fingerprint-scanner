
undefined * mbedtls_md_info_from_type(int param_1)

{
  if (param_1 - 3U < 6) {
    return (&PTR_mbedtls_md5_info_00221cb0)[param_1 - 3U];
  }
  return (undefined *)0x0;
}


