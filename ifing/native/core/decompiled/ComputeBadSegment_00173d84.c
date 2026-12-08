
void ComputeBadSegment(uint param_1,int param_2,void *param_3,int param_4)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *__dest;
  int *__s;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  int iVar12;
  void *pvVar13;
  int *piVar14;
  
  iVar3 = param_2 * param_1;
  __dest = (void *)Aerox_CoreAPI_Mem_Alloc(iVar3);
  __s = (int *)Aerox_CoreAPI_Mem_Alloc((ulong)param_1 << 2 & 0xffffffff);
  memcpy(__dest,param_3,(long)iVar3);
  memset(__s,0,-(ulong)(param_1 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_1 << 2);
  iVar4 = -param_4;
  if (iVar4 < param_2) {
    uVar2 = param_4 << 1 | 1;
    uVar9 = 0;
    uVar11 = param_1 * ~(param_4 * 2);
    uVar10 = 0;
    pvVar13 = (void *)((long)__dest + (long)(int)~param_1 * (long)param_4);
    iVar12 = -uVar2;
    lVar5 = (long)iVar4;
    do {
      if (((long)uVar10 < (long)param_2) && (0 < (int)param_1)) {
        pcVar6 = (char *)((long)param_3 + (ulong)uVar9);
        uVar7 = (ulong)param_1;
        piVar14 = __s;
        do {
          if (*pcVar6 == '\0') {
            *piVar14 = *piVar14 + 1;
          }
          uVar7 = uVar7 - 1;
          piVar14 = piVar14 + 1;
          pcVar6 = pcVar6 + 1;
        } while (uVar7 != 0);
      }
      if (-1 < lVar5) {
        if ((-1 < iVar12) && (0 < (int)param_1)) {
          pcVar6 = (char *)((long)param_3 + (ulong)uVar11);
          uVar7 = (ulong)param_1;
          piVar14 = __s;
          do {
            if (*pcVar6 == '\0') {
              *piVar14 = *piVar14 + -1;
            }
            uVar7 = uVar7 - 1;
            piVar14 = piVar14 + 1;
            pcVar6 = pcVar6 + 1;
          } while (uVar7 != 0);
        }
        if (iVar4 < (int)param_1) {
          uVar7 = 0;
          iVar8 = 0;
          do {
            if ((long)uVar7 < (long)(int)param_1) {
              iVar8 = __s[uVar7] + iVar8;
            }
            if (-1 < (long)((long)iVar4 + uVar7)) {
              uVar1 = (ulong)(param_4 * -2 - 2) + 1 + uVar7;
              if (-1 < (int)uVar1) {
                iVar8 = iVar8 - __s[uVar1 & 0xffffffff];
              }
              if (iVar8 <= (int)(uVar2 * uVar2 >> 1)) {
                *(undefined1 *)((long)pvVar13 + uVar7) = 1;
              }
            }
            uVar7 = uVar7 + 1;
          } while (param_4 + param_1 != uVar7);
        }
      }
      uVar10 = uVar10 + 1;
      lVar5 = lVar5 + 1;
      iVar12 = iVar12 + 1;
      uVar9 = uVar9 + param_1;
      uVar11 = uVar11 + param_1;
      pvVar13 = (void *)((long)pvVar13 + (long)(int)param_1);
    } while (uVar10 != (uint)(param_4 + param_2));
  }
  memcpy(param_3,__dest,(long)iVar3);
  if (__s != (int *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s);
  }
  if (__dest != (void *)0x0) {
    Aerox_CoreAPI_Mem_Free(__dest);
    return;
  }
  return;
}


