
void find_least_freq(int *param_1,int *param_2,long param_3,int param_4)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  *param_1 = -1;
  *param_2 = -1;
  if (-1 < param_4) {
    uVar2 = 0;
    iVar3 = 0;
    iVar1 = 0;
    iVar5 = 1;
    do {
      iVar4 = *(int *)(param_3 + uVar2 * 4);
      if (iVar4 != 0) {
        piVar7 = param_1;
        if (iVar5 == 1) {
          iVar5 = 2;
        }
        else {
          if (iVar5 == 2) {
            *param_2 = (int)uVar2;
            iVar5 = *(int *)(param_3 + uVar2 * 4);
            iVar1 = iVar4;
            iVar6 = iVar4;
            iVar4 = iVar5;
            if (iVar5 <= iVar3) goto LAB_001a9264;
LAB_001a9250:
            iVar6 = iVar1;
            if (iVar4 <= iVar1) goto LAB_001a9264;
LAB_001a9258:
            iVar5 = 3;
            iVar1 = iVar6;
            goto LAB_001a9204;
          }
          iVar6 = iVar1;
          if (iVar3 < iVar4) goto LAB_001a9250;
LAB_001a9264:
          iVar1 = iVar4;
          if (iVar1 < iVar3) {
            iVar5 = *param_1;
          }
          else if ((iVar1 != iVar3) || (iVar5 = *param_1, (long)uVar2 <= (long)iVar5)) {
            piVar7 = param_2;
            iVar4 = iVar3;
            if (iVar1 < iVar6) {
              iVar5 = 3;
            }
            else {
              if (iVar1 != iVar6) goto LAB_001a9258;
              iVar5 = 3;
              if ((long)uVar2 <= (long)*param_2) goto LAB_001a9204;
            }
            goto LAB_001a91fc;
          }
          *param_2 = iVar5;
          iVar5 = 3;
          iVar4 = iVar1;
          iVar1 = iVar3;
        }
LAB_001a91fc:
        *piVar7 = (int)uVar2;
        iVar3 = iVar4;
      }
LAB_001a9204:
      uVar2 = uVar2 + 1;
    } while (param_4 + 1 != uVar2);
  }
  return;
}


