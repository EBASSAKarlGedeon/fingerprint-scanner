
void quant_block_sizes(int *param_1,int *param_2,int *param_3,long param_4,long param_5,
                      undefined8 param_6,long param_7)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  lVar4 = 0;
  iVar2 = *(int *)(param_5 + 0x15c) * *(int *)(param_5 + 0x158);
  do {
    if (*(float *)(param_4 + 0x10c + lVar4) == 0.0) {
      lVar1 = param_7 + lVar4 * 2;
      iVar2 = iVar2 - (int)*(short *)(lVar1 + 6) * (int)*(short *)(lVar1 + 4);
    }
    lVar4 = lVar4 + 4;
  } while (lVar4 != 0x4c);
  iVar3 = *(int *)(param_5 + 0x6c) * *(int *)(param_5 + 0x68) +
          *(int *)(param_5 + 0x20) * *(int *)(param_5 + 0x84);
  lVar4 = 0;
  do {
    if (*(float *)(param_4 + 0x158 + lVar4) == 0.0) {
      lVar1 = param_7 + lVar4 * 2;
      iVar3 = iVar3 - (int)*(short *)(lVar1 + 0x9e) * (int)*(short *)(lVar1 + 0x9c);
    }
    lVar4 = lVar4 + 4;
  } while (lVar4 != 0x84);
  iVar5 = *(int *)(param_5 + 0x54) * *(int *)(param_5 + 0x50) +
          *(int *)(param_5 + 0x3c) * *(int *)(param_5 + 0x38);
  if (*(float *)(param_4 + 0x1dc) == 0.0) {
    iVar5 = iVar5 - (int)*(short *)(param_7 + 0x1a6) * (int)*(short *)(param_7 + 0x1a4);
  }
  if (*(float *)(param_4 + 0x1e0) == 0.0) {
    iVar5 = iVar5 - (int)*(short *)(param_7 + 0x1ae) * (int)*(short *)(param_7 + 0x1ac);
  }
  if (*(float *)(param_4 + 0x1e4) == 0.0) {
    iVar5 = iVar5 - (int)*(short *)(param_7 + 0x1b6) * (int)*(short *)(param_7 + 0x1b4);
  }
  if (*(float *)(param_4 + 0x1e8) == 0.0) {
    iVar5 = iVar5 - (int)*(short *)(param_7 + 0x1be) * (int)*(short *)(param_7 + 0x1bc);
  }
  if (*(float *)(param_4 + 0x1ec) == 0.0) {
    iVar5 = iVar5 - (int)*(short *)(param_7 + 0x1c6) * (int)*(short *)(param_7 + 0x1c4);
  }
  if (*(float *)(param_4 + 0x1f0) == 0.0) {
    iVar5 = iVar5 - (int)*(short *)(param_7 + 0x1ce) * (int)*(short *)(param_7 + 0x1cc);
  }
  if (*(float *)(param_4 + 500) == 0.0) {
    iVar5 = iVar5 - (int)*(short *)(param_7 + 0x1d6) * (int)*(short *)(param_7 + 0x1d4);
  }
  if (*(float *)(param_4 + 0x1f8) == 0.0) {
    iVar5 = iVar5 - (int)*(short *)(param_7 + 0x1de) * (int)*(short *)(param_7 + 0x1dc);
  }
  *param_1 = iVar2;
  *param_2 = iVar3;
  *param_3 = iVar5;
  return;
}


