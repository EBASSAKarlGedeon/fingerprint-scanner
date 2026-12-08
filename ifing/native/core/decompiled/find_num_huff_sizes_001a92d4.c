
undefined8 find_num_huff_sizes(long *param_1,uint *param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  *param_2 = 0;
  uVar5 = (ulong)param_4;
  lVar3 = Aerox_CoreAPI_Mem_Calloc(0x20,1);
  if (lVar3 == 0) {
    fwrite("ERROR : find_num_huff_sizes : calloc : bits\n",0x2c,1,
           (FILE *)(PTR___sF_00226a78 + 0x130));
    uVar4 = 0xfffffffe;
  }
  else {
    if (0 < (int)param_4) {
      do {
        iVar1 = *param_3;
        if ((iVar1 != 0) &&
           (*(char *)(lVar3 + -1 + (long)iVar1) = *(char *)(lVar3 + -1 + (long)iVar1) + '\x01',
           0x10 < *param_3)) {
          *param_2 = 1;
        }
        uVar5 = uVar5 - 1;
        param_3 = param_3 + 1;
      } while (uVar5 != 0);
    }
    puVar2 = PTR___sF_00226a78;
    if (2 < *(int *)PTR_debug_00226a70) {
      uVar5 = 0;
      do {
        fprintf((FILE *)(puVar2 + 0x98),"bits[%d] = %d\n",uVar5 & 0xffffffff,
                (ulong)*(byte *)(lVar3 + uVar5));
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x20);
      fprintf((FILE *)(puVar2 + 0x98),"ADJUST = %d\n",(ulong)*param_2);
    }
    uVar4 = 0;
    *param_1 = lVar3;
  }
  return uVar4;
}


