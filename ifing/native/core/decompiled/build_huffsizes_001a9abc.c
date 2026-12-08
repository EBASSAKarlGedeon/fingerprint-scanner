
undefined8 build_huffsizes(undefined8 *param_1,int *param_2,long param_3,int param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  short *psVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  short *psVar9;
  uint uVar10;
  
  psVar4 = (short *)Aerox_CoreAPI_Mem_Calloc((ulong)(param_4 + 1),8);
  if (psVar4 == (short *)0x0) {
    fwrite("ERROR : build_huffsizes : calloc : huffcode_table\n",0x32,1,
           (FILE *)(PTR___sF_00226a78 + 0x130));
    uVar5 = 0xfffffffe;
  }
  else {
    uVar7 = 0;
    lVar8 = 1;
    *param_2 = 0;
    do {
      if (*(char *)(param_3 + -1 + lVar8) != '\0') {
        iVar6 = (int)uVar7;
        uVar10 = 0;
        psVar9 = psVar4 + (long)iVar6 * 4;
        do {
          iVar1 = iVar6 + uVar10;
          *psVar9 = (short)lVar8;
          uVar10 = uVar10 + 1;
          *param_2 = iVar1 + 1;
          psVar9 = psVar9 + 4;
        } while (uVar10 < *(byte *)(param_3 + -1 + lVar8));
        uVar7 = (ulong)(iVar6 + uVar10);
      }
      puVar2 = PTR_debug_00226a70;
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0x11);
    *(undefined2 *)((long)psVar4 + (-(uVar7 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3)) = 0;
    puVar3 = PTR___sF_00226a78;
    if (2 < *(int *)puVar2) {
      fwrite("In build_huffsizes:\n",0x14,1,(FILE *)(PTR___sF_00226a78 + 0x130));
      if (-1 < param_4) {
        uVar7 = 0;
        psVar9 = psVar4;
        do {
          fprintf((FILE *)(puVar3 + 0x130),"hf_sz[%d] = %d\n",uVar7 & 0xffffffff,(long)*psVar9);
          uVar7 = uVar7 + 1;
          psVar9 = psVar9 + 4;
        } while (param_4 + 1 != uVar7);
      }
      fflush((FILE *)(puVar3 + 0x130));
    }
    uVar5 = 0;
    *param_1 = psVar4;
  }
  return uVar5;
}


