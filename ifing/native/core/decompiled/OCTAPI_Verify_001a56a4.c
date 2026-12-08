
void OCTAPI_Verify(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_58 [4];
  int local_54;
  undefined1 auStack_50 [4];
  int local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  Matching_Region(param_3,param_1,&local_4c,auStack_50,0,0);
  Matching_Region(param_1,param_3,&local_54,auStack_58,0,0);
  iVar1 = local_4c;
  if (local_4c <= local_54) {
    iVar1 = local_54;
  }
  if ((iVar1 < 1) || (iVar1 <= *(int *)(&DAT_0014daf8 + (long)param_4 * 4))) {
    Matching_Region(param_3,param_2,&local_4c,auStack_50,0,0);
    Matching_Region(param_2,param_3,&local_54,auStack_58,0,0);
    if (local_4c <= local_54) {
      local_4c = local_54;
    }
    if ((local_4c < 1) || (local_4c <= *(int *)(&DAT_0014daf8 + (long)param_4 * 4))) {
      uVar3 = 0x68;
      goto LAB_001a57a4;
    }
  }
  uVar3 = 0;
LAB_001a57a4:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


