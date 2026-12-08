
void wsq_decomp(void *param_1,int *param_2,int *param_3,undefined8 param_4,undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  void *local_78;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  int local_60;
  int iStack_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_1 == (void *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = wsq_decode_mem(&local_78,&iStack_5c,&local_60,auStack_64,auStack_68,auStack_6c,param_4,
                           param_5);
    if ((int)uVar2 == 0) {
      memcpy(param_1,local_78,(long)(local_60 * iStack_5c));
      if (local_78 != (void *)0x0) {
        Aerox_CoreAPI_Mem_Free(local_78);
      }
      uVar2 = 0;
      *param_2 = iStack_5c;
      *param_3 = local_60;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


