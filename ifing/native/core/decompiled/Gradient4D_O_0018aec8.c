
void Gradient4D_O(long param_1,void *param_2,uint param_3,uint param_4,long param_5)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  void *pvVar9;
  void *pvVar10;
  long lVar11;
  char *pcVar12;
  long lVar13;
  undefined1 *puVar14;
  uint uVar15;
  size_t __n;
  ulong uVar16;
  ulong uVar17;
  undefined1 *puVar18;
  
  iVar5 = param_3 << 1;
  lVar8 = Aerox_CoreAPI_Mem_Alloc(param_4 << 4);
  __n = (size_t)iVar5;
  pvVar9 = (void *)Aerox_CoreAPI_Mem_Alloc(iVar5);
  *(void **)(lVar8 + 8) = pvVar9;
  memcpy(pvVar9,(void *)(param_1 + __n),__n);
  pvVar9 = (void *)((long)(param_1 + __n) + __n);
  pvVar10 = (void *)Aerox_CoreAPI_Mem_Alloc(iVar5);
  *(void **)(lVar8 + 0x10) = pvVar10;
  memcpy(pvVar10,pvVar9,__n);
  pvVar9 = (void *)((long)pvVar9 + __n);
  pvVar10 = (void *)Aerox_CoreAPI_Mem_Alloc(iVar5);
  *(void **)(lVar8 + 0x18) = pvVar10;
  memcpy(pvVar10,pvVar9,__n);
  memset(param_2,0,(long)(int)param_3 * (long)(int)param_4 * 4);
  if (1 < (int)param_4) {
    uVar17 = 1;
    uVar16 = 2;
    pvVar9 = (void *)((long)pvVar9 + __n);
    puVar18 = (undefined1 *)((long)param_2 + (long)(int)param_3 * 4 + 7);
    uVar1 = param_3;
    do {
      plVar2 = (long *)(lVar8 + uVar16 * 8);
      if (3 < uVar16) {
        plVar2[1] = plVar2[-2];
        *plVar2 = plVar2[-3];
        memcpy((void *)plVar2[-3],pvVar9,__n);
        memcpy((void *)plVar2[1],(void *)((long)pvVar9 + __n),__n);
        pvVar9 = (void *)((long)((long)pvVar9 + __n) + __n);
      }
      if (1 < (int)param_3) {
        lVar11 = 0;
        lVar13 = (uVar16 | 1) * 8;
        pcVar12 = (char *)(param_5 + 1 + (ulong)uVar1);
        puVar14 = puVar18;
        do {
          if (-1 < *pcVar12) {
            lVar3 = *plVar2 + lVar11;
            bVar4 = *(byte *)(lVar3 + 2);
            iVar6 = (uint)bVar4 - (uint)*(byte *)(lVar3 + 1);
            iVar5 = -iVar6;
            if (-1 < iVar6) {
              iVar5 = iVar6;
            }
            iVar7 = (uint)bVar4 - (uint)*(byte *)(lVar3 + 3);
            iVar6 = -iVar7;
            if (-1 < iVar7) {
              iVar6 = iVar7;
            }
            puVar14[-3] = (char)((uint)(iVar6 + iVar5) >> 1);
            uVar15 = (uint)bVar4;
            iVar6 = uVar15 - *(byte *)(plVar2[-1] + lVar11 + 1);
            iVar5 = -iVar6;
            if (-1 < iVar6) {
              iVar5 = iVar6;
            }
            iVar7 = uVar15 - *(byte *)(*(long *)(lVar8 + lVar13) + lVar11 + 3);
            iVar6 = -iVar7;
            if (-1 < iVar7) {
              iVar6 = iVar7;
            }
            puVar14[-2] = (char)((uint)(iVar6 + iVar5) >> 1);
            iVar6 = uVar15 - *(byte *)(plVar2[-1] + lVar11 + 2);
            iVar5 = -iVar6;
            if (-1 < iVar6) {
              iVar5 = iVar6;
            }
            iVar7 = uVar15 - *(byte *)(*(long *)(lVar8 + lVar13) + lVar11 + 2);
            iVar6 = -iVar7;
            if (-1 < iVar7) {
              iVar6 = iVar7;
            }
            puVar14[-1] = (char)((uint)(iVar6 + iVar5) >> 1);
            iVar6 = (uint)bVar4 - (uint)*(byte *)(plVar2[-1] + lVar11 + 3);
            iVar5 = -iVar6;
            if (-1 < iVar6) {
              iVar5 = iVar6;
            }
            iVar7 = (uint)bVar4 - (uint)*(byte *)(*(long *)(lVar8 + lVar13) + lVar11 + 1);
            iVar6 = -iVar7;
            if (-1 < iVar7) {
              iVar6 = iVar7;
            }
            *puVar14 = (char)((uint)(iVar6 + iVar5) >> 1);
          }
          lVar11 = lVar11 + 2;
          puVar14 = puVar14 + 4;
          pcVar12 = pcVar12 + 1;
        } while ((ulong)param_3 * 2 + -2 != lVar11);
      }
      uVar17 = uVar17 + 1;
      uVar16 = uVar16 + 2;
      uVar1 = uVar1 + param_3;
      puVar18 = puVar18 + (long)(int)param_3 * 4;
    } while (uVar17 != param_4);
  }
  lVar11 = lVar8 + (long)(int)(param_4 << 1) * 8;
  if (*(long *)(lVar11 + -8) != 0) {
    Aerox_CoreAPI_Mem_Free();
    *(undefined8 *)(lVar11 + -8) = 0;
  }
  lVar11 = lVar8 + (long)(int)(param_4 << 1) * 8;
  if (*(long *)(lVar11 + -0x10) != 0) {
    Aerox_CoreAPI_Mem_Free();
    *(undefined8 *)(lVar11 + -0x10) = 0;
  }
  if (*(long *)(lVar11 + -0x18) != 0) {
    Aerox_CoreAPI_Mem_Free();
    *(undefined8 *)(lVar11 + -0x18) = 0;
  }
  Aerox_CoreAPI_Mem_Free(lVar8);
  return;
}


