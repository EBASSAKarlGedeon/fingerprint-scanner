
void MO_MakeDirElements(int *param_1,int *param_2,byte *param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  puVar2 = PTR_sinTbl_00226920;
  puVar1 = PTR_cosTbl_00226918;
  if (0 < param_4) {
    do {
      if (((*param_3 ^ 0xff) & 0x7f) == 0) {
        iVar5 = 0;
        iVar3 = 0;
      }
      else {
        lVar4 = ((ulong)*param_3 & 0x7f) * 4;
        iVar5 = (int)*(short *)(puVar1 + lVar4);
        iVar3 = (int)*(short *)(puVar2 + lVar4);
      }
      param_4 = param_4 + -1;
      param_3 = param_3 + 1;
      *param_1 = iVar5;
      *param_2 = iVar3;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (param_4 != 0);
  }
  return;
}


