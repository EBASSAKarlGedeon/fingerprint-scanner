
void getc_quantization_table(float *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  float fVar7;
  char local_80 [4];
  ushort local_7c;
  undefined1 auStack_7a [2];
  long local_78;
  
  puVar3 = PTR_debug_00226a70;
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  if (0 < *(int *)PTR_debug_00226a70) {
    fwrite("Reading quantization table.\n",0x1c,1,(FILE *)(PTR___sF_00226a78 + 0x130));
  }
  uVar5 = getc_ushort(auStack_7a,param_2,param_3);
  if ((((int)uVar5 == 0) && (uVar5 = getc_byte(local_80,param_2,param_3), (int)uVar5 == 0)) &&
     (uVar5 = getc_ushort(&local_7c,param_2,param_3), (int)uVar5 == 0)) {
    fVar7 = (float)NEON_ucvtf((uint)local_7c);
    *param_1 = fVar7;
    if (local_80[0] != '\0') {
      do {
        fVar7 = fVar7 / 10.0;
        local_80[0] = local_80[0] + -1;
      } while (local_80[0] != '\0');
      *param_1 = fVar7;
      local_80[0] = '\0';
    }
    puVar4 = PTR___sF_00226a78;
    uVar6 = 0;
    do {
      uVar5 = getc_byte(local_80,param_2,param_3);
      if (((int)uVar5 != 0) || (uVar5 = getc_ushort(&local_7c,param_2,param_3), (int)uVar5 != 0))
      goto LAB_001aa6a8;
      fVar7 = (float)NEON_ucvtf((uint)local_7c);
      param_1[uVar6 + 1] = fVar7;
      if (local_80[0] != '\0') {
        do {
          fVar7 = fVar7 / 10.0;
          local_80[0] = local_80[0] + -1;
        } while (local_80[0] != '\0');
        param_1[uVar6 + 1] = fVar7;
        local_80[0] = '\0';
      }
      uVar5 = getc_byte(local_80,param_2,param_3);
      if (((int)uVar5 != 0) || (uVar5 = getc_ushort(&local_7c,param_2,param_3), (int)uVar5 != 0))
      goto LAB_001aa6a8;
      fVar7 = (float)NEON_ucvtf((uint)local_7c);
      param_1[uVar6 + 0x41] = fVar7;
      if (local_80[0] != '\0') {
        do {
          fVar7 = fVar7 / 10.0;
          local_80[0] = local_80[0] + -1;
        } while (local_80[0] != '\0');
        param_1[uVar6 + 0x41] = fVar7;
        local_80[0] = '\0';
      }
      if (2 < *(int *)puVar3) {
        fprintf((FILE *)(puVar4 + 0x130),"q[%d] = %f :: z[%d] = %f\n",(double)param_1[uVar6 + 1],
                (double)fVar7,uVar6 & 0xffffffff,uVar6 & 0xffffffff);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x40);
    iVar1 = *(int *)puVar3;
    *(undefined1 *)(param_1 + 0x81) = 1;
    if (0 < iVar1) {
      fwrite("Finished reading quantization table.\n\n",0x26,1,(FILE *)(puVar4 + 0x130));
    }
    uVar5 = 0;
  }
LAB_001aa6a8:
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


