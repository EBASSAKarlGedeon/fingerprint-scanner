
void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_MTE_1Extract
               (long *param_1,undefined8 param_2,long param_3,int param_4,int param_5,uint param_6,
               undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  undefined4 uVar5;
  ulong *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong *puVar14;
  int iVar15;
  ulong uVar16;
  undefined4 local_2d4;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined4 local_290;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  uStack_238 = 0;
  local_240 = 0;
  uStack_228 = 0;
  uStack_230 = 0;
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  uStack_210 = 0;
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  uStack_1d8 = 0;
  local_1e0 = 0;
  uStack_1c8 = 0;
  uStack_1d0 = 0;
  uStack_1b8 = 0;
  local_1c0 = 0;
  uStack_1a8 = 0;
  uStack_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = 0;
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_248 = 0;
  local_250 = 0;
  uStack_268 = 0;
  local_270 = 0;
  uStack_258 = 0;
  uStack_260 = 0;
  uStack_278 = 0;
  local_280 = 0;
  local_290 = 0;
  uStack_2c8 = 0;
  local_2d0 = 0;
  uStack_2b8 = 0;
  uStack_2c0 = 0;
  uStack_2a8 = 0;
  local_2b0 = 0;
  uStack_298 = 0;
  uStack_2a0 = 0;
  if (DAT_00118848 == '\x01') {
    puVar6 = (ulong *)(**(code **)(*param_1 + 0x5e0))(param_1,param_7,0);
    iVar1 = param_5 * param_4;
    lVar7 = AEROX_BSP_MEMORY_ALLOC(iVar1 * param_6);
    uVar8 = (**(code **)(*param_1 + 0x5d8))(param_1,param_8,0);
    puVar9 = (undefined8 *)(**(code **)(*param_1 + 0x5e0))(param_1,param_9,0);
    local_2d4 = 0;
    lVar10 = AEROX_BSP_MEMORY_CALLOC(64000,1);
    puVar4 = PTR_AEROX_64BIT_OS_00114548;
    if (0 < (int)param_6) {
      iVar15 = 0;
      uVar16 = (ulong)param_6;
      puVar14 = puVar6;
      do {
        uVar13 = *puVar14;
        if (uVar13 == 0) {
          uVar5 = 0xffffffff;
          goto LAB_0010b110;
        }
        uVar2 = ((uint)uVar13 & 0xff00ff00) >> 8 | ((uint)uVar13 & 0xff00ff) << 8;
        uVar13 = uVar13 << 0x30 |
                 uVar13 >> 0x30 | uVar13 >> 0x10 & 0xffff0000 | (uVar13 >> 0x10 & 0xffff) << 0x20;
        if (*(int *)puVar4 == 0) {
          uVar13 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
        }
        memcpy((void *)(lVar7 + iVar15),(void *)~uVar13,(long)iVar1);
        uVar16 = uVar16 - 1;
        iVar15 = iVar15 + iVar1;
        puVar14 = puVar14 + 1;
      } while (uVar16 != 0);
    }
    if (param_3 != 0) {
      lVar11 = (**(code **)(*param_1 + 0x548))(param_1,param_3,0);
      if (lVar11 != 0) {
        __strcpy_chk(&local_280,lVar11,0x200);
      }
      (**(code **)(*param_1 + 0x550))(param_1,param_3,lVar11);
      FUN_0010833c(&local_280,&local_2d0);
    }
    uVar5 = AEROX_BSP_FINGER_API_MTE_Extract
                      (&local_2d0,param_4,param_5,param_6,lVar7,uVar8,&local_2d4,lVar10);
    uVar12 = AEROX_SECURE_CREATE_OBJECT(local_2d4,lVar10,0);
    *puVar9 = uVar12;
    if (lVar10 != 0) {
      AEROX_BSP_MEMORY_FREE(lVar10);
    }
    (**(code **)(*param_1 + 0x620))(param_1,param_7,puVar6,2);
    if (lVar7 != 0) {
      AEROX_BSP_MEMORY_FREE(lVar7);
    }
    (**(code **)(*param_1 + 0x618))(param_1,param_8,uVar8,0);
    (**(code **)(*param_1 + 0x620))(param_1,param_9,puVar9,0);
  }
  else {
    uVar5 = 0xffffffff;
  }
LAB_0010b110:
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


