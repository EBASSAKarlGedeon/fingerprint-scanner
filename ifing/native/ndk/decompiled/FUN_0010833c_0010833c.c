
void FUN_0010833c(long param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  char local_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50[0] = '\0';
  local_50[1] = '\0';
  local_50[2] = '\0';
  local_50[3] = '\0';
  local_50[4] = '\0';
  local_50[5] = '\0';
  local_50[6] = '\0';
  local_50[7] = '\0';
  local_50[8] = '\0';
  local_50[9] = '\0';
  local_50[10] = '\0';
  local_50[0xb] = '\0';
  local_50[0xc] = '\0';
  local_50[0xd] = '\0';
  local_50[0xe] = '\0';
  local_50[0xf] = '\0';
  local_50[0x10] = '\0';
  local_50[0x11] = '\0';
  local_50[0x12] = '\0';
  local_50[0x13] = '\0';
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    iVar2 = FUN_0010fcd4(param_1,"Quality=",0x14,local_50);
    if (iVar2 == 0) {
      iVar2 = atoi(local_50);
      *param_2 = iVar2;
    }
    iVar2 = FUN_0010fcd4(param_1,&DAT_00104805,0x14,local_50);
    if (iVar2 == 0) {
      iVar2 = atoi(local_50);
      param_2[1] = iVar2;
    }
    iVar2 = FUN_0010fcd4(param_1,"FingerID=",0x14,local_50);
    if (iVar2 == 0) {
      iVar2 = atoi(local_50);
      param_2[2] = iVar2;
    }
    iVar2 = FUN_0010fcd4(param_1,"TemplateType=",0x14,local_50);
    if (iVar2 == 0) {
      iVar2 = atoi(local_50);
      param_2[3] = iVar2;
    }
    iVar2 = FUN_0010fcd4(param_1,"SecurityLevel=",0x14,local_50);
    if (iVar2 == 0) {
      iVar2 = atoi(local_50);
      param_2[4] = iVar2;
    }
    iVar2 = FUN_0010fcd4(param_1,"EncryptionType=",0x14,local_50);
    if (iVar2 == 0) {
      iVar2 = atoi(local_50);
      param_2[5] = iVar2;
    }
    iVar2 = FUN_0010fcd4(param_1,"Model=",0xc,local_50);
    if (iVar2 == 0) {
      __strcpy_chk(param_2 + 6,local_50,0xc);
    }
    iVar2 = FUN_0010fcd4(param_1,"AndroidID=",0x14,local_50);
    if (iVar2 == 0) {
      __strcpy_chk(param_2 + 9,local_50,0x14);
    }
    iVar2 = FUN_0010fcd4(param_1,"Manufacturer=",0xc,local_50);
    if (iVar2 == 0) {
      strcpy((char *)(param_2 + 0xe),local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


