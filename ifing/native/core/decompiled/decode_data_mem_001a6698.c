
void decode_data_mem(uint *param_1,long param_2,long param_3,long param_4,long param_5,
                    undefined8 param_6,undefined8 param_7,undefined8 param_8,short *param_9)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  ushort local_70 [2];
  ushort local_6c [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar3 = getc_nextbits_wsq(local_6c,param_9,param_6,param_7,param_8,1);
  if ((int)uVar3 == 0) {
    if (*param_9 == 0) {
      uVar5 = (uint)local_6c[0];
      if (*(int *)(param_3 + 4) < (int)(uint)local_6c[0]) {
        lVar2 = 2;
        do {
          lVar4 = lVar2;
          uVar3 = getc_nextbits_wsq(local_70,param_9,param_6,param_7,param_8,1);
          if ((int)uVar3 != 0) goto LAB_001a67b0;
          if (*param_9 != 0) goto LAB_001a6710;
          uVar5 = (uint)local_70[0] + uVar5 * 2;
          uVar6 = uVar5 & 0xffff;
          lVar2 = lVar4 + 1;
        } while (*(int *)(param_3 + lVar4 * 4) < (int)uVar6);
      }
      else {
        lVar4 = 1;
        uVar6 = uVar5;
      }
      uVar5 = (uint)*(byte *)(param_5 +
                             (int)((*(int *)(param_4 + lVar4 * 4) + uVar6) -
                                  *(int *)(param_2 + lVar4 * 4)));
    }
    else {
LAB_001a6710:
      uVar5 = 0xffffffff;
    }
    uVar3 = 0;
    *param_1 = uVar5;
  }
LAB_001a67b0:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


