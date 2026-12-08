
int AEROX_BSP_FINGER_API_ValidationCheckForEnroll
              (int param_1,uint param_2,uint param_3,uint param_4,int param_5,long param_6,
              undefined8 *param_7,undefined8 param_8)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  bool bVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  uint uVar19;
  int iVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  uint *puVar27;
  int *piVar28;
  uint *puVar29;
  int local_d4;
  int *local_c0;
  undefined1 auStack_a8 [4];
  uint local_a4;
  int local_a0 [6];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  long local_70;
  ulong uVar20;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  if (DAT_00237828 == 0) {
    local_d4 = -2;
    goto LAB_0016ade4;
  }
  local_d4 = -1;
  if ((((param_1 < 1) || ((int)param_2 < 1)) || ((int)param_3 < 1)) ||
     (((int)param_4 < 1 || (param_5 < 1)))) goto LAB_0016ade4;
  uVar12 = 0;
  if (param_3 != 0) {
    uVar12 = 0x7fffffff / param_3;
  }
  if (((uVar12 < param_2) || (param_7 == (undefined8 *)0x0)) || (param_6 == 0)) goto LAB_0016ade4;
  uVar12 = 0;
  if (param_4 != 0) {
    uVar12 = 0x7fffffff / param_4;
  }
  uVar3 = param_3 * param_2;
  if ((int)uVar12 < (int)uVar3) goto LAB_0016ade4;
  uVar8 = Aerox_DeviceID2Int(param_8);
  lVar10 = Aerox_CoreAPI_Mem_Alloc(uVar3 * param_4);
  if (lVar10 == 0) goto LAB_0016ade4;
  lVar22 = 0;
  uVar24 = (ulong)param_4;
  uVar14 = uVar24;
  do {
    Aerox_ImageDecode(uVar3,param_6 + lVar22,lVar10 + lVar22,uVar8);
    uVar14 = uVar14 - 1;
    lVar22 = lVar22 + (ulong)uVar3;
  } while (uVar14 != 0);
  local_88 = 0;
  uStack_80 = 0;
  piVar28 = (int *)PTR_MAX_OCTA_TEMPLATE_SIZE_FINGER_00226828;
  piVar1 = (int *)PTR_MAX_OCTA_TEMPLATE_SIZE_PALM_00226838;
  if ((DAT_00237708 & 8) != 0) {
    piVar28 = (int *)PTR_MAX_FEATURE_SIZE_FINGER_00226840;
    piVar1 = (int *)PTR_MAX_FEATURE_SIZE_PALM_00226830;
  }
  bVar7 = *(int *)PTR_mPalmprint_Mode_00226820 != 1;
  uVar12 = 0x46;
  if (bVar7) {
    uVar12 = 0x19;
  }
  iVar21 = 0x14e6;
  if (bVar7) {
    iVar21 = 0x1518;
    piVar1 = piVar28;
  }
  uVar13 = 0xfa;
  if (bVar7) {
    uVar13 = 0x96;
  }
  local_78 = 0;
  local_a0[0] = 0;
  local_a0[1] = 0;
  local_a0[2] = 0;
  local_a0[3] = 0;
  local_a0[4] = 0;
  local_a0[5] = 0;
  if (param_4 - 1 == 0 || (int)param_4 < 1) {
LAB_0016b1d8:
    local_d4 = -0x46;
  }
  else {
    iVar17 = *piVar1;
    uVar9 = param_5 * param_4;
    uVar14 = (ulong)uVar9;
    DAT_0022bf38 = uVar9;
    if (0 < (int)uVar9) {
      if (uVar9 == 1) {
        uVar18 = 0;
      }
      else {
        uVar18 = uVar14 & 0x7ffffffe;
        uVar20 = 0;
        do {
          uVar19 = (uint)uVar20;
          uVar16 = 0;
          if (param_4 != 0) {
            uVar16 = uVar19 / param_4;
          }
          iVar15 = uVar16 + uVar19 * param_5;
          uVar16 = 0;
          if (param_4 != 0) {
            uVar16 = (uVar19 + 1) / param_4;
          }
          iVar4 = uVar16 + (uVar19 | 1) * param_5;
          iVar2 = 0;
          if (uVar9 != 0) {
            iVar2 = iVar15 / (int)uVar9;
          }
          iVar5 = 0;
          if (uVar9 != 0) {
            iVar5 = iVar4 / (int)uVar9;
          }
          uVar23 = uVar20 + 2;
          (&DAT_0022bf3c)[uVar20] = iVar15 - iVar2 * uVar9;
          (&DAT_0022bf40)[uVar20] = iVar4 - iVar5 * uVar9;
          uVar20 = uVar23;
        } while (uVar18 != uVar23);
        if (uVar18 == uVar14) goto LAB_0016ae8c;
      }
      do {
        uVar16 = 0;
        if (param_4 != 0) {
          uVar16 = (uint)uVar18 / param_4;
        }
        iVar15 = uVar16 + (uint)uVar18 * param_5;
        iVar4 = 0;
        if (uVar9 != 0) {
          iVar4 = iVar15 / (int)uVar9;
        }
        (&DAT_0022bf3c)[uVar18] = iVar15 - iVar4 * uVar9;
        uVar18 = uVar18 + 1;
      } while (uVar14 != uVar18);
    }
LAB_0016ae8c:
    memset(param_7,0,(ulong)param_4 << 2);
    lVar11 = Aerox_CoreAPI_Mem_Alloc(iVar17 * param_4);
    lVar26 = (long)iVar17;
    uVar14 = 0;
    local_d4 = 0;
    lVar25 = lVar10;
    lVar22 = lVar11;
    do {
      uVar9 = FUN_001686d8(DAT_00237708 >> 0x1f,param_2,param_3,lVar25,auStack_a8,lVar22,0,0,iVar17)
      ;
      if (-1 < (int)uVar9) {
        local_a4 = uVar9 % 1000;
        uVar16 = uVar9 / 1000;
        if (uVar12 <= uVar9 / 1000 && uVar16 <= uVar13 + 0x1e) {
          if (uVar16 < uVar12 + 0x14) {
            iVar15 = (uVar12 + 0x14) - local_a4;
LAB_0016aef4:
            iVar4 = -iVar15;
            if (-1 < iVar15) {
              iVar4 = iVar15;
            }
            local_a4 = (int)((100 - iVar4) * local_a4) / 100;
          }
          else if (uVar13 < uVar16) {
            iVar15 = uVar13 - local_a4;
            goto LAB_0016aef4;
          }
          *(uint *)((long)param_7 + uVar14 * 4) = local_a4;
          local_d4 = local_d4 + 1;
        }
      }
      uVar14 = uVar14 + 1;
      lVar22 = lVar22 + lVar26;
      lVar25 = lVar25 + (ulong)uVar3;
    } while (uVar24 != uVar14);
    local_c0 = (int *)((ulong)local_a0 | 4);
    puVar27 = (uint *)((ulong)&local_88 | 4);
    uVar14 = 1;
    uVar18 = 0;
    lVar22 = lVar11;
    do {
      lVar22 = lVar22 + lVar26;
      uVar20 = uVar18 + 1;
      if (uVar20 < uVar24) {
        uVar23 = uVar24;
        lVar25 = lVar22;
        piVar28 = local_c0;
        puVar29 = puVar27;
        do {
          if (0 < *(int *)((long)param_7 + uVar18 * 4)) {
            OCTA_CoreAPI_CompareTwo(lVar11 + uVar18 * lVar26,lVar25,&local_a4,0,0);
            if ((int)local_a4 < 0xf0) {
              local_a4 = 0;
            }
            else {
              uVar3 = *(uint *)((long)&local_88 + uVar18 * 4);
              local_a0[uVar18] = local_a0[uVar18] + 1;
              uVar12 = local_a4;
              if ((int)local_a4 <= (int)uVar3) {
                uVar12 = uVar3;
              }
              *(uint *)((long)&local_88 + uVar18 * 4) = uVar12;
              uVar3 = *puVar29;
              *piVar28 = *piVar28 + 1;
              uVar12 = local_a4;
              if ((int)local_a4 <= (int)uVar3) {
                uVar12 = uVar3;
              }
              *puVar29 = uVar12;
            }
          }
          uVar23 = uVar23 - 1;
          piVar28 = piVar28 + 1;
          puVar29 = puVar29 + 1;
          lVar25 = lVar25 + lVar26;
        } while (uVar14 != uVar23);
      }
      uVar14 = uVar14 + 1;
      puVar27 = puVar27 + 1;
      local_c0 = local_c0 + 1;
      uVar18 = uVar20;
    } while (uVar20 != param_4 - 1);
    uVar14 = 0;
    iVar15 = 0;
    iVar17 = 0;
    do {
      iVar4 = *(int *)((long)param_7 + uVar14 * 4);
      if (0 < iVar4) {
        iVar2 = *(int *)((long)&local_88 + uVar14 * 4);
        if (iVar2 < 0xf0) {
          *(int *)((long)param_7 + uVar14 * 4) = (iVar2 * iVar4) / 0xf0;
        }
        else if (iVar2 - iVar21 != 0 && iVar21 <= iVar2) {
          if (iVar17 == 1) {
            iVar5 = 0;
            if (12000 - iVar21 != 0) {
              iVar5 = ((iVar2 - iVar21) * iVar4) / (12000 - iVar21);
            }
            *(int *)((long)param_7 + uVar14 * 4) = iVar4 - iVar5;
          }
          iVar17 = iVar17 + 1;
        }
        iVar4 = local_a0[uVar14];
        if (iVar4 < 2) {
          iVar4 = 0;
        }
        iVar15 = iVar4 + iVar15;
      }
      uVar14 = uVar14 + 1;
    } while (uVar24 != uVar14);
    if (lVar11 != 0) {
      Aerox_CoreAPI_Mem_Free();
    }
    if (iVar15 < param_1 + -2) {
      local_d4 = local_d4 + -2;
      *param_7 = 0;
    }
    if (local_d4 < 1) goto LAB_0016b1d8;
  }
  Aerox_CoreAPI_Mem_Free(lVar10);
LAB_0016ade4:
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return local_d4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


