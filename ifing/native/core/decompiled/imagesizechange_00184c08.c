
void imagesizechange(undefined1 *param_1,uint param_2,uint param_3,void *param_4,int param_5,
                    int param_6)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  
  memset(param_4,0xff,(long)(param_6 * param_5));
  if (0 < (int)param_3) {
    uVar5 = 0;
    param_4 = (void *)((long)param_4 + (long)((int)(param_6 - param_3) >> 1) * (long)param_5);
    do {
      if (0 < (int)param_2) {
        lVar1 = uVar5 + ((long)((ulong)(param_6 - param_3) << 0x20) >> 0x21);
        uVar2 = (ulong)param_2;
        lVar3 = (long)((ulong)(param_5 - param_2) << 0x20) >> 0x21;
        puVar4 = param_1;
        do {
          if (((-1 < lVar1 && lVar1 < param_6) && (-1 < lVar3)) && (lVar3 < param_5)) {
            *(undefined1 *)((long)param_4 + lVar3) = *puVar4;
          }
          uVar2 = uVar2 - 1;
          puVar4 = puVar4 + 1;
          lVar3 = lVar3 + 1;
        } while (uVar2 != 0);
      }
      uVar5 = uVar5 + 1;
      param_1 = param_1 + (int)param_2;
      param_4 = (void *)((long)param_4 + (long)param_5);
    } while (uVar5 != param_3);
  }
  return;
}


