
void mbedtls_md_hmac_finish(long *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_88 [64];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (((param_1 == (long *)0x0) || (lVar4 = *param_1, lVar4 == 0)) ||
     (lVar5 = param_1[2], lVar5 == 0)) {
    uVar3 = 0xffffaf00;
  }
  else {
    iVar1 = *(int *)(lVar4 + 0x14);
    uVar3 = (**(code **)(lVar4 + 0x28))(param_1[1],auStack_88);
    if ((((int)uVar3 == 0) && (uVar3 = (**(code **)(*param_1 + 0x18))(param_1[1]), (int)uVar3 == 0))
       && ((uVar3 = (**(code **)(*param_1 + 0x20))
                              (param_1[1],lVar5 + iVar1,(long)*(int *)(*param_1 + 0x14)),
           (int)uVar3 == 0 &&
           (uVar3 = (**(code **)(*param_1 + 0x20))
                              (param_1[1],auStack_88,(long)*(int *)(*param_1 + 0x10)),
           (int)uVar3 == 0)))) {
      uVar3 = (**(code **)(*param_1 + 0x28))(param_1[1],param_2);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


