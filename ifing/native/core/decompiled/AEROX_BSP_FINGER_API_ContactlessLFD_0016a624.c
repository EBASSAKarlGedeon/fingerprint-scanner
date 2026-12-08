
int AEROX_BSP_FINGER_API_ContactlessLFD(int param_1,int param_2,void *param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  void *__src;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  uint uVar19;
  undefined8 uVar18;
  
  if (DAT_00237828 == 0) {
    return -2;
  }
  if (DAT_0023784c._3_1_ == '0') {
    return 100;
  }
  Aerox_UpdatePADRaw24Image(param_3,param_1,param_2);
  iVar5 = param_2 * param_1;
  uVar4 = 0x32;
  if (param_4 < 0x65) {
    uVar4 = param_4;
  }
  lVar7 = Aerox_CoreAPI_Mem_Alloc(0x32,iVar5);
  lVar8 = Aerox_CoreAPI_Mem_Alloc(iVar5 * 4);
  iVar6 = *(int *)PTR_mSW_Sharpness_Mode_00226850;
  if (iVar6 == 1) {
    pvVar9 = (void *)Aerox_CoreAPI_Mem_Alloc(iVar5 * 3);
    Aerox_Sharpness_Filter(param_1,param_2,0x18,param_3,pvVar9,0x10);
  }
  else {
    if (2 < param_2) {
      iVar13 = 0;
      iVar14 = 0;
      iVar6 = param_1 * 3 + 6;
      uVar16 = 1;
      do {
        if (2 < param_1) {
          lVar17 = 1;
          iVar3 = iVar6;
          do {
            pbVar1 = (byte *)((long)param_3 + (long)iVar3);
            lVar17 = lVar17 + 2;
            pbVar2 = (byte *)((long)param_3 + (long)(iVar3 + -3));
            iVar13 = iVar13 + 3;
            iVar3 = iVar3 + 6;
            uVar11 = (uint)*pbVar1;
            uVar10 = (uint)*pbVar2;
            uVar12 = (uint)pbVar2[2] - (uint)pbVar1[2];
            uVar15 = -uVar12;
            if (-1 < (int)uVar12) {
              uVar15 = uVar12;
            }
            uVar12 = (uint)pbVar1[1];
            if (6 < uVar15) {
              uVar15 = 7;
            }
            uVar19 = (uint)pbVar2[1];
            uVar18 = NEON_umin(CONCAT44((uVar12 - uVar19) +
                                        (uVar19 - uVar12) * 2 * (uint)(uVar12 < uVar19),
                                        (uVar11 - uVar10) +
                                        (uVar10 - uVar11) * 2 * (uint)(uVar11 < uVar10)),0x700000007
                               ,4);
            iVar14 = iVar14 + ((int)((ulong)uVar18 >> 0x20) + (int)uVar18 + uVar15) * 2;
          } while (lVar17 < param_1 + -1);
        }
        uVar16 = uVar16 + 2;
        iVar6 = iVar6 + param_1 * 6;
      } while (uVar16 < param_2 - 1);
      iVar6 = 0;
      if (iVar13 != 0) {
        iVar6 = iVar14 / iVar13;
      }
      if (iVar6 < 7) {
        pvVar9 = (void *)0x0;
        goto LAB_0016a87c;
      }
    }
    iVar5 = iVar5 * 3;
    uVar15 = iVar6 * 2 - 10;
    if ((int)uVar15 < 2) {
      uVar15 = 1;
    }
    if (9 < uVar15) {
      uVar15 = 10;
    }
    pvVar9 = (void *)Aerox_CoreAPI_Mem_Alloc(iVar5);
    if (pvVar9 == param_3) {
      __src = (void *)Aerox_CoreAPI_Mem_Alloc(iVar5);
      Aerox_Gaussian_Filter(param_1,param_2,0x18,param_3,__src,uVar15);
      memcpy(param_3,__src,(long)iVar5);
      pvVar9 = param_3;
      if (__src != (void *)0x0) {
        Aerox_CoreAPI_Mem_Free();
      }
    }
    else {
      Aerox_Gaussian_Filter(param_1,param_2,0x18,param_3,pvVar9,uVar15);
    }
  }
LAB_0016a87c:
  if (pvVar9 != (void *)0x0) {
    param_3 = pvVar9;
  }
  iVar6 = Aerox_Live_Finger_Detection(param_1,param_2,param_3,lVar7,lVar8,0x32,0x32,uVar4);
  __android_log_print(4,"AEROX_BSP_FINGER","Aerox_Live_Finger_Detection(), LFD Score = %d",iVar6);
  iVar5 = -0x3c;
  if (0x45 < iVar6) {
    iVar5 = iVar6;
  }
  if (lVar8 != 0) {
    Aerox_CoreAPI_Mem_Free(lVar8);
  }
  if (lVar7 != 0) {
    Aerox_CoreAPI_Mem_Free(lVar7);
  }
  if (pvVar9 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(pvVar9);
  }
  return iVar5;
}


