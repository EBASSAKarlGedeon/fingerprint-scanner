
void encrytion(long param_1,long param_2,undefined8 param_3,int param_4,undefined4 param_5)

{
  long lVar1;
  long lVar2;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (0 < param_4) {
    lVar2 = 0;
    do {
      local_60 = *(undefined8 *)(param_1 + lVar2);
      des(&local_60,param_3,param_5);
      *(undefined8 *)(param_2 + lVar2) = local_60;
      lVar2 = lVar2 + 8;
    } while ((int)lVar2 < param_4);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


