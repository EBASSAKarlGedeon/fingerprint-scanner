
void FUN_002178bc(long param_1)

{
  undefined *puVar1;
  undefined1 auStack_4a0 [624];
  undefined1 auStack_230 [528];
  
  FUN_0021b5a8(auStack_230);
  if (*(long *)(param_1 + 0x10) == 0) {
    FUN_00217788(auStack_230,auStack_4a0,param_1);
  }
  else {
    FUN_00217940(auStack_230,auStack_4a0,param_1,*(long *)(param_1 + 0x10),
                 *(undefined8 *)(param_1 + 0x18));
  }
  puVar1 = PTR___sF_00226a78;
  fprintf((FILE *)(PTR___sF_00226a78 + 0x130),"libunwind: %s - %s\n","_Unwind_Resume",
          "_Unwind_Resume() can\'t return");
  fflush((FILE *)(puVar1 + 0x130));
                    /* WARNING: Subroutine does not return */
  abort();
}


