
void FUN_0016da78(long param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  undefined *puVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if (param_1 == 0) {
    uVar9 = 0xffffffff;
  }
  else {
    lVar10 = *(long *)(param_1 + 0x28);
    uVar9 = 0xffffffff;
    if (lVar10 != 0) {
      iVar8 = *(int *)(param_1 + 0x10);
      lVar13 = (long)*(int *)(param_1 + 0xc);
      *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
      puVar7 = PTR_mPalmprint_Mode_00226820;
      if (*(int *)(param_1 + 0xc) <= iVar8) {
        do {
          puVar2 = (undefined4 *)(*(long *)(lVar10 + 0x10) + lVar13 * 0x10);
          iVar12 = puVar2[1];
          if (0 < iVar12) {
            lVar11 = *(long *)(puVar2 + 2);
            lVar15 = 0;
            do {
              if ((*(int *)(lVar11 + lVar15 * 0x20) == *(int *)(param_1 + 0x14)) &&
                 (0 < *(int *)(lVar11 + lVar15 * 0x20 + 0x10))) {
                lVar14 = 0;
                lVar16 = 0;
                do {
                  iVar8 = *(int *)(param_1 + 0x18);
                  piVar3 = (int *)(*(long *)(lVar11 + lVar15 * 0x20 + 0x18) + lVar14);
                  iVar12 = *piVar3;
                  lVar11 = *(long *)(piVar3 + 2);
                  local_70 = 0;
                  if (DAT_00237828 == 0) {
                    iVar8 = -2;
                  }
                  else if (((((0x2f04 < iVar12 || 0x2f04 < iVar8) || lVar11 == 0) || iVar8 + -1 < 0)
                            == (((iVar12 < 0x2f05 && iVar8 < 0x2f05) && lVar11 != 0) &&
                               SBORROW4(iVar8,1)) && *(long *)(param_1 + 0x20) != 0) && 0 < iVar12)
                  {
                    iVar8 = OCTA_CoreAPI_CompareTwo
                                      (*(long *)(param_1 + 0x20),lVar11,(long)&local_70 + 4,
                                       &local_70,0);
                    if (*(int *)puVar7 != 0) {
                      uVar5 = (local_70._4_4_ + (int)local_70 * 10) - 0xa0;
                      if (0x270e < (int)uVar5) {
                        uVar5 = 9999;
                      }
                      local_70 = CONCAT44(uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU),(int)local_70);
                    }
                    if (iVar8 == 0) {
                      iVar8 = local_70._4_4_;
                    }
                    else {
                      __android_log_print(4,"AEROX_BSP_FINGER",
                                          "AEROX_BSP_FINGER_API_Match() FAIL(%d) !!!");
                      iVar8 = -0xfa;
                    }
                  }
                  else {
                    iVar8 = -1;
                  }
                  if (*(int *)(param_1 + 0x38) < iVar8) {
                    uVar4 = *puVar2;
                    *(int *)(param_1 + 0x38) = iVar8;
                    *(undefined4 *)(param_1 + 0x3c) = uVar4;
                  }
                  lVar11 = *(long *)(puVar2 + 2);
                  lVar16 = lVar16 + 1;
                  lVar14 = lVar14 + 0x20;
                } while (lVar16 < *(int *)(lVar11 + lVar15 * 0x20 + 0x10));
                iVar12 = puVar2[1];
              }
              lVar15 = lVar15 + 1;
            } while (lVar15 < iVar12);
            iVar8 = *(int *)(param_1 + 0x10);
          }
          bVar1 = lVar13 < iVar8;
          lVar13 = lVar13 + 1;
        } while (bVar1);
      }
      uVar9 = 0;
      *(undefined4 *)(param_1 + 0x40) = 1;
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


