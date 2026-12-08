
undefined8 putc_bytes(void *param_1,int param_2,long param_3,uint param_4,int *param_5)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_5 + param_2;
  if ((int)param_4 < (int)uVar1) {
    fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
            "ERROR : putc_bytes : buffer overlow : alloc = %d, request = %d\n",(ulong)param_4,
            (ulong)uVar1);
    uVar2 = 0xffffffdf;
  }
  else {
    memcpy((void *)(param_3 + *param_5),param_1,(long)param_2);
    uVar2 = 0;
    *param_5 = *param_5 + param_2;
  }
  return uVar2;
}


