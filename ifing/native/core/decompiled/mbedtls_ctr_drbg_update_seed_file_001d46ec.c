
void mbedtls_ctr_drbg_update_seed_file(undefined8 param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  FILE *pFVar3;
  ulong __n;
  size_t sVar4;
  undefined1 auStack_258 [256];
  undefined1 auStack_158 [256];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pFVar3 = fopen(param_2,"rb");
  if (pFVar3 != (FILE *)0x0) {
    fseek(pFVar3,0,2);
    __n = ftell(pFVar3);
    fseek(pFVar3,0,0);
    if (0x100 < __n) {
      fclose(pFVar3);
      iVar2 = -0x38;
      goto LAB_001d4858;
    }
    sVar4 = fread(auStack_258,1,__n,pFVar3);
    if (sVar4 == __n) {
      if (__n != 0) {
        FUN_001d3f20(auStack_158,auStack_258,__n);
        FUN_001d420c(param_1,auStack_158);
      }
      iVar2 = 0;
    }
    else {
      iVar2 = -0x3a;
    }
    fclose(pFVar3);
    mbedtls_platform_zeroize(auStack_258,0x100);
    if (sVar4 != __n) goto LAB_001d4858;
    pFVar3 = fopen(param_2,"wb");
    if (pFVar3 != (FILE *)0x0) {
      iVar2 = mbedtls_ctr_drbg_random_with_add(param_1,auStack_158,0x100,0,0);
      if (iVar2 == 0) {
        sVar4 = fwrite(auStack_158,1,0x100,pFVar3);
        iVar2 = 0;
        if (sVar4 != 0x100) {
          iVar2 = -0x3a;
        }
      }
      mbedtls_platform_zeroize(auStack_158,0x100);
      fclose(pFVar3);
      goto LAB_001d4858;
    }
  }
  iVar2 = -0x3a;
LAB_001d4858:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


