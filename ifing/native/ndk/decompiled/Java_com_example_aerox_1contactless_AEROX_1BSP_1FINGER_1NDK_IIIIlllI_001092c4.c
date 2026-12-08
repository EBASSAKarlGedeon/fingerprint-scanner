
void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_IIIIlllI
               (undefined4 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,int param_10,undefined8 param_11,undefined4 param_12,
               undefined4 param_13,undefined1 param_14,undefined1 param_15)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long local_80;
  
  lVar2 = tpidr_el0;
  local_80 = *(long *)(lVar2 + 0x28);
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  iVar3 = AEROX_BSP_FINGER_API_GetBioMode();
  if ((iVar3 == 3) && (DAT_00118868._2_1_ < '\0')) {
    iVar3 = 2000;
  }
  else {
    iVar3 = 600;
  }
  lVar5 = AEROX_BSP_MEMORY_ALLOC(iVar3 * iVar3);
  uVar6 = AEROX_BSP_MEMORY_ALLOC(iVar3 * iVar3);
  puVar7 = (ulong *)(**(code **)(*param_2 + 0x5e0))(param_2,param_11,0);
  if (DAT_00118848 == '\x01') {
    if (*(int *)PTR_AEROX_64BIT_OS_00114548 == 0) {
      uVar1 = ((uint)uVar6 & 0xff00ff00) >> 8 | ((uint)uVar6 & 0xff00ff) << 8;
      uVar10 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
    }
    else {
      uVar10 = uVar6 << 0x30 |
               uVar6 >> 0x30 | uVar6 >> 0x10 & 0xffff0000 | (uVar6 >> 0x10 & 0xffff) << 0x20;
    }
    *puVar7 = ~uVar10;
    FUN_00107734(param_2,param_4,&local_c0);
    uVar8 = FUN_00109500(param_1,param_2,param_5,param_6,param_7,iVar3,iVar3,param_8,param_9);
    FUN_00109b18(param_2,param_10 != 1,iVar3,iVar3,uVar8,0,lVar5);
    lVar9 = __strlen_chk(&local_c0,0x40);
    if (lVar9 != 0) {
      __strcpy_chk(&DAT_0011886c,&local_c0,0x40);
    }
    uVar4 = AEROX_BSP_FINGER_API_GetFingerBinImage
                      (iVar3,iVar3,lVar5,uVar6,param_12,param_13,param_14,param_15,&local_c0);
    if (lVar5 != 0) {
      AEROX_BSP_MEMORY_FREE(lVar5);
    }
    (**(code **)(*param_2 + 0x620))(param_2,param_11,puVar7,0);
  }
  else {
    uVar4 = 0xffffffff;
  }
  if (*(long *)(lVar2 + 0x28) == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


