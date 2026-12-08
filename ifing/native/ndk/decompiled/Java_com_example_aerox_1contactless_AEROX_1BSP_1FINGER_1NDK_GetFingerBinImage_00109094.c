
void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_GetFingerBinImage
               (long *param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5,
               undefined8 param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9,
               undefined1 param_10,long param_11)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  if (DAT_00118848 == '\x01') {
    uVar4 = (**(code **)(*param_1 + 0x5c0))(param_1,param_5,0);
    puVar5 = (ulong *)(**(code **)(*param_1 + 0x5e0))(param_1,param_6,0);
    uVar6 = AEROX_BSP_MEMORY_ALLOC(param_4 * param_3);
    if (*(int *)PTR_AEROX_64BIT_OS_00114548 == 0) {
      uVar1 = ((uint)uVar6 & 0xff00ff00) >> 8 | ((uint)uVar6 & 0xff00ff) << 8;
      uVar8 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
    }
    else {
      uVar8 = uVar6 << 0x30 |
              uVar6 >> 0x30 | uVar6 >> 0x10 & 0xffff0000 | (uVar6 >> 0x10 & 0xffff) << 0x20;
    }
    *puVar5 = ~uVar8;
    if (param_11 != 0) {
      lVar7 = (**(code **)(*param_1 + 0x548))(param_1,param_11,0);
      if (lVar7 != 0) {
        __strcpy_chk(&local_b0,lVar7,0x40);
      }
      (**(code **)(*param_1 + 0x550))(param_1,param_11,lVar7);
    }
    lVar7 = __strlen_chk(&local_b0,0x40);
    if (lVar7 != 0) {
      __strcpy_chk(&DAT_0011886c,&local_b0,0x40);
    }
    uVar3 = AEROX_BSP_FINGER_API_GetFingerBinImage
                      (param_3,param_4,uVar4,uVar6,param_7,param_8,param_9,param_10,&local_b0);
    (**(code **)(*param_1 + 0x600))(param_1,param_5,uVar4,2);
    (**(code **)(*param_1 + 0x620))(param_1,param_6,puVar5,0);
  }
  else {
    uVar3 = 0xffffffff;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


