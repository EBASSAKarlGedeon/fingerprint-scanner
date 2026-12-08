
void AEROX_BSP_FINGER_API_MemDB_Identify
               (long param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
               pthread_t param_5,undefined8 param_6,uint param_7,undefined4 *param_8,int *param_9)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  undefined4 *puVar10;
  pthread_t *ppVar11;
  int iVar12;
  long lVar13;
  undefined4 local_4134;
  undefined1 auStack_4130 [16000];
  pthread_t apStack_2b0 [7];
  undefined4 local_274 [129];
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  if (DAT_00237828 == 0) {
    uVar6 = 0xfffffffe;
    goto LAB_0016da40;
  }
  memset(apStack_2b0,0,0x240);
  local_4134 = 0;
  memset(auStack_4130,0,16000);
  pcVar2 = (char *)0x0;
  if (*(char *)(param_1 + 0x24) != '\0') {
    pcVar2 = (char *)(param_1 + 0x24);
  }
  uVar6 = AEROX_BSP_FINGER_API_Extract(param_2,param_3,param_4,&local_4134,auStack_4130,0,0,pcVar2);
  if ((int)uVar6 < 0) goto LAB_0016da40;
  iVar8 = *(int *)(param_5 + 4);
  if (iVar8 < 1) {
    uVar5 = 0;
LAB_0016d9b0:
    iVar8 = 0;
    uVar7 = 0;
LAB_0016d9b8:
    if (0 < (int)param_7) goto LAB_0016d9c0;
LAB_0016da04:
    iVar12 = 0x140;
  }
  else {
    iVar12 = 0;
    lVar13 = 0;
    iVar3 = 0;
    if (iVar8 != 0) {
      iVar3 = *(int *)(param_5 + 8) / iVar8;
    }
    ppVar11 = apStack_2b0;
    if (iVar3 < 2) {
      iVar3 = 1;
    }
    do {
      uVar7 = *(undefined4 *)(param_1 + 8);
      ppVar11[4] = (pthread_t)auStack_4130;
      ppVar11[5] = param_5;
      *(undefined4 *)((long)ppVar11 + 0x14) = uVar7;
      *(undefined4 *)(ppVar11 + 3) = local_4134;
      *(int *)(ppVar11 + 1) = (int)lVar13;
      *(int *)((long)ppVar11 + 0xc) = iVar12;
      if (lVar13 < iVar8 + -1) {
        iVar8 = iVar3 + -1 + iVar12;
      }
      else {
        iVar8 = *(int *)(param_5 + 8) + -1;
      }
      *(int *)(ppVar11 + 2) = iVar8;
      uVar5 = pthread_create(ppVar11,(pthread_attr_t *)0x0,FUN_0016da78,ppVar11);
      iVar8 = *(int *)(param_5 + 4);
      if (uVar5 != 0) break;
      lVar13 = lVar13 + 1;
      iVar12 = iVar12 + iVar3;
      ppVar11 = ppVar11 + 9;
    } while (lVar13 < iVar8);
    if (0 < iVar8) {
      ppVar11 = apStack_2b0;
      lVar13 = 1;
      do {
        uVar5 = pthread_join(*ppVar11,(void **)0x0);
        lVar9 = (long)*(int *)(param_5 + 4);
        if (uVar5 != 0) break;
        bVar1 = lVar13 < lVar9;
        ppVar11 = ppVar11 + 9;
        lVar13 = lVar13 + 1;
      } while (bVar1);
      if (*(int *)(param_5 + 4) < 1) goto LAB_0016d9b0;
      uVar7 = 0;
      iVar8 = 0;
      puVar10 = local_274;
      do {
        if (iVar8 < (int)puVar10[-1]) {
          uVar7 = *puVar10;
          iVar8 = puVar10[-1];
        }
        lVar9 = lVar9 + -1;
        puVar10 = puVar10 + 0x12;
      } while (lVar9 != 0);
      goto LAB_0016d9b8;
    }
    iVar8 = 0;
    uVar7 = 0;
    if ((int)param_7 < 1) goto LAB_0016da04;
LAB_0016d9c0:
    if (param_7 == 1) {
      iVar12 = 0x37;
    }
    else {
      if (9 < param_7) {
        param_7 = 10;
      }
      iVar12 = *(int *)(&DAT_0012be48 + (ulong)(param_7 - 1) * 4);
    }
  }
  uVar6 = (ulong)uVar5;
  if (iVar12 <= iVar8) {
    *param_9 = iVar8;
    *param_8 = uVar7;
  }
  __android_log_print(4,"AEROX_BSP_FINGER",
                      "AEROX_BSP_FINGER_API_MemDB_Identify() End( nRet:%d, MaxScore:%d[UserIndex:%d] )"
                      ,uVar6);
LAB_0016da40:
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


