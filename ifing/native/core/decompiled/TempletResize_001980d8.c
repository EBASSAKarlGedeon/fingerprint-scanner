
void TempletResize(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_1f8 [32];
  undefined1 auStack_1d8 [368];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((param_3 & 0xf) == 0) {
    bVar1 = *(byte *)((long)param_2 + 0xd);
    if (bVar1 < 0x5d) {
      uVar2 = param_3 - 0x20;
      if ((int)uVar2 >> 2 < (int)(uint)bVar1) {
        memcpy(auStack_1f8,param_2,400);
        uVar4 = *param_2;
        uVar6 = param_2[3];
        uVar5 = param_2[2];
        param_1[1] = param_2[1];
        *param_1 = uVar4;
        param_1[3] = uVar6;
        param_1[2] = uVar5;
        *(char *)((long)param_1 + 0xd) = (char)(uVar2 >> 2);
        templetSortbycore((uint)bVar1,auStack_1f8);
        memcpy(param_1 + 4,auStack_1d8,(long)(int)uVar2);
        templetSortbyX((int)uVar2 >> 2,param_1);
      }
      else {
        memcpy(param_1,param_2,(long)(int)param_3);
      }
      uVar4 = 0;
      *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) & 0xfb;
    }
    else {
      uVar4 = 2;
    }
  }
  else {
    uVar4 = 1;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


