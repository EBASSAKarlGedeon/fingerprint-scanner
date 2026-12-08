
void FUN_0016c1c8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                 undefined2 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  time_t tVar11;
  void *__dest;
  long lVar12;
  int iVar13;
  ulong uVar14;
  char *pcVar15;
  undefined8 uVar16;
  int local_3ef0;
  int local_3eec;
  undefined1 auStack_3ee8 [16000];
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  local_3eec = 0;
  memset(auStack_3ee8,0,16000);
  local_3ef0 = 0;
  puVar2 = (undefined4 *)PTR_MAX_OCTA_TEMPLATE_SIZE_PALM_00226838;
  if (*(int *)PTR_mPalmprint_Mode_00226820 != 1) {
    puVar2 = (undefined4 *)PTR_MAX_OCTA_TEMPLATE_SIZE_FINGER_00226828;
  }
  if (param_5 == (undefined2 *)0x0) {
LAB_0016c2cc:
    uVar9 = 0xffffff8e;
    goto LAB_0016c4e4;
  }
  uVar4 = *puVar2;
  pcVar15 = (char *)(param_1 + 9);
  pcVar3 = (char *)0x0;
  if (*pcVar15 != '\0') {
    pcVar3 = pcVar15;
  }
  uVar9 = AEROX_BSP_FINGER_API_Extract(param_2,param_3,param_4,&local_3eec,auStack_3ee8,0,0,pcVar3);
  iVar13 = local_3eec;
  if ((int)uVar9 < 0) goto LAB_0016c4e4;
  __dest = *(void **)(*(long *)(param_5 + 8) + 0x48);
  if (__dest == (void *)0x0) goto LAB_0016c2cc;
  uVar14 = uVar9 & 0xffffffff;
  if (param_1[3] == 3) {
    uVar5 = *param_1;
    uVar6 = param_1[2];
    uVar10 = 2;
LAB_0016c2f4:
    FUN_00168e4c(uVar10,&local_3eec,auStack_3ee8,0,&local_3ef0,__dest,uVar4,uVar5,uVar6,0);
    iVar13 = local_3ef0;
  }
  else {
    if (param_1[3] == 2) {
      uVar5 = *param_1;
      uVar6 = param_1[2];
      uVar10 = 0;
      goto LAB_0016c2f4;
    }
    local_3ef0 = local_3eec;
    memcpy(__dest,auStack_3ee8,(long)local_3eec);
  }
  *(char *)(*(long *)(param_5 + 8) + 0x43) = (char)((uint)iVar13 >> 0x18);
  *(char *)(*(long *)(param_5 + 8) + 0x44) = (char)((uint)iVar13 >> 0x10);
  *(char *)(*(long *)(param_5 + 8) + 0x45) = (char)((uint)iVar13 >> 8);
  *(char *)(*(long *)(param_5 + 8) + 0x46) = (char)iVar13;
  *param_5 = 0x4641;
  *(undefined1 *)(param_5 + 1) = 0x54;
  *(undefined4 *)(param_5 + 4) = 0x1000000;
  **(undefined1 **)(param_5 + 8) = 0x41;
  *(undefined1 *)(*(long *)(param_5 + 8) + 1) = 0x54;
  *(undefined1 *)(*(long *)(param_5 + 8) + 2) = 0x44;
  lVar12 = *(long *)(param_5 + 8);
  uVar10 = *(undefined8 *)(param_1 + 0xe);
  *(undefined4 *)(lVar12 + 0x11) = param_1[0x10];
  *(undefined8 *)(lVar12 + 9) = uVar10;
  lVar12 = *(long *)(param_5 + 8);
  uVar10 = *(undefined8 *)(param_1 + 6);
  *(undefined4 *)(lVar12 + 0x1d) = param_1[8];
  *(undefined8 *)(lVar12 + 0x15) = uVar10;
  lVar12 = *(long *)(param_5 + 8);
  uVar16 = *(undefined8 *)(param_1 + 0xb);
  uVar10 = *(undefined8 *)pcVar15;
  *(undefined4 *)(lVar12 + 0x31) = param_1[0xd];
  *(undefined8 *)(lVar12 + 0x29) = uVar16;
  *(undefined8 *)(lVar12 + 0x21) = uVar10;
  uVar6 = DAT_002376e4;
  uVar4 = param_1[2];
  lVar12 = *(long *)(param_5 + 8);
  uVar5 = param_1[5];
  *(char *)(lVar12 + 0x35) = (char)param_1[3];
  *(char *)(lVar12 + 8) = (char)uVar5;
  *(char *)(lVar12 + 0x36) = (char)uVar4;
  tVar11 = time((time_t *)0x0);
  *(char *)(*(long *)(param_5 + 8) + 0x37) = (char)((uint)uVar6 >> 0x18);
  *(char *)(*(long *)(param_5 + 8) + 0x38) = (char)((uint)uVar6 >> 0x10);
  *(char *)(*(long *)(param_5 + 8) + 0x39) = (char)((uint)uVar6 >> 8);
  *(char *)(*(long *)(param_5 + 8) + 0x3a) = (char)uVar6;
  *(char *)(*(long *)(param_5 + 8) + 0x3b) = (char)((ulong)tVar11 >> 0x18);
  *(char *)(*(long *)(param_5 + 8) + 0x3c) = (char)((ulong)tVar11 >> 0x10);
  *(char *)(*(long *)(param_5 + 8) + 0x3d) = (char)((ulong)tVar11 >> 8);
  *(char *)(*(long *)(param_5 + 8) + 0x3e) = (char)tVar11;
  *(char *)(*(long *)(param_5 + 8) + 0x3f) = (char)(uVar14 >> 0x18);
  *(char *)(*(long *)(param_5 + 8) + 0x40) = (char)(uVar14 >> 0x10);
  *(char *)(*(long *)(param_5 + 8) + 0x41) = (char)(uVar14 >> 8);
  iVar13 = local_3ef0 + 0x48;
  *(char *)(*(long *)(param_5 + 8) + 0x42) = (char)uVar9;
  *(char *)(*(long *)(param_5 + 8) + 4) = (char)((uint)iVar13 >> 0x18);
  *(char *)(*(long *)(param_5 + 8) + 5) = (char)((uint)iVar13 >> 0x10);
  *(char *)(*(long *)(param_5 + 8) + 6) = (char)((uint)iVar13 >> 8);
  iVar1 = local_3ef0 + 0x58;
  *(char *)(*(long *)(param_5 + 8) + 7) = (char)iVar13;
  uVar7 = DAT_00237854;
  *(char *)(param_5 + 2) = (char)((uint)iVar1 >> 0x18);
  *(char *)((long)param_5 + 5) = (char)((uint)iVar1 >> 0x10);
  *(char *)(param_5 + 3) = (char)((uint)iVar1 >> 8);
  *(char *)((long)param_5 + 7) = (char)iVar1;
  if ((int)uVar7 < 1) {
    uVar9 = 0xffffff8b;
  }
  else {
    uVar9 = uVar9 & 0xffffffff;
    uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
    *(uint *)(param_5 + 6) = uVar7 >> 0x10 | uVar7 << 0x10;
  }
LAB_0016c4e4:
  if (*(long *)(lVar8 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


