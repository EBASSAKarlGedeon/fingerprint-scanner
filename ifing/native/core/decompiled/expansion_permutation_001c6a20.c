
void expansion_permutation(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
    lVar1 = lVar2 + 1;
    *(undefined1 *)(param_3 + lVar2) =
         *(undefined1 *)(param_2 + -1 + (ulong)*(byte *)(param_1 + lVar2));
    lVar2 = lVar1;
  } while (lVar1 != 0x30);
  return;
}


