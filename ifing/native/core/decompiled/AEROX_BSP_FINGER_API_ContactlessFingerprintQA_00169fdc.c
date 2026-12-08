
undefined4
AEROX_BSP_FINGER_API_ContactlessFingerprintQA
          (ulong param_1,ulong param_2,long param_3,ulong param_4,ulong param_5,undefined4 *param_6)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_60 = 0;
  if (DAT_00237828 == 0) {
    uVar3 = 0xfffffffe;
  }
  else {
    iVar2 = (int)param_1;
    uVar3 = 0xffffffff;
    if (((0 < iVar2) && (iVar5 = (int)param_2, 0 < iVar5)) && (param_3 != 0)) {
      if (*(int *)PTR_mSW_Sharpness_Mode_00226850 == 1) {
        param_1 = param_1 & 0xffffffff;
        param_5 = param_5 & 0xffffffff;
        param_4 = param_4 & 0xffffffff;
        param_2 = param_2 & 0xffffffff;
        lVar4 = Aerox_CoreAPI_Mem_Alloc(iVar5 * iVar2);
        Aerox_Sharpness_Filter(param_1,param_2,8,param_3,lVar4,0x10);
      }
      else {
        lVar4 = 0;
      }
      if (lVar4 != 0) {
        param_3 = lVar4;
      }
      uVar3 = Aerox_Contactless_Fingerprint_QA
                        (param_1,param_2,param_3,param_4,param_5,(long)&local_60 + 4,&local_60);
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = local_60._4_4_;
        param_6[1] = (undefined4)local_60;
      }
      if (lVar4 != 0) {
        Aerox_CoreAPI_Mem_Free(lVar4);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


