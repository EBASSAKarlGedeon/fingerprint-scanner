
void Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_MTE_1GetAuthenticationToken
               (long *param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  ulong uVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0 [2];
  undefined8 auStack_b0 [7];
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_78 = 0;
  local_70 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_c0[1] = 0;
  local_c0[0] = 0;
  auStack_b0[1] = 0;
  auStack_b0[0] = 0;
  auStack_b0[3] = 0;
  auStack_b0[2] = 0;
  auStack_b0[5] = 0;
  auStack_b0[4] = 0;
  if (DAT_00118848 != '\x01') {
    iVar5 = -1;
    goto LAB_0010d49c;
  }
  lVar6 = (**(code **)(*param_1 + 0x5c0))(param_1,param_4,0);
  iVar5 = -1;
  if ((0x10 < param_3 - 0x10) || (lVar6 == 0)) goto LAB_0010d49c;
  iVar5 = AEROX_BSP_FINGER_API_MTE_GetAuthenticationToken(&local_78);
  if (iVar5 == 0) {
    local_c0[1] = 0;
    local_c0[0] = 0;
    auStack_b0[1] = 0;
    auStack_b0[0] = 0;
    auStack_b0[3] = 0;
    auStack_b0[2] = 0;
    auStack_b0[5] = 0;
    auStack_b0[4] = 0;
    uVar7 = __strlen_chk(local_c0,0x40);
    uVar15 = (ulong)param_3;
    if (uVar7 < uVar15) {
      iVar16 = 1;
      do {
        iVar2 = (int)local_78 * iVar16;
        iVar1 = -iVar2;
        if (-1 < iVar2) {
          iVar1 = iVar2;
        }
        Aerox_Integer2HexaString(iVar1,&local_100);
        lVar8 = __strlen_chk(local_c0,0x40);
        lVar9 = __strlen_chk(&local_100,0x40);
        if (0x3f < (ulong)(lVar9 + lVar8)) break;
        __strcat_chk(local_c0,&local_100,0x40);
        iVar2 = local_78._4_4_ * iVar16;
        iVar1 = -iVar2;
        if (-1 < iVar2) {
          iVar1 = iVar2;
        }
        Aerox_Integer2HexaString(iVar1,&local_100);
        lVar8 = __strlen_chk(local_c0,0x40);
        lVar9 = __strlen_chk(&local_100,0x40);
        if (0x3f < (ulong)(lVar9 + lVar8)) break;
        __strcat_chk(local_c0,&local_100,0x40);
        iVar2 = (int)local_70 * iVar16;
        iVar1 = -iVar2;
        if (-1 < iVar2) {
          iVar1 = iVar2;
        }
        Aerox_Integer2HexaString(iVar1,&local_100);
        lVar8 = __strlen_chk(local_c0,0x40);
        lVar9 = __strlen_chk(&local_100,0x40);
        if (0x3f < (ulong)(lVar9 + lVar8)) break;
        __strcat_chk(local_c0,&local_100,0x40);
        iVar2 = local_70._4_4_ * iVar16;
        iVar1 = -iVar2;
        if (-1 < iVar2) {
          iVar1 = iVar2;
        }
        Aerox_Integer2HexaString(iVar1,&local_100);
        lVar8 = __strlen_chk(local_c0,0x40);
        lVar9 = __strlen_chk(&local_100,0x40);
        if (0x3f < (ulong)(lVar9 + lVar8)) break;
        __strcat_chk(local_c0,&local_100,0x40);
        uVar7 = __strlen_chk(local_c0,0x40);
        if (uVar15 < uVar7) {
          *(undefined1 *)((long)local_c0 + uVar15) = 0;
        }
        uVar7 = __strlen_chk(local_c0,0x40);
        iVar16 = iVar16 + 1;
      } while (uVar7 < uVar15);
      if ((int)param_3 < 1) goto LAB_0010d480;
    }
    uVar7 = 0;
    if ((7 < param_3) && (0x1f < (ulong)(lVar6 - (long)local_c0))) {
      if (param_3 < 0x20) {
        uVar10 = 0;
      }
      else {
        uVar7 = uVar15 & 0x20;
        puVar12 = (undefined8 *)(lVar6 + 0x10);
        puVar11 = auStack_b0;
        uVar10 = uVar7;
        do {
          puVar4 = puVar11 + -1;
          uVar17 = puVar11[-2];
          uVar19 = puVar11[1];
          uVar18 = *puVar11;
          uVar10 = uVar10 - 0x20;
          puVar11 = puVar11 + 4;
          puVar12[-1] = *puVar4;
          puVar12[-2] = uVar17;
          puVar12[1] = uVar19;
          *puVar12 = uVar18;
          puVar12 = puVar12 + 4;
        } while (uVar10 != 0);
        if (uVar7 == uVar15) goto LAB_0010d480;
        uVar10 = uVar7;
        if ((param_3 & 0x18) == 0) goto LAB_0010d460;
      }
      uVar7 = uVar15 & 0x38;
      lVar8 = uVar10 - uVar7;
      puVar12 = (undefined8 *)((long)local_c0 + uVar10);
      puVar11 = (undefined8 *)(lVar6 + uVar10);
      do {
        lVar8 = lVar8 + 8;
        *puVar11 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar11 = puVar11 + 1;
      } while (lVar8 != 0);
      if (uVar7 == uVar15) goto LAB_0010d480;
    }
LAB_0010d460:
    lVar8 = uVar15 - uVar7;
    puVar13 = (undefined1 *)(lVar6 + uVar7);
    puVar14 = (undefined1 *)((long)local_c0 + uVar7);
    do {
      lVar8 = lVar8 + -1;
      *puVar13 = *puVar14;
      puVar13 = puVar13 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar8 != 0);
  }
  else {
    __android_log_print(6,"AEROX_BSP_FINGER_NDK","MTE_GetAuthenticationToken( nRet: %d )",iVar5);
  }
LAB_0010d480:
  (**(code **)(*param_1 + 0x600))(param_1,param_4,lVar6,0);
LAB_0010d49c:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


