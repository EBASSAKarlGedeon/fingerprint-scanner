
void AEROX_BSP_FINGER_API_GetMultiViewTemplateSTD
               (int param_1,undefined8 param_2,undefined8 param_3,int param_4,uint param_5,
               undefined4 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 local_2f74;
  undefined4 uStack_2f70;
  undefined1 auStack_2f6c [12036];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_2f74 = 0;
  uStack_2f70 = param_6;
  memset(auStack_2f6c,0,0x2f04);
  puVar2 = (undefined4 *)PTR_MAX_OCTA_TEMPLATE_SIZE_PALM_00226838;
  if (*(int *)PTR_mPalmprint_Mode_00226820 != 1) {
    puVar2 = (undefined4 *)PTR_MAX_OCTA_TEMPLATE_SIZE_FINGER_00226828;
  }
  iVar5 = 0;
  if (0xfffffff5 < param_4 - 0xbU) {
    iVar5 = param_4;
  }
  uVar7 = *puVar2;
  uVar1 = 0;
  if (param_5 < 0x10) {
    uVar1 = param_5;
  }
  if (param_1 == 3) {
    iVar4 = FUN_00168e4c(3,&local_2f74,auStack_2f6c,0,&uStack_2f70,param_7,uVar7,0,iVar5,uVar1);
    if (iVar4 == 0) {
      uVar6 = 2;
      goto LAB_00169cf8;
    }
  }
  else if ((param_1 == 2) &&
          (uVar6 = FUN_00168e4c(1,&local_2f74,auStack_2f6c,0,&uStack_2f70,param_7,uVar7,0,iVar5,
                                uVar1), (int)uVar6 == 0)) {
LAB_00169cf8:
    iVar5 = FUN_00168e4c(uVar6,&local_2f74,auStack_2f6c,param_3,param_8,param_9,uVar7,0,iVar5,0);
    uVar7 = 0;
    if (iVar5 != 0) {
      uVar7 = 0xffffff94;
    }
    goto LAB_00169d2c;
  }
  uVar7 = 0xffffff94;
LAB_00169d2c:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


