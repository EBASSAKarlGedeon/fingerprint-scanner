
void FUN_001e1ef0(long *param_1,long param_2,int param_3,int param_4,undefined4 param_5,
                 undefined8 *param_6)

{
  void *__src;
  long lVar1;
  ulong __n;
  void *__dest;
  
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  __src = (void *)*param_6;
  lVar1 = param_6[1];
  *(undefined4 *)(param_1 + 2) = param_5;
  *param_1 = param_2;
  __n = lVar1 - (long)__src;
  *(int *)(param_1 + 1) = param_3;
  *(int *)((long)param_1 + 0xc) = param_4;
  if (__n != 0) {
    if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_001df0a8();
    }
    __dest = operator_new(__n);
    param_1[3] = (long)__dest;
    param_1[4] = (long)__dest;
    param_1[5] = (long)__dest + __n;
    memcpy(__dest,__src,__n);
    param_1[4] = (long)__dest + __n;
  }
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  if (((param_2 != 0) && (0 < param_3)) && (0 < param_4)) {
    FUN_001e1fdc(param_1);
    return;
  }
  fwrite("[NFIQ2Lite][OF] Invalid image input\n",0x24,1,(FILE *)(PTR___sF_00226a78 + 0x130));
  return;
}


