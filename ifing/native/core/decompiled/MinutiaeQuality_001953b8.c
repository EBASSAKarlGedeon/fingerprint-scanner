
void MinutiaeQuality(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int local_944;
  undefined8 local_940;
  undefined8 uStack_938;
  undefined8 uStack_930;
  undefined8 uStack_928;
  undefined8 local_920;
  undefined8 uStack_918;
  undefined8 uStack_910;
  undefined8 uStack_908;
  undefined8 local_900;
  undefined8 uStack_8f8;
  undefined8 uStack_8f0;
  undefined8 uStack_8e8;
  undefined8 local_8e0;
  undefined8 uStack_8d8;
  undefined8 uStack_8d0;
  undefined8 uStack_8c8;
  undefined8 local_8c0;
  undefined8 uStack_8b8;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined8 local_8a0;
  undefined8 uStack_898;
  undefined8 uStack_890;
  undefined8 uStack_888;
  undefined8 local_880;
  undefined8 uStack_878;
  undefined8 uStack_870;
  undefined4 uStack_868;
  int iStack_864;
  int local_860;
  int iStack_85c;
  int iStack_858;
  undefined4 uStack_854;
  undefined8 uStack_850;
  undefined8 uStack_848;
  undefined8 local_840;
  undefined1 auStack_838 [1024];
  undefined1 auStack_438 [1024];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  memset(auStack_438,0,0x400);
  memset(auStack_838,0,0x400);
  iVar3 = OCTAPI_GetFeatNum_From_Template(param_1,&local_944);
  iVar4 = 0;
  if ((iVar3 == 0) && (iVar4 = local_944, 9 < local_944)) {
    AnalysisTemplate(local_944,param_1,auStack_438,auStack_838);
    local_840 = 0;
    uStack_8b8 = 0;
    local_8c0 = 0;
    uStack_8a8 = 0;
    uStack_8b0 = 0;
    uStack_898 = 0;
    local_8a0 = 0;
    uStack_888 = 0;
    uStack_890 = 0;
    uStack_878 = 0;
    local_880 = 0;
    uStack_868 = 0;
    iStack_864 = 0;
    uStack_870 = 0;
    iStack_858 = 0;
    uStack_854 = 0;
    local_860 = 0;
    iStack_85c = 0;
    uStack_848 = 0;
    uStack_850 = 0;
    uStack_938 = 0;
    local_940 = 0;
    uStack_928 = 0;
    uStack_930 = 0;
    uStack_918 = 0;
    local_920 = 0;
    uStack_908 = 0;
    uStack_910 = 0;
    uStack_8f8 = 0;
    local_900 = 0;
    uStack_8e8 = 0;
    uStack_8f0 = 0;
    uStack_8d8 = 0;
    local_8e0 = 0;
    uStack_8c8 = 0;
    uStack_8d0 = 0;
    AnalysisDensity(local_944,auStack_438,auStack_838,&local_940);
    iVar4 = 0;
    if (local_944 != 0) {
      iVar4 = (((int)uStack_8b8 + local_8c0._4_4_) * 100) / local_944;
    }
    iVar3 = 0;
    if (local_944 != 0) {
      iVar3 = ((iStack_864 + local_860 + iStack_85c + iStack_858) * 100) / local_944;
    }
    iVar1 = iVar4 + iVar3;
    if (iVar1 < 0 != SCARRY4(iVar4,iVar3)) {
      iVar1 = iVar1 + 1;
    }
    iVar4 = ((iVar1 >> 1) * 100) / 0x55;
    if (99 < iVar4) {
      iVar4 = 100;
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


