
undefined8 sort_code_sizes(long *param_1,long param_2,uint param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  
  lVar2 = Aerox_CoreAPI_Mem_Calloc((ulong)(param_3 + 1),1);
  if (lVar2 == 0) {
    fwrite("ERROR : sort_code_sizes : calloc : value\n",0x29,1,(FILE *)(PTR___sF_00226a78 + 0x130));
    uVar3 = 0xfffffffe;
  }
  else {
    iVar4 = 0;
    iVar5 = 1;
    do {
      if (0 < (int)param_3) {
        uVar6 = 0;
        do {
          if (*(int *)(param_2 + uVar6 * 4) == iVar5) {
            *(char *)(lVar2 + iVar4) = (char)uVar6;
            iVar4 = iVar4 + 1;
          }
          uVar6 = uVar6 + 1;
        } while (param_3 != uVar6);
      }
      puVar1 = PTR___sF_00226a78;
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x21);
    if ((2 < *(int *)PTR_debug_00226a70) && (-1 < (int)param_3)) {
      uVar6 = 0;
      do {
        fprintf((FILE *)(puVar1 + 0x98),"values[%d] = %d\n",uVar6 & 0xffffffff,
                (ulong)*(byte *)(lVar2 + uVar6));
        uVar6 = uVar6 + 1;
      } while (param_3 + 1 != uVar6);
    }
    uVar3 = 0;
    *param_1 = lVar2;
  }
  return uVar3;
}


