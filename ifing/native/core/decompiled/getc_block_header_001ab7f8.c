
void getc_block_header(byte *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  int iVar5;
  undefined1 auStack_4a [2];
  long local_48;
  
  puVar2 = PTR_debug_00226a70;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (0 < *(int *)PTR_debug_00226a70) {
    fwrite("Reading block header.\n",0x16,1,(FILE *)(PTR___sF_00226a78 + 0x130));
  }
  uVar4 = getc_ushort(auStack_4a,param_2,param_3);
  if (((int)uVar4 == 0) &&
     (uVar4 = getc_byte(param_1,param_2,param_3), puVar3 = PTR___sF_00226a78, (int)uVar4 == 0)) {
    iVar5 = *(int *)puVar2;
    if (2 < iVar5) {
      fprintf((FILE *)(PTR___sF_00226a78 + 0x130),"huff_table = %d\n",(ulong)*param_1);
      iVar5 = *(int *)puVar2;
    }
    if (0 < iVar5) {
      fwrite("Finished reading block header.\n\n",0x20,1,(FILE *)(puVar3 + 0x130));
    }
    uVar4 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


