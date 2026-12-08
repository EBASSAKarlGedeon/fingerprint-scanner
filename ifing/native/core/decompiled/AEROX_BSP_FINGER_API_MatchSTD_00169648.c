
uint AEROX_BSP_FINGER_API_MatchSTD
               (int param_1,int param_2,long param_3,int param_4,long param_5,int param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 uVar13;
  uint uVar14;
  int iVar15;
  byte bVar16;
  int local_5ec8;
  uint uStack_5ec4;
  undefined8 local_5ec0;
  int local_5eb8;
  int iStack_5eb4;
  undefined8 local_5eb0;
  int iStack_5ea8;
  int iStack_5ea4;
  int iStack_5ea0;
  int iStack_5e9c;
  int iStack_5e98;
  int local_5e94;
  int iStack_5e90;
  undefined8 uStack_5e8c;
  undefined1 auStack_5e78 [12036];
  undefined1 auStack_2f74 [12036];
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  local_5ec0 = 0;
  local_5eb8 = param_4;
  iStack_5eb4 = param_2;
  memset(auStack_2f74,0,0x2f04);
  memset(auStack_5e78,0,0x2f04);
  local_5ec8 = 0;
  uStack_5ec4 = 0;
  puVar2 = (undefined4 *)PTR_MAX_OCTA_TEMPLATE_SIZE_PALM_00226838;
  if (*(int *)PTR_mPalmprint_Mode_00226820 != 1) {
    puVar2 = (undefined4 *)PTR_MAX_OCTA_TEMPLATE_SIZE_FINGER_00226828;
  }
  uVar3 = *puVar2;
  uStack_5e8c = 0xffffffffffffffff;
  iStack_5e90 = -1;
  iStack_5ea8 = -1;
  iStack_5ea4 = -1;
  local_5eb0 = 0xffffffffffffffff;
  iStack_5e98 = -1;
  local_5e94 = -1;
  iStack_5ea0 = -1;
  iStack_5e9c = -1;
  if (DAT_00237828 == 0) {
    uVar9 = 0xfffffffe;
  }
  else {
    uVar9 = 0xffffffff;
    if ((((0 < param_2) && (param_3 != 0)) && (0 < param_4)) && (param_5 != 0)) {
      if (param_1 == 2) {
        uVar13 = 1;
      }
      else {
        if (param_1 != 3) {
          uVar9 = 0xffffff94;
          goto LAB_00169ae8;
        }
        uVar13 = 3;
      }
      uVar12 = 0;
      uVar9 = 0;
      do {
        if (param_1 == 3) {
          iVar5 = OCTA_CoreAPI_Ansi2OCTA_MultiView(0xffffffff,uVar12 & 0xffffffff,param_3,0,0);
joined_r0x001697cc:
          if (0 < iVar5) {
            uVar11 = *(uint *)((long)&local_5eb0 + uVar12 * 4);
            iVar15 = 0;
            do {
              uVar11 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
              uVar14 = 0;
              do {
                if (((param_6 == 1) || (uVar12 == uVar14)) || ((uVar12 == 0 || (uVar14 == 0)))) {
                  if (param_1 == 3) {
                    iVar6 = OCTA_CoreAPI_Ansi2OCTA_MultiView(0xffffffff,uVar14,param_5,0,0);
                  }
                  else {
                    if (param_1 != 2) goto LAB_001697f0;
                    iVar6 = OCTA_CoreAPI_Iso2OCTA_MultiView(0xffffffff,uVar14,param_5,0,0);
                  }
                  if (0 < iVar6) {
                    iVar10 = 0;
                    do {
                      iVar7 = FUN_00168e4c(uVar13,&local_5ec0,auStack_5e78,0,&local_5eb8,param_5,
                                           uVar3,0,uVar14,iVar10);
                      if (iVar7 != 0) {
LAB_00169a90:
                        *(uint *)((long)&local_5eb0 + uVar12 * 4) = uVar11;
LAB_00169ae0:
                        uVar9 = 0xffffff05;
                        goto LAB_00169ae8;
                      }
                      iVar7 = OCTA_CoreAPI_IsValid_OCTATemplate
                                        (local_5ec0 & 0xffffffff,auStack_5e78);
                      if (iVar7 != 0) {
                        pcVar8 = "Invalid OCT Template(TemplateSize2=%d) Fail !!!";
                        *(uint *)((long)&local_5eb0 + uVar12 * 4) = uVar11;
                        uVar3 = (undefined4)local_5ec0;
LAB_00169ad8:
                        __android_log_print(4,"AEROX_BSP_FINGER",pcVar8,uVar3);
                        goto LAB_00169ae0;
                      }
                      iVar7 = FUN_00168e4c(uVar13,(long)&local_5ec0 + 4,auStack_2f74,0,&iStack_5eb4,
                                           param_3,uVar3,0,(int)uVar12,iVar15);
                      if (iVar7 != 0) goto LAB_00169a90;
                      iVar7 = OCTA_CoreAPI_IsValid_OCTATemplate(local_5ec0._4_4_,auStack_2f74);
                      if (iVar7 != 0) {
                        *(uint *)((long)&local_5eb0 + uVar12 * 4) = uVar11;
                        pcVar8 = "Invalid OCT Template(TemplateSize1=%d) Fail !!!";
                        uVar3 = local_5ec0._4_4_;
                        goto LAB_00169ad8;
                      }
                      if (param_6 == 2) {
                        iVar7 = OCTA_CoreAPI_CompareTwo
                                          (auStack_2f74,auStack_5e78,&uStack_5ec4,&local_5ec8,0);
                        if (*(int *)PTR_mPalmprint_Mode_00226820 == 1) {
                          iVar1 = local_5ec8;
                          if (local_5ec8 < 0x11) {
                            iVar1 = 0x10;
                          }
                          uStack_5ec4 = (uStack_5ec4 + iVar1 * 10) - 0xa0;
                          if (0x270e < (int)uStack_5ec4) {
                            uStack_5ec4 = 9999;
                          }
                          uStack_5ec4 = uStack_5ec4 & ((int)uStack_5ec4 >> 0x1f ^ 0xffffffffU);
                        }
                        __android_log_print(4,"AEROX_BSP_FINGER",
                                            "AEROX_BSP_FINGER_API_MatchSTD(), F_Index = %d(view: %d/%d), F_Index = %d(view: %d/%d), Score=%d, HitNumber=%d"
                                            ,uVar12 & 0xffffffff,iVar15,iVar5,uVar14,iVar10,iVar6,
                                            uStack_5ec4,local_5ec8);
                        if (iVar7 != 0) {
LAB_00169b20:
                          *(uint *)((long)&local_5eb0 + uVar12 * 4) = uVar11;
                          __android_log_print(4,"AEROX_BSP_FINGER",
                                              "AEROX_BSP_FINGER_API_MatchSTD() FAIL(%d) !!!",iVar7);
                          uVar9 = 0xffffff06;
                          goto LAB_00169ae8;
                        }
                        if ((int)uVar11 <= (int)uStack_5ec4) {
                          uVar11 = uStack_5ec4;
                        }
LAB_00169a64:
                        if ((int)uVar9 <= (int)uStack_5ec4) {
                          uVar9 = uStack_5ec4;
                        }
                      }
                      else if ((int)uVar9 < 0x321) {
                        iVar7 = OCTA_CoreAPI_CompareTwo
                                          (auStack_2f74,auStack_5e78,&uStack_5ec4,&local_5ec8,0);
                        if (*(int *)PTR_mPalmprint_Mode_00226820 == 1) {
                          iVar1 = local_5ec8;
                          if (local_5ec8 < 0x11) {
                            iVar1 = 0x10;
                          }
                          uStack_5ec4 = (uStack_5ec4 + iVar1 * 10) - 0xa0;
                          if (0x270e < (int)uStack_5ec4) {
                            uStack_5ec4 = 9999;
                          }
                          uStack_5ec4 = uStack_5ec4 & ((int)uStack_5ec4 >> 0x1f ^ 0xffffffffU);
                        }
                        __android_log_print(4,"AEROX_BSP_FINGER",
                                            "AEROX_BSP_FINGER_API_MatchSTD(), F_Index = %d(view: %d/%d), F_Index = %d(view: %d/%d), Score=%d, HitNumber=%d"
                                            ,uVar12 & 0xffffffff,iVar15,iVar5,uVar14,iVar10,iVar6,
                                            uStack_5ec4,local_5ec8);
                        if (iVar7 != 0) goto LAB_00169b20;
                        goto LAB_00169a64;
                      }
                      iVar10 = iVar10 + 1;
                    } while (iVar6 != iVar10);
                  }
                }
LAB_001697f0:
                uVar14 = uVar14 + 1;
              } while (uVar14 != 0xb);
              iVar15 = iVar15 + 1;
            } while (iVar15 != iVar5);
            *(uint *)((long)&local_5eb0 + uVar12 * 4) = uVar11;
          }
        }
        else if (param_1 == 2) {
          iVar5 = OCTA_CoreAPI_Iso2OCTA_MultiView(0xffffffff,uVar12 & 0xffffffff,param_3,0,0);
          goto joined_r0x001697cc;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != 0xb);
      if (param_6 == 2) {
        iVar5 = (int)((ulong)uStack_5e8c >> 0x20);
        bVar16 = NEON_uminv(CONCAT17(-((char)((-(iVar5 == -1) | -(0x13f < iVar5)) << 7) < '\0'),
                                     CONCAT16(-((char)((-((int)uStack_5e8c == -1) |
                                                       -(0x13f < (int)uStack_5e8c)) << 7) < '\0'),
                                              CONCAT15(-((char)((-(iStack_5e90 == -1) |
                                                                -(0x13f < iStack_5e90)) << 7) < '\0'
                                                        ),CONCAT14(-((char)((-(local_5e94 == -1) |
                                                                            -(0x13f < local_5e94))
                                                                           << 7) < '\0'),
                                                                   CONCAT13(-((char)((-(iStack_5e98
                                                                                       == -1) |
                                                                                     -(0x13f < 
                                                  iStack_5e98)) << 7) < '\0'),
                                                  CONCAT12(-((char)((-(iStack_5e9c == -1) |
                                                                    -(0x13f < iStack_5e9c)) << 7) <
                                                            '\0'),CONCAT11(-((char)((-(iStack_5ea0
                                                                                      == -1) |
                                                                                    -(0x13f < 
                                                  iStack_5ea0)) << 7) < '\0'),
                                                  -((char)((-(iStack_5ea4 == -1) |
                                                           -(0x13f < iStack_5ea4)) << 7) < '\0')))))
                                                  ))),1);
        if ((bVar16 & (iStack_5ea8 == -1 || 0x13f < iStack_5ea8) &
             (local_5eb0._4_4_ == -1 || 0x13f < local_5eb0._4_4_) &
            ((int)local_5eb0 == -1 || 0x13f < (int)local_5eb0)) == 0) {
          uVar9 = 1;
        }
      }
    }
  }
LAB_00169ae8:
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


