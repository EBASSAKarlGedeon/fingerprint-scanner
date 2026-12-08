
undefined4
AEROX_BSP_FINGER_API_GuideLineCheck
          (ulong param_1,ulong param_2,long param_3,ulong param_4,ulong param_5,undefined4 *param_6,
          undefined4 *param_7,undefined4 *param_8)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  if (DAT_00237828 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = 0xffffffff;
    if (((0 < (int)param_1) && (0 < (int)param_2)) && (param_3 != 0)) {
      if (((param_6 != (undefined4 *)0x0) && (param_7 != (undefined4 *)0x0)) &&
         (param_8 != (undefined4 *)0x0)) {
        param_4 = param_4 & 0xffffffff;
        param_5 = param_5 & 0xffffffff;
        param_1 = param_1 & 0xffffffff;
        param_2 = param_2 & 0xffffffff;
        Aerox_AutoFingerDetection();
        *param_6 = 0;
        *param_7 = 0;
        *param_8 = 0;
      }
      uVar2 = Aerox_GuideLine_Finger_Color_Check(param_1,param_2,param_3,param_4,param_5);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


