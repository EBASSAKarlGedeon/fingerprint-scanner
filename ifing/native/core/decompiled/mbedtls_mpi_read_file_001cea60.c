
void mbedtls_mpi_read_file(undefined8 param_1,uint param_2,FILE *param_3)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  byte *pbVar11;
  uint uVar12;
  char acStack_9fe [2486];
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  memset(acStack_9fe + 2,0,0x9b4);
  pcVar7 = fgets(acStack_9fe + 2,0x9b3,param_3);
  if (pcVar7 == (char *)0x0) {
    uVar9 = 0xfffffffe;
    goto LAB_001ceb94;
  }
  lVar8 = __strlen_chk(acStack_9fe + 2,0x9b4);
  if (lVar8 != 0) {
    if (lVar8 == 0x9b2) {
      uVar9 = 0xfffffff8;
      goto LAB_001ceb94;
    }
    lVar10 = lVar8 + -1;
    cVar3 = acStack_9fe[lVar8 + 1];
    lVar6 = lVar10;
    if (cVar3 == '\n') {
      acStack_9fe[lVar8 + 1] = '\0';
      if (lVar10 == 0) {
        lVar8 = 0;
        goto LAB_001ceb38;
      }
      cVar3 = acStack_9fe[lVar8];
      lVar6 = lVar8 + -2;
      lVar8 = lVar10;
    }
    if (cVar3 == '\r') {
      acStack_9fe[lVar6 + 2] = '\0';
      lVar8 = lVar6;
    }
  }
LAB_001ceb38:
  pbVar11 = (byte *)(acStack_9fe + 2 + lVar8);
  do {
    if (pbVar11 <= acStack_9fe + 2) break;
    pbVar11 = pbVar11 + -1;
    bVar2 = *pbVar11;
    uVar4 = bVar2 - 0x30;
    uVar12 = (uint)bVar2;
    if (9 < uVar4) {
      uVar4 = 0xff;
    }
    uVar1 = uVar12 - 0x37;
    if (5 < bVar2 - 0x41) {
      uVar1 = uVar4;
    }
    uVar4 = uVar12 - 0x57;
    if (5 < uVar12 - 0x61) {
      uVar4 = uVar1;
    }
  } while (uVar4 < param_2);
  uVar9 = mbedtls_mpi_read_string(param_1,param_2);
LAB_001ceb94:
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}


