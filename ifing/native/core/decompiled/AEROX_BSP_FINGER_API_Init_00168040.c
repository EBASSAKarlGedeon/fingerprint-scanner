
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AEROX_BSP_FINGER_API_Init
               (long param_1,char *param_2,long param_3,int param_4,int *param_5,undefined4 param_6)

{
  bool bVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  size_t sVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  undefined4 uVar15;
  char *pcVar16;
  int iVar17;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  *param_5 = 0;
  DAT_00237708 = param_6;
  if ((byte *)param_2 != (byte *)0x0) {
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    sVar8 = strlen(param_2);
    if (sVar8 == 0x24) {
      bVar2 = *param_2;
      uVar10 = bVar2 - 0x30;
      if (9 < uVar10) {
        uVar11 = (uint)bVar2;
        if (bVar2 - 0x41 < 6) {
          uVar10 = uVar11 - 0x37;
        }
        else {
          uVar10 = uVar11 - 0x57;
          if (5 < uVar11 - 0x61) {
            uVar10 = uVar11;
          }
        }
      }
      uVar12 = 1;
      do {
        bVar2 = param_2[uVar12];
        uVar14 = (uint)bVar2;
        uVar11 = uVar14 - 0x57;
        if (5 < bVar2 - 0x61) {
          uVar11 = uVar14;
        }
        if (bVar2 - 0x41 < 6) {
          uVar11 = uVar14 - 0x37;
        }
        if (uVar14 - 0x30 < 10) {
          uVar11 = uVar14 - 0x30;
        }
        if (uVar11 != 0x2d) {
          if ((int)uVar10 < 0x5f5e101) {
            if ((uVar12 & 1) == 0) {
              uVar10 = uVar11 * uVar10;
            }
            else {
              uVar10 = uVar11 + uVar10;
            }
          }
          else {
            uVar10 = uVar11 + (uVar10 >> 1);
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != 0x24);
      lVar13 = 0;
      pcVar16 = "BSP Re-distribution(Unlimited) License Key : %s";
      pcVar9 = "BSP Developer(365 Day) License Key : %s";
      do {
        bVar5 = *(uint *)((long)&DAT_0012b808 + lVar13) == uVar10;
        bVar1 = !bVar5;
        if (bVar5) {
          uVar15 = 3;
          goto LAB_00168270;
        }
        if (*(uint *)((long)&DAT_0012b678 + lVar13) == uVar10) {
          uVar15 = 2;
          iVar17 = 0x7ec;
          goto LAB_00168274;
        }
        if (*(uint *)((long)&DAT_0012b4e8 + lVar13) == uVar10) {
          uVar15 = 1;
          iVar17 = 0x7eb;
          pcVar9 = "BSP Test(30 Day) License Key : %s";
          goto LAB_00168274;
        }
        lVar13 = lVar13 + 4;
      } while (lVar13 != 400);
      lVar13 = 0;
      pcVar16 = "BSP Re-distribution(Online) License Key : %s";
LAB_001681d0:
      if (*(uint *)((long)&DAT_0012b998 + lVar13) != uVar10) goto code_r0x001681dc;
      bVar1 = false;
      uVar15 = 4;
LAB_00168270:
      iVar17 = 0x7eb;
      pcVar9 = pcVar16;
LAB_00168274:
      sVar8 = strlen(param_2);
      __memset_chk(&local_b0,0x58,sVar8,0x40);
      sVar8 = strlen(param_2);
      __strncpy_chk(&local_b0,param_2,sVar8 >> 1,0x40);
      __android_log_print(4,"AEROX_BSP_FINGER",pcVar9,&local_b0);
      uRam0000000000237834 = *(undefined8 *)(param_2 + 8);
      _DAT_0023782c = *(undefined8 *)param_2;
      uRam0000000000237844 = *(undefined8 *)(param_2 + 0x18);
      _DAT_0023783c = *(undefined8 *)(param_2 + 0x10);
      DAT_0023784c = *(undefined4 *)(param_2 + 0x20);
      DAT_00237828 = uVar15;
      if (!bVar1) {
LAB_0016830c:
        __android_log_print(4,"AEROX_BSP_FINGER",
                            "AEROX_BSP_FINGER_Engine......License Check...OK(Type = %d)",uVar15);
        if (param_1 != 0) {
          __strcpy_chk(&DAT_00237728,param_1,0x100);
        }
        __android_log_print(4,"AEROX_BSP_FINGER","Device Model:%s, %dBit OS",&DAT_00237728,0x40);
        DAT_002376e8 = 0;
        *(undefined4 *)PTR_mPalmprint_Mode_00226820 = 0;
        __android_log_print(4,"AEROX_BSP_FINGER",
                            "<<<    Debugger Connection Check Mode ..........  1.0    >>>",0);
        __android_log_print(4,"AEROX_BSP_FINGER",
                            "<<<    Run-time ROOTING Detection Mode .........  Off    >>>",0);
        __android_log_print(4,"AEROX_BSP_FINGER",
                            "<<<    PIE Renewable Biometric Reference Mode ... 1.1     >>>",0);
        __android_log_print(4,"AEROX_BSP_FINGER",
                            "<<<    Raw Image Copy Protection Mode ........... 1.0    >>>",0);
        uVar6 = 0xffffffff;
        if ((param_3 != 0) && (0 < param_4)) {
          __android_log_print(4,"AEROX_BSP_FINGER",
                              "<<<    Run-time Bio-Memory Protection Mode....... 1.1     >>>",0);
          Aerox_CoreAPI_Mem_Init(param_3,param_4);
          puVar4 = PTR_gFingerGuidelineCheckBufferSize_00226860;
          *(undefined8 *)PTR_gFingerGuidelineCheckBuffer_00226858 = 0;
          *(undefined4 *)puVar4 = 0;
          uVar6 = uVar15;
        }
        goto LAB_00168210;
      }
      iVar7 = TimeLock_Check(iVar17,6,0x19);
      if (iVar7 != 0) {
        *param_5 = iVar17 * 10000 + 0x271;
        goto LAB_0016830c;
      }
      pcVar9 = "%s";
      param_2 = "AEROX_BSP_FINGER_Engine......License Time Expired!!!";
      goto LAB_00168208;
    }
  }
LAB_001681f0:
  pcVar9 = "AEROX_BSP_FINGER_Engine......License Check Fail(%s)!!!";
LAB_00168208:
  __android_log_print(4,"AEROX_BSP_FINGER",pcVar9,param_2);
  uVar6 = 0xfffffffe;
LAB_00168210:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
code_r0x001681dc:
  lVar13 = lVar13 + 4;
  if (lVar13 == 0x4b0) goto code_r0x001681e8;
  goto LAB_001681d0;
code_r0x001681e8:
  DAT_00237828 = 0;
  goto LAB_001681f0;
}


