
void FUN_001f0954(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar2 = *param_1;
  fVar3 = *param_3;
  if (fVar2 <= fVar1) {
    if (fVar3 < fVar1) {
      *param_2 = fVar3;
      *param_3 = fVar1;
      fVar2 = *param_1;
      fVar3 = fVar1;
      if (*param_2 < fVar2) {
        *param_1 = *param_2;
        *param_2 = fVar2;
        fVar3 = *param_3;
      }
    }
  }
  else {
    if (fVar1 <= fVar3) {
      *param_1 = fVar1;
      *param_2 = fVar2;
      fVar3 = *param_3;
      if (fVar2 <= fVar3) goto LAB_001f09d4;
      *param_2 = fVar3;
    }
    else {
      *param_1 = fVar3;
    }
    *param_3 = fVar2;
    fVar3 = fVar2;
  }
LAB_001f09d4:
  if (*param_4 < fVar3) {
    *param_3 = *param_4;
    *param_4 = fVar3;
    fVar3 = *param_2;
    if (*param_3 < fVar3) {
      *param_2 = *param_3;
      *param_3 = fVar3;
      fVar3 = *param_1;
      if (*param_2 < fVar3) {
        *param_1 = *param_2;
        *param_2 = fVar3;
      }
    }
  }
  fVar3 = *param_4;
  if (*param_5 < fVar3) {
    *param_4 = *param_5;
    *param_5 = fVar3;
    fVar3 = *param_3;
    if (*param_4 < fVar3) {
      *param_3 = *param_4;
      *param_4 = fVar3;
      fVar3 = *param_2;
      if (*param_3 < fVar3) {
        *param_2 = *param_3;
        *param_3 = fVar3;
        fVar3 = *param_1;
        if (*param_2 < fVar3) {
          *param_1 = *param_2;
          *param_2 = fVar3;
        }
      }
    }
  }
  return;
}


