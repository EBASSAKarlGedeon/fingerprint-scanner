
int Java_com_example_aerox_1contactless_AEROX_1BSP_1FINGER_1NDK_SecurePAD
              (float param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
              undefined4 param_9,int param_10,undefined4 param_11)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  time_t tVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  float *pfVar12;
  
  if ((DAT_00118848 == '\x01') && (lVar6 = AEROX_BSP_MEMORY_ALLOC(0x2a300), lVar6 != 0)) {
    iVar3 = AEROX_BSP_FINGER_API_GetBioMode();
    pfVar12 = (float *)&DAT_00104eb0;
    lVar9 = 6;
    if (iVar3 == 3) {
      lVar9 = 1;
    }
    do {
      lVar7 = FUN_00109500(*pfVar12 * param_1,param_2,param_5,param_6,param_7,0xf0,0xf0,param_8,
                           param_9);
      if (lVar7 == 0) {
        AEROX_BSP_MEMORY_FREE(lVar6);
        return -1;
      }
      FUN_00109b18(param_2,param_10 != 1,0xf0,0xf0,lVar7,lVar6,0);
      iVar3 = AEROX_BSP_FINGER_API_ContactlessLFD(0xf0,0xf0,lVar6,param_11);
      if (0 < iVar3) break;
      pfVar12 = pfVar12 + 1;
      bVar2 = lVar9 != 0;
      lVar9 = lVar9 + -1;
    } while (bVar2);
    AEROX_BSP_MEMORY_FREE(lVar6);
    iVar4 = AEROX_BSP_FINGER_API_isEnrollMode();
    if (iVar4 != 1) {
      tVar8 = time((time_t *)0x0);
      if (iVar3 < 1) {
        iVar5 = AEROX_BSP_FINGER_API_GetBioMode();
        iVar4 = DAT_001188b8 + 1;
        if (iVar5 == 3) {
          if (DAT_001188b8 < 0x12) {
            uVar10 = 0;
          }
          else {
            iVar4 = DAT_001188b8 + 4;
            uVar10 = (ulong)(DAT_001188b8 - 0xe) / 3;
          }
          bVar2 = SBORROW4(iVar4,0xb4);
          iVar5 = iVar4 + -0xb4;
          iVar11 = 0xb4;
        }
        else {
          uVar1 = DAT_001188b8 - 4;
          iVar5 = DAT_001188b8 + 2;
          if (DAT_001188b8 < 6) {
            uVar1 = 0;
            iVar5 = iVar4;
          }
          iVar4 = iVar5;
          uVar10 = (ulong)uVar1;
          iVar11 = 0x3c;
          bVar2 = SBORROW4(iVar4,0x3c);
          iVar5 = iVar4 + -0x3c;
        }
        DAT_001188b8 = iVar4;
        if (iVar5 < 0 == bVar2) {
          DAT_001188b8 = iVar11;
        }
        if ((uVar10 != 0) && (DAT_001188b0 <= (long)(uVar10 + tVar8))) {
          DAT_001188b0 = uVar10 + tVar8;
        }
      }
      else {
        DAT_001188b8 = 0;
      }
      if (0 < (int)((uint)(DAT_001188b0 - tVar8) &
                   ((uint)(DAT_001188b0 - tVar8 >> 0x3f) ^ 0xffffffff))) {
        iVar3 = -0x2a1;
      }
    }
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}


