
void FUN_001ee0bc(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_2;
  iVar2 = *param_1;
  iVar3 = *param_3;
  if (iVar1 < iVar2) {
    if (iVar3 < iVar1) {
      *param_1 = iVar3;
    }
    else {
      *param_1 = iVar1;
      *param_2 = iVar2;
      iVar3 = *param_3;
      if (iVar2 <= iVar3) goto LAB_001ee13c;
      *param_2 = iVar3;
    }
    *param_3 = iVar2;
    iVar3 = iVar2;
  }
  else if (iVar3 < iVar1) {
    *param_2 = iVar3;
    *param_3 = iVar1;
    iVar2 = *param_1;
    iVar3 = iVar1;
    if (*param_2 < iVar2) {
      *param_1 = *param_2;
      *param_2 = iVar2;
      iVar3 = *param_3;
    }
  }
LAB_001ee13c:
  if (*param_4 < iVar3) {
    *param_3 = *param_4;
    *param_4 = iVar3;
    iVar1 = *param_2;
    if (*param_3 < iVar1) {
      *param_2 = *param_3;
      *param_3 = iVar1;
      iVar1 = *param_1;
      if (*param_2 < iVar1) {
        *param_1 = *param_2;
        *param_2 = iVar1;
      }
    }
  }
  iVar1 = *param_4;
  if (*param_5 < iVar1) {
    *param_4 = *param_5;
    *param_5 = iVar1;
    iVar1 = *param_3;
    if (*param_4 < iVar1) {
      *param_3 = *param_4;
      *param_4 = iVar1;
      iVar1 = *param_2;
      if (*param_3 < iVar1) {
        *param_2 = *param_3;
        *param_3 = iVar1;
        iVar1 = *param_1;
        if (*param_2 < iVar1) {
          *param_1 = *param_2;
          *param_2 = iVar1;
        }
      }
    }
  }
  return;
}


