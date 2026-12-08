
void SeedEncryption(undefined8 param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  undefined1 auStack_b8 [128];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  SeedEncRoundKey(auStack_b8);
  if (param_3 == 1) {
    SeedEncrypt();
  }
  else {
    SeedDecrypt(param_1,auStack_b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


