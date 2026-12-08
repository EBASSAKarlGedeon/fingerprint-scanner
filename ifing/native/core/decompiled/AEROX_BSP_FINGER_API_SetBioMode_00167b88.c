
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
AEROX_BSP_FINGER_API_SetBioMode
          (int param_1,int param_2,int param_3,undefined8 *param_4,long param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  char cVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  long lVar17;
  int *piVar18;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  piVar18 = (int *)PTR_mPalmprint_Mode_00226820;
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  *(uint *)PTR_mPalmprint_Mode_00226820 = (uint)(param_1 == 3);
  puVar11 = PTR_MAX_OCTA_TEMPLATE_SIZE_PALM_00226838;
  puVar10 = PTR_MAX_FEATURE_SIZE_PALM_00226830;
  DAT_002376f4 = (uint)(param_2 == 1);
  *(undefined4 *)PTR_MAX_FEATURE_SIZE_PALM_00226830 = 0x44c;
  *(undefined4 *)puVar11 = 0x546;
  puVar12 = PTR_MAX_FEATURE_SIZE_FINGER_00226840;
  puVar9 = PTR_MAX_OCTA_TEMPLATE_SIZE_FINGER_00226828;
  uVar16 = 0;
  *(undefined4 *)PTR_MAX_FEATURE_SIZE_FINGER_00226840 = 600;
  cVar14 = DAT_00237708._2_1_;
  puVar13 = PTR_mIsHalfPalm_Mode_00226848;
  *(undefined4 *)puVar9 = 0x352;
  *(undefined4 *)puVar13 = 0;
  if (cVar14 < '\0') {
    if (param_1 == 3) {
      uVar16 = 1;
      *(undefined4 *)puVar13 = 1;
      *(undefined4 *)puVar10 = 0x2f04;
      *(undefined4 *)puVar11 = 0x2f04;
    }
    else {
      uVar16 = 0;
      *(undefined4 *)puVar12 = 0x44c;
      *(undefined4 *)puVar9 = 0x44c;
    }
  }
  OCTA_CoreAPI_Library_Init(uVar16);
  lVar17 = 0;
  do {
    if (*(long *)((long)&DAT_00237870 + lVar17) != 0) {
      Aerox_CoreAPI_Mem_Free();
      *(undefined8 *)((long)&DAT_00237870 + lVar17) = 0;
    }
    if (*(long *)((long)&DAT_00237868 + lVar17) != 0) {
      Aerox_CoreAPI_Mem_Free();
      *(undefined8 *)((long)&DAT_00237868 + lVar17) = 0;
    }
    lVar17 = lVar17 + 0x20;
  } while (lVar17 != 0x240);
  memset(&DAT_00237858,0,0x240);
  iVar2 = DAT_002376ec;
  DAT_00237a98 = 0;
  if ((param_2 == 1) && (param_3 == 0)) {
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    Aerox_CreateRandomKey(0x10,&local_b0);
    uRam0000000000237714 = uStack_a8;
    _DAT_0023770c = local_b0;
    DAT_00237854 = Aerox_HexaStringToInt(&DAT_0023770c);
    if (param_5 != 0) {
      DAT_002376f0 = Aerox_HexaStringToInt(param_5);
    }
    puVar9 = PTR_mUSIM_ICCID_00226818;
    iVar1 = DAT_00237854 + DAT_002376f0 + DAT_002376e4 + *(int *)PTR_mUSIM_ICCID_00226818;
    DAT_002376ec = -0x4d2 - iVar1;
    piVar18 = (int *)PTR_mPalmprint_Mode_00226820;
    uVar16 = _DAT_0023770c;
    if (-0x4d3 < iVar1) {
      DAT_002376ec = iVar1 + 0x4d2;
    }
    while (PTR_mPalmprint_Mode_00226820 = (undefined *)piVar18, _DAT_0023770c = uVar16,
          DAT_002376ec == iVar2) {
      Aerox_CreateRandomKey(0x10,&local_b0);
      uRam0000000000237714 = uStack_a8;
      _DAT_0023770c = local_b0;
      DAT_00237854 = Aerox_HexaStringToInt(&DAT_0023770c);
      iVar1 = DAT_002376f0 + DAT_00237854 + DAT_002376e4 + *(int *)puVar9;
      DAT_002376ec = -0x4d2 - iVar1;
      piVar18 = (int *)PTR_mPalmprint_Mode_00226820;
      uVar16 = _DAT_0023770c;
      if (-0x4d3 < iVar1) {
        DAT_002376ec = iVar1 + 0x4d2;
      }
    }
    if (param_4 != (undefined8 *)0x0) {
      param_4[1] = uRam0000000000237714;
      *param_4 = uVar16;
    }
  }
  else {
    if (param_4 != (undefined8 *)0x0) {
      uRam0000000000237714 = param_4[1];
      _DAT_0023770c = *param_4;
      uVar15 = Aerox_HexaStringToInt();
      puVar3 = &DAT_00237720;
      if (param_1 != 3) {
        puVar3 = &DAT_00237724;
      }
      *puVar3 = uVar15;
    }
    piVar4 = &DAT_00237720;
    if (param_1 != 3) {
      piVar4 = &DAT_00237724;
    }
    DAT_00237854 = *piVar4;
    if (0 < DAT_00237854) {
      if (param_5 != 0) {
        DAT_002376f0 = Aerox_HexaStringToInt(param_5);
      }
      iVar2 = DAT_00237854 + DAT_002376f0 + DAT_002376e4 + *(int *)PTR_mUSIM_ICCID_00226818;
      DAT_002376ec = -0x4d2 - iVar2;
      if (-0x4d3 < iVar2) {
        DAT_002376ec = iVar2 + 0x4d2;
      }
    }
  }
  pcVar5 = "Palmprint";
  if (*piVar18 != 1) {
    pcVar5 = "Fingerprint";
  }
  pcVar6 = "Enroll";
  if (param_2 != 1) {
    pcVar6 = "Verify";
  }
  pcVar7 = "PIE Create AuxData";
  if (param_3 != 0) {
    pcVar7 = "PIE Reuse AuxData";
  }
  __android_log_print(4,"AEROX_BSP_FINGER",
                      "<<<<<<<<<<<<<<         Set Biometrics Mode : %s( %s, %s )         >>>>>>>>>>>>>>"
                      ,pcVar5,pcVar6,pcVar7);
  DAT_002376e8 = 0;
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}


