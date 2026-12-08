
void mbedtls_rsa_rsaes_pkcs1_v15_decrypt
               (long param_1,undefined8 param_2,undefined8 param_3,int param_4,ulong *param_5,
               undefined8 param_6,void *param_7,char *param_8)

{
  char *__n;
  long lVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  char local_458 [1024];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_4 == 1) {
    if ((*(int *)(param_1 + 0x148) == 0) &&
       (lVar9 = *(long *)(param_1 + 8), 0xfffffffffffffc0e < lVar9 - 0x401U)) {
      iVar3 = mbedtls_rsa_private();
      if (iVar3 == 0) {
        uVar6 = 0;
        lVar7 = 0;
        uVar5 = 0;
        uVar8 = (ulong)local_458 | 2;
        local_458[1] = local_458[1] ^ 2;
        do {
          pcVar4 = (char *)(uVar8 + lVar7);
          lVar7 = lVar7 + 1;
          uVar6 = uVar6 | *pcVar4 == '\0';
          uVar5 = uVar5 + ((-uVar6 & 0x80) >> 7 ^ 1);
        } while (lVar9 + -3 != lVar7);
LAB_001d7188:
        pcVar4 = (char *)(uVar8 + uVar5) + 1;
        if (*(char *)(uVar8 + uVar5) == '\0' &&
            ((local_458[1] == 0 && local_458[0] == '\0') && 7 < uVar5)) {
          __n = local_458 + (lVar9 - (long)pcVar4);
          if (param_8 < __n) {
            iVar3 = -0x4400;
          }
          else {
            *param_5 = (ulong)__n;
            memcpy(param_7,pcVar4,(size_t)__n);
            iVar3 = 0;
          }
        }
        else {
          iVar3 = -0x4100;
        }
      }
LAB_001d71e0:
      mbedtls_platform_zeroize(local_458,0x400);
      goto LAB_001d71f4;
    }
  }
  else {
    lVar9 = *(long *)(param_1 + 8);
    if (0xfffffffffffffc0e < lVar9 - 0x401U) {
      if (param_4 == 0) {
        iVar3 = mbedtls_rsa_public(param_1,param_6,local_458);
      }
      else {
        iVar3 = mbedtls_rsa_private();
      }
      if (iVar3 == 0) {
        bVar2 = false;
        lVar7 = 0;
        uVar5 = 0;
        uVar8 = (ulong)local_458 | 2;
        local_458[1] = local_458[1] ^ 1;
        do {
          pcVar4 = (char *)(uVar8 + lVar7);
          lVar7 = lVar7 + 1;
          bVar2 = (bool)(bVar2 | *pcVar4 != -1);
          if (!bVar2) {
            uVar5 = uVar5 + 1;
          }
        } while (lVar9 + -3 != lVar7);
        goto LAB_001d7188;
      }
      goto LAB_001d71e0;
    }
  }
  iVar3 = -0x4080;
LAB_001d71f4:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


