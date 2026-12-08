
void AEROX_BSP_FINGER_API_NSearch_Match(int param_1,long param_2,int param_3,long param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int local_30;
  uint uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 0;
  uStack_2c = 0;
  if (DAT_00237828 == 0) {
    uVar3 = 0xfffffffe;
  }
  else {
    uVar3 = 0xffffffff;
    if ((((param_3 < 0x2f05) && (param_1 < 0x2f05)) && (param_4 != 0)) &&
       (((0 < param_1 && (param_2 != 0)) && (0 < param_3)))) {
      iVar2 = OCTA_CoreAPI_CompareTwo(param_2,param_4,&uStack_2c,&local_30,0);
      if (*(int *)PTR_mPalmprint_Mode_00226820 != 0) {
        uStack_2c = (uStack_2c + local_30 * 10) - 0xa0;
        if (0x270e < (int)uStack_2c) {
          uStack_2c = 9999;
        }
        uStack_2c = uStack_2c & ((int)uStack_2c >> 0x1f ^ 0xffffffffU);
      }
      uVar3 = uStack_2c;
      if (iVar2 != 0) {
        __android_log_print(4,"AEROX_BSP_FINGER","AEROX_BSP_FINGER_API_Match() FAIL(%d) !!!");
        uVar3 = 0xffffff06;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


