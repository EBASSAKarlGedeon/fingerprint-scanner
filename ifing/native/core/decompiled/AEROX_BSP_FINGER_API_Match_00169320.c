
void AEROX_BSP_FINGER_API_Match
               (int param_1,long param_2,int param_3,long param_4,undefined8 param_5)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int local_5e68;
  uint uStack_5e64;
  undefined1 auStack_5e60 [12036];
  undefined1 auStack_2f5c [12036];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  memset(auStack_2f5c,0,0x2f04);
  memset(auStack_5e60,0,0x2f04);
  local_5e68 = 0;
  uStack_5e64 = 0;
  if (DAT_00237828 == 0) {
    uVar4 = 0xfffffffe;
  }
  else {
    uVar4 = 0xffffffff;
    if ((((param_3 < 0x2f05) && (param_1 < 0x2f05)) && (param_4 != 0)) &&
       (((0 < param_1 && (param_2 != 0)) && (0 < param_3)))) {
      uVar2 = Aerox_DeviceID2Int(param_5);
      Aerox_ImageDecode(param_1,param_2,auStack_2f5c,uVar2);
      Aerox_ImageDecode(param_3,param_4,auStack_5e60,uVar2);
      iVar3 = OCTA_CoreAPI_IsValid_OCTATemplate(param_1,auStack_2f5c);
      if (iVar3 == 0) {
        iVar3 = OCTA_CoreAPI_IsValid_OCTATemplate(param_3,auStack_5e60);
        if (iVar3 == 0) {
          iVar3 = OCTA_CoreAPI_CompareTwo(auStack_2f5c,auStack_5e60,&uStack_5e64,&local_5e68,0);
          if (*(int *)PTR_mPalmprint_Mode_00226820 != 0) {
            uStack_5e64 = (uStack_5e64 + local_5e68 * 10) - 0xa0;
            if (0x270e < (int)uStack_5e64) {
              uStack_5e64 = 9999;
            }
            uStack_5e64 = uStack_5e64 & ((int)uStack_5e64 >> 0x1f ^ 0xffffffffU);
          }
          __android_log_print(4,"AEROX_BSP_FINGER",
                              "AEROX_BSP_FINGER_API_Match(), Score=%d, HitNumber=%d");
          uVar4 = uStack_5e64;
          if (iVar3 != 0) {
            __android_log_print(4,"AEROX_BSP_FINGER","AEROX_BSP_FINGER_API_Match() FAIL(%d) !!!",
                                iVar3);
            uVar4 = 0xffffff06;
          }
          goto LAB_00169470;
        }
        pcVar5 = "Invalid OCT Template(TemplateSize2=%d) Fail(nError:%d) !!!";
      }
      else {
        pcVar5 = "Invalid OCT Template(TemplateSize1=%d) Fail(nError:%d) !!!";
        param_3 = param_1;
      }
      __android_log_print(4,"AEROX_BSP_FINGER",pcVar5,param_3,iVar3);
      uVar4 = 0xffffff05;
    }
  }
LAB_00169470:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


