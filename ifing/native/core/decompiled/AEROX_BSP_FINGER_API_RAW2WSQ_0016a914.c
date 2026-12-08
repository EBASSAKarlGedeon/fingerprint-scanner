
int AEROX_BSP_FINGER_API_RAW2WSQ
              (int param_1,int param_2,long param_3,long param_4,uint param_5,long param_6)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  float fVar5;
  int local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_6c = 0;
  if (DAT_00237828 == 0) {
    iVar4 = -2;
  }
  else {
    iVar4 = -1;
    if ((((0 < param_1) && (0 < param_2)) && (param_3 != 0)) && (param_4 != 0)) {
      if ((int)param_5 < 2) {
        fVar5 = 0.1;
      }
      else {
        fVar5 = 7.0;
        if (param_5 < 0x46) {
          fVar5 = (float)(int)param_5 / 10.0;
        }
      }
      if (param_6 == 0) {
        wsq_comp(fVar5,param_4,&local_6c,param_3,param_1,param_2,8);
      }
      else {
        uVar2 = Aerox_DeviceID2Int(param_6);
        lVar3 = Aerox_CoreAPI_Mem_Alloc(param_2 * param_1);
        Aerox_ImageDecode(param_2 * param_1,param_3,lVar3,uVar2);
        wsq_comp(fVar5,param_4,&local_6c,lVar3,param_1,param_2,8);
        if (lVar3 != 0) {
          Aerox_CoreAPI_Mem_Free(lVar3);
        }
      }
      iVar4 = local_6c;
      if (local_6c < 1) {
        iVar4 = -300;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}


