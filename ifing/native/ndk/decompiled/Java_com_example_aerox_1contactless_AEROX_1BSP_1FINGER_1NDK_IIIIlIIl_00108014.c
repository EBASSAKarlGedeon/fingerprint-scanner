
void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_IIIIlIIl
               (long *param_1,undefined8 param_2,long param_3,undefined4 param_4,undefined4 param_5,
               ulong param_6,undefined8 param_7,undefined8 param_8,long param_9,long param_10,
               long param_11)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined4 local_280;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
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
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  local_280 = 0;
  uStack_2b8 = 0;
  local_2c0 = 0;
  uStack_2a8 = 0;
  uStack_2b0 = 0;
  uStack_298 = 0;
  local_2a0 = 0;
  uStack_288 = 0;
  uStack_290 = 0;
  uStack_268 = 0;
  local_270 = 0;
  uStack_258 = 0;
  uStack_260 = 0;
  uStack_248 = 0;
  local_250 = 0;
  uStack_238 = 0;
  uStack_240 = 0;
  uStack_228 = 0;
  local_230 = 0;
  uStack_218 = 0;
  uStack_220 = 0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  uStack_200 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  uStack_1e0 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  if (DAT_00118848 == '\x01') {
    if (*(int *)PTR_AEROX_64BIT_OS_00114548 == 0) {
      uVar1 = ((uint)param_6 & 0xff00ff00) >> 8 | ((uint)param_6 & 0xff00ff) << 8;
      uVar8 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
    }
    else {
      uVar8 = param_6 << 0x30 |
              param_6 >> 0x30 | param_6 >> 0x10 & 0xffff0000 | (param_6 >> 0x10 & 0xffff) << 0x20;
    }
    uVar4 = (**(code **)(*param_1 + 0x5d8))(param_1,param_7,0);
    uVar5 = (**(code **)(*param_1 + 0x5c0))(param_1,param_8,0);
    uVar9 = 0;
    uVar10 = 0;
    if (param_9 != 0 && param_10 != 0) {
      uVar9 = (**(code **)(*param_1 + 0x5d8))(param_1,param_9,0);
      uVar10 = (**(code **)(*param_1 + 0x5c0))(param_1,param_10,0);
    }
    lVar6 = 0;
    if (param_11 != 0) {
      lVar6 = (**(code **)(*param_1 + 0x5d8))(param_1,param_11,0);
    }
    if (param_3 != 0) {
      lVar7 = (**(code **)(*param_1 + 0x548))(param_1,param_3,0);
      if (lVar7 != 0) {
        __strcpy_chk(&local_270,lVar7,0x200);
      }
      (**(code **)(*param_1 + 0x550))(param_1,param_3,lVar7);
      FUN_0010833c(&local_270,&local_2c0);
    }
    uVar3 = AEROX_BSP_FINGER_API_ExtractSTD
                      (&local_2c0,param_4,param_5,~uVar8,uVar4,uVar5,uVar9,uVar10,lVar6);
    (**(code **)(*param_1 + 0x618))(param_1,param_7,uVar4,0);
    (**(code **)(*param_1 + 0x600))(param_1,param_8,uVar5,0);
    if (param_9 != 0 && param_10 != 0) {
      (**(code **)(*param_1 + 0x618))(param_1,param_9,uVar9,0);
      (**(code **)(*param_1 + 0x600))(param_1,param_10,uVar10,0);
    }
    if (lVar6 != 0) {
      (**(code **)(*param_1 + 0x618))(param_1,param_11,lVar6,0);
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


