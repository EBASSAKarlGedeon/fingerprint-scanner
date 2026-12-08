
/* WARNING: Type propagation algorithm not settling */

int FUN_00168e4c(int param_1,int *param_2,long param_3,long param_4,int *param_5,long param_6,
                int param_7,undefined4 param_8,uint param_9,uint param_10)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar3 = *(int *)PTR_MAX_OCTA_TEMPLATE_SIZE_PALM_00226838;
  iVar5 = iVar3;
  if (*(int *)PTR_mPalmprint_Mode_00226820 != 1) {
    iVar5 = *(int *)PTR_MAX_OCTA_TEMPLATE_SIZE_FINGER_00226828;
  }
  if (DAT_00237828 == 0) {
    return -2;
  }
  if (param_2 == (int *)0x0) {
    return -1;
  }
  if (param_3 == 0) {
    return -1;
  }
  if (param_5 == (int *)0x0) {
    return -1;
  }
  if (param_6 == 0) {
    return -1;
  }
  if (param_7 <= iVar3) {
    iVar3 = param_7;
  }
  iVar4 = 300;
  if (299 < param_7) {
    iVar4 = iVar3;
  }
  if (param_7 != 0) {
    iVar5 = iVar4;
  }
  iVar3 = iVar5;
  if (param_1 == 0) {
    *param_5 = 0;
    iVar4 = OCTA_CoreAPI_Get_Iso_BufferSize_From_OCTA(param_3,0,iVar5);
    while (iVar5 < iVar4) {
      if (iVar3 < 0x3abc) {
        if (iVar3 < 0x2f04) {
          if (iVar3 < 0x546) {
            if (iVar3 < 0x44c) {
              if (iVar3 < 1000) {
                if (iVar3 < 0x352) {
                  if (iVar3 < 700) {
                    if (iVar3 < 600) {
                      if (iVar3 < 500) {
                        bVar2 = iVar3 < 400;
                        iVar3 = 300;
                        if (bVar2) {
                          iVar3 = -1;
                        }
                      }
                      else {
                        iVar3 = 400;
                      }
                    }
                    else {
                      iVar3 = 500;
                    }
                  }
                  else {
                    iVar3 = 600;
                  }
                }
                else {
                  iVar3 = 700;
                }
              }
              else {
                iVar3 = 0x352;
              }
            }
            else {
              iVar3 = 1000;
            }
          }
          else {
            iVar3 = 0x44c;
          }
        }
        else {
          iVar3 = 0x546;
        }
      }
      else {
        iVar3 = 0x2f04;
      }
      iVar4 = OCTA_CoreAPI_Get_Iso_BufferSize_From_OCTA(param_3,0,iVar3);
    }
    if (param_4 != 0) {
      iVar4 = OCTA_CoreAPI_Get_Iso_BufferSize_From_OCTA(param_3,param_4,iVar3);
    }
  }
  else {
    if (param_1 != 2) {
      if (param_1 == 1) {
        *param_2 = 0;
        iVar3 = OCTA_CoreAPI_Get_OCTA_BufferSize_From_Iso(param_10,param_9,param_6,iVar5);
        if (iVar3 < 1) {
          uVar6 = 0;
          do {
            iVar3 = OCTA_CoreAPI_Get_OCTA_BufferSize_From_Iso(param_10,uVar6,param_6,iVar5);
            uVar1 = uVar6;
            if (0 < iVar3) break;
            bVar2 = uVar6 < 10;
            uVar6 = uVar6 + 1;
            uVar1 = param_9;
          } while (bVar2);
LAB_00169188:
          param_9 = uVar1;
          if (iVar3 < 1) {
            return -0x73;
          }
        }
      }
      else {
        *param_2 = 0;
        iVar3 = OCTA_CoreAPI_Get_OCTA_BufferSize_From_Ansi(param_10,param_9,param_6,iVar5);
        if (iVar3 < 1) {
          uVar6 = 0;
          do {
            iVar3 = OCTA_CoreAPI_Get_OCTA_BufferSize_From_Ansi(param_10,uVar6,param_6,iVar5);
            uVar1 = uVar6;
            if (0 < iVar3) break;
            bVar2 = uVar6 < 10;
            uVar6 = uVar6 + 1;
            uVar1 = param_9;
          } while (bVar2);
          goto LAB_00169188;
        }
      }
      *param_2 = iVar3;
      goto joined_r0x0016925c;
    }
    *param_5 = 0;
    iVar4 = OCTA_CoreAPI_Get_Ansi_BufferSize_From_OCTA(param_3,0,iVar5);
    while (iVar5 < iVar4) {
      if (iVar3 < 0x3abc) {
        if (iVar3 < 0x2f04) {
          if (iVar3 < 0x546) {
            if (iVar3 < 0x44c) {
              if (iVar3 < 1000) {
                if (iVar3 < 0x352) {
                  if (iVar3 < 700) {
                    if (iVar3 < 600) {
                      if (iVar3 < 500) {
                        bVar2 = iVar3 < 400;
                        iVar3 = 300;
                        if (bVar2) {
                          iVar3 = -1;
                        }
                      }
                      else {
                        iVar3 = 400;
                      }
                    }
                    else {
                      iVar3 = 500;
                    }
                  }
                  else {
                    iVar3 = 600;
                  }
                }
                else {
                  iVar3 = 700;
                }
              }
              else {
                iVar3 = 0x352;
              }
            }
            else {
              iVar3 = 1000;
            }
          }
          else {
            iVar3 = 0x44c;
          }
        }
        else {
          iVar3 = 0x546;
        }
      }
      else {
        iVar3 = 0x2f04;
      }
      iVar4 = OCTA_CoreAPI_Get_Ansi_BufferSize_From_OCTA(param_3,0,iVar3);
    }
    if (param_4 != 0) {
      iVar4 = OCTA_CoreAPI_Get_Ansi_BufferSize_From_OCTA(param_3,param_4,iVar3);
    }
  }
  if (iVar4 < 1) {
    return -0x73;
  }
  *param_5 = iVar4;
  iVar5 = iVar3;
joined_r0x0016925c:
  if (param_1 == 0) {
    if (param_4 != 0) {
      param_10 = OCTA_CoreAPI_Iso2OCTA_MultiView(0xffffffff,param_9,param_4,0,0);
      param_10 = param_10 & ((int)param_10 >> 0x1f ^ 0xffffffffU);
      if (0xe < param_10) {
        param_10 = 0xf;
      }
    }
    iVar3 = OCTA_CoreAPI_OCTA2Iso_MultiView
                      (param_8,param_9,param_10,9,0,0,param_3,param_4,param_6,iVar5);
  }
  else if (param_1 == 2) {
    if (param_4 != 0) {
      param_10 = OCTA_CoreAPI_Ansi2OCTA_MultiView(0xffffffff,param_9,param_4,0,0);
      param_10 = param_10 & ((int)param_10 >> 0x1f ^ 0xffffffffU);
      if (0xe < param_10) {
        param_10 = 0xf;
      }
    }
    iVar3 = OCTA_CoreAPI_OCTA2Ansi_MultiView
                      (param_8,param_9,param_10,9,0,0,param_3,param_4,param_6,iVar5);
  }
  else if (param_1 == 1) {
    iVar3 = OCTA_CoreAPI_Iso2OCTA_MultiView();
  }
  else {
    iVar3 = OCTA_CoreAPI_Ansi2OCTA_MultiView(param_10,param_9,param_6,param_3,iVar5);
  }
  iVar5 = -0x73;
  if (-1 < iVar3) {
    iVar5 = iVar3;
  }
  return iVar5;
}


