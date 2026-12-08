
int mbedtls_entropy_write_seed_file(undefined8 param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  FILE *__s;
  size_t sVar4;
  undefined1 auStack_78 [64];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __s = fopen(param_2,"wb");
  if (__s == (FILE *)0x0) {
    iVar2 = -0x3f;
    iVar3 = 0;
  }
  else {
    iVar2 = mbedtls_entropy_func(param_1,auStack_78,0x40);
    if (iVar2 == 0) {
      sVar4 = fwrite(auStack_78,1,0x40,__s);
      iVar2 = 0;
      if (sVar4 != 0x40) {
        iVar2 = -0x3f;
      }
    }
    mbedtls_platform_zeroize(auStack_78,0x40);
    iVar3 = fclose(__s);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return iVar2;
}


