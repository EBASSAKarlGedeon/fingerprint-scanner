
void Aerox_Set_USIM_ICCID(char *param_1)

{
  long lVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  if ((param_1 == (char *)0x0) || (sVar3 = strlen(param_1), (int)sVar3 < 1)) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar5 = sVar3 & 0x7fffffff;
    if ((sVar3 & 0x7fffffe0) != 0) {
      uVar5 = 0x20;
    }
    __strncpy_chk(&local_50,param_1,uVar5,0x21);
    uVar2 = Aerox_USIM_ICCID2Int(&local_50);
    uVar4 = 0;
    *(undefined4 *)PTR_mUSIM_ICCID_00226818 = uVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


