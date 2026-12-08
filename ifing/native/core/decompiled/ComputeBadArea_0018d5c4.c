
int ComputeBadArea(uint param_1,int param_2,long param_3,long param_4,int param_5,uint param_6)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *__s;
  uint uVar6;
  int iVar7;
  long lVar8;
  byte *pbVar9;
  ulong uVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  
  iVar11 = 5;
  if (*(int *)PTR_mIsHalfPalm_Mode_00226848 == 1) {
    iVar11 = 6;
  }
  uVar3 = 0x32;
  if (param_6 < 0x65) {
    uVar3 = param_6;
  }
  __s = (int *)Aerox_CoreAPI_Mem_Alloc((ulong)param_1 << 2 & 0xffffffff);
  memset(__s,0,-(ulong)(param_1 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_1 << 2);
  iVar4 = -param_5;
  iVar18 = 0;
  iVar19 = 0;
  if (iVar4 < param_2) {
    uVar2 = param_5 << 1 | 1;
    uVar5 = 0xe6 - (uVar3 >> 1);
    uVar12 = 0;
    uVar13 = 0;
    iVar19 = 0;
    iVar18 = 0;
    iVar7 = -uVar2;
    lVar14 = (long)(int)param_1;
    param_3 = param_3 + (long)(int)~param_1 * (long)param_5;
    lVar15 = param_4 + (long)(int)~param_1 * (long)param_5;
    uVar6 = param_1 * ~(param_5 * 2);
    lVar8 = (long)iVar4;
    do {
      if (((long)uVar13 < (long)param_2) && (0 < (int)param_1)) {
        pbVar9 = (byte *)(param_4 + (ulong)uVar12);
        uVar10 = (ulong)param_1;
        piVar17 = __s;
        do {
          if (*pbVar9 < uVar5) {
            *piVar17 = *piVar17 + 1;
          }
          uVar10 = uVar10 - 1;
          piVar17 = piVar17 + 1;
          pbVar9 = pbVar9 + 1;
        } while (uVar10 != 0);
      }
      if (-1 < lVar8) {
        if ((-1 < iVar7) && (0 < (int)param_1)) {
          pbVar9 = (byte *)(param_4 + (ulong)uVar6);
          uVar10 = (ulong)param_1;
          piVar17 = __s;
          do {
            if (*pbVar9 < uVar5) {
              *piVar17 = *piVar17 + -1;
            }
            uVar10 = uVar10 - 1;
            piVar17 = piVar17 + 1;
            pbVar9 = pbVar9 + 1;
          } while (uVar10 != 0);
        }
        if (iVar4 < (int)param_1) {
          uVar10 = 0;
          iVar16 = 0;
          do {
            if ((long)uVar10 < lVar14) {
              iVar16 = __s[uVar10] + iVar16;
            }
            if (-1 < (long)((long)iVar4 + uVar10)) {
              uVar1 = (ulong)(param_5 * -2 - 2) + 1 + uVar10;
              if (-1 < (int)uVar1) {
                iVar16 = iVar16 - __s[uVar1 & 0xffffffff];
              }
              if ((int)(((uVar2 * uVar2 * iVar11) / 10) * (uVar3 + 0x96)) / 200 < iVar16) {
                iVar19 = iVar19 + 1;
                iVar18 = iVar18 + (uint)*(byte *)(lVar15 + uVar10);
              }
              else {
                *(byte *)(param_3 + uVar10) = *(byte *)(param_3 + uVar10) | 0x80;
              }
            }
            uVar10 = uVar10 + 1;
          } while (param_5 + param_1 != uVar10);
        }
      }
      uVar13 = uVar13 + 1;
      lVar8 = lVar8 + 1;
      iVar7 = iVar7 + 1;
      uVar12 = uVar12 + param_1;
      uVar6 = uVar6 + param_1;
      lVar15 = lVar15 + lVar14;
      param_3 = param_3 + lVar14;
    } while (uVar13 != (uint)(param_5 + param_2));
  }
  if (__s != (int *)0x0) {
    Aerox_CoreAPI_Mem_Free(__s);
  }
  if (iVar19 == 0) {
    iVar11 = 0xff;
  }
  else {
    iVar11 = 0;
    if (iVar19 != 0) {
      iVar11 = iVar18 / iVar19;
    }
  }
  return iVar11;
}


