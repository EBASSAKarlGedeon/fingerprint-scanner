
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mbedtls_sha512_ret(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  long lVar1;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  ulong local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_c0 = _DAT_00127220;
  uStack_b8 = _UNK_00127228;
  local_d0 = _DAT_00126d50;
  uStack_c8 = _UNK_00126d58;
  uStack_e0 = _DAT_00127180;
  uStack_d8 = _UNK_00127188;
  local_f0 = _DAT_00126dc0;
  uStack_e8 = _UNK_00126dc8;
  if (param_4 != 0) {
    uStack_c0 = _DAT_00126be0;
    uStack_b8 = _UNK_00126be8;
    local_d0 = _DAT_00126e00;
    uStack_c8 = _UNK_00126e08;
    uStack_e0 = _DAT_00127320;
    uStack_d8 = _UNK_00127328;
    local_f0 = _DAT_00127440;
    uStack_e8 = _UNK_00127448;
  }
  local_30 = (ulong)param_4;
  mbedtls_sha512_update_ret(&local_100,param_1,param_2);
  mbedtls_sha512_finish_ret(&local_100,param_3);
  mbedtls_platform_zeroize(&local_100,0xd8);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}


