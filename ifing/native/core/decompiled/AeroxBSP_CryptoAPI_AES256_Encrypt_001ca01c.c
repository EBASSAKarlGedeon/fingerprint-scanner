
void AeroxBSP_CryptoAPI_AES256_Encrypt
               (int param_1,long param_2,long param_3,undefined8 *param_4,int *param_5,long param_6)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int local_194;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined1 auStack_178 [288];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  iVar2 = -1;
  local_194 = 0;
  if (((((0 < param_1) && (param_2 != 0)) && (param_3 != 0)) &&
      ((param_4 != (undefined8 *)0x0 && (param_5 != (int *)0x0)))) && (param_6 != 0)) {
    mbedtls_aes_init(auStack_178);
    uStack_188 = param_4[1];
    local_190 = *param_4;
    lVar3 = Aerox_CoreAPI_Mem_Alloc(param_1 + 0x10);
    iVar2 = get_pkcs7_padding(0x10,param_1,param_2,&local_194,lVar3);
    if (((iVar2 == 0) && (iVar2 = mbedtls_aes_setkey_enc(auStack_178,param_3,0x100), iVar2 == 0)) &&
       (iVar2 = mbedtls_aes_crypt_cbc(auStack_178,1,(long)local_194,&local_190,lVar3,param_6),
       iVar2 == 0)) {
      *param_5 = local_194;
    }
    if (lVar3 != 0) {
      Aerox_CoreAPI_Mem_Free(lVar3);
    }
    mbedtls_aes_free(auStack_178);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


