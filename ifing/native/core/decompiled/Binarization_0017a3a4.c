
void Binarization(uint param_1,int param_2,void *param_3)

{
  long lVar1;
  size_t __n;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = (ulong)param_1;
  directionalFilter();
  SmoothBinImage(uVar2,param_2,param_3);
  __n = (size_t)(int)param_1;
  memset(param_3,200,__n);
  memset((void *)((long)param_3 + (long)(param_2 + -1) * (long)(int)param_1),200,__n);
  memset((void *)((long)param_3 + __n),200,__n);
  memset((void *)((long)param_3 + (long)(param_2 + -2) * (long)(int)param_1),200,__n);
  uVar3 = -(ulong)(param_1 >> 0x1f) & 0xfffffffe00000000 | uVar2 << 1;
  memset((void *)((long)param_3 + uVar3),200,__n);
  memset((void *)((long)param_3 + (long)(param_2 + -3) * (long)(int)param_1),200,__n);
  memset((void *)((long)param_3 + uVar3 + __n),200,__n);
  memset((void *)((long)param_3 + (long)(param_2 + -4) * (long)(int)param_1),200,__n);
  uVar2 = -(ulong)(param_1 >> 0x1f) & 0xfffffffc00000000 | uVar2 << 2;
  memset((void *)((long)param_3 + uVar2),200,__n);
  memset((void *)((long)param_3 + (long)(param_2 + -5) * (long)(int)param_1),200,__n);
  memset((void *)((long)param_3 + uVar2 + __n),200,__n);
  memset((void *)((long)param_3 + (long)(param_2 + -6) * (long)(int)param_1),200,__n);
  memset((void *)((long)param_3 + (long)(int)param_1 * 6),200,__n);
  memset((void *)((long)param_3 + (long)(param_2 + -7) * (long)(int)param_1),200,__n);
  memset((void *)((long)param_3 + ((long)(int)param_1 * 8 - __n)),200,__n);
  memset((void *)((long)param_3 + (long)(int)(param_2 - 8U) * (long)(int)param_1),200,__n);
  if (0x10 < param_2) {
    lVar1 = (ulong)(param_2 - 8U) - 8;
    do {
      *(undefined8 *)((long)param_3 + __n * 8) = 0xc8c8c8c8c8c8c8c8;
      lVar1 = lVar1 + -1;
      *(undefined8 *)((long)param_3 + __n * 9 + -8) = 0xc8c8c8c8c8c8c8c8;
      param_3 = (void *)((long)param_3 + __n);
    } while (lVar1 != 0);
  }
  return;
}


