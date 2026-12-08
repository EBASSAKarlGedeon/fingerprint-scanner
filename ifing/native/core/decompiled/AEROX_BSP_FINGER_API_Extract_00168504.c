
int AEROX_BSP_FINGER_API_Extract
              (int param_1,int param_2,long param_3,undefined4 *param_4,long param_5,
              undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  time_t tVar8;
  
  puVar1 = (undefined4 *)PTR_MAX_OCTA_TEMPLATE_SIZE_FINGER_00226828;
  puVar2 = (undefined4 *)PTR_MAX_OCTA_TEMPLATE_SIZE_PALM_00226838;
  if ((DAT_00237708 & 8) != 0) {
    puVar1 = (undefined4 *)PTR_MAX_FEATURE_SIZE_FINGER_00226840;
    puVar2 = (undefined4 *)PTR_MAX_FEATURE_SIZE_PALM_00226830;
  }
  if (*(int *)PTR_mPalmprint_Mode_00226820 != 1) {
    puVar2 = puVar1;
  }
  if (DAT_00237828 != 0) {
    iVar6 = -1;
    if ((((0 < param_1) && (0 < param_2)) && (param_3 != 0)) &&
       ((param_4 != (undefined4 *)0x0 && (param_5 != 0)))) {
      uVar3 = *puVar2;
      *param_4 = 0;
      uVar5 = Aerox_DeviceID2Int(param_8);
      puVar7 = (uint *)Aerox_CoreAPI_Mem_Alloc(param_2 * param_1);
      Aerox_ImageDecode(param_2 * param_1,param_3,puVar7,uVar5);
      uVar4 = (*puVar7 & 0xff00ff00) >> 8 | (*puVar7 & 0xff00ff) << 8;
      iVar6 = 0x78;
      if (DAT_002376f4 != 1) {
        iVar6 = 0x96;
      }
      tVar8 = time((time_t *)0x0);
      if (iVar6 + (uVar4 >> 0x10 | uVar4 << 0x10) < (uint)tVar8) {
        Aerox_CoreAPI_Mem_Free(puVar7);
        iVar6 = -0x71;
      }
      else {
        iVar6 = FUN_001686d8(DAT_00237708 >> 0x1f,param_1,param_2,puVar7,param_4,param_5,param_6,
                             param_7,uVar3);
        Aerox_CoreAPI_Mem_Free(puVar7);
        if (-1 < DAT_00237708._2_1_) {
          Aerox_ImageEncode(*param_4,param_5,param_5,uVar5);
        }
        if (iVar6 < 0) {
          __android_log_print(4,"AEROX_BSP_FINGER","AEROX_BSP_FINGER_API_Extract() Fail(%d) !!!",
                              iVar6);
        }
      }
    }
    return iVar6;
  }
  return -2;
}


