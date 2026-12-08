
void TimeLock_Check(int param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  tm *ptVar4;
  time_t local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_40 = time((time_t *)0x0);
  ptVar4 = localtime(&local_40);
  iVar1 = ptVar4->tm_year + 0x76c;
  if (iVar1 <= param_1) {
    if ((iVar1 < param_1) || (ptVar4->tm_mon < param_2)) {
      bVar3 = (iVar1 < param_1 || ptVar4->tm_mon + 1 < param_2) || ptVar4->tm_mday <= param_3;
      goto LAB_0019f02c;
    }
  }
  bVar3 = false;
LAB_0019f02c:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar3);
}


