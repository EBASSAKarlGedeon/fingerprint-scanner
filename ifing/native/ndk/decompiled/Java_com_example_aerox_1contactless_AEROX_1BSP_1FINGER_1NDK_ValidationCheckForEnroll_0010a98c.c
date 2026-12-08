
void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_ValidationCheckForEnroll
               (long *param_1,undefined8 param_2,int param_3,uint param_4,uint param_5,uint param_6,
               int param_7,long param_8,long param_9,long param_10)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  if (DAT_00118848 == '\x01') {
    uVar5 = 0xffffffff;
    if ((((param_7 < 1) || (param_3 < 1)) || ((int)param_4 < 1)) ||
       (((int)param_5 < 1 || ((int)param_6 < 1)))) goto LAB_0010ab98;
    uVar11 = 0;
    if (param_5 != 0) {
      uVar11 = 0x7fffffff / param_5;
    }
    if (((uVar11 < param_4) || (param_9 == 0)) || (param_8 == 0)) goto LAB_0010ab98;
    uVar11 = 0;
    if (param_6 != 0) {
      uVar11 = 0x7fffffff / param_6;
    }
    uVar1 = param_5 * param_4;
    if ((int)uVar11 < (int)uVar1) goto LAB_0010ab98;
    iVar4 = (**(code **)(*param_1 + 0x558))(param_1,param_8);
    if ((((int)param_6 <= iVar4) &&
        (iVar4 = (**(code **)(*param_1 + 0x558))(param_1,param_9), (int)param_6 <= iVar4)) &&
       (lVar6 = (**(code **)(*param_1 + 0x5e0))(param_1,param_8,0), lVar6 != 0)) {
      lVar7 = AEROX_BSP_MEMORY_ALLOC(uVar1 * param_6);
      if (lVar7 == 0) {
        (**(code **)(*param_1 + 0x620))(param_1,param_8,lVar6,2);
      }
      else {
        lVar8 = (**(code **)(*param_1 + 0x5d8))(param_1,param_9,0);
        if (lVar8 != 0) {
          uVar11 = 0;
          uVar5 = 0;
          do {
            uVar10 = *(ulong *)(lVar6 + uVar5 * 8);
            if (uVar10 == 0) {
LAB_0010ab4c:
              uVar5 = 0xffffffff;
              goto LAB_0010ac3c;
            }
            if (*(int *)PTR_AEROX_64BIT_OS_00114548 == 0) {
              uVar2 = ((uint)uVar10 & 0xff00ff00) >> 8 | ((uint)uVar10 & 0xff00ff) << 8;
              uVar10 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
            }
            else {
              uVar10 = uVar10 >> 0x10 & 0xffff0000 | uVar10 >> 0x30 |
                       (uVar10 >> 0x10 & 0xffff) << 0x20 | uVar10 << 0x30;
              if (uVar10 == 0xffffffffffffffff) goto LAB_0010ab4c;
            }
            memcpy((void *)(lVar7 + (ulong)uVar11),(void *)~uVar10,(ulong)uVar1);
            uVar5 = uVar5 + 1;
            uVar11 = uVar11 + uVar1;
          } while (param_6 != uVar5);
          if (param_10 != 0) {
            lVar9 = (**(code **)(*param_1 + 0x548))(param_1,param_10,0);
            if (lVar9 != 0) {
              __strcpy_chk(&local_b0,lVar9,0x40);
            }
            (**(code **)(*param_1 + 0x550))(param_1,param_10,lVar9);
          }
          uVar5 = AEROX_BSP_FINGER_API_ValidationCheckForEnroll
                            (param_3,param_4,param_5,(ulong)param_6,param_7,lVar7,lVar8,&local_b0);
          uVar5 = uVar5 & 0xffffffff;
LAB_0010ac3c:
          (**(code **)(*param_1 + 0x620))(param_1,param_8,lVar6,2);
          AEROX_BSP_MEMORY_FREE(lVar7);
          (**(code **)(*param_1 + 0x618))(param_1,param_9,lVar8,(uint)(uVar5 >> 0x1e) & 2);
          goto LAB_0010ab98;
        }
        (**(code **)(*param_1 + 0x620))(param_1,param_8,lVar6,2);
        AEROX_BSP_MEMORY_FREE(lVar7);
      }
    }
  }
  uVar5 = 0xffffffff;
LAB_0010ab98:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


