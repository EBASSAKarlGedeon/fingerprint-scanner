
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mbedtls_sha256_ret(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  int local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  auVar5._8_8_ = _UNK_001270b8;
  auVar5._0_8_ = _DAT_001270b0;
  auVar2._8_8_ = _UNK_001270b8;
  auVar2._0_8_ = _DAT_001270b0;
  auVar4._0_4_ = -(uint)(param_4 == 0);
  auVar6._8_8_ = _UNK_00127318;
  auVar6._0_8_ = _DAT_00127310;
  auVar4._4_4_ = auVar4._0_4_;
  auVar4._8_4_ = auVar4._0_4_;
  auVar4._12_4_ = auVar4._0_4_;
  auVar3._8_8_ = _UNK_00127118;
  auVar3._0_8_ = _DAT_00127110;
  local_40 = 0;
  local_a0 = 0;
  auVar6 = _DAT_001273c0 ^ (_DAT_001273c0 ^ auVar6) & auVar4;
  auVar5 = auVar5 ^ (auVar2 ^ auVar3) & auVar4;
  uStack_78 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_90 = auVar6._8_8_;
  uStack_98 = auVar6._0_8_;
  local_80 = auVar5._8_8_;
  uStack_88 = auVar5._0_8_;
  local_38 = param_4;
  mbedtls_sha256_update_ret(&local_a0,param_1,param_2);
  mbedtls_sha256_finish_ret(&local_a0,param_3);
  mbedtls_platform_zeroize(&local_a0,0x6c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


