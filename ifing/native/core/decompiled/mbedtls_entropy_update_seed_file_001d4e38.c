
int mbedtls_entropy_update_seed_file(undefined8 param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  FILE *pFVar4;
  size_t sVar5;
  size_t sVar6;
  ulong uVar7;
  undefined1 auStack_488 [1024];
  undefined1 auStack_88 [64];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pFVar4 = fopen(param_2,"rb");
  if (pFVar4 != (FILE *)0x0) {
    fseek(pFVar4,0,2);
    sVar5 = ftell(pFVar4);
    fseek(pFVar4,0,0);
    if (0x3ff < sVar5) {
      sVar5 = 0x400;
    }
    sVar6 = fread(auStack_488,1,sVar5,pFVar4);
    if (sVar6 == sVar5) {
      iVar2 = FUN_001d49b4(param_1,0x14,auStack_488,sVar5);
    }
    else {
      iVar2 = -0x3f;
    }
    fclose(pFVar4);
    uVar7 = mbedtls_platform_zeroize(auStack_488,0x400);
    if (iVar2 != 0) goto LAB_001d4f70;
    pFVar4 = fopen(param_2,"wb");
    if (pFVar4 != (FILE *)0x0) {
      iVar2 = mbedtls_entropy_func(param_1,auStack_88,0x40);
      if (iVar2 == 0) {
        sVar5 = fwrite(auStack_88,1,0x40,pFVar4);
        iVar2 = 0;
        if (sVar5 != 0x40) {
          iVar2 = -0x3f;
        }
      }
      mbedtls_platform_zeroize(auStack_88,0x40);
      uVar3 = fclose(pFVar4);
      uVar7 = (ulong)uVar3;
      goto LAB_001d4f70;
    }
  }
  uVar7 = 0;
  iVar2 = -0x3f;
LAB_001d4f70:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return iVar2;
}


