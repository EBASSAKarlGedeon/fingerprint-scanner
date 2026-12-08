
void mbedtls_mpi_write_file(char *param_1,undefined8 param_2,undefined4 param_3,FILE *param_4)

{
  char *__s;
  long lVar1;
  ulong uVar2;
  size_t sVar3;
  long lVar4;
  size_t sVar5;
  undefined1 auStack_a18 [12];
  undefined2 auStack_a0c [1242];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  memset(auStack_a0c,0,0x9b4);
  uVar2 = mbedtls_mpi_write_string(param_2,param_3,auStack_a0c,0x9b2,auStack_a18);
  if ((int)uVar2 == 0) {
    __s = "";
    if (param_1 != (char *)0x0) {
      __s = param_1;
    }
    uVar2 = uVar2 & 0xffffffff;
    sVar3 = strlen(__s);
    lVar4 = __strlen_chk(auStack_a0c,0x9b4);
    *(undefined2 *)((long)auStack_a0c + lVar4) = 0xa0d;
    if (param_4 == (FILE *)0x0) {
      printf("%s%s",__s,auStack_a0c);
    }
    else {
      sVar5 = fwrite(__s,1,sVar3,param_4);
      if ((sVar5 != sVar3) ||
         (sVar3 = fwrite(auStack_a0c,1,lVar4 + 2U,param_4), sVar3 != lVar4 + 2U)) {
        uVar2 = 0xfffffffe;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


