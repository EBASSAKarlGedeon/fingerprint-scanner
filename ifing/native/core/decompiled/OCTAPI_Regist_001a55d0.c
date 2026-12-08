
void OCTAPI_Regist(undefined8 param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_48 [4];
  int local_44;
  undefined1 auStack_40 [4];
  int local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_3 < 10) {
    iVar2 = Matching_Region(param_2,param_1,&local_44,auStack_48,0,0);
    if ((((iVar2 == 0) &&
         (iVar2 = Matching_Region(param_1,param_2,&local_3c,auStack_40,0,0), iVar2 == 0)) &&
        (*(int *)(&DAT_0014daf8 + (ulong)param_3 * 4) < local_3c)) &&
       (*(int *)(&DAT_0014daf8 + (ulong)param_3 * 4) < local_44)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x67;
    }
  }
  else {
    uVar3 = 0x6d;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


