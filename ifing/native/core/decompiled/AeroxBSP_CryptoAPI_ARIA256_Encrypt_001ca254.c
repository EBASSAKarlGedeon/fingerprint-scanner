
void AeroxBSP_CryptoAPI_ARIA256_Encrypt
               (int param_1,long param_2,long param_3,undefined8 *param_4,int *param_5,long param_6)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  int local_184;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined1 auStack_16c [276];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar2 = 0xffffffff;
  local_184 = 0;
  if (((((0 < param_1) && (param_2 != 0)) && (param_3 != 0)) &&
      ((param_4 != (undefined8 *)0x0 && (param_5 != (int *)0x0)))) && (param_6 != 0)) {
    uStack_178 = param_4[1];
    local_180 = *param_4;
    lVar3 = Aerox_CoreAPI_Mem_Alloc(param_1 + 0x10);
    uVar2 = get_pkcs7_padding(0x10,param_1,param_2,&local_184,lVar3);
    if ((((int)uVar2 == 0) &&
        (uVar2 = mbedtls_aria_setkey_enc(auStack_16c,param_3,0x100), (int)uVar2 == 0)) &&
       (uVar2 = mbedtls_aria_crypt_cbc(auStack_16c,1,(long)local_184,&local_180,lVar3,param_6),
       (int)uVar2 == 0)) {
      *param_5 = local_184;
    }
    if (lVar3 != 0) {
      uVar2 = uVar2 & 0xffffffff;
      Aerox_CoreAPI_Mem_Free(lVar3);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


