
void FUN_001d4ab4(long param_1)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  int *piVar6;
  long local_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(int *)(param_1 + 0xe0) == 0) {
    uVar4 = 0xffffffc0;
  }
  else {
    if (*(int *)(param_1 + 0xe0) < 1) {
      uVar4 = 0xffffffc3;
    }
    else {
      uVar5 = 0;
      bVar2 = false;
      piVar6 = (int *)(param_1 + 0x108);
      do {
        local_d0 = 0;
        if (*piVar6 == 1) {
          bVar2 = true;
        }
        uVar3 = (**(code **)(piVar6 + -8))(*(undefined8 *)(piVar6 + -6),auStack_c8,0x80,&local_d0);
        if (uVar3 != 0) {
          uVar4 = (ulong)uVar3;
          goto LAB_001d4b8c;
        }
        if (local_d0 != 0) {
          uVar4 = FUN_001d49b4(param_1,uVar5 & 0xffffffff,auStack_c8);
          if ((int)uVar4 != 0) goto LAB_001d4b9c;
          *(long *)(piVar6 + -4) = *(long *)(piVar6 + -4) + local_d0;
        }
        uVar5 = uVar5 + 1;
        piVar6 = piVar6 + 10;
      } while ((long)uVar5 < (long)*(int *)(param_1 + 0xe0));
      uVar3 = 0xffffffc3;
      if (bVar2) {
        uVar3 = 0;
      }
      uVar4 = (ulong)uVar3;
    }
LAB_001d4b8c:
    mbedtls_platform_zeroize(auStack_c8,0x80);
  }
LAB_001d4b9c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


