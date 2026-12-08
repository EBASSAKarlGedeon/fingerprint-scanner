
void wsq_comp(void *param_1,int *param_2)

{
  long lVar1;
  undefined8 uVar2;
  void *local_58;
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 == (void *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = wsq_encode_mem(&local_58,&local_4c);
    if ((int)uVar2 == 0) {
      memcpy(param_1,local_58,(long)local_4c);
      if (local_58 != (void *)0x0) {
        Aerox_CoreAPI_Mem_Free(local_58);
      }
      uVar2 = 0;
      *param_2 = local_4c;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


