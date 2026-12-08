
int Aerox_GetRandomNumber(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = rand();
  iVar1 = (param_2 - param_1) + 1;
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = (iVar3 + 0x4d2) / iVar1;
  }
  return ((iVar3 + 0x4d2) - iVar2 * iVar1) + param_1;
}


