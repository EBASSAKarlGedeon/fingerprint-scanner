
/* WARNING: Type propagation algorithm not settling */

void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_MTE_1Match
               (long *param_1,undefined8 param_2,long param_3,undefined4 param_4,undefined4 param_5,
               ulong param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  time_t tVar9;
  int iVar10;
  ulong uVar11;
  long local_2d0;
  long local_2c8 [9];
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
  local_2c8[2] = 0;
  local_2c8[1] = 0;
  local_2c8[4] = 0;
  local_2c8[3] = 0;
  local_2c8[6] = 0;
  local_2c8[5] = 0;
  local_2c8[8] = 0;
  local_2c8[7] = 0;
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
      uVar11 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
    }
    else {
      uVar11 = param_6 << 0x30 |
               param_6 >> 0x30 | param_6 >> 0x10 & 0xffff0000 | (param_6 >> 0x10 & 0xffff) << 0x20;
    }
    local_2c8[0] = 0;
    piVar7 = (int *)(**(code **)(*param_1 + 0x5d8))(param_1,param_8,0);
    local_2d0 = 0;
    iVar4 = AEROX_BSP_FINGER_API_isEnrollMode();
    lVar8 = 10;
    if (iVar4 != 1) {
      lVar8 = 0x3c;
    }
    AEROX_SECURE_GET_OBJECT(param_7,0,local_2c8,&local_2d0);
    if (local_2d0 <= lVar8) {
      uVar5 = 0xffffffff;
      if ((uVar11 != 0xffffffffffffffff) && (local_2c8[0] != 0)) {
        if (param_3 != 0) {
          lVar8 = (**(code **)(*param_1 + 0x548))(param_1,param_3,0);
          if (lVar8 != 0) {
            __strcpy_chk(&local_270,lVar8,0x200);
          }
          (**(code **)(*param_1 + 0x550))(param_1,param_3,lVar8);
          FUN_0010833c(&local_270,local_2c8 + 1);
        }
        uVar5 = AEROX_BSP_FINGER_API_MTE_Match
                          (local_2c8 + 1,param_4,param_5,~uVar11,local_2c8[0],0,piVar7);
        iVar4 = AEROX_BSP_FINGER_API_isEnrollMode();
        if (iVar4 != 1) {
          iVar4 = *piVar7;
          tVar9 = time((time_t *)0x0);
          if (iVar4 == 1) {
            DAT_001188bc = 0;
          }
          else {
            iVar6 = AEROX_BSP_FINGER_API_GetBioMode();
            iVar4 = DAT_001188bc + 1;
            if (iVar6 == 3) {
              if (DAT_001188bc < 0x12) {
                uVar11 = 0;
              }
              else {
                iVar4 = DAT_001188bc + 4;
                uVar11 = (ulong)(DAT_001188bc - 0xe) / 3;
              }
              bVar3 = SBORROW4(iVar4,0xb4);
              iVar6 = iVar4 + -0xb4;
              iVar10 = 0xb4;
            }
            else {
              uVar1 = DAT_001188bc - 4;
              iVar6 = DAT_001188bc + 2;
              if (DAT_001188bc < 6) {
                uVar1 = 0;
                iVar6 = iVar4;
              }
              iVar4 = iVar6;
              uVar11 = (ulong)uVar1;
              iVar10 = 0x3c;
              bVar3 = SBORROW4(iVar4,0x3c);
              iVar6 = iVar4 + -0x3c;
            }
            DAT_001188bc = iVar4;
            if (iVar6 < 0 == bVar3) {
              DAT_001188bc = iVar10;
            }
            if ((uVar11 != 0) && (DAT_001188b0 <= (long)(uVar11 + tVar9))) {
              DAT_001188b0 = uVar11 + tVar9;
            }
          }
          if (0 < (int)((uint)(DAT_001188b0 - tVar9) &
                       ((uint)(DAT_001188b0 - tVar9 >> 0x3f) ^ 0xffffffff))) {
            uVar5 = 0xfffffd5f;
            goto LAB_0010b278;
          }
        }
        (**(code **)(*param_1 + 0x618))(param_1,param_8,piVar7,0);
      }
      goto LAB_0010b278;
    }
  }
  uVar5 = 0xffffffff;
LAB_0010b278:
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


