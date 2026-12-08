
undefined8 putc_ushort(uint param_1,long param_2,int param_3,int *param_4)

{
  uint uVar1;
  
  uVar1 = *param_4 + 2;
  if (param_3 < (int)uVar1) {
    fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
            "ERROR : putc_bytes : buffer overlow : alloc = %d, request = %d\n",param_3,(ulong)uVar1)
    ;
    return 0xffffffdf;
  }
  *(ushort *)(param_2 + *param_4) =
       (ushort)(param_1 >> 8) & 0xff | (ushort)((param_1 & 0xff00ff) << 8);
  *param_4 = *param_4 + 2;
  return 0;
}


