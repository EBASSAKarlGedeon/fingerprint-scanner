
void mbedtls_rsa_rsassa_pss_sign
               (long param_1,code *param_2,undefined8 param_3,int param_4,int param_5,uint param_6,
               undefined8 param_7,byte *param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong __n;
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [64];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_4 == 1) {
    uVar8 = 0xffffbf80;
    if ((param_2 == (code *)0x0) || (*(int *)(param_1 + 0x148) != 1)) goto LAB_001d7330;
LAB_001d72e0:
    uVar8 = *(ulong *)(param_1 + 8);
    if (param_5 != 0) {
      lVar9 = mbedtls_md_info_from_type(param_5);
      if (lVar9 == 0) goto LAB_001d732c;
      param_6 = mbedtls_md_get_size();
      param_6 = param_6 & 0xff;
    }
    lVar9 = mbedtls_md_info_from_type(*(undefined4 *)(param_1 + 0x14c));
    if (lVar9 != 0) {
      uVar5 = mbedtls_md_get_size();
      uVar7 = (uVar5 & 0xff) * 2;
      if (uVar7 + 2 <= uVar8) {
        memset(param_8,0,uVar8);
        __n = (ulong)uVar5 & 0xff;
        iVar6 = (*param_2)(param_3,auStack_a8,__n);
        if (iVar6 == 0) {
          lVar10 = mbedtls_mpi_bitlen(param_1 + 0x10);
          lVar11 = uVar8 - uVar7;
          param_8[lVar11 + -2] = 1;
          memcpy(param_8 + lVar11 + -1,auStack_a8,__n);
          mbedtls_md_init(auStack_c0);
          uVar7 = mbedtls_md_setup(auStack_c0,lVar9,0);
          if ((uVar7 == 0) && (uVar7 = mbedtls_md_starts(auStack_c0), uVar7 == 0)) {
            pbVar1 = param_8 + lVar11 + -1 + __n;
            uVar7 = mbedtls_md_update(auStack_c0,pbVar1,8);
            if ((uVar7 == 0) &&
               (((uVar7 = mbedtls_md_update(auStack_c0,param_7,param_6), uVar7 == 0 &&
                 (uVar7 = mbedtls_md_update(auStack_c0,auStack_a8,__n), uVar7 == 0)) &&
                (uVar7 = mbedtls_md_finish(auStack_c0,pbVar1), uVar7 == 0)))) {
              bVar4 = (lVar10 + 7U & 7) == 0;
              pbVar2 = param_8;
              if (bVar4) {
                pbVar2 = param_8 + 1;
              }
              uVar7 = FUN_001d675c(pbVar2,(uVar8 + ~__n) - (ulong)bVar4,pbVar1,__n,auStack_c0);
              if (uVar7 == 0) {
                iVar6 = mbedtls_mpi_bitlen(param_1 + 0x10);
                *param_8 = *param_8 & (byte)(0xff >> (ulong)(((int)uVar8 << 3 | 1U) - iVar6 & 0x1f))
                ;
                pbVar1[__n] = 0xbc;
                mbedtls_platform_zeroize(auStack_a8,0x40);
                mbedtls_md_free(auStack_c0);
                if (param_4 == 0) {
                  uVar8 = mbedtls_rsa_public(param_1,param_8,param_8);
                }
                else {
                  uVar8 = mbedtls_rsa_private(param_1,param_2,param_3,param_8,param_8);
                }
                goto LAB_001d7330;
              }
            }
          }
          uVar8 = (ulong)uVar7;
          mbedtls_md_free(auStack_c0);
        }
        else {
          uVar8 = (ulong)(iVar6 - 0x4480);
        }
        goto LAB_001d7330;
      }
    }
  }
  else if (param_2 != (code *)0x0) goto LAB_001d72e0;
LAB_001d732c:
  uVar8 = 0xffffbf80;
LAB_001d7330:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}


