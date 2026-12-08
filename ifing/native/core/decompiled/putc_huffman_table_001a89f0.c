
undefined8
putc_huffman_table(ulong param_1,uint param_2,byte *param_3,long param_4,undefined8 param_5,
                  undefined4 param_6,undefined8 param_7)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  puVar3 = PTR_debug_00226a70;
  if (0 < *(int *)PTR_debug_00226a70) {
    param_1 = param_1 & 0xffffffff;
    fwrite("Start writing huffman table.\n",0x1d,1,(FILE *)(PTR___sF_00226a78 + 0x98));
  }
  uVar5 = putc_ushort(param_1,param_5,param_6,param_7);
  puVar4 = PTR___sF_00226a78;
  if ((int)uVar5 == 0) {
    uVar2 = (uint)*param_3 + (uint)param_3[1] + (uint)param_3[2] + (uint)param_3[3] +
            (uint)param_3[4] + (uint)param_3[5] + (uint)param_3[6] +
            (uint)param_3[7] + (uint)param_3[8] + (uint)param_3[9] + (uint)param_3[10] +
            (uint)param_3[0xb] + (uint)param_3[0xc] + (uint)param_3[0xd] + (uint)param_3[0xe] +
            (uint)param_3[0xf];
    uVar1 = uVar2 + 0x13;
    if (1 < *(int *)puVar3) {
      fprintf((FILE *)(PTR___sF_00226a78 + 0x98),"Table Len = %d\n");
      fprintf((FILE *)(puVar4 + 0x98),"Table ID = %d\n",(ulong)(param_2 & 0xff));
      fprintf((FILE *)(puVar4 + 0x98),"bits[%d] = %d\n",0,(ulong)*param_3);
      fprintf((FILE *)(puVar4 + 0x98),"bits[%d] = %d\n",1,(ulong)param_3[1]);
      fprintf((FILE *)(puVar4 + 0x98),"bits[%d] = %d\n",2,(ulong)param_3[2]);
      fprintf((FILE *)(puVar4 + 0x98),"bits[%d] = %d\n",3,(ulong)param_3[3]);
      fprintf((FILE *)(puVar4 + 0x98),"bits[%d] = %d\n",4,(ulong)param_3[4]);
      fprintf((FILE *)(puVar4 + 0x98),"bits[%d] = %d\n",5,(ulong)param_3[5]);
      fprintf((FILE *)(puVar4 + 0x98),"bits[%d] = %d\n",6,(ulong)param_3[6]);
      fprintf((FILE *)(puVar4 + 0x98),"bits[%d] = %d\n",7,(ulong)param_3[7]);
      fprintf((FILE *)(puVar4 + 0x98),"bits[%d] = %d\n",8,(ulong)param_3[8]);
      fprintf((FILE *)(puVar4 + 0x98),"bits[%d] = %d\n",9,(ulong)param_3[9]);
      fprintf((FILE *)(puVar4 + 0x98),"bits[%d] = %d\n",10,(ulong)param_3[10]);
      fprintf((FILE *)(puVar4 + 0x98),"bits[%d] = %d\n",0xb,(ulong)param_3[0xb]);
      fprintf((FILE *)(puVar4 + 0x98),"bits[%d] = %d\n",0xc,(ulong)param_3[0xc]);
      fprintf((FILE *)(puVar4 + 0x98),"bits[%d] = %d\n",0xd,(ulong)param_3[0xd]);
      fprintf((FILE *)(puVar4 + 0x98),"bits[%d] = %d\n",0xe,(ulong)param_3[0xe]);
      fprintf((FILE *)(puVar4 + 0x98),"bits[%d] = %d\n",0xf,(ulong)param_3[0xf]);
      if (0x13 < uVar1) {
        uVar6 = 0;
        do {
          fprintf((FILE *)(puVar4 + 0x98),"values[%d] = %d\n",uVar6 & 0xffffffff,
                  (ulong)*(byte *)(param_4 + uVar6));
          uVar6 = uVar6 + 1;
        } while (uVar2 != uVar6);
      }
    }
    uVar5 = putc_ushort(uVar1,param_5,param_6,param_7);
    if ((((((((int)uVar5 == 0) &&
            (uVar5 = putc_byte(param_2,param_5,param_6,param_7), (int)uVar5 == 0)) &&
           (uVar5 = putc_byte(*param_3,param_5,param_6,param_7), (int)uVar5 == 0)) &&
          ((uVar5 = putc_byte(param_3[1],param_5,param_6,param_7), (int)uVar5 == 0 &&
           (uVar5 = putc_byte(param_3[2],param_5,param_6,param_7), (int)uVar5 == 0)))) &&
         ((uVar5 = putc_byte(param_3[3],param_5,param_6,param_7), (int)uVar5 == 0 &&
          ((uVar5 = putc_byte(param_3[4],param_5,param_6,param_7), (int)uVar5 == 0 &&
           (uVar5 = putc_byte(param_3[5],param_5,param_6,param_7), (int)uVar5 == 0)))))) &&
        (uVar5 = putc_byte(param_3[6],param_5,param_6,param_7), (int)uVar5 == 0)) &&
       (((((uVar5 = putc_byte(param_3[7],param_5,param_6,param_7), (int)uVar5 == 0 &&
           (uVar5 = putc_byte(param_3[8],param_5,param_6,param_7), (int)uVar5 == 0)) &&
          (uVar5 = putc_byte(param_3[9],param_5,param_6,param_7), (int)uVar5 == 0)) &&
         (((uVar5 = putc_byte(param_3[10],param_5,param_6,param_7), (int)uVar5 == 0 &&
           (uVar5 = putc_byte(param_3[0xb],param_5,param_6,param_7), (int)uVar5 == 0)) &&
          ((uVar5 = putc_byte(param_3[0xc],param_5,param_6,param_7), (int)uVar5 == 0 &&
           ((uVar5 = putc_byte(param_3[0xd],param_5,param_6,param_7), (int)uVar5 == 0 &&
            (uVar5 = putc_byte(param_3[0xe],param_5,param_6,param_7), (int)uVar5 == 0)))))))) &&
        (uVar5 = putc_byte(param_3[0xf],param_5,param_6,param_7), (int)uVar5 == 0)))) {
      if (0x13 < uVar1) {
        uVar6 = 0;
        do {
          uVar5 = putc_byte(*(undefined1 *)(param_4 + uVar6),param_5,param_6,param_7);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar2);
      }
      if (0 < *(int *)PTR_debug_00226a70) {
        fwrite("Finished writing huffman table.\n\n",0x21,1,(FILE *)(PTR___sF_00226a78 + 0x98));
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}


