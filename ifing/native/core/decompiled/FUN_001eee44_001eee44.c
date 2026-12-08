
void FUN_001eee44(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = *param_2;
  lVar2 = *param_1;
  lVar3 = *param_3;
  if (lVar1 < lVar2) {
    if (lVar3 < lVar1) {
      *param_1 = lVar3;
    }
    else {
      *param_1 = lVar1;
      *param_2 = lVar2;
      lVar3 = *param_3;
      if (lVar2 <= lVar3) goto LAB_001eeec4;
      *param_2 = lVar3;
    }
    *param_3 = lVar2;
    lVar3 = lVar2;
  }
  else if (lVar3 < lVar1) {
    *param_2 = lVar3;
    *param_3 = lVar1;
    lVar2 = *param_1;
    lVar3 = lVar1;
    if (*param_2 < lVar2) {
      *param_1 = *param_2;
      *param_2 = lVar2;
      lVar3 = *param_3;
    }
  }
LAB_001eeec4:
  if (*param_4 < lVar3) {
    *param_3 = *param_4;
    *param_4 = lVar3;
    lVar3 = *param_2;
    if (*param_3 < lVar3) {
      *param_2 = *param_3;
      *param_3 = lVar3;
      lVar3 = *param_1;
      if (*param_2 < lVar3) {
        *param_1 = *param_2;
        *param_2 = lVar3;
      }
    }
  }
  lVar3 = *param_4;
  if (*param_5 < lVar3) {
    *param_4 = *param_5;
    *param_5 = lVar3;
    lVar3 = *param_3;
    if (*param_4 < lVar3) {
      *param_3 = *param_4;
      *param_4 = lVar3;
      lVar3 = *param_2;
      if (*param_3 < lVar3) {
        *param_2 = *param_3;
        *param_3 = lVar3;
        lVar3 = *param_1;
        if (*param_2 < lVar3) {
          *param_1 = *param_2;
          *param_2 = lVar3;
        }
      }
    }
  }
  return;
}


