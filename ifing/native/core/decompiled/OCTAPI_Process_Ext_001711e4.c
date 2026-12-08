
ulong OCTAPI_Process_Ext(void *param_1,void *param_2,int *param_3,undefined8 param_4,
                        undefined8 param_5,void *param_6,undefined4 *param_7,undefined4 param_8)

{
  bool bVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  byte bVar18;
  undefined1 *puVar19;
  undefined4 uVar27;
  int iVar28;
  void *pvVar29;
  void *__s;
  undefined8 uVar30;
  long lVar31;
  ulong uVar32;
  undefined8 extraout_x1;
  long lVar33;
  uint uVar34;
  ulong uVar35;
  ulong uVar36;
  long lVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  long lVar41;
  byte *pbVar42;
  byte *pbVar43;
  ulong uVar44;
  long lVar45;
  byte bVar46;
  ulong uVar47;
  long lVar48;
  long lVar49;
  ulong uVar50;
  ulong uVar51;
  long *plVar52;
  void *__s_00;
  void *__s_01;
  size_t __n;
  long lVar53;
  long *plVar54;
  ulong uVar55;
  long *plVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  undefined1 uVar79;
  undefined1 uVar80;
  undefined1 auVar81 [16];
  undefined8 local_140;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  
  puVar15 = PTR_org_ysize_00226980;
  lVar14 = tpidr_el0;
  local_70 = *(long *)(lVar14 + 0x28);
  local_80 = 0;
  uStack_78 = 0;
  local_88 = 0;
  local_98 = 0;
  if (param_1 == (void *)0x0) {
    uVar50 = 0xffffffff;
    goto LAB_00171c5c;
  }
  iVar9 = *(int *)PTR_org_xsize_00226978;
  iVar10 = *(int *)PTR_org_ysize_00226980;
  uVar11 = *(uint *)PTR_x_size_00226998;
  lVar53 = (long)(int)uVar11;
  uVar7 = *(uint *)PTR_y_size_002269a0;
  uVar55 = (ulong)uVar7;
  iVar38 = *(int *)PTR_dx_size_002269a8;
  iVar40 = *(int *)PTR_dy_size_002269b0;
  iVar39 = (int)uVar11 >> 1;
  iVar4 = (int)uVar7 >> 1;
  iVar28 = iVar40 * iVar38;
  iVar13 = iVar4 * iVar39;
  pvVar29 = (void *)Aerox_CoreAPI_Mem_Alloc((long)iVar10 * (long)iVar9 & 0xffffffff);
  __s = (void *)Aerox_CoreAPI_Mem_Alloc(iVar13);
  __n = (size_t)iVar13;
  memset(__s,1,__n);
  uVar30 = Aerox_CoreAPI_Mem_Alloc(iVar28);
  *(undefined8 *)PTR_dir_002269c8 = uVar30;
  uVar30 = Aerox_CoreAPI_Mem_Alloc(iVar28);
  puVar17 = PTR_featbuffer_002269d8;
  *(undefined8 *)PTR_wid_002269d0 = uVar30;
  puVar16 = PTR_templet_size_002269b8;
  if (param_2 != (void *)0x0) {
    uVar30 = Aerox_CoreAPI_Mem_Alloc(*(undefined4 *)PTR_templet_size_002269b8);
    iVar12 = *(int *)puVar16;
    *(undefined8 *)puVar17 = uVar30;
    memset(param_2,0,(long)iVar12);
  }
  if (DAT_00237bc4 == 1) {
    memcpy(pvVar29,param_1,(long)iVar10 * (long)iVar9);
    enhancementBG(*(undefined4 *)PTR_org_xsize_00226978,*(undefined4 *)puVar15,pvVar29,__s);
    lVar31 = Aerox_CoreAPI_Mem_Alloc(uVar7 * uVar11);
    uVar32 = OCTAPI_PutImage(pvVar29,lVar31);
    uVar50 = uVar32 & 0xffffffff;
    if (*(int *)PTR_mIsHalfPalm_Mode_00226848 == 1) {
      Palm_Segmentation(iVar39,iVar4,__s,&local_80,&local_88);
      local_80 = CONCAT44((int)((ulong)local_80 >> 0x20) * 2,(int)local_80 * 2);
      uStack_78 = CONCAT44((int)((ulong)uStack_78 >> 0x20) * 2,(int)uStack_78 * 2);
      local_140 = CONCAT44((int)((ulong)local_88 >> 0x20) * 2,(int)local_88 * 2);
      local_88 = local_140;
    }
    else {
      local_140 = 0;
    }
    plVar56 = (long *)PTR_wid_002269d0;
    plVar52 = (long *)PTR_dir_002269c8;
    if (pvVar29 != (void *)0x0) {
      Aerox_CoreAPI_Mem_Free(pvVar29);
    }
    if ((int)uVar32 == 0) {
      memset((void *)*plVar52,0,(long)iVar28);
      memset((void *)*plVar56,0,(long)iVar28);
      __s_01 = (void *)Aerox_CoreAPI_Mem_Alloc(iVar13);
      __s_00 = (void *)Aerox_CoreAPI_Mem_Alloc(iVar13);
      memset(__s_01,0,__n);
      memset(__s_00,0,__n);
      if (0 < (int)uVar7) {
        lVar41 = (long)iVar39;
        uVar44 = lVar53 - 1U >> 1;
        uVar34 = 0;
        uVar50 = uVar44 + 1;
        iVar28 = 0;
        uVar32 = 0;
        uVar5 = 0x20;
        if ((uVar50 & 0x1f) != 0) {
          uVar5 = uVar50 & 0x1f;
        }
        uVar6 = 8;
        if ((uVar50 & 7) != 0) {
          uVar6 = uVar50 & 7;
        }
        uVar47 = uVar50 - uVar5;
        pvVar29 = __s_00;
        do {
          uVar35 = (ulong)uVar34;
          if (0 < (int)uVar11) {
            if ((uVar11 < 0x11) ||
               ((uVar36 = (ulong)(uVar11 * 2 * iVar28),
                __s_00 < (void *)(lVar31 + (lVar53 - 1U | 1) + uVar36) &&
                (lVar31 + uVar36 < (long)__s_00 + (uVar55 - 1 >> 1) * lVar41 + uVar44 + 1)))) {
              uVar36 = 0;
            }
            else {
              lVar37 = (uVar32 >> 1) * lVar41;
              if (uVar11 < 0x41) {
                uVar51 = 0;
              }
              else {
                uVar36 = 0;
                puVar26 = (undefined1 *)(lVar31 + 0x20 + uVar35);
                do {
                  uVar65 = *puVar26;
                  uVar66 = puVar26[2];
                  uVar67 = puVar26[4];
                  uVar68 = puVar26[6];
                  uVar69 = puVar26[8];
                  uVar70 = puVar26[10];
                  uVar71 = puVar26[0xc];
                  uVar72 = puVar26[0xe];
                  uVar73 = puVar26[0x10];
                  uVar74 = puVar26[0x12];
                  uVar75 = puVar26[0x14];
                  uVar76 = puVar26[0x16];
                  uVar77 = puVar26[0x18];
                  uVar78 = puVar26[0x1a];
                  uVar79 = puVar26[0x1c];
                  uVar80 = puVar26[0x1e];
                  uVar57 = puVar26[-0x20];
                  uVar58 = puVar26[-0x1e];
                  uVar59 = puVar26[-0x1c];
                  uVar60 = puVar26[-0x1a];
                  uVar61 = puVar26[-0x18];
                  uVar62 = puVar26[-0x16];
                  uVar63 = puVar26[-0x14];
                  uVar64 = puVar26[-0x12];
                  uVar51 = uVar36 & 0x7fffffffffffffe0;
                  uVar36 = uVar36 + 0x20;
                  puVar2 = (undefined8 *)((long)__s_00 + uVar51 + lVar37);
                  puVar2[1] = CONCAT17(puVar26[-2],
                                       CONCAT16(puVar26[-4],
                                                CONCAT15(puVar26[-6],
                                                         CONCAT14(puVar26[-8],
                                                                  CONCAT13(puVar26[-10],
                                                                           CONCAT12(puVar26[-0xc],
                                                                                    CONCAT11(puVar26
                                                  [-0xe],puVar26[-0x10])))))));
                  *puVar2 = CONCAT17(uVar64,CONCAT16(uVar63,CONCAT15(uVar62,CONCAT14(uVar61,CONCAT13
                                                  (uVar60,CONCAT12(uVar59,CONCAT11(uVar58,uVar57))))
                                                  )));
                  puVar2[3] = CONCAT17(uVar80,CONCAT16(uVar79,CONCAT15(uVar78,CONCAT14(uVar77,
                                                  CONCAT13(uVar76,CONCAT12(uVar75,CONCAT11(uVar74,
                                                  uVar73)))))));
                  puVar2[2] = CONCAT17(uVar72,CONCAT16(uVar71,CONCAT15(uVar70,CONCAT14(uVar69,
                                                  CONCAT13(uVar68,CONCAT12(uVar67,CONCAT11(uVar66,
                                                  uVar65)))))));
                  puVar26 = puVar26 + 0x40;
                } while (uVar47 != uVar36);
                uVar36 = uVar47 * 2;
                uVar51 = uVar47;
                if (uVar5 < 9) goto LAB_0017158c;
              }
              puVar26 = (undefined1 *)(lVar31 + uVar35 + uVar51 * 2);
              do {
                uVar57 = *puVar26;
                puVar19 = puVar26 + 2;
                puVar20 = puVar26 + 4;
                puVar21 = puVar26 + 6;
                puVar22 = puVar26 + 8;
                puVar23 = puVar26 + 10;
                puVar24 = puVar26 + 0xc;
                puVar25 = puVar26 + 0xe;
                puVar26 = puVar26 + 0x10;
                uVar36 = uVar51 & 0x7fffffffffffffff;
                uVar51 = uVar51 + 8;
                *(ulong *)((long)__s_00 + uVar36 + lVar37) =
                     CONCAT17(*puVar25,CONCAT16(*puVar24,CONCAT15(*puVar23,CONCAT14(*puVar22,
                                                  CONCAT13(*puVar21,CONCAT12(*puVar20,CONCAT11(*
                                                  puVar19,uVar57)))))));
                uVar36 = (uVar50 - uVar6) * 2;
              } while (uVar50 - uVar6 != uVar51);
            }
LAB_0017158c:
            puVar26 = (undefined1 *)((long)pvVar29 + (uVar36 >> 1));
            do {
              puVar19 = (undefined1 *)(lVar31 + uVar35 + uVar36);
              uVar36 = uVar36 + 2;
              *puVar26 = *puVar19;
              puVar26 = puVar26 + 1;
            } while ((long)uVar36 < lVar53);
          }
          uVar32 = uVar32 + 2;
          iVar28 = iVar28 + 1;
          uVar34 = uVar34 + uVar11 * 2;
          pvVar29 = (void *)((long)pvVar29 + lVar41);
        } while (uVar32 < uVar55);
      }
      CDI_DirBG(iVar39,iVar4,__s_00,__s_01,6,__s,param_8);
      ComputeBadArea(iVar39,iVar4,__s_01,__s_00,0x10,param_8);
      GetBlockDir(iVar39,iVar4,iVar38,iVar40,__s_01,*plVar52);
      SmoothDir(*plVar52,iVar38,iVar40,1);
      puVar15 = PTR_pSP_Data_002269e0;
      if (*(int *)PTR_mIsHalfPalm_Mode_00226848 == 1) {
LAB_001716c4:
        *(undefined4 *)(puVar15 + 8) = 0;
        *(undefined8 *)puVar15 = local_140;
      }
      else {
        uVar27 = Get_CorePos(iVar39,iVar4,__s_01,*plVar52,PTR_pSP_Data_002269e0,__s_00);
        if (param_7 != (undefined4 *)0x0) {
          *param_7 = uVar27;
        }
        if ((*(int *)puVar15 != 0) && (*(int *)(puVar15 + 4) != 0)) {
          iVar28 = Get_CoreDir(iVar39,iVar4,__s_01,*(int *)(puVar15 + 4) >> 1,*(int *)puVar15 >> 1);
          *(int *)(puVar15 + 8) = iVar28;
          if (iVar28 < 0) {
            local_140 = 0;
            goto LAB_001716c4;
          }
        }
      }
      DirectSmoothImage(uVar11,uVar7,lVar31,*plVar52);
      if (0 < (int)uVar7) {
        lVar41 = (long)iVar39;
        uVar44 = lVar53 - 1U >> 1;
        uVar34 = 0;
        uVar50 = uVar44 + 1;
        iVar28 = 0;
        uVar32 = 0;
        uVar5 = 0x20;
        if ((uVar50 & 0x1f) != 0) {
          uVar5 = uVar50 & 0x1f;
        }
        uVar6 = 8;
        if ((uVar50 & 7) != 0) {
          uVar6 = uVar50 & 7;
        }
        uVar47 = uVar50 - uVar5;
        pvVar29 = __s_00;
        do {
          uVar35 = (ulong)uVar34;
          if (0 < (int)uVar11) {
            if ((uVar11 < 0x11) ||
               ((uVar36 = (ulong)(uVar11 * 2 * iVar28),
                __s_00 < (void *)(lVar31 + (lVar53 - 1U | 1) + uVar36) &&
                (lVar31 + uVar36 < (long)__s_00 + (uVar55 - 1 >> 1) * lVar41 + uVar44 + 1)))) {
              uVar36 = 0;
            }
            else {
              lVar37 = (uVar32 >> 1) * lVar41;
              if (uVar11 < 0x41) {
                uVar51 = 0;
              }
              else {
                uVar36 = 0;
                puVar26 = (undefined1 *)(lVar31 + 0x20 + uVar35);
                do {
                  uVar65 = *puVar26;
                  uVar66 = puVar26[2];
                  uVar67 = puVar26[4];
                  uVar68 = puVar26[6];
                  uVar69 = puVar26[8];
                  uVar70 = puVar26[10];
                  uVar71 = puVar26[0xc];
                  uVar72 = puVar26[0xe];
                  uVar73 = puVar26[0x10];
                  uVar74 = puVar26[0x12];
                  uVar75 = puVar26[0x14];
                  uVar76 = puVar26[0x16];
                  uVar77 = puVar26[0x18];
                  uVar78 = puVar26[0x1a];
                  uVar79 = puVar26[0x1c];
                  uVar80 = puVar26[0x1e];
                  uVar57 = puVar26[-0x20];
                  uVar58 = puVar26[-0x1e];
                  uVar59 = puVar26[-0x1c];
                  uVar60 = puVar26[-0x1a];
                  uVar61 = puVar26[-0x18];
                  uVar62 = puVar26[-0x16];
                  uVar63 = puVar26[-0x14];
                  uVar64 = puVar26[-0x12];
                  uVar51 = uVar36 & 0x7fffffffffffffe0;
                  uVar36 = uVar36 + 0x20;
                  puVar2 = (undefined8 *)((long)__s_00 + uVar51 + lVar37);
                  puVar2[1] = CONCAT17(puVar26[-2],
                                       CONCAT16(puVar26[-4],
                                                CONCAT15(puVar26[-6],
                                                         CONCAT14(puVar26[-8],
                                                                  CONCAT13(puVar26[-10],
                                                                           CONCAT12(puVar26[-0xc],
                                                                                    CONCAT11(puVar26
                                                  [-0xe],puVar26[-0x10])))))));
                  *puVar2 = CONCAT17(uVar64,CONCAT16(uVar63,CONCAT15(uVar62,CONCAT14(uVar61,CONCAT13
                                                  (uVar60,CONCAT12(uVar59,CONCAT11(uVar58,uVar57))))
                                                  )));
                  puVar2[3] = CONCAT17(uVar80,CONCAT16(uVar79,CONCAT15(uVar78,CONCAT14(uVar77,
                                                  CONCAT13(uVar76,CONCAT12(uVar75,CONCAT11(uVar74,
                                                  uVar73)))))));
                  puVar2[2] = CONCAT17(uVar72,CONCAT16(uVar71,CONCAT15(uVar70,CONCAT14(uVar69,
                                                  CONCAT13(uVar68,CONCAT12(uVar67,CONCAT11(uVar66,
                                                  uVar65)))))));
                  puVar26 = puVar26 + 0x40;
                } while (uVar47 != uVar36);
                uVar36 = uVar47 * 2;
                uVar51 = uVar47;
                if (uVar5 < 9) goto LAB_00171810;
              }
              puVar26 = (undefined1 *)(lVar31 + uVar35 + uVar51 * 2);
              do {
                uVar57 = *puVar26;
                puVar19 = puVar26 + 2;
                puVar20 = puVar26 + 4;
                puVar21 = puVar26 + 6;
                puVar22 = puVar26 + 8;
                puVar23 = puVar26 + 10;
                puVar24 = puVar26 + 0xc;
                puVar25 = puVar26 + 0xe;
                puVar26 = puVar26 + 0x10;
                uVar36 = uVar51 & 0x7fffffffffffffff;
                uVar51 = uVar51 + 8;
                *(ulong *)((long)__s_00 + uVar36 + lVar37) =
                     CONCAT17(*puVar25,CONCAT16(*puVar24,CONCAT15(*puVar23,CONCAT14(*puVar22,
                                                  CONCAT13(*puVar21,CONCAT12(*puVar20,CONCAT11(*
                                                  puVar19,uVar57)))))));
                uVar36 = (uVar50 - uVar6) * 2;
              } while (uVar50 - uVar6 != uVar51);
            }
LAB_00171810:
            puVar26 = (undefined1 *)((long)pvVar29 + (uVar36 >> 1));
            do {
              puVar19 = (undefined1 *)(lVar31 + uVar35 + uVar36);
              uVar36 = uVar36 + 2;
              *puVar26 = *puVar19;
              puVar26 = puVar26 + 1;
            } while ((long)uVar36 < lVar53);
          }
          uVar32 = uVar32 + 2;
          iVar28 = iVar28 + 1;
          uVar34 = uVar34 + uVar11 * 2;
          pvVar29 = (void *)((long)pvVar29 + lVar41);
        } while (uVar32 < uVar55);
      }
      CDI_Dir(iVar39,iVar4,__s_00,__s_01,6);
      ComputeBadArea(iVar39,iVar4,__s_01,__s_00,0xc,param_8);
      DirectSmoothImage2(uVar11,uVar7,lVar31,__s_01);
      GetBlockDir(iVar39,iVar4,iVar38,iVar40,__s_01,*plVar52);
      bVar18 = DAT_00237bc4;
      plVar56 = (long *)PTR_wid_002269d0;
      if ((0 < iVar40) && (DAT_00237bc4 != 0)) {
        pbVar42 = (byte *)*plVar52;
        iVar39 = 0;
        do {
          pbVar43 = pbVar42;
          iVar4 = iVar38;
          if (0 < iVar38) {
            do {
              bVar8 = *pbVar43;
              if (bVar8 < 0x79) {
                if (bVar8 < 8) {
                  bVar46 = 0;
                }
                else if (bVar8 < 0x17) {
                  bVar46 = 1;
                }
                else if (bVar8 < 0x26) {
                  bVar46 = 2;
                }
                else if (bVar8 < 0x35) {
                  bVar46 = 3;
                }
                else if (bVar8 < 0x44) {
                  bVar46 = 4;
                }
                else if (bVar8 < 0x53) {
                  bVar46 = 5;
                }
                else if (bVar8 < 0x62) {
                  bVar46 = 6;
                }
                else {
                  bVar46 = 7;
                  if (0x70 < bVar8) {
                    bVar46 = 0;
                  }
                }
              }
              else {
                bVar46 = 8;
              }
              iVar4 = iVar4 + -1;
              pbVar42 = pbVar43 + 1;
              *pbVar43 = bVar46;
              pbVar43 = pbVar42;
            } while (iVar4 != 0);
          }
          iVar39 = iVar39 + 1;
        } while (iVar39 != iVar40);
      }
      if (((bVar18 != 0) && (GetWidth(uVar11,uVar7,lVar31,*plVar52,*plVar56), DAT_00237bc4 == 1)) &&
         (Binarization(*(undefined4 *)PTR_x_size_00226998,*(undefined4 *)PTR_y_size_002269a0,lVar31,
                       __s_01,*plVar56), puVar17 = PTR_dummy_y_00226990,
         puVar16 = PTR_dummy_x_00226988, lVar31 != 0)) {
        if ((param_6 != (void *)0x0) && (0 < iVar10)) {
          lVar53 = 0;
          do {
            memcpy(param_6,(void *)(lVar31 + (long)*(int *)puVar16 +
                                             (long)(int)(((int)lVar53 + *(int *)puVar17) * uVar11)),
                   (long)iVar9);
            lVar53 = lVar53 + 1;
            param_6 = (void *)((long)param_6 + (long)iVar9);
          } while (iVar10 != lVar53);
        }
        plVar54 = (long *)PTR_featbuffer_002269d8;
        iVar39 = *(int *)PTR_y_size_002269a0;
        iVar4 = *(int *)PTR_x_size_00226998;
        lVar53 = (long)iVar4;
        if (iVar39 < 3) {
          uVar57 = 0;
        }
        else {
          uVar50 = (ulong)(iVar39 - 2);
          lVar45 = (long)(iVar4 + -2);
          lVar41 = lVar45 + lVar53 * uVar50;
          iVar38 = 0;
          iVar40 = 0;
          lVar37 = lVar31 + lVar41;
          lVar49 = lVar41 + lVar53 + lVar31 + -1;
          lVar41 = lVar45 + (uVar50 - 1) * lVar53 + lVar31 + 1;
          lVar48 = -lVar53;
          do {
            if (2 < iVar4) {
              lVar33 = 0;
              do {
                if (*(byte *)((long)__s_01 +
                             (ulong)((uint)(iVar4 + -2 + (int)lVar33) >> 1) +
                             (ulong)(((uint)(uVar50 >> 1) & 0x7fffffff) * (iVar4 >> 1))) < 0x78) {
                  pbVar42 = (byte *)(lVar41 + lVar33);
                  pbVar43 = (byte *)(lVar37 + lVar33);
                  pbVar3 = (byte *)(lVar49 + lVar33);
                  iVar38 = iVar38 + 1;
                  if (((uint)pbVar42[-2] + (uint)pbVar42[-1] + (uint)*pbVar42 + (uint)pbVar43[-1] +
                       (uint)*pbVar43 + (uint)pbVar43[1] + (uint)*pbVar3 +
                      (uint)pbVar3[1] + (uint)pbVar3[2]) - 9 < 0x6f7) {
                    iVar40 = iVar40 + 1;
                  }
                }
                lVar33 = lVar33 + -1;
              } while (1 < lVar45 + lVar33 + 1);
            }
            uVar55 = uVar50 - 1;
            lVar41 = lVar41 + lVar48;
            lVar49 = lVar49 + lVar48;
            lVar37 = lVar37 + lVar48;
            bVar1 = 0 < (long)uVar50;
            uVar50 = uVar55;
          } while (uVar55 != 0 && bVar1);
          if (iVar38 == 0) {
            uVar57 = 0;
          }
          else {
            uVar57 = 0;
            if (iVar38 != 0) {
              uVar57 = (undefined1)((iVar40 * 0xff) / iVar38);
            }
          }
        }
        if ((DAT_00237bc4 == 1) &&
           (Thinning(lVar53,iVar39,lVar31), puVar16 = PTR_dir_002269c8, DAT_00237bc4 == 1)) {
          restoration(*(undefined4 *)PTR_x_size_00226998,*(undefined4 *)PTR_y_size_002269a0,
                      *(undefined4 *)PTR_dx_size_002269a8,*(undefined4 *)PTR_dy_size_002269b0,lVar31
                      ,*(undefined8 *)PTR_dir_002269c8);
          plVar52 = (long *)PTR_dir_002269c8;
          if (*(int *)PTR_mIsHalfPalm_Mode_00226848 == 1) {
            uStack_8c = (undefined4)local_88;
            local_90 = local_88._4_4_;
            uVar30 = extraout_x1;
            if (*plVar54 == 0) {
              uVar50 = 0;
              pvVar29 = (void *)0x0;
            }
            else {
LAB_00171dfc:
              pvVar29 = (void *)OCTAPI_PreMExtMinutiae(lVar31,uVar30,__s_00);
              if ((pvVar29 == (void *)0x0) ||
                 (uVar7 = (uint)(*(byte *)((long)pvVar29 + 0x21) >> 4) |
                          (uint)*(byte *)((long)pvVar29 + 0x20) << 4, uVar7 == 0)) {
                pvVar29 = (void *)0x0;
                uVar50 = 0x6a;
                plVar52 = (long *)PTR_dir_002269c8;
              }
              else {
                *(undefined1 *)((long)pvVar29 + 0x1f) = uVar57;
                if (param_3 != (int *)0x0) {
                  *param_3 = uVar7 * 5 + 0x24;
                }
                plVar52 = (long *)PTR_dir_002269c8;
                if (param_2 != (void *)0x0) {
                  memcpy(param_2,pvVar29,(long)*(int *)PTR_templet_size_002269b8);
                }
                uVar50 = 0;
                pvVar29 = (void *)0x0;
              }
            }
          }
          else {
            uStack_b8 = *(undefined8 *)(puVar15 + 8);
            local_c0 = *(undefined8 *)puVar15;
            uStack_a8 = *(undefined8 *)(puVar15 + 0x18);
            uStack_b0 = *(undefined8 *)(puVar15 + 0x10);
            local_a0 = *(undefined8 *)(puVar15 + 0x20);
            if ((DAT_00237bc4 & 1) == 0) {
              pvVar29 = (void *)0x0;
              uVar50 = 0xffffffff;
            }
            else {
              auVar81 = GetHighestCurvature(*(undefined4 *)PTR_x_size_00226998,
                                            *(undefined4 *)PTR_y_size_002269a0,lVar31,__s,
                                            *(undefined8 *)puVar16,&local_c0,&uStack_8c,&local_90);
              uVar30 = auVar81._8_8_;
              uVar50 = auVar81._0_8_ & 0xffffffff;
              pvVar29 = (void *)0x0;
              plVar52 = (long *)PTR_dir_002269c8;
              if ((auVar81._0_4_ == 0) && (*plVar54 != 0)) goto LAB_00171dfc;
            }
          }
        }
        else {
          pvVar29 = (void *)0x0;
          uVar50 = 0x6a;
          plVar52 = (long *)PTR_dir_002269c8;
        }
        goto LAB_00171bf0;
      }
      uVar50 = 0x6a;
    }
    else {
      __s_00 = (void *)0x0;
      __s_01 = (void *)0x0;
    }
    pvVar29 = (void *)0x0;
    plVar54 = (long *)PTR_featbuffer_002269d8;
  }
  else {
    __s_00 = (void *)0x0;
    __s_01 = (void *)0x0;
    lVar31 = 0;
    uVar50 = 0x6a;
    plVar52 = (long *)PTR_dir_002269c8;
    plVar54 = (long *)PTR_featbuffer_002269d8;
    plVar56 = (long *)PTR_wid_002269d0;
  }
LAB_00171bf0:
  if (__s != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free();
  }
  if (pvVar29 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(pvVar29);
  }
  if (lVar31 != 0) {
    Aerox_CoreAPI_Mem_Free(lVar31);
  }
  if (__s_01 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s_01);
  }
  if (__s_00 != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s_00);
  }
  if (*plVar52 != 0) {
    Aerox_CoreAPI_Mem_Free();
    *plVar52 = 0;
  }
  if (*plVar56 != 0) {
    Aerox_CoreAPI_Mem_Free();
    *plVar56 = 0;
  }
  if (*plVar54 != 0) {
    Aerox_CoreAPI_Mem_Free();
    *plVar54 = 0;
  }
LAB_00171c5c:
  if (*(long *)(lVar14 + 0x28) == local_70) {
    return uVar50;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


