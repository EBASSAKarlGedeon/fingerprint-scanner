
int FUN_001d49b4(int *param_1,undefined1 param_2,undefined1 *param_3,ulong param_4)

{
  long lVar1;
  int iVar2;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 auStack_88 [64];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (0x40 < param_4) {
    iVar2 = mbedtls_sha512_ret(param_3,param_4,auStack_88,0);
    if (iVar2 != 0) goto LAB_001d4a74;
    param_4 = 0x40;
    param_3 = auStack_88;
  }
  local_8b = (undefined1)param_4;
  local_8c = param_2;
  if (*param_1 == 0) {
    iVar2 = mbedtls_sha512_starts_ret(param_1 + 2,0);
    if (iVar2 != 0) goto LAB_001d4a74;
  }
  *param_1 = 1;
  iVar2 = mbedtls_sha512_update_ret(param_1 + 2,&local_8c,2);
  if (iVar2 == 0) {
    iVar2 = mbedtls_sha512_update_ret(param_1 + 2,param_3,param_4);
  }
LAB_001d4a74:
  mbedtls_platform_zeroize(auStack_88,0x40);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


