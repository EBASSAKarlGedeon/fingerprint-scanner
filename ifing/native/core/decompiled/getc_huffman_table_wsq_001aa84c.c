
void getc_huffman_table_wsq(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int local_84;
  void *local_80;
  undefined8 *local_78;
  byte local_6c [4];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar4 = getc_huffman_table(local_6c,&local_78,&local_80,0x100,param_2,param_3,1,&local_84);
  puVar3 = local_78;
  pvVar5 = local_80;
  if ((int)uVar4 == 0) {
    puVar6 = (undefined1 *)(param_1 + (ulong)local_6c[0] * 0x112);
    uVar4 = *local_78;
    *(undefined8 *)(puVar6 + 9) = local_78[1];
    *(undefined8 *)(puVar6 + 1) = uVar4;
    memcpy(puVar6 + 0x11,local_80,0x101);
    *puVar6 = 1;
    if (puVar3 != (undefined8 *)0x0) {
      Aerox_CoreAPI_Mem_Free(puVar3);
      local_78 = (undefined8 *)0x0;
      pvVar5 = local_80;
    }
    if (pvVar5 != (void *)0x0) {
      Aerox_CoreAPI_Mem_Free(pvVar5);
      local_80 = (void *)0x0;
    }
    while (local_84 != 0) {
      uVar4 = getc_huffman_table(local_6c,&local_78,&local_80,0x100,param_2,param_3,0,&local_84);
      puVar3 = local_78;
      pvVar5 = local_80;
      if ((int)uVar4 != 0) goto LAB_001aaa0c;
      pcVar7 = (char *)(param_1 + (ulong)local_6c[0] * 0x112);
      if (*pcVar7 != '\0') {
        if (local_78 != (undefined8 *)0x0) {
          Aerox_CoreAPI_Mem_Free();
          local_78 = (undefined8 *)0x0;
        }
        if (local_80 != (void *)0x0) {
          Aerox_CoreAPI_Mem_Free();
          local_80 = (void *)0x0;
        }
        puVar2 = PTR___sF_00226a78;
        fwrite("ERROR : getc_huffman_table_wsq : ",0x21,1,(FILE *)(PTR___sF_00226a78 + 0x130));
        fprintf((FILE *)(puVar2 + 0x130),"huffman table ID = %d already defined\n",
                (ulong)local_6c[0]);
        uVar4 = 0xfffffffe;
        goto LAB_001aaa0c;
      }
      uVar4 = *local_78;
      *(undefined8 *)(pcVar7 + 9) = local_78[1];
      *(undefined8 *)(pcVar7 + 1) = uVar4;
      memcpy((void *)(param_1 + (ulong)local_6c[0] * 0x112 + 0x11),local_80,0x101);
      *pcVar7 = '\x01';
      if (puVar3 != (undefined8 *)0x0) {
        Aerox_CoreAPI_Mem_Free(puVar3);
        local_78 = (undefined8 *)0x0;
        pvVar5 = local_80;
      }
      if (pvVar5 != (void *)0x0) {
        Aerox_CoreAPI_Mem_Free(pvVar5);
        local_80 = (void *)0x0;
      }
    }
    uVar4 = 0;
  }
LAB_001aaa0c:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


