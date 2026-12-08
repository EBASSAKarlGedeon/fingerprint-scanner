
void q_tree4(long param_1,int param_2,uint param_3,uint param_4,short param_5,short param_6)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  bool bVar5;
  
  sVar3 = (short)(param_3 >> 1);
  bVar5 = (param_3 & 1) != 0;
  sVar4 = (short)(param_3 + 1 >> 1);
  psVar1 = (short *)(param_1 + (long)param_2 * 8);
  sVar2 = sVar3;
  if (bVar5) {
    sVar2 = sVar4;
  }
  *psVar1 = param_5;
  if (bVar5) {
    sVar3 = sVar4 + -1;
  }
  psVar1[2] = sVar2;
  psVar1[6] = sVar3;
  psVar1[0xe] = sVar3;
  psVar1[10] = sVar2;
  sVar3 = (short)(param_4 >> 1);
  sVar4 = (short)(param_4 + 1 >> 1);
  psVar1[4] = sVar2 + param_5;
  psVar1[0xc] = sVar2 + param_5;
  sVar2 = sVar3;
  if ((param_4 & 1) != 0) {
    sVar3 = sVar4 + -1;
    sVar2 = sVar4;
  }
  psVar1[8] = param_5;
  psVar1[0xb] = sVar3;
  psVar1[0xf] = sVar3;
  psVar1[1] = param_6;
  psVar1[5] = param_6;
  psVar1[3] = sVar2;
  psVar1[7] = sVar2;
  psVar1[9] = sVar2 + param_6;
  psVar1[0xd] = sVar2 + param_6;
  return;
}


