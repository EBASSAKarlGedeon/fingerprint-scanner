
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mbedtls_md5_ret(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_80 = 0;
  uStack_68 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  local_60 = 0;
  local_30 = 0;
  uStack_70 = _UNK_00126b78;
  uStack_78 = _DAT_00126b70;
  mbedtls_md5_update_ret(&local_80,param_1,param_2);
  mbedtls_md5_finish_ret(&local_80,param_3);
  mbedtls_platform_zeroize(&local_80,0x58);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


