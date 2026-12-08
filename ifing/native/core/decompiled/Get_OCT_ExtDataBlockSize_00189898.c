
ushort Get_OCT_ExtDataBlockSize(long param_1)

{
  ushort uVar1;
  long lVar2;
  
  if (param_1 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = ((ulong)(*(byte *)(param_1 + 0x21) >> 4) | (ulong)*(byte *)(param_1 + 0x20) << 4) * 5;
  }
  uVar1 = *(ushort *)(param_1 + lVar2 + 0x24);
  return uVar1 >> 8 | uVar1 << 8;
}


