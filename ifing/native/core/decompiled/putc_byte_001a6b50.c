
undefined8 putc_byte(undefined1 param_1,long param_2,int param_3,int *param_4)

{
  if (*param_4 < param_3) {
    *(undefined1 *)(param_2 + *param_4) = param_1;
    *param_4 = *param_4 + 1;
    return 0;
  }
  fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
          "ERROR : putc_byte : buffer overlow : alloc = %d, request = %d\n");
  return 0xffffffe0;
}


