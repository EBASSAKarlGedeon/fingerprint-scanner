
void flush_bits(long *param_1,int *param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 != 7) {
    bVar1 = *param_3;
    if (-1 < iVar2) {
      iVar2 = iVar2 + 1;
      do {
        bVar1 = bVar1 << 1 | 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *param_3 = bVar1;
    }
    *(byte *)*param_1 = bVar1;
    *param_1 = *param_1 + 1;
    if (*param_3 == 0xff) {
      *param_3 = 0;
      *(undefined1 *)*param_1 = 0;
      iVar2 = *param_4;
      *param_1 = *param_1 + 1;
      iVar2 = iVar2 + 1;
    }
    else {
      iVar2 = *param_4;
    }
    *param_4 = iVar2 + 1;
    *param_2 = 7;
    *param_3 = 0;
  }
  return;
}


