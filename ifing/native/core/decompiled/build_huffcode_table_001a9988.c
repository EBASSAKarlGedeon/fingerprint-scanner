
undefined8 build_huffcode_table(long *param_1,long param_2,uint param_3,byte *param_4,int param_5)

{
  undefined4 *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  uint *puVar7;
  
  uVar6 = (ulong)param_3;
  lVar3 = Aerox_CoreAPI_Mem_Calloc((ulong)(param_5 + 1),8);
  if (lVar3 == 0) {
    fwrite("ERROR : build_huffcode_table : calloc : new_huffcode_table\n",0x3b,1,
           (FILE *)(PTR___sF_00226a78 + 0x130));
    uVar4 = 0xfffffffe;
  }
  else {
    if (0 < (int)param_3) {
      puVar5 = (undefined4 *)(param_2 + 4);
      do {
        uVar6 = uVar6 - 1;
        *(undefined4 *)(lVar3 + (ulong)*param_4 * 8 + 4) = *puVar5;
        puVar1 = puVar5 + -1;
        puVar5 = puVar5 + 2;
        *(undefined2 *)(lVar3 + (ulong)*param_4 * 8) = *(undefined2 *)puVar1;
        param_4 = param_4 + 1;
      } while (uVar6 != 0);
    }
    puVar2 = PTR___sF_00226a78;
    if ((3 < *(int *)PTR_debug_00226a70) && (-1 < param_5)) {
      uVar6 = 0;
      puVar7 = (uint *)(lVar3 + 4);
      do {
        fprintf((FILE *)(puVar2 + 0x98),"huff_size[%d] = %d\n",uVar6 & 0xffffffff,
                (long)(short)puVar7[-1]);
        fprintf((FILE *)(puVar2 + 0x98),"huff_code[%d] = %d\n",uVar6 & 0xffffffff,(ulong)*puVar7);
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 2;
      } while (param_5 + 1 != uVar6);
    }
    uVar4 = 0;
    *param_1 = lVar3;
  }
  return uVar4;
}


