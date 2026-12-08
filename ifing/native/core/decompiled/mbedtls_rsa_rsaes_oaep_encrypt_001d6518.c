
int mbedtls_rsa_rsaes_oaep_encrypt
              (long param_1,code *param_2,undefined8 param_3,int param_4,undefined8 param_5,
              undefined8 param_6,ulong param_7,void *param_8,undefined1 *param_9)

{
  long lVar1;
  ulong uVar2;
  undefined1 *puVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined1 *puVar8;
  ulong __n;
  undefined1 auStack_80 [24];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_4 == 1) {
    iVar5 = -0x4080;
    if ((param_2 == (code *)0x0) || (*(int *)(param_1 + 0x148) != 1)) goto LAB_001d6624;
LAB_001d6590:
    lVar6 = mbedtls_md_info_from_type(*(undefined4 *)(param_1 + 0x14c));
    if (lVar6 != 0) {
      __n = *(ulong *)(param_1 + 8);
      uVar7 = mbedtls_md_get_size();
      lVar1 = param_7 + (uVar7 & 0xff) * 2;
      iVar5 = -0x4080;
      uVar2 = lVar1 + 2;
      if ((param_7 <= uVar2) && (uVar2 <= __n)) {
        uVar7 = uVar7 & 0xff;
        memset(param_9,0,__n);
        puVar8 = param_9 + 1;
        *param_9 = 0;
        iVar5 = (*param_2)(param_3,puVar8,uVar7);
        if (iVar5 == 0) {
          puVar3 = puVar8 + uVar7;
          iVar5 = mbedtls_md(lVar6,param_5,param_6,puVar3);
          if (iVar5 == 0) {
            lVar1 = (__n - lVar1) + uVar7;
            puVar3[lVar1 + -2] = 1;
            memcpy(puVar3 + lVar1 + -1,param_8,param_7);
            mbedtls_md_init(auStack_80);
            iVar5 = mbedtls_md_setup(auStack_80,lVar6,0);
            if (iVar5 == 0) {
              iVar5 = FUN_001d675c(param_9 + uVar7 + 1,__n + ~uVar7,puVar8,uVar7,auStack_80);
              if (iVar5 == 0) {
                iVar5 = FUN_001d675c(puVar8,uVar7,param_9 + uVar7 + 1,__n + ~uVar7,auStack_80);
                mbedtls_md_free(auStack_80);
                if (iVar5 == 0) {
                  if (param_4 == 0) {
                    iVar5 = mbedtls_rsa_public(param_1,param_9,param_9);
                  }
                  else {
                    iVar5 = mbedtls_rsa_private(param_1,param_2,param_3,param_9,param_9);
                  }
                }
                goto LAB_001d6624;
              }
            }
            mbedtls_md_free(auStack_80);
          }
        }
        else {
          iVar5 = iVar5 + -0x4480;
        }
      }
      goto LAB_001d6624;
    }
  }
  else if (param_2 != (code *)0x0) goto LAB_001d6590;
  iVar5 = -0x4080;
LAB_001d6624:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar5;
}


