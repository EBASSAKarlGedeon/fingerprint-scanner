
uint OCTAPI_GetFileSize_From_Template(long param_1)

{
  uint uVar1;
  
  uVar1 = (*(uint *)(param_1 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 4) & 0xff00ff) << 8;
  return uVar1 >> 0x10 | uVar1 << 0x10;
}


