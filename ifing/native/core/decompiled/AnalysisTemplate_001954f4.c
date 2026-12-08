
void AnalysisTemplate(uint param_1,undefined8 param_2,int *param_3,void *param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  int local_60;
  int local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  memset(param_3,0,0x400);
  memset(param_4,0,0x400);
  OCTAPI_GetImageSize_From_Template(param_2,&local_5c,&local_60);
  if (local_5c < 0) {
    local_5c = local_5c + 1;
  }
  if (local_60 < 0) {
    local_60 = local_60 + 1;
  }
  local_5c = local_5c >> 1;
  local_60 = local_60 >> 1;
  if (0 < (int)param_1) {
    iVar2 = 0;
    uVar3 = (ulong)param_1;
    do {
      OCTAPI_Get_Minutiae(param_2,param_1,iVar2,0,param_3,param_4,0,0,0);
      uVar3 = uVar3 - 1;
      iVar2 = iVar2 + 1;
      param_4 = (void *)((long)param_4 + 4);
      *param_3 = local_60 + *param_3 + local_5c;
      param_3 = param_3 + 1;
    } while (uVar3 != 0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


