
void huffman_decode_data_mem
               (ushort *param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5,
               undefined8 param_6)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  ushort uVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  ushort *local_180;
  ushort local_164 [2];
  long local_160;
  byte local_154 [4];
  undefined4 local_150;
  undefined4 local_14c;
  short local_148 [2];
  ushort local_144 [2];
  ushort local_140 [2];
  int aiStack_13c [17];
  int aiStack_f8 [17];
  int aiStack_b4 [17];
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  uVar7 = getc_marker_wsq(local_148,4,param_5,param_6);
  if ((int)uVar7 != 0) {
LAB_001a604c:
    if (*(long *)(lVar3 + 0x28) == local_70) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  iVar1 = 0;
  bVar4 = false;
  iVar16 = 0;
  local_14c = 0;
  iVar15 = (uint)*(ushort *)(PTR_frm_header_wsq_00226a68 + 4) *
           (uint)*(ushort *)(PTR_frm_header_wsq_00226a68 + 2);
  local_180 = param_1;
LAB_001a60ac:
  if (local_148[0] != 0) {
    if (local_148[0] == -0x5f) {
      uVar7 = 0;
      goto LAB_001a604c;
    }
    iVar16 = iVar16 + 1;
    while (local_148[0] != -0x5d) {
      uVar7 = getc_table_wsq(local_148[0],param_2,param_3,param_4,param_5,param_6);
      if (((int)uVar7 != 0) ||
         (uVar7 = getc_marker_wsq(local_148,4,param_5,param_6), (int)uVar7 != 0)) goto LAB_001a604c;
    }
    if ((*(char *)(param_3 + 0x204) != '\0') && (!bVar4)) {
      lVar9 = 0;
      do {
        if (*(float *)(param_3 + 4 + lVar9) == 0.0) {
          iVar15 = iVar15 - (int)*(short *)(PTR_q_tree_00226a88 + lVar9 * 2 + 6) *
                            (int)*(short *)(PTR_q_tree_00226a88 + lVar9 * 2 + 4);
        }
        lVar9 = lVar9 + 4;
      } while (lVar9 != 0x100);
      bVar4 = true;
    }
    uVar7 = getc_block_header(local_154,param_5,param_6);
    puVar5 = PTR___sF_00226a78;
    if ((int)uVar7 != 0) goto LAB_001a604c;
    pcVar10 = (char *)(param_4 + (ulong)local_154[0] * 0x112);
    if (*pcVar10 != '\x01') {
      fwrite("ERROR : huffman_decode_data_mem : ",0x22,1,(FILE *)(PTR___sF_00226a78 + 0x130));
      fprintf((FILE *)(puVar5 + 0x130),"huffman table {%d} undefined.\n",(ulong)local_154[0]);
      uVar7 = 0xffffffcd;
      goto LAB_001a604c;
    }
    uVar7 = build_huffsizes(&local_160,&local_150,pcVar10 + 1,0x100);
    if ((int)uVar7 != 0) goto LAB_001a604c;
    build_huffcodes(local_160);
    iVar6 = check_huffcodes_wsq(local_160,local_150);
    if (iVar6 != 0) {
      fprintf((FILE *)(PTR___sF_00226a78 + 0x130),"         hufftable_id = %d\n",(ulong)local_154[0]
             );
    }
    gen_decode_table(local_160,aiStack_b4,aiStack_f8,aiStack_13c,
                     param_4 + (ulong)local_154[0] * 0x112 + 1);
    if (local_160 != 0) {
      Aerox_CoreAPI_Mem_Free();
      local_160 = 0;
    }
    local_14c = 0;
    local_148[0] = 0;
  }
  uVar12 = (ulong)local_154[0];
  uVar7 = getc_nextbits_wsq(local_140,local_148,param_5,param_6,&local_14c,1);
  if ((int)uVar7 != 0) goto LAB_001a604c;
  if (local_148[0] != 0) {
LAB_001a6254:
    do {
      if ((local_148[0] != -0x58) || (iVar16 != 3)) goto LAB_001a60ac;
      uVar7 = getc_table_wsq(0xffa8,param_2,param_3,param_4,param_5,param_6);
      if (((int)uVar7 != 0) ||
         (uVar7 = getc_marker_wsq(local_148,0xffff,param_5,param_6), (int)uVar7 != 0))
      goto LAB_001a604c;
    } while( true );
  }
  uVar13 = (uint)local_140[0];
  if (aiStack_b4[1] < (int)(uint)local_140[0]) {
    lVar9 = 2;
    do {
      lVar11 = lVar9;
      uVar7 = getc_nextbits_wsq(local_144,local_148,param_5,param_6,&local_14c,1);
      if ((int)uVar7 != 0) goto LAB_001a604c;
      if (local_148[0] != 0) goto LAB_001a6254;
      uVar13 = (uint)local_144[0] + uVar13 * 2;
      uVar14 = uVar13 & 0xffff;
      lVar9 = lVar11 + 1;
    } while (aiStack_b4[lVar11] < (int)uVar14);
  }
  else {
    lVar11 = 1;
    uVar14 = uVar13;
  }
  puVar5 = PTR___sF_00226a78;
  if (iVar15 < iVar1) {
    fwrite("ERROR : huffman_decode_data_mem [1]: ",0x25,1,(FILE *)(PTR___sF_00226a78 + 0x130));
    fwrite("Decoded data extends past image buffer. ",0x28,1,(FILE *)(puVar5 + 0x130));
    fwrite("Encoded data appears corrupt or non-standard.\n",0x2e,1,(FILE *)(puVar5 + 0x130));
    fflush((FILE *)(puVar5 + 0x130));
    uVar7 = 0xffffffcd;
    goto LAB_001a604c;
  }
  bVar2 = *(byte *)(param_4 + uVar12 * 0x112 +
                    (long)(int)((aiStack_13c[lVar11] + uVar14) - aiStack_f8[lVar11]) + 0x11);
  uVar12 = (ulong)bVar2;
  uVar13 = bVar2 - 1;
  uVar14 = (uint)bVar2;
  if (uVar13 < 100) {
    iVar1 = iVar1 + uVar14;
    if (iVar15 < iVar1) {
      pcVar10 = "ERROR : huffman_decode_data_mem [2]: ";
      goto LAB_001a6600;
    }
    if (uVar14 != 0) {
      memset(local_180,0,uVar12 << 1);
      uVar12 = (ulong)(uVar13 * 2);
LAB_001a6388:
      local_180 = (ushort *)((long)local_180 + uVar12 + 2);
    }
    goto LAB_001a60ac;
  }
  if (bVar2 - 0x6b < 0x94) {
    *local_180 = bVar2 - 0xb4;
    iVar1 = iVar1 + 1;
    local_180 = local_180 + 1;
    goto LAB_001a60ac;
  }
  if (uVar14 == 0x67 || bVar2 < 0x67) {
    if (uVar14 == 0x65) {
      uVar7 = 8;
    }
    else {
      if (uVar14 == 0x66) {
        uVar7 = 8;
        goto LAB_001a64c0;
      }
      if (uVar14 != 0x67) {
LAB_001a6658:
        fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
                "ERROR: huffman_decode_data_mem : Invalid code %d (%x).\n",uVar12,uVar12);
        uVar7 = 0xffffffcc;
        goto LAB_001a604c;
      }
      uVar7 = 0x10;
    }
    uVar7 = getc_nextbits_wsq(local_164,local_148,param_5,param_6,&local_14c,uVar7);
    uVar8 = local_164[0];
    if ((int)uVar7 != 0) goto LAB_001a604c;
  }
  else {
    if (uVar14 != 0x68) {
      if (uVar14 == 0x69) {
        uVar7 = getc_nextbits_wsq(local_164,local_148,param_5,param_6,&local_14c,8);
        if ((int)uVar7 != 0) goto LAB_001a604c;
        iVar1 = iVar1 + (uint)local_164[0];
        if (iVar15 < iVar1) {
          pcVar10 = "ERROR : huffman_decode_data_mem [3]: ";
LAB_001a6600:
          puVar5 = PTR___sF_00226a78;
          fwrite(pcVar10,0x25,1,(FILE *)(PTR___sF_00226a78 + 0x130));
          fwrite("Decoded data extends past image buffer. ",0x28,1,(FILE *)(puVar5 + 0x130));
          fwrite("Encoded data appears corrupt or non-standard.\n",0x2e,1,(FILE *)(puVar5 + 0x130));
          fflush((FILE *)(puVar5 + 0x130));
          uVar7 = 0xffffffcd;
          goto LAB_001a604c;
        }
      }
      else {
        if (uVar14 != 0x6a) goto LAB_001a6658;
        uVar7 = getc_nextbits_wsq(local_164,local_148,param_5,param_6,&local_14c,0x10);
        if ((int)uVar7 != 0) goto LAB_001a604c;
        iVar1 = iVar1 + (uint)local_164[0];
        if (iVar15 < iVar1) {
          pcVar10 = "ERROR : huffman_decode_data_mem [4]: ";
          goto LAB_001a6600;
        }
      }
      uVar13 = (uint)local_164[0];
      if (uVar13 != 0) {
        memset(local_180,0,(ulong)local_164[0] << 1);
        uVar12 = (ulong)(uVar13 - 1) * 2;
        goto LAB_001a6388;
      }
      goto LAB_001a60ac;
    }
    uVar7 = 0x10;
LAB_001a64c0:
    uVar7 = getc_nextbits_wsq(local_164,local_148,param_5,param_6,&local_14c,uVar7);
    if ((int)uVar7 != 0) goto LAB_001a604c;
    uVar8 = -local_164[0];
  }
  *local_180 = uVar8;
  iVar1 = iVar1 + 1;
  local_180 = local_180 + 1;
  goto LAB_001a60ac;
}


