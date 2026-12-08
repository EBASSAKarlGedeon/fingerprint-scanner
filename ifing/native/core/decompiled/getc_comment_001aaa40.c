
void getc_comment(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined *puVar2;
  ulong uVar3;
  long local_58;
  ushort local_4c [2];
  long local_48;
  
  puVar2 = PTR_debug_00226a70;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (0 < *(int *)PTR_debug_00226a70) {
    fwrite("Reading Comment Field.\n",0x17,1,(FILE *)(PTR___sF_00226a78 + 0x130));
  }
  uVar3 = getc_ushort(local_4c,param_2,param_3);
  if ((int)uVar3 == 0) {
    local_58 = Aerox_CoreAPI_Mem_Calloc(local_4c[0] - 1,1);
    if (local_58 == 0) {
      fwrite("ERROR : getc_comment : malloc : comment\n",0x28,1,(FILE *)(PTR___sF_00226a78 + 0x130))
      ;
      uVar3 = 0xfffffffe;
    }
    else {
      uVar3 = getc_bytes(&local_58,local_4c[0] - 2,param_2,param_3);
      if ((int)uVar3 == 0) {
        if (0 < *(int *)puVar2) {
          fprintf((FILE *)(PTR___sF_00226a78 + 0x130),"Comment =  %s",local_58);
        }
        uVar3 = 0;
        *param_1 = local_58;
      }
      else if (local_58 != 0) {
        uVar3 = uVar3 & 0xffffffff;
        Aerox_CoreAPI_Mem_Free(local_58);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


