
void FUN_001e4150(undefined8 *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  double *pdVar2;
  double *__dest;
  double *pdVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  double *pdVar8;
  ulong uVar9;
  long lVar10;
  double *pdVar11;
  long *plVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  __less local_c8;
  undefined6 local_c7;
  char cStack_c1;
  char cStack_c0;
  undefined6 uStack_bf;
  char cStack_b9;
  char cStack_b8;
  undefined2 uStack_b7;
  undefined5 uStack_b5;
  double *local_b0;
  double *local_a8;
  double *local_a0;
  undefined1 uStack_91;
  __less *local_90;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  uVar5 = *(ulong *)(param_3 + 0x18);
  local_b0 = (double *)0x0;
  local_a8 = (double *)0x0;
  local_a0 = (double *)0x0;
  if (uVar5 != 0) {
    if (uVar5 >> 0x3d == 0) {
      pdVar2 = operator_new(uVar5 * 8);
      plVar12 = *(long **)(param_3 + 0x10);
      pdVar8 = pdVar2 + uVar5;
      goto joined_r0x001e41c0;
    }
    FUN_001e2df4(&local_b0);
LAB_001e4710:
    FUN_001e2df4(&local_e0);
LAB_001e4718:
    FUN_001e2df4(&local_f8);
    FUN_001e473c();
    return;
  }
  plVar12 = *(long **)(param_3 + 0x10);
  pdVar8 = local_a0;
  pdVar2 = local_b0;
joined_r0x001e41c0:
  pdVar3 = pdVar2;
  local_b0 = pdVar2;
  local_a8 = pdVar2;
  local_a0 = pdVar8;
  if (plVar12 != (long *)0x0) {
    do {
      while (dVar16 = (double)plVar12[5], pdVar3 < pdVar8) {
        dVar14 = 1.0;
        if (dVar16 <= 1.0) {
          dVar14 = dVar16;
        }
        dVar13 = 0.0;
        if (0.0 <= dVar16) {
          dVar13 = dVar14;
        }
        pdVar11 = pdVar3 + 1;
        *pdVar3 = dVar13;
        plVar12 = (long *)*plVar12;
        pdVar3 = pdVar11;
        if (plVar12 == (long *)0x0) goto LAB_001e42d4;
      }
      lVar10 = (long)pdVar3 - (long)pdVar2 >> 3;
      uVar5 = lVar10 + 1;
      if (uVar5 >> 0x3d != 0) {
        local_a8 = pdVar3;
        FUN_001e2df4(&local_b0);
LAB_001e46fc:
        local_a8 = pdVar3;
                    /* WARNING: Subroutine does not return */
        FUN_001df0d4();
      }
      uVar6 = (long)pdVar8 - (long)pdVar2 >> 2;
      if (uVar6 <= uVar5) {
        uVar6 = uVar5;
      }
      if (0x7ffffffffffffff7 < (ulong)((long)pdVar8 - (long)pdVar2)) {
        uVar6 = 0x1fffffffffffffff;
      }
      if (uVar6 == 0) {
        __dest = (double *)0x0;
      }
      else {
        if (uVar6 >> 0x3d != 0) goto LAB_001e46fc;
        __dest = operator_new(uVar6 << 3);
      }
      dVar14 = 0.0;
      if ((0.0 <= dVar16) && (dVar14 = 1.0, dVar16 <= 1.0)) {
        dVar14 = (double)plVar12[5];
      }
      pdVar8 = __dest + uVar6;
      pdVar11 = __dest + lVar10 + 1;
      __dest[lVar10] = dVar14;
      memcpy(__dest,pdVar2,(long)pdVar3 - (long)pdVar2);
      local_b0 = __dest;
      local_a0 = pdVar8;
      if (pdVar2 != (double *)0x0) {
        operator_delete(pdVar2);
      }
      plVar12 = (long *)*plVar12;
      pdVar2 = __dest;
      pdVar3 = pdVar11;
    } while (plVar12 != (long *)0x0);
LAB_001e42d4:
    local_a8 = pdVar11;
    if (pdVar2 != pdVar11) {
      dVar16 = 0.0;
      uVar5 = ((long)pdVar11 - (long)pdVar2) - 8;
      pdVar8 = pdVar2;
      if (uVar5 < 8) {
LAB_001e4334:
        do {
          pdVar3 = pdVar8 + 1;
          dVar16 = dVar16 + *pdVar8;
          pdVar8 = pdVar3;
        } while (pdVar3 != pdVar11);
      }
      else {
        uVar6 = (uVar5 >> 3) + 1;
        pdVar8 = pdVar2 + 1;
        uVar9 = uVar6 & 0x3ffffffffffffffe;
        uVar7 = uVar9;
        do {
          pdVar3 = pdVar8 + -1;
          dVar14 = *pdVar8;
          uVar7 = uVar7 - 2;
          pdVar8 = pdVar8 + 2;
          dVar16 = dVar16 + *pdVar3 + dVar14;
        } while (uVar7 != 0);
        pdVar8 = pdVar2 + uVar9;
        if (uVar6 != uVar9) goto LAB_001e4334;
      }
      dVar14 = (double)(ulong)((long)pdVar11 - (long)pdVar2 >> 3);
      dVar16 = dVar16 / dVar14;
      dVar13 = 0.0;
      if (uVar5 < 8) {
LAB_001e43bc:
        do {
          pdVar8 = pdVar2 + 1;
          dVar13 = dVar13 + (*pdVar2 - dVar16) * (*pdVar2 - dVar16);
          pdVar2 = pdVar8;
        } while (pdVar8 != pdVar11);
      }
      else {
        uVar5 = (uVar5 >> 3) + 1;
        pdVar8 = pdVar2 + 1;
        uVar7 = uVar5 & 0x3ffffffffffffffe;
        pdVar2 = pdVar2 + uVar7;
        uVar6 = uVar7;
        do {
          pdVar3 = pdVar8 + -1;
          dVar15 = *pdVar8;
          uVar6 = uVar6 - 2;
          pdVar8 = pdVar8 + 2;
          dVar13 = dVar13 + (*pdVar3 - dVar16) * (*pdVar3 - dVar16) +
                   (dVar15 - dVar16) * (dVar15 - dVar16);
        } while (uVar6 != 0);
        if (uVar5 != uVar7) goto LAB_001e43bc;
      }
      *(undefined4 *)(param_1 + 4) = 0x3f800000;
      local_c8 = (__less)0x1e;
      cStack_b8 = 0;
      local_c7 = (undefined6)s_QualityMap_Mean_00129526._0_7_;
      cStack_c1 = SUB71(s_QualityMap_Mean_00129526._0_7_,6);
      cStack_c0 = s_QualityMap_Mean_00129526[7];
      uStack_bf = (undefined6)s_QualityMap_Mean_00129526._8_7_;
      cStack_b9 = SUB71(s_QualityMap_Mean_00129526._8_7_,6);
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      local_90 = &local_c8;
      lVar10 = FUN_001dfe5c(param_1,&local_c8,&DAT_0014f860,&local_90,&uStack_91);
      *(double *)(lVar10 + 0x28) = dVar16;
      if (((byte)local_c8 & 1) != 0) {
        operator_delete((void *)CONCAT53(uStack_b5,CONCAT21(uStack_b7,cStack_b8)));
      }
      local_c8 = (__less)0x22;
      uStack_b7 = 0x76;
      uStack_bf = (undefined6)s_QualityMap_StdDev_00128181._8_8_;
      cStack_b9 = SUB81(s_QualityMap_StdDev_00128181._8_8_,6);
      cStack_b8 = SUB81(s_QualityMap_StdDev_00128181._8_8_,7);
      local_c7 = (undefined6)s_QualityMap_StdDev_00128181._0_8_;
      cStack_c1 = SUB81(s_QualityMap_StdDev_00128181._0_8_,6);
      cStack_c0 = SUB81(s_QualityMap_StdDev_00128181._0_8_,7);
      local_90 = &local_c8;
      lVar10 = FUN_001dfe5c(param_1,&local_c8,&DAT_0014f860,&local_90,&uStack_91);
      *(double *)(lVar10 + 0x28) = SQRT(dVar13 / dVar14);
      if (((byte)local_c8 & 1) != 0) {
        operator_delete((void *)CONCAT53(uStack_b5,CONCAT21(uStack_b7,cStack_b8)));
      }
      pdVar2 = local_a8;
      pdVar8 = local_b0;
      dVar16 = 0.0;
      local_d8 = 0;
      uStack_d0 = 0;
      local_e0 = 0;
      uVar5 = (long)local_a8 - (long)local_b0;
      if (uVar5 == 0) {
        pdVar3 = (double *)0x0;
      }
      else {
        if ((long)uVar5 < 0) goto LAB_001e4710;
        pdVar3 = operator_new(uVar5);
        memcpy(pdVar3,pdVar8,uVar5);
        if (pdVar2 != pdVar8) {
          std::__ndk1::__sort<std::__ndk1::__less<double,double>&,double*>
                    (pdVar3,(double *)((long)pdVar3 + uVar5),&local_c8);
          uVar6 = (uVar5 >> 3) - 1;
          dVar14 = (double)uVar6 * DAT_0012bfa0;
          iVar4 = (int)dVar14;
          if ((ulong)(long)iVar4 < uVar6) {
            dVar16 = pdVar3[iVar4];
            dVar16 = dVar16 + ((pdVar3 + iVar4)[1] - dVar16) * (dVar14 - (double)iVar4);
          }
          else {
            dVar16 = ((double *)((long)pdVar3 + uVar5))[-1];
          }
        }
      }
      local_c8 = (__less)0x1c;
      local_90 = &local_c8;
      local_c7._0_1_ = s_QualityMap_P90_00128193[0];
      local_c7._1_1_ = s_QualityMap_P90_00128193[1];
      local_c7._2_1_ = s_QualityMap_P90_00128193[2];
      local_c7._3_1_ = s_QualityMap_P90_00128193[3];
      local_c7._4_1_ = s_QualityMap_P90_00128193[4];
      local_c7._5_1_ = s_QualityMap_P90_00128193[5];
      cStack_c1 = (char)s_QualityMap_P90_00128193._6_2_;
      cStack_c0 = SUB21(s_QualityMap_P90_00128193._6_2_,1);
      uStack_bf._0_1_ = s_QualityMap_P90_00128193[8];
      uStack_bf._1_1_ = s_QualityMap_P90_00128193[9];
      uStack_bf._2_1_ = s_QualityMap_P90_00128193[10];
      uStack_bf._3_1_ = s_QualityMap_P90_00128193[0xb];
      uStack_bf._4_1_ = s_QualityMap_P90_00128193[0xc];
      uStack_bf._5_1_ = s_QualityMap_P90_00128193[0xd];
      cStack_b9 = '\0';
      lVar10 = FUN_001dfe5c(param_1,&local_c8,&DAT_0014f860,&local_90,&uStack_91);
      *(double *)(lVar10 + 0x28) = dVar16;
      if (((byte)local_c8 & 1) != 0) {
        operator_delete((void *)CONCAT53(uStack_b5,CONCAT21(uStack_b7,cStack_b8)));
      }
      if (pdVar3 != (double *)0x0) {
        operator_delete(pdVar3);
      }
      pdVar2 = local_a8;
      pdVar8 = local_b0;
      dVar16 = 0.0;
      local_f8 = 0;
      uStack_f0 = 0;
      local_e8 = 0;
      uVar5 = (long)local_a8 - (long)local_b0;
      if (uVar5 == 0) {
        pdVar3 = (double *)0x0;
      }
      else {
        if ((long)uVar5 < 0) goto LAB_001e4718;
        pdVar3 = operator_new(uVar5);
        memcpy(pdVar3,pdVar8,uVar5);
        if (pdVar2 != pdVar8) {
          std::__ndk1::__sort<std::__ndk1::__less<double,double>&,double*>
                    (pdVar3,(double *)((long)pdVar3 + uVar5),&local_c8);
          uVar6 = (uVar5 >> 3) - 1;
          dVar14 = (double)uVar6 * DAT_0012bf58;
          iVar4 = (int)dVar14;
          if ((ulong)(long)iVar4 < uVar6) {
            dVar16 = pdVar3[iVar4];
            dVar16 = dVar16 + ((pdVar3 + iVar4)[1] - dVar16) * (dVar14 - (double)iVar4);
          }
          else {
            dVar16 = ((double *)((long)pdVar3 + uVar5))[-1];
          }
        }
      }
      local_c8 = (__less)0x1c;
      local_90 = &local_c8;
      local_c7._0_1_ = s_QualityMap_P10_00128b7b[0];
      local_c7._1_1_ = s_QualityMap_P10_00128b7b[1];
      local_c7._2_1_ = s_QualityMap_P10_00128b7b[2];
      local_c7._3_1_ = s_QualityMap_P10_00128b7b[3];
      local_c7._4_1_ = s_QualityMap_P10_00128b7b[4];
      local_c7._5_1_ = s_QualityMap_P10_00128b7b[5];
      cStack_c1 = (char)s_QualityMap_P10_00128b7b._6_2_;
      cStack_c0 = SUB21(s_QualityMap_P10_00128b7b._6_2_,1);
      uStack_bf._0_1_ = s_QualityMap_P10_00128b7b[8];
      uStack_bf._1_1_ = s_QualityMap_P10_00128b7b[9];
      uStack_bf._2_1_ = s_QualityMap_P10_00128b7b[10];
      uStack_bf._3_1_ = s_QualityMap_P10_00128b7b[0xb];
      uStack_bf._4_1_ = s_QualityMap_P10_00128b7b[0xc];
      uStack_bf._5_1_ = s_QualityMap_P10_00128b7b[0xd];
      cStack_b9 = '\0';
      lVar10 = FUN_001dfe5c(param_1,&local_c8,&DAT_0014f860,&local_90,&uStack_91);
      *(double *)(lVar10 + 0x28) = dVar16;
      if (((byte)local_c8 & 1) != 0) {
        operator_delete((void *)CONCAT53(uStack_b5,CONCAT21(uStack_b7,cStack_b8)));
      }
      if (pdVar3 != (double *)0x0) {
        operator_delete(pdVar3);
      }
      goto LAB_001e46a8;
    }
  }
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
LAB_001e46a8:
  if (local_b0 != (double *)0x0) {
    local_a8 = local_b0;
    operator_delete(local_b0);
  }
  if (*(long *)(lVar1 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


