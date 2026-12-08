
void MASKING_ROUND_RECT(uint param_1,uint param_2,long param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong __n;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  
  if (0 < (int)param_5) {
    uVar2 = param_5 + param_4;
    uVar3 = ~uVar2 + param_1;
    uVar8 = -param_5;
    do {
      uVar4 = ~uVar2 + param_2;
      if ((int)uVar8 < 0) {
        uVar4 = uVar2;
      }
      iVar9 = param_5 << 1;
      uVar1 = -param_5;
      do {
        if (param_5 * param_5 < uVar8 * uVar8 + uVar1 * uVar1) {
          uVar5 = uVar2;
          if (-1 < (int)(uVar1 & uVar8)) {
            uVar5 = uVar3;
          }
          uVar6 = uVar2;
          if (-1 < (int)uVar1) {
            uVar6 = uVar3;
          }
          if ((int)uVar8 < 0) {
            uVar6 = uVar5;
          }
          *(undefined1 *)(param_3 + (int)(param_1 * (uVar4 + uVar8) + uVar1 + uVar6)) = 0xff;
        }
        iVar9 = iVar9 + -1;
        uVar1 = uVar1 + 1;
      } while (iVar9 != 0);
      uVar8 = uVar8 + 1;
    } while (uVar8 != param_5);
  }
  __n = (ulong)param_4;
  if (0 < (int)param_4) {
    uVar8 = 0;
    uVar10 = __n;
    do {
      if (0 < (int)param_1) {
        memset((void *)(param_3 + (ulong)uVar8),0xff,(ulong)param_1);
      }
      uVar10 = uVar10 - 1;
      uVar8 = uVar8 + param_1;
    } while (uVar10 != 0);
  }
  iVar9 = ~param_4 + param_2;
  if (iVar9 < (int)param_2) {
    iVar9 = param_1 * iVar9;
    iVar11 = param_4 + 1;
    do {
      if (0 < (int)param_1) {
        memset((void *)(param_3 + iVar9),0xff,(ulong)param_1);
      }
      iVar11 = iVar11 + -1;
      iVar9 = iVar9 + param_1;
    } while (iVar11 != 0);
  }
  if (0 < (int)param_2) {
    uVar7 = (ulong)param_2;
    iVar9 = 0;
    uVar10 = uVar7;
    do {
      if (0 < (int)param_4) {
        memset((void *)(param_3 + iVar9),0xff,__n);
      }
      uVar10 = uVar10 - 1;
      iVar9 = iVar9 + param_1;
    } while (uVar10 != 0);
    if (0 < (int)param_2) {
      iVar9 = ~param_4 + param_1;
      iVar11 = iVar9;
      do {
        if (iVar9 < (int)param_1) {
          memset((void *)(param_3 + iVar11),0xff,__n + 1);
        }
        uVar7 = uVar7 - 1;
        iVar11 = iVar11 + param_1;
      } while (uVar7 != 0);
    }
  }
  return;
}


