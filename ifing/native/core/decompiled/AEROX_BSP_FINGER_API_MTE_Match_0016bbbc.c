
void AEROX_BSP_FINGER_API_MTE_Match
               (long param_1,int param_2,int param_3,long param_4,long param_5,uint *param_6,
               uint *param_7)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  bool bVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  long lVar15;
  undefined8 uVar16;
  time_t tVar17;
  long lVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  uint local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if (DAT_00237828 == 0) {
    uVar11 = 0xffffffff;
  }
  else {
    local_9c = 0;
    local_a4 = 0;
    local_a0 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    if (param_4 == 0) {
      uVar11 = 0xffffff90;
    }
    else if (param_5 == 0) {
      uVar11 = 0xffffff8e;
    }
    else {
      uVar11 = 0xffffff91;
      if ((0xffffd8ef < param_2 - 0x2711U) && (0xffffd8ef < param_3 - 0x2711U)) {
        if (*(int *)(param_1 + 8) == 0) {
          uVar11 = 0xffffff98;
        }
        else if (*(int *)(param_1 + 0xc) == 0) {
          uVar11 = 0xffffff94;
        }
        else if (*(int *)(param_1 + 0x10) == 0) {
          uVar11 = 0xffffff92;
        }
        else if (*(int *)(param_1 + 0x14) == 0) {
          uVar11 = 0xffffff93;
        }
        else {
          pcVar14 = (char *)(param_1 + 0x24);
          if (*pcVar14 == '\0') {
            uVar10 = 0;
          }
          else {
            uVar10 = Aerox_DeviceID2Int();
          }
          lVar15 = Aerox_CoreAPI_Mem_Calloc(1,0x50);
          local_70 = lVar15;
          uVar16 = Aerox_CoreAPI_Mem_Calloc(1,16000);
          *(undefined8 *)(lVar15 + 0x48) = uVar16;
          uVar4 = *(undefined4 *)(param_1 + 0xc);
          *(undefined4 *)(param_1 + 0xc) = 1;
          uVar11 = FUN_0016c1c8(param_1,param_2,param_3,param_4,&local_80);
          *(undefined4 *)(param_1 + 0xc) = uVar4;
          if ((-1 < (int)uVar11) &&
             (uVar11 = GetFingerprintDataSize(param_5,&local_a0,&local_a4), -1 < (int)uVar11)) {
            lVar15 = Aerox_CoreAPI_Mem_Calloc(1,local_a0);
            uVar11 = Decryption(uVar10,param_5,&local_9c,lVar15);
            if (-1 < (int)uVar11) {
              local_88 = Aerox_CoreAPI_Mem_Calloc(1,local_a4 * 0x50);
              if (local_a4 != 0) {
                uVar20 = 0;
                lVar21 = 0x48;
                do {
                  uVar16 = Aerox_CoreAPI_Mem_Calloc(1,16000);
                  uVar20 = uVar20 + 1;
                  *(undefined8 *)(local_88 + lVar21) = uVar16;
                  lVar21 = lVar21 + 0x50;
                } while (uVar20 < local_a4);
              }
              uVar12 = BinaryToTemplate(lVar15,&local_98);
              uVar5 = (uStack_90._4_4_ & 0xff00ff00) >> 8 | (uStack_90._4_4_ & 0xff00ff) << 8;
              uVar11 = uVar12;
              if (DAT_00237854 != (uVar5 >> 0x10 | uVar5 << 0x10)) {
                uVar11 = 0xffffff8b;
              }
              if ((-1 < (int)uVar11) && (uVar11 = uVar12, local_a4 != 0)) {
                uVar20 = 0;
                lVar21 = 0x48;
                do {
                  uVar11 = *(uint *)(local_88 + lVar21 + -0xd);
                  uVar5 = (*(uint *)(local_70 + 0x3b) & 0xff00ff00) >> 8 |
                          (*(uint *)(local_70 + 0x3b) & 0xff00ff) << 8;
                  uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                  uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
                  iVar19 = 10;
                  if (DAT_002376f4 != 1) {
                    iVar19 = 0x3c;
                  }
                  tVar17 = time((time_t *)0x0);
                  lVar8 = local_70;
                  lVar22 = local_88;
                  uVar12 = (uint)tVar17;
                  bVar9 = iVar19 + (uVar5 >> 0x10 | uVar5 << 0x10) < uVar12;
                  bVar7 = (int)uVar11 < 0x5698a956 || uVar12 < uVar11;
                  if (bVar9 || (int)uVar11 < 1) {
                    bVar7 = bVar9;
                  }
                  if (bVar7) {
                    __android_log_print(6,"AEROX_BSP_FINGER","Aerox_OneTimeTemplateCheck() FAIL !!!"
                                       );
                    uVar11 = 0xffffffff;
                    goto LAB_0016c140;
                  }
                  uVar11 = *(uint *)(local_88 + lVar21 + -0x11);
                  uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                  puVar2 = (undefined4 *)PTR_MAX_OCTA_TEMPLATE_SIZE_PALM_00226838;
                  if (*(int *)PTR_mPalmprint_Mode_00226820 != 1) {
                    puVar2 = (undefined4 *)PTR_MAX_OCTA_TEMPLATE_SIZE_FINGER_00226828;
                  }
                  if ((uVar11 >> 0x10 | uVar11 << 0x10) != DAT_002376e4) {
                    uVar11 = 0xffffff8d;
                    goto LAB_0016c140;
                  }
                  uVar11 = *(uint *)(param_1 + 0x10);
                  if ((int)uVar11 < 1) {
                    iVar19 = 0x140;
                  }
                  else if (uVar11 == 1) {
                    iVar19 = 0x37;
                  }
                  else {
                    if (9 < uVar11) {
                      uVar11 = 10;
                    }
                    iVar19 = *(int *)(&DAT_0012be48 + (ulong)(uVar11 - 1) * 4);
                  }
                  puVar1 = (undefined8 *)(local_88 + lVar21);
                  uVar10 = *puVar2;
                  uVar11 = *(uint *)((long)puVar1 + -5);
                  uVar5 = *(uint *)(local_70 + 0x43);
                  if (*(char *)((long)puVar1 + -0x13) == '\x03') {
                    uVar12 = OCTA_CoreAPI_Get_OCTA_BufferSize_From_Ansi
                                       (0,*(undefined1 *)((long)puVar1 + -0x12),*puVar1,uVar10);
                    if (0 < (int)uVar12) {
                      lVar18 = Aerox_CoreAPI_Mem_Calloc(1,uVar12);
                      OCTA_CoreAPI_Ansi2OCTA_MultiView
                                (0,*(undefined1 *)((long)puVar1 + -0x12),
                                 *(undefined8 *)(lVar22 + lVar21),lVar18,uVar10);
LAB_0016bf9c:
                      if (lVar18 == 0) goto LAB_0016bfe4;
                      iVar13 = OCTA_CoreAPI_IsValid_OCTATemplate(uVar12,lVar18);
                      if (iVar13 == 0) {
                        pcVar3 = (char *)0x0;
                        if (*pcVar14 != '\0') {
                          pcVar3 = pcVar14;
                        }
                        uVar10 = Aerox_DeviceID2Int(pcVar3);
                        Aerox_ImageEncode(uVar12,lVar18,lVar18,uVar10);
                        bVar7 = false;
                        lVar22 = lVar18;
                        goto LAB_0016bff8;
                      }
                      Aerox_CoreAPI_Mem_Free(lVar18);
                    }
LAB_0016c138:
                    uVar11 = 0xffffff8d;
                    goto LAB_0016c140;
                  }
                  if (*(char *)((long)puVar1 + -0x13) == '\x02') {
                    puVar1 = (undefined8 *)(local_88 + lVar21);
                    uVar12 = OCTA_CoreAPI_Get_OCTA_BufferSize_From_Iso
                                       (0,*(undefined1 *)((long)puVar1 + -0x12),*puVar1,uVar10);
                    if (0 < (int)uVar12) {
                      lVar18 = Aerox_CoreAPI_Mem_Calloc(1,uVar12);
                      OCTA_CoreAPI_Iso2OCTA_MultiView
                                (0,*(undefined1 *)((long)puVar1 + -0x12),
                                 *(undefined8 *)(lVar22 + lVar21),lVar18,uVar10);
                      goto LAB_0016bf9c;
                    }
                    goto LAB_0016c138;
                  }
LAB_0016bfe4:
                  lVar18 = *(long *)(lVar22 + lVar21);
                  lVar22 = 0;
                  uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                  uVar12 = uVar11 >> 0x10 | uVar11 << 0x10;
                  bVar7 = true;
LAB_0016bff8:
                  uVar11 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
                  pcVar3 = (char *)0x0;
                  if (*pcVar14 != '\0') {
                    pcVar3 = pcVar14;
                  }
                  uVar11 = AEROX_BSP_FINGER_API_Match
                                     (uVar12,lVar18,uVar11 >> 0x10 | uVar11 << 0x10,
                                      *(undefined8 *)(lVar8 + 0x48),pcVar3);
                  if (!bVar7) {
                    Aerox_CoreAPI_Mem_Free(lVar22);
                  }
                  if ((int)uVar11 < 1) {
                    if ((int)uVar11 < 0) goto LAB_0016c140;
                    uVar11 = 0;
                  }
                  else {
                    uVar5 = *(uint *)(param_1 + 4);
                    if (uVar5 < 100) {
                      uVar11 = (uVar5 * uVar11 * uVar5) / 10000 + uVar11 >> 1;
                    }
                  }
                  *param_7 = (uint)(iVar19 < (int)uVar11);
                  __android_log_print(4,"AEROX_BSP_FINGER",
                                      "FingerID:%d, EnrollTemplate[%d/%d] vs. AttemptTemplate[0], Score = %d, SecurityLevel:%d"
                                      ,*(undefined4 *)(param_1 + 8),uVar20 & 0xffffffff,local_a4,
                                      uVar11,*(undefined4 *)(param_1 + 0x10));
                  if (param_6 != (uint *)0x0) {
                    *param_6 = uVar11;
                  }
                  if (*param_7 == 1) break;
                  uVar20 = uVar20 + 1;
                  lVar21 = lVar21 + 0x50;
                } while (uVar20 < local_a4);
                uVar11 = 0;
              }
LAB_0016c140:
              FreeFingerprintTemplate(&local_98);
            }
            if (lVar15 != 0) {
              Aerox_CoreAPI_Mem_Free(lVar15);
            }
          }
          FreeFingerprintTemplate(&local_80);
          if ((*param_7 == 1) && (DAT_002376f4 == 0)) {
            DAT_002376e8 = 1;
          }
        }
      }
    }
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar11);
  }
  return;
}


