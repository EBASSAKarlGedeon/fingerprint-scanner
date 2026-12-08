
void getc_frame_header_wsq(byte *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  int iVar5;
  float fVar6;
  char local_50 [4];
  ushort local_4c;
  undefined1 auStack_4a [2];
  long local_48;
  
  puVar2 = PTR_debug_00226a70;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (0 < *(int *)PTR_debug_00226a70) {
    fwrite("Reading frame header.\n",0x16,1,(FILE *)(PTR___sF_00226a78 + 0x130));
  }
  uVar4 = getc_ushort(auStack_4a,param_2,param_3);
  if ((((((int)uVar4 == 0) && (uVar4 = getc_byte(param_1,param_2,param_3), (int)uVar4 == 0)) &&
       (uVar4 = getc_byte(param_1 + 1,param_2,param_3), (int)uVar4 == 0)) &&
      ((uVar4 = getc_ushort(param_1 + 4,param_2,param_3), (int)uVar4 == 0 &&
       (uVar4 = getc_ushort(param_1 + 2,param_2,param_3), (int)uVar4 == 0)))) &&
     ((uVar4 = getc_byte(local_50,param_2,param_3), (int)uVar4 == 0 &&
      (uVar4 = getc_ushort(&local_4c,param_2,param_3), (int)uVar4 == 0)))) {
    fVar6 = (float)NEON_ucvtf((uint)local_4c);
    *(float *)(param_1 + 8) = fVar6;
    if (local_50[0] != '\0') {
      do {
        fVar6 = fVar6 / 10.0;
        local_50[0] = local_50[0] + -1;
      } while (local_50[0] != '\0');
      *(float *)(param_1 + 8) = fVar6;
      local_50[0] = '\0';
    }
    uVar4 = getc_byte(local_50,param_2,param_3);
    if (((int)uVar4 == 0) && (uVar4 = getc_ushort(&local_4c,param_2,param_3), (int)uVar4 == 0)) {
      fVar6 = (float)NEON_ucvtf((uint)local_4c);
      *(float *)(param_1 + 0xc) = fVar6;
      if (local_50[0] != '\0') {
        do {
          fVar6 = fVar6 / 10.0;
          local_50[0] = local_50[0] + -1;
        } while (local_50[0] != '\0');
        *(float *)(param_1 + 0xc) = fVar6;
        local_50[0] = '\0';
      }
      uVar4 = getc_byte(param_1 + 0x10,param_2,param_3);
      if (((int)uVar4 == 0) &&
         (uVar4 = getc_ushort(param_1 + 0x12,param_2,param_3), puVar3 = PTR___sF_00226a78,
         (int)uVar4 == 0)) {
        iVar5 = *(int *)puVar2;
        if (2 < iVar5) {
          fprintf((FILE *)(PTR___sF_00226a78 + 0x130),"black = %d :: white = %u\n",(ulong)*param_1,
                  (ulong)param_1[1]);
          fprintf((FILE *)(puVar3 + 0x130),"w = %d :: h = %d\n",(ulong)*(ushort *)(param_1 + 2),
                  (ulong)*(ushort *)(param_1 + 4));
          fprintf((FILE *)(puVar3 + 0x130),"m_shift = %f :: r_scale = %f\n",
                  (double)*(float *)(param_1 + 8),(double)*(float *)(param_1 + 0xc));
          fprintf((FILE *)(puVar3 + 0x98),"WSQ_encoder = %d\n",(ulong)param_1[0x10]);
          fprintf((FILE *)(puVar3 + 0x98),"Software = %d\n",(ulong)*(ushort *)(param_1 + 0x12));
          iVar5 = *(int *)puVar2;
        }
        if (0 < iVar5) {
          fwrite("Finished reading frame header.\n\n",0x20,1,(FILE *)(puVar3 + 0x130));
        }
        uVar4 = 0;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


