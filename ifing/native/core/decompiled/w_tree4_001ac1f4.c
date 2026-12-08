
void w_tree4(long param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6,int param_7,
            int param_8)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(param_1 + (long)param_2 * 0x18);
  piVar1 = (int *)(param_1 + (long)param_3 * 0x18);
  *piVar3 = param_6;
  piVar3[1] = param_7;
  piVar3[2] = param_4;
  piVar3[3] = param_5;
  piVar1[0xc] = param_6;
  *piVar1 = param_6;
  piVar1[1] = param_7;
  piVar1[7] = param_7;
  if ((param_4 & 1) == 0) {
    iVar4 = (int)param_4 >> 1;
    piVar1[2] = iVar4;
    iVar2 = iVar4;
  }
  else if (param_2 == 4) {
    iVar2 = (int)(param_4 - 1) >> 1;
    piVar1[2] = iVar2;
    iVar4 = iVar2 + 1;
  }
  else {
    iVar2 = (int)(param_4 + 1) >> 1;
    iVar4 = iVar2 + -1;
    piVar1[2] = iVar2;
  }
  piVar1[8] = iVar4;
  piVar1[6] = iVar2 + param_6;
  if (param_8 == 0) {
    piVar1[0x14] = iVar4;
    piVar1[0x12] = iVar2 + param_6;
    piVar1[0xe] = iVar2;
  }
  else {
    piVar1[0xe] = iVar2;
  }
  if ((param_5 & 1) == 0) {
    iVar4 = (int)param_5 >> 1;
    piVar1[3] = iVar4;
    iVar2 = iVar4;
  }
  else if (param_2 == 5) {
    iVar2 = (int)(param_5 - 1) >> 1;
    piVar1[3] = iVar2;
    iVar4 = iVar2 + 1;
  }
  else {
    iVar2 = (int)(param_5 + 1) >> 1;
    iVar4 = iVar2 + -1;
    piVar1[3] = iVar2;
  }
  piVar1[0xf] = iVar4;
  piVar1[0xd] = iVar2 + param_7;
  if (param_8 == 0) {
    piVar1[0x15] = iVar4;
    piVar1[0x13] = iVar2 + param_7;
    piVar1[9] = iVar2;
    return;
  }
  piVar1[9] = iVar2;
  return;
}


