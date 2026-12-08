
void Aerox_SetAppSignature(char *param_1)

{
  long lVar1;
  size_t sVar2;
  undefined8 uVar3;
  ulong uVar4;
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
  if ((param_1 == (char *)0x0) || (sVar2 = strlen(param_1), (int)sVar2 < 1)) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar4 = sVar2 & 0x7fffffff;
    if ((sVar2 & 0x7fffffe0) != 0) {
      uVar4 = 0x20;
    }
    __strncpy_chk(&local_50,param_1,uVar4,0x21);
    DAT_002376e4 = Aerox_DeviceID2Int(&local_50);
    uVar3 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


