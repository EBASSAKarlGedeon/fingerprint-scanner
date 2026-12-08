
void FUN_001ec55c(char *param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  
  cVar1 = *param_2;
  cVar2 = *param_1;
  cVar3 = *param_3;
  if (cVar1 < cVar2) {
    if (cVar3 < cVar1) {
      *param_1 = cVar3;
    }
    else {
      *param_1 = cVar1;
      *param_2 = cVar2;
      cVar3 = *param_3;
      if (cVar2 <= cVar3) goto LAB_001ec5dc;
      *param_2 = cVar3;
    }
    *param_3 = cVar2;
    cVar3 = cVar2;
  }
  else if (cVar3 < cVar1) {
    *param_2 = cVar3;
    *param_3 = cVar1;
    cVar2 = *param_1;
    cVar3 = cVar1;
    if (*param_2 < cVar2) {
      *param_1 = *param_2;
      *param_2 = cVar2;
      cVar3 = *param_3;
    }
  }
LAB_001ec5dc:
  if (*param_4 < cVar3) {
    *param_3 = *param_4;
    *param_4 = cVar3;
    cVar3 = *param_2;
    if (*param_3 < cVar3) {
      *param_2 = *param_3;
      *param_3 = cVar3;
      cVar3 = *param_1;
      if (*param_2 < cVar3) {
        *param_1 = *param_2;
        *param_2 = cVar3;
      }
    }
  }
  cVar3 = *param_4;
  if (*param_5 < cVar3) {
    *param_4 = *param_5;
    *param_5 = cVar3;
    cVar3 = *param_3;
    if (*param_4 < cVar3) {
      *param_3 = *param_4;
      *param_4 = cVar3;
      cVar3 = *param_2;
      if (*param_3 < cVar3) {
        *param_2 = *param_3;
        *param_3 = cVar3;
        cVar3 = *param_1;
        if (*param_2 < cVar3) {
          *param_1 = *param_2;
          *param_2 = cVar3;
        }
      }
    }
  }
  return;
}


