
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mbedtls_sha1_ret(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_90 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  local_44 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_80 = _UNK_00126b78;
  uStack_88 = _DAT_00126b70;
  local_78 = 0xc3d2e1f0;
  mbedtls_sha1_update_ret(&local_90,param_1,param_2);
  mbedtls_sha1_finish_ret(&local_90,param_3);
  mbedtls_platform_zeroize(&local_90,0x5c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


