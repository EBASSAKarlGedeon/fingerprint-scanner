
void getc_skip_marker_segment(uint param_1,ulong *param_2,ulong param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ushort local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = getc_ushort(local_3c);
  puVar2 = PTR___sF_00226a78;
  if ((int)uVar3 == 0) {
    local_3c[0] = local_3c[0] - 2;
    if (*param_2 + (ulong)local_3c[0] < param_3) {
      uVar3 = 0;
      *param_2 = *param_2 + (ulong)local_3c[0];
    }
    else {
      fwrite("ERROR : getc_skip_marker_segment : ",0x23,1,(FILE *)(PTR___sF_00226a78 + 0x130));
      fwrite("unexpected end of buffer when parsing ",0x26,1,(FILE *)(puVar2 + 0x130));
      fprintf((FILE *)(puVar2 + 0x130),"marker %d segment of length %d\n",(ulong)(param_1 & 0xffff),
              (ulong)local_3c[0]);
      uVar3 = 0xfffffffe;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


