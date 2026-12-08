
void mbedtls_rsa_rsassa_pss_verify_ext
               (long param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5,
               uint param_6,undefined8 param_7,undefined4 param_8,int param_9,undefined8 param_10)

{
  char cVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  char *__s1;
  ulong uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 auStack_4c8 [23];
  char acStack_4b1 [16];
  char acStack_4a1 [1009];
  undefined8 local_b0;
  undefined1 auStack_a8 [64];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_4 == 1) {
    if ((*(int *)(param_1 + 0x148) == 1) &&
       (uVar8 = *(ulong *)(param_1 + 8), 0xfffffffffffffc0e < uVar8 - 0x401)) {
LAB_001d79d8:
      uVar5 = mbedtls_rsa_private();
      iVar3 = (int)uVar5;
joined_r0x001d7a04:
      if (iVar3 != 0) goto LAB_001d7b68;
      if (acStack_4b1[uVar8] != -0x44) {
        uVar5 = 0xffffbf00;
        goto LAB_001d7b68;
      }
      if (param_5 != 0) {
        lVar6 = mbedtls_md_info_from_type(param_5);
        if (lVar6 == 0) goto LAB_001d79cc;
        param_6 = mbedtls_md_get_size();
        param_6 = param_6 & 0xff;
      }
      lVar6 = mbedtls_md_info_from_type(param_8);
      if (lVar6 != 0) {
        uVar5 = mbedtls_md_get_size();
        local_b0 = 0;
        iVar3 = mbedtls_mpi_bitlen(param_1 + 0x10);
        if ((byte)acStack_4b1[1] >> (ulong)(iVar3 + (int)uVar8 * -8 + 7U & 0x1f) == 0) {
          uVar5 = uVar5 & 0xff;
          pcVar9 = acStack_4b1 + 1;
          if ((iVar3 - 1U & 7) == 0) {
            pcVar9 = acStack_4b1 + 2;
            uVar8 = uVar8 - 1;
          }
          if (uVar5 + 2 <= uVar8) {
            mbedtls_md_init(auStack_4c8);
            uVar4 = mbedtls_md_setup(auStack_4c8,lVar6,0);
            if (uVar4 == 0) {
              __s1 = pcVar9 + (uVar8 - uVar5) + -1;
              uVar4 = FUN_001d675c(pcVar9,uVar8 + ~uVar5,__s1,uVar5,auStack_4c8);
              if (uVar4 == 0) {
                pcVar7 = pcVar9 + (uVar8 - uVar5) + -2;
                acStack_4b1[1] =
                     acStack_4b1[1] & (byte)(0xff >> (ulong)((int)uVar8 * 8 - (iVar3 - 1U) & 0x1f));
                pcVar10 = pcVar9;
                if (pcVar9 < pcVar7) {
                  lVar6 = (uVar8 - uVar5) + -2;
                  do {
                    cVar1 = *pcVar9;
                    pcVar10 = pcVar9;
                    if (cVar1 != '\0') goto LAB_001d7b24;
                    lVar6 = lVar6 + -1;
                    pcVar9 = pcVar9 + 1;
                    pcVar10 = pcVar7;
                  } while (lVar6 != 0);
                }
                cVar1 = *pcVar10;
LAB_001d7b24:
                if (cVar1 == '\x01') {
                  lVar6 = (long)__s1 - (long)(pcVar10 + 1);
                  if ((param_9 == -1) || (lVar6 == param_9)) {
                    uVar4 = mbedtls_md_starts(auStack_4c8);
                    if (((uVar4 == 0) &&
                        (((uVar4 = mbedtls_md_update(auStack_4c8,&local_b0,8), uVar4 == 0 &&
                          (uVar4 = mbedtls_md_update(auStack_4c8,param_7,param_6), uVar4 == 0)) &&
                         (uVar4 = mbedtls_md_update(auStack_4c8,pcVar10 + 1,lVar6), uVar4 == 0))))
                       && (uVar4 = mbedtls_md_finish(auStack_4c8,auStack_a8), uVar4 == 0)) {
                      iVar3 = memcmp(__s1,auStack_a8,uVar5);
                      uVar4 = 0;
                      if (iVar3 != 0) {
                        uVar4 = 0xffffbc80;
                      }
                    }
                    goto LAB_001d7b50;
                  }
                }
                uVar4 = 0xffffbf00;
              }
            }
LAB_001d7b50:
            uVar5 = (ulong)uVar4;
            mbedtls_md_free(auStack_4c8);
            goto LAB_001d7b68;
          }
        }
      }
    }
  }
  else {
    uVar8 = *(ulong *)(param_1 + 8);
    if (0xfffffffffffffc0e < uVar8 - 0x401) {
      if (param_4 != 0) goto LAB_001d79d8;
      uVar5 = mbedtls_rsa_public(param_1,param_10,acStack_4b1 + 1);
      iVar3 = (int)uVar5;
      goto joined_r0x001d7a04;
    }
  }
LAB_001d79cc:
  uVar5 = 0xffffbf80;
LAB_001d7b68:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


