
void AEROX_BSP_FINGER_API_ExtractSTD
               (int *param_1,int param_2,int param_3,long param_4,long param_5,long param_6,
               long param_7,long param_8,undefined8 param_9)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  time_t tVar13;
  long lVar14;
  undefined8 uVar15;
  undefined4 local_6c;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  local_6c = 0;
  puVar3 = (undefined4 *)PTR_MAX_OCTA_TEMPLATE_SIZE_PALM_00226838;
  if (*(int *)PTR_mPalmprint_Mode_00226820 != 1) {
    puVar3 = (undefined4 *)PTR_MAX_OCTA_TEMPLATE_SIZE_FINGER_00226828;
  }
  uVar5 = *puVar3;
  puVar3 = (undefined4 *)PTR_MAX_FEATURE_SIZE_PALM_00226830;
  if (*(int *)PTR_mPalmprint_Mode_00226820 != 1) {
    puVar3 = (undefined4 *)PTR_MAX_FEATURE_SIZE_FINGER_00226840;
  }
  uVar1 = uVar5;
  if ((DAT_00237708 & 8) != 0) {
    uVar1 = *puVar3;
  }
  if (DAT_00237828 == 0) {
    uVar9 = 0xfffffffe;
    goto LAB_00168c1c;
  }
  uVar9 = 0xffffffff;
  if ((((param_4 == 0) || (param_1 == (int *)0x0)) || (param_2 < 1)) || (param_3 < 1))
  goto LAB_00168c1c;
  if ((param_1[3] & 0xfffffffeU) != 2) {
    uVar9 = 0xffffff94;
    goto LAB_00168c1c;
  }
  piVar4 = (int *)0x0;
  if ((char)param_1[9] != '\0') {
    piVar4 = param_1 + 9;
  }
  uVar8 = Aerox_DeviceID2Int(piVar4);
  puVar12 = (uint *)Aerox_CoreAPI_Mem_Alloc(param_3 * param_2);
  Aerox_ImageDecode(param_3 * param_2,param_4,puVar12,uVar8);
  uVar9 = (*puVar12 & 0xff00ff00) >> 8 | (*puVar12 & 0xff00ff) << 8;
  iVar10 = 0x78;
  if (DAT_002376f4 != 1) {
    iVar10 = 0x96;
  }
  tVar13 = time((time_t *)0x0);
  if (iVar10 + (uVar9 >> 0x10 | uVar9 << 0x10) < (uint)tVar13) {
    Aerox_CoreAPI_Mem_Free(puVar12);
    uVar9 = 0xffffff8f;
    goto LAB_00168c1c;
  }
  lVar14 = Aerox_CoreAPI_Mem_Calloc(1,uVar5);
  uVar9 = FUN_001686d8(DAT_00237708 >> 0x1f,param_2,param_3,puVar12,&local_6c,lVar14,param_9,0,uVar1
                      );
  Aerox_CoreAPI_Mem_Free(puVar12);
  if ((int)uVar9 < 0) {
    if (lVar14 != 0) {
      Aerox_CoreAPI_Mem_Free(lVar14);
    }
    goto LAB_00168c1c;
  }
  uVar6 = uVar9 % 1000;
  if (99 < uVar6) {
    uVar6 = 100;
  }
  uVar2 = *param_1 + uVar6 >> 1;
  if (99 < *param_1 - 1U) {
    uVar2 = uVar6;
  }
  if (param_1[3] == 3) {
    iVar10 = 0;
    if ((param_5 != 0) && (param_6 != 0)) {
      iVar10 = FUN_00168e4c(2,&local_6c,lVar14,0,param_5,param_6,uVar5,uVar2,param_1[2],0);
    }
    if ((param_7 != 0) && (param_8 != 0)) {
      uVar15 = 2;
LAB_00168dec:
      iVar11 = FUN_00168e4c(uVar15,&local_6c,lVar14,0,param_7,param_8,500,uVar2,param_1[2],0);
      iVar10 = iVar11 + iVar10;
    }
  }
  else {
    iVar10 = 0;
    if (param_1[3] == 2) {
      if ((param_5 != 0) && (param_6 != 0)) {
        iVar10 = FUN_00168e4c(0,&local_6c,lVar14,0,param_5,param_6,uVar5,uVar2,param_1[2],0);
      }
      if ((param_7 != 0) && (param_8 != 0)) {
        uVar15 = 0;
        goto LAB_00168dec;
      }
    }
  }
  if (lVar14 != 0) {
    Aerox_CoreAPI_Mem_Free(lVar14);
  }
  if (iVar10 < 0) {
    uVar9 = 0xffffff8d;
  }
  else {
    DAT_002376e8 = 1;
  }
LAB_00168c1c:
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


