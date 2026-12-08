
undefined8 putc_uint(uint param_1,long param_2,int param_3,int *param_4)

{
  uint uVar1;
  
  uVar1 = *param_4 + 4;
  if (param_3 < (int)uVar1) {
    fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
            "ERROR : putc_bytes : buffer overlow : alloc = %d, request = %d\n",param_3,(ulong)uVar1)
    ;
    return 0xffffffdf;
  }
  uVar1 = (param_1 & 0xff00ff00) >> 8 | (param_1 & 0xff00ff) << 8;
  *(uint *)(param_2 + *param_4) = uVar1 >> 0x10 | uVar1 << 0x10;
  *param_4 = *param_4 + 4;
  return 0;
}


