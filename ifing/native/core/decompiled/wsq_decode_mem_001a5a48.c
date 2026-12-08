
int wsq_decode_mem(long *param_1,uint *param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5
                  ,undefined4 *param_6,long param_7,int param_8)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long local_80;
  long local_78;
  short local_6c [2];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  init_wsq_decoder_resources();
  puVar5 = PTR_dht_table_00226a50;
  lVar11 = param_7 + param_8;
  *PTR_dht_table_00226a50 = 0;
  puVar5[0x112] = 0;
  puVar5[0x224] = 0;
  puVar5[0x336] = 0;
  puVar5[0x448] = 0;
  puVar5[0x55a] = 0;
  puVar5[0x66c] = 0;
  puVar5[0x77e] = 0;
  local_80 = param_7;
  iVar9 = getc_marker_wsq(local_6c,0xffa0,&local_80,lVar11);
  if (iVar9 == 0) {
    iVar9 = getc_marker_wsq(local_6c,2,&local_80,lVar11);
    puVar8 = PTR_dqt_table_00226a60;
    puVar7 = PTR_dtt_table_00226a58;
    puVar6 = PTR_dht_table_00226a50;
    puVar5 = PTR_frm_header_wsq_00226a68;
    while (PTR_frm_header_wsq_00226a68 = puVar5, iVar9 == 0) {
      if (local_6c[0] == -0x5e) {
        iVar9 = getc_frame_header_wsq(puVar5,&local_80,lVar11);
        puVar6 = PTR_debug_00226a70;
        if (iVar9 == 0) {
          uVar1 = *(ushort *)(puVar5 + 2);
          uVar2 = *(ushort *)(puVar5 + 4);
          if (0 < *(int *)PTR_debug_00226a70) {
            fwrite("SOI, tables, and frame header read\n\n",0x24,1,
                   (FILE *)(PTR___sF_00226a78 + 0x130));
          }
          uVar12 = (uint)uVar2;
          iVar3 = uVar12 * uVar1;
          build_wsq_trees(PTR_w_tree_00226a80,0x14,PTR_q_tree_00226a88,0x40,uVar1,uVar2);
          if (0 < *(int *)puVar6) {
            fwrite("Tables for wavelet decomposition finished\n\n",0x2b,1,
                   (FILE *)(PTR___sF_00226a78 + 0x130));
          }
          lVar10 = Aerox_CoreAPI_Mem_Alloc(iVar3 * 2);
          if (lVar10 == 0) {
            fwrite("ERROR: wsq_decode_mem : malloc : qdata1\n",0x28,1,
                   (FILE *)(PTR___sF_00226a78 + 0x130));
            free_wsq_decoder_resources();
            iVar9 = -0x14;
            goto LAB_001a5b00;
          }
          iVar9 = huffman_decode_data_mem
                            (lVar10,PTR_dtt_table_00226a58,PTR_dqt_table_00226a60,
                             PTR_dht_table_00226a50,&local_80,lVar11);
          if (iVar9 == 0) {
            if (0 < *(int *)puVar6) {
              fwrite("Quantized WSQ subband data blocks read and Huffman decoded\n\n",0x3c,1,
                     (FILE *)(PTR___sF_00226a78 + 0x130));
            }
            iVar9 = unquantize(&local_78,PTR_dqt_table_00226a60,PTR_q_tree_00226a88,0x40,lVar10,
                               (uint)uVar1,uVar12);
            puVar7 = PTR___sF_00226a78;
            if (iVar9 == 0) {
              if (0 < *(int *)puVar6) {
                fwrite("WSQ subband data blocks unquantized\n\n",0x25,1,
                       (FILE *)(PTR___sF_00226a78 + 0x130));
              }
              Aerox_CoreAPI_Mem_Free(lVar10);
              iVar9 = wsq_reconstruct(local_78,uVar1,uVar12,PTR_w_tree_00226a80,0x14,
                                      PTR_dtt_table_00226a58);
              if (iVar9 == 0) {
                if (0 < *(int *)puVar6) {
                  fwrite("WSQ reconstruction of image finished\n\n",0x26,1,(FILE *)(puVar7 + 0x130))
                  ;
                }
                lVar11 = Aerox_CoreAPI_Mem_Alloc(iVar3);
                if (lVar11 == 0) {
                  if (local_78 != 0) {
                    Aerox_CoreAPI_Mem_Free(local_78);
                    local_78 = 0;
                  }
                  free_wsq_decoder_resources();
                  fwrite("ERROR: wsq_decode_mem : malloc : cdata\n",0x27,1,(FILE *)(puVar7 + 0x130))
                  ;
                  iVar9 = -0x15;
                }
                else {
                  conv_img_2_uchar(*(undefined4 *)(puVar5 + 8),*(undefined4 *)(puVar5 + 0xc),lVar11,
                                   local_78,(uint)uVar1);
                  if (local_78 != 0) {
                    Aerox_CoreAPI_Mem_Free();
                    local_78 = 0;
                  }
                  free_wsq_decoder_resources();
                  if (0 < *(int *)puVar6) {
                    fwrite("Doubleing point pixels converted to unsigned char\n\n",0x33,1,
                           (FILE *)(puVar7 + 0x130));
                  }
                  *param_2 = (uint)uVar1;
                  iVar9 = 0;
                  *param_1 = lVar11;
                  *param_3 = uVar12;
                  *param_4 = 8;
                  *param_5 = 0;
                  *param_6 = 1;
                }
                goto LAB_001a5b00;
              }
              if (local_78 != 0) {
                Aerox_CoreAPI_Mem_Free();
                local_78 = 0;
              }
              break;
            }
          }
          Aerox_CoreAPI_Mem_Free(lVar10);
        }
        break;
      }
      iVar9 = getc_table_wsq(local_6c[0],puVar7,puVar8,puVar6,&local_80,lVar11);
      if (iVar9 != 0) break;
      iVar9 = getc_marker_wsq(local_6c,2,&local_80,lVar11);
      puVar5 = PTR_frm_header_wsq_00226a68;
    }
  }
  free_wsq_decoder_resources();
LAB_001a5b00:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar9;
}


