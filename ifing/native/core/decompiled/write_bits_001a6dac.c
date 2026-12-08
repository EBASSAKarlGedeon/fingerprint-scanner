
void write_bits(long *param_1,uint param_2,int param_3,int *param_4,byte *param_5,int *param_6)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  if ((param_3 - 1U >> 0xf & 1) == 0) {
    uVar2 = (int)(short)(param_3 - 1U);
    do {
      *param_5 = (byte)((param_2 & 0xffff) >> (ulong)(uVar2 & 0x1f)) & 1 | *param_5 << 1;
      iVar3 = *param_4;
      *param_4 = iVar3 + -1;
      if (iVar3 < 1) {
        *(byte *)*param_1 = *param_5;
        lVar4 = *param_1;
        *param_1 = lVar4 + 1;
        if (*param_5 == 0xff) {
          *(undefined1 *)(lVar4 + 1) = 0;
          iVar3 = *param_6;
          *param_1 = *param_1 + 1;
          iVar3 = iVar3 + 1;
        }
        else {
          iVar3 = *param_6;
        }
        *param_6 = iVar3 + 1;
        *param_4 = 7;
        *param_5 = 0;
      }
      bVar1 = 0 < (int)uVar2;
      uVar2 = uVar2 - 1;
    } while (bVar1);
  }
  return;
}


