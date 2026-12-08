
ulong mbedtls_rsa_rsaes_pkcs1_v15_encrypt
                (long param_1,code *param_2,undefined8 param_3,int param_4,ulong param_5,
                void *param_6,undefined1 *param_7)

{
  int iVar1;
  uint uVar2;
  char *__s;
  size_t __n;
  ulong uVar3;
  int iVar4;
  
  if ((param_4 == 1) && (*(int *)(param_1 + 0x148) != 0)) {
    uVar2 = 0xffffbf80;
  }
  else {
    uVar2 = 0xffffbf80;
    if ((param_2 != (code *)0x0) &&
       ((((param_6 != (void *)0x0 && (param_7 != (undefined1 *)0x0)) &&
         (param_5 < 0xfffffffffffffff5)) &&
        (uVar3 = *(ulong *)(param_1 + 8), param_5 + 0xb <= uVar3)))) {
      __n = (uVar3 - param_5) - 3;
      __s = param_7 + 2;
      *param_7 = 0;
      if (param_4 != 0) {
        param_7[1] = 1;
        if (__n != 0) {
          memset(__s,0xff,__n);
          __s = param_7 + ~param_5 + uVar3;
        }
        *__s = '\0';
        memcpy(__s + 1,param_6,param_5);
        uVar3 = mbedtls_rsa_private(param_1,param_2,param_3,param_7,param_7);
        return uVar3;
      }
      param_7[1] = 2;
      do {
        if (__n == 0) {
          *__s = '\0';
          memcpy(__s + 1,param_6,param_5);
          uVar3 = mbedtls_rsa_public(param_1,param_7,param_7);
          return uVar3;
        }
        __n = __n - 1;
        iVar4 = 100;
        do {
          iVar1 = (*param_2)(param_3,__s,1);
          if ((*__s != '\0') || (iVar4 = iVar4 + -1, iVar4 == 0)) break;
        } while (iVar1 == 0);
      } while ((iVar4 != 0) && (__s = __s + 1, iVar1 == 0));
      uVar2 = iVar1 - 0x4480;
    }
  }
  return (ulong)uVar2;
}


