
undefined8 AEROX_BSP_FINGER_API_MemDB_Reset(int *param_1,uint param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  if (200 < param_2) {
    return 0xffffffff;
  }
  if (param_1 == (int *)0x0) {
LAB_0016d4f0:
    uVar5 = 0xffffffff;
  }
  else {
    iVar6 = param_2 - 1;
    do {
      iVar4 = iVar6;
      if (param_2 == 0) {
        iVar4 = iVar6 + 1;
      }
      if (*param_1 <= iVar4) break;
      if (*(long *)(param_1 + 4) == 0) goto LAB_0016d4f0;
      puVar1 = (undefined8 *)(*(long *)(param_1 + 4) + (long)iVar4 * 0x10);
      if (0 < *(int *)((long)puVar1 + 4)) {
        lVar7 = 0;
        do {
          lVar2 = puVar1[1] + lVar7 * 0x20;
          if (0 < *(int *)(lVar2 + 0x10)) {
            lVar8 = 0;
            lVar9 = 0;
            do {
              lVar10 = *(long *)(lVar2 + 0x18);
              lVar3 = lVar10 + lVar8;
              if (*(long *)(lVar3 + 0x18) != 0) {
                Aerox_CoreAPI_Mem_Free();
                *(undefined8 *)(lVar3 + 0x18) = 0;
              }
              *(undefined4 *)(lVar3 + 0x10) = 0;
              if (*(long *)(lVar3 + 8) != 0) {
                Aerox_CoreAPI_Mem_Free();
                *(undefined8 *)(lVar3 + 8) = 0;
              }
              iVar4 = *(int *)(lVar2 + 0x10);
              lVar9 = lVar9 + 1;
              *(undefined4 *)(lVar10 + lVar8) = 0;
              lVar8 = lVar8 + 0x20;
            } while (lVar9 < iVar4);
          }
          if (*(long *)(lVar2 + 0x18) != 0) {
            Aerox_CoreAPI_Mem_Free();
            *(undefined8 *)(lVar2 + 0x18) = 0;
          }
          iVar4 = *(int *)((long)puVar1 + 4);
          lVar7 = lVar7 + 1;
          *(undefined4 *)(lVar2 + 0x10) = 0;
        } while (lVar7 < iVar4);
      }
      if (puVar1[1] != 0) {
        Aerox_CoreAPI_Mem_Free();
        puVar1[1] = 0;
      }
      *puVar1 = 0;
      iVar6 = iVar6 + 1;
      param_1[2] = param_1[2] + -1;
    } while (param_2 == 0);
    uVar5 = 0;
  }
  return uVar5;
}


