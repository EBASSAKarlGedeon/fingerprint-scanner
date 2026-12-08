
void FUN_001686d8(int param_1,int param_2,int param_3,undefined1 *param_4,int *param_5,long param_6,
                 undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  char *pcVar12;
  long lVar13;
  uint uVar14;
  int local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  iVar1 = param_3 * param_2;
  local_68 = *(long *)(lVar2 + 0x28);
  local_6c = 0;
  if ((DAT_002376f4 == 1) && (0 < (int)DAT_0022bf38)) {
    uVar11 = 0;
LAB_0016876c:
    if (((char *)(&DAT_00237870)[uVar11 * 4] == (char *)0x0) ||
       ((&DAT_00237858)[uVar11 * 8] != param_9)) goto LAB_00168760;
    if (0 < iVar1) {
      lVar13 = 0;
      pcVar12 = (char *)(&DAT_00237870)[uVar11 * 4];
      while (param_4[lVar13] == *pcVar12) {
        lVar13 = lVar13 + 6;
        pcVar12 = pcVar12 + 1;
        if (iVar1 <= (int)lVar13) goto LAB_001687ac;
      }
      goto LAB_00168760;
    }
LAB_001687ac:
    iVar5 = (&DAT_00237864)[uVar11 * 8];
    *param_5 = iVar5;
    if (0 < iVar5) {
      lVar13 = 0;
      do {
        *(byte *)(param_6 + lVar13) = ~*(byte *)((&DAT_00237868)[uVar11 * 4] + lVar13);
        lVar13 = lVar13 + 1;
      } while (lVar13 < *param_5);
    }
    iVar5 = (&DAT_00237860)[uVar11 * 8] + (&DAT_0023785c)[uVar11 * 8] * 1000;
    if (0 < iVar5) goto LAB_00168858;
  }
LAB_001687f4:
  iVar5 = OCTA_CoreAPI_initGlobal(param_2,param_3,500,param_9);
  if (iVar5 == 0) {
    uVar7 = 0x46;
    if (*(int *)PTR_mPalmprint_Mode_00226820 != 1) {
      uVar7 = 0x3c;
    }
    iVar5 = OCTA_CoreAPI_Process_Ext(param_4,param_6,param_5,param_9,param_8,param_7,uVar7,500);
    if (iVar5 == 0) {
      OCTA_CoreAPI_GetFeatNum_From_Template(param_6,&local_6c);
      iVar5 = OCTA_CoreAPI_CalcQuality(param_2,param_3,param_4,param_6);
      if (*(int *)PTR_mPalmprint_Mode_00226820 == 1) {
        iVar5 = (iVar5 * 0x69) / 100;
      }
      iVar5 = iVar5 * iVar5 * iVar5;
      uVar14 = iVar5 / 8000;
      if (99 < (int)uVar14) {
        uVar14 = 100;
      }
      if (param_1 == 1) {
        if (DAT_002376ec < 1) {
          iVar5 = -0x75;
          goto LAB_00168858;
        }
        OCTA_CoreAPI_PIEncoder(*param_5,param_6);
      }
      OCTA_CoreAPI_freeGlobalMem();
      iVar4 = local_6c;
      if (DAT_002376f4 == 1) {
        lVar13 = (long)(int)(&DAT_0022bf3c)[DAT_00237a98];
        if ((&DAT_00237870)[lVar13 * 4] != 0) {
          Aerox_CoreAPI_Mem_Free();
          (&DAT_00237870)[lVar13 * 4] = 0;
        }
        uVar6 = Aerox_CoreAPI_Mem_Alloc(iVar1 / 6);
        (&DAT_00237870)[lVar13 * 4] = uVar6;
        if (0 < iVar1) {
          uVar11 = (ulong)((iVar1 - 1U) / 6 + 1);
          puVar8 = (undefined1 *)(&DAT_00237870)[lVar13 * 4];
          do {
            uVar11 = uVar11 - 1;
            *puVar8 = *param_4;
            puVar8 = puVar8 + 1;
            param_4 = param_4 + 6;
          } while (uVar11 != 0);
        }
        iVar1 = *param_5;
        lVar9 = (&DAT_00237868)[lVar13 * 4];
        (&DAT_00237864)[lVar13 * 8] = iVar1;
        if (lVar9 != 0) {
          Aerox_CoreAPI_Mem_Free(lVar9);
          iVar1 = (&DAT_00237864)[lVar13 * 8];
          (&DAT_00237868)[lVar13 * 4] = 0;
        }
        uVar6 = Aerox_CoreAPI_Mem_Alloc(iVar1);
        iVar1 = *param_5;
        (&DAT_00237868)[lVar13 * 4] = uVar6;
        if (0 < iVar1) {
          lVar10 = (&DAT_00237868)[lVar13 * 4];
          lVar9 = 0;
          do {
            *(byte *)(lVar10 + lVar9) = ~*(byte *)(param_6 + lVar9);
            lVar9 = lVar9 + 1;
          } while (lVar9 < *param_5);
        }
        (&DAT_00237858)[lVar13 * 8] = param_9;
        (&DAT_0023785c)[lVar13 * 8] = iVar4;
        uVar3 = DAT_0022bf38;
        (&DAT_00237860)[lVar13 * 8] = uVar14;
        iVar1 = 0;
        if (uVar3 != 0) {
          iVar1 = (DAT_00237a98 + 1) / (int)uVar3;
        }
        DAT_00237a98 = (DAT_00237a98 + 1) - iVar1 * uVar3;
      }
      if (iVar5 < 400000) {
        uVar14 = uVar14 - ((0x32 - uVar14) * (0x32 - uVar14)) / 100;
        uVar14 = uVar14 & ((int)uVar14 >> 0x1f ^ 0xffffffffU);
      }
      __android_log_print(4,"AEROX_BSP_FINGER",
                          "Aerox_FeatureExtraction(), FeatureNo = %d, QualityScore = %d, TemplateSize = %d(MAX:%d)"
                          ,local_6c,uVar14,*param_5,param_9);
      iVar5 = uVar14 + local_6c * 1000;
      goto LAB_00168858;
    }
  }
  iVar5 = -200;
LAB_00168858:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
LAB_00168760:
  uVar11 = uVar11 + 1;
  if (uVar11 == DAT_0022bf38) goto LAB_001687f4;
  goto LAB_0016876c;
}


