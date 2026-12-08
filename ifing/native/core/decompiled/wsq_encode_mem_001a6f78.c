
void wsq_encode_mem(float param_1,long *param_2,undefined4 *param_3,undefined8 param_4,int param_5,
                   int param_6)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined4 local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  long local_b8;
  long local_b0;
  long local_a8;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  long local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  int local_80;
  int iStack_7c;
  long local_78;
  
  iVar2 = param_6 * param_5;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  lVar10 = Aerox_CoreAPI_Mem_Alloc(iVar2 * 4);
  if (lVar10 == 0) {
    fwrite("ERROR : wsq_encode_1 : malloc : fdata\n",0x26,1,(FILE *)(PTR___sF_00226a78 + 0x130));
    iVar9 = -10;
    goto LAB_001a70dc;
  }
  iVar9 = conv_img_2_flt_ret(lVar10,&uStack_84,&local_88,param_4,iVar2);
  puVar6 = PTR___sF_00226a78;
  puVar5 = PTR_debug_00226a70;
  if (iVar9 == 0) {
    if (0 < *(int *)PTR_debug_00226a70) {
      fwrite("Input image pixels converted to floating point\n\n",0x30,1,
             (FILE *)(PTR___sF_00226a78 + 0x130));
    }
    build_wsq_trees(PTR_w_tree_00226a80,0x14,PTR_q_tree_00226a88,0x40,param_5,param_6);
    if (0 < *(int *)puVar5) {
      fwrite("Tables for wavelet decomposition finished\n\n",0x2b,1,(FILE *)(puVar6 + 0x130));
    }
    iVar9 = wsq_decompose(lVar10,param_5,param_6,PTR_w_tree_00226a80,0x14,PTR_hifilt_00226a90,7,
                          PTR_lofilt_00226a98,9);
    if (iVar9 == 0) {
      if (0 < *(int *)puVar5) {
        fwrite("WSQ decomposition of image finished\n\n",0x25,1,(FILE *)(puVar6 + 0x130));
      }
      puVar7 = PTR_quant_vals_00226aa0;
      *(undefined8 *)PTR_quant_vals_00226aa0 = 0;
      *(float *)(puVar7 + 8) = param_1;
      variance(puVar7,PTR_q_tree_00226a88,0x40,lVar10,param_5,param_6);
      if (0 < *(int *)puVar5) {
        fwrite("Subband variances computed\n\n",0x1c,1,(FILE *)(puVar6 + 0x130));
      }
      iVar9 = quantize(&local_90,&local_94,PTR_quant_vals_00226aa0,PTR_q_tree_00226a88,0x40,lVar10,
                       param_5,param_6);
      Aerox_CoreAPI_Mem_Free(lVar10);
      if (iVar9 != 0) goto LAB_001a70dc;
      if (0 < *(int *)puVar5) {
        fwrite("WSQ subband decomposition data quantized\n\n",0x2a,1,(FILE *)(puVar6 + 0x130));
      }
      quant_block_sizes(&local_98,&local_9c,&local_a0,PTR_quant_vals_00226aa0,PTR_w_tree_00226a80,
                        0x14,PTR_q_tree_00226a88,0x40);
      if (local_94 != local_9c + local_98 + local_a0) {
        fwrite("ERROR : wsq_encode_1 : problem w/quantization block sizes\n",0x3a,1,
               (FILE *)(puVar6 + 0x130));
        iVar9 = -0xb;
        goto LAB_001a70dc;
      }
      lVar10 = Aerox_CoreAPI_Mem_Alloc(iVar2);
      if (lVar10 == 0) {
        if (local_90 != 0) {
          Aerox_CoreAPI_Mem_Free();
          local_90 = 0;
        }
        fwrite("ERROR : wsq_encode_1 : malloc : wsq_data\n",0x29,1,(FILE *)(puVar6 + 0x130));
        iVar9 = -0xc;
        goto LAB_001a70dc;
      }
      local_c8 = 0;
      iVar9 = putc_ushort(0xffa0,lVar10,iVar2,&local_c8);
      if ((((iVar9 != 0) ||
           (iVar9 = putc_transform_table
                              (PTR_lofilt_00226a98,9,PTR_hifilt_00226a90,7,lVar10,iVar2,&local_c8),
           iVar9 != 0)) ||
          (iVar9 = putc_quantization_table(PTR_quant_vals_00226aa0,lVar10,iVar2,&local_c8),
          iVar9 != 0)) ||
         (iVar9 = putc_frame_header_wsq(uStack_84,local_88,param_5,param_6,lVar10,iVar2,&local_c8),
         iVar9 != 0)) {
        if (local_90 != 0) {
          Aerox_CoreAPI_Mem_Free();
          local_90 = 0;
        }
        goto LAB_001a70ac;
      }
      if (0 < *(int *)puVar5) {
        fwrite("SOI, tables, and frame header written\n\n",0x27,1,(FILE *)(puVar6 + 0x130));
      }
      lVar11 = Aerox_CoreAPI_Mem_Alloc(iVar2);
      if (lVar11 == 0) {
        if (local_90 != 0) {
          Aerox_CoreAPI_Mem_Free(local_90);
          local_90 = 0;
        }
        Aerox_CoreAPI_Mem_Free(lVar10);
        fwrite("ERROR : wsq_encode_1 : malloc : huff_buf\n",0x29,1,(FILE *)(puVar6 + 0x130));
        iVar9 = -0xd;
        goto LAB_001a70dc;
      }
      iVar9 = gen_hufftable_wsq(&local_b8,&local_a8,&local_b0,local_90,&local_98,1);
      lVar4 = local_a8;
      lVar8 = local_b0;
      if (iVar9 != 0) {
        if (local_90 != 0) {
          Aerox_CoreAPI_Mem_Free();
          local_90 = 0;
        }
        Aerox_CoreAPI_Mem_Free(lVar10);
        lVar10 = lVar11;
        goto LAB_001a70ac;
      }
      iVar9 = putc_huffman_table(0xffa6,0,local_a8,local_b0,lVar10,iVar2,&local_c8);
      if (iVar9 == 0) {
        if (lVar4 != 0) {
          Aerox_CoreAPI_Mem_Free(lVar4);
          local_a8 = 0;
        }
        if (lVar8 != 0) {
          Aerox_CoreAPI_Mem_Free(lVar8);
          local_b0 = 0;
        }
        if (0 < *(int *)puVar5) {
          fwrite("Huffman code Table 1 generated and written\n\n",0x2c,1,(FILE *)(puVar6 + 0x130));
        }
        lVar4 = local_b8;
        iVar9 = compress_block(lVar11,&local_bc,local_90,local_98,0x4a,100,local_b8);
        if (iVar9 != 0) {
          if (local_90 != 0) {
            Aerox_CoreAPI_Mem_Free();
            local_90 = 0;
          }
          Aerox_CoreAPI_Mem_Free(lVar10);
          Aerox_CoreAPI_Mem_Free(lVar11);
          goto joined_r0x001a7758;
        }
        if (lVar4 != 0) {
          Aerox_CoreAPI_Mem_Free(lVar4);
          local_b8 = 0;
        }
        iVar9 = putc_block_header(0,lVar10,iVar2,&local_c8);
        if ((iVar9 == 0) && (iVar9 = putc_bytes(lVar11,local_bc,lVar10,iVar2,&local_c8), iVar9 == 0)
           ) {
          if (0 < *(int *)puVar5) {
            fwrite("Block 1 compressed and written\n\n",0x20,1,(FILE *)(puVar6 + 0x130));
          }
          local_80 = local_9c;
          iStack_7c = local_a0;
          iVar9 = gen_hufftable_wsq(&local_b8,&local_a8,&local_b0,local_90 + (long)local_98 * 2,
                                    &local_80,2);
          lVar4 = local_a8;
          lVar8 = local_b0;
          if (iVar9 != 0) goto LAB_001a7590;
          iVar9 = putc_huffman_table(0xffa6,1,local_a8,local_b0,lVar10,iVar2,&local_c8);
          if (iVar9 != 0) {
            if (local_90 != 0) {
              Aerox_CoreAPI_Mem_Free();
              local_90 = 0;
            }
            Aerox_CoreAPI_Mem_Free(lVar10);
            Aerox_CoreAPI_Mem_Free(lVar11);
            if (lVar4 != 0) {
              Aerox_CoreAPI_Mem_Free(lVar4);
            }
            if (lVar8 != 0) {
              Aerox_CoreAPI_Mem_Free(lVar8);
            }
            if (local_b8 != 0) {
              Aerox_CoreAPI_Mem_Free();
            }
            goto LAB_001a70dc;
          }
          if (lVar4 != 0) {
            Aerox_CoreAPI_Mem_Free(lVar4);
          }
          if (lVar8 != 0) {
            Aerox_CoreAPI_Mem_Free(lVar8);
          }
          if (0 < *(int *)puVar5) {
            fwrite("Huffman code Table 2 generated and written\n\n",0x2c,1,(FILE *)(puVar6 + 0x130))
            ;
          }
          lVar4 = local_b8;
          iVar9 = compress_block(lVar11,&local_c0,local_90 + (long)local_98 * 2,local_9c,0x4a,100,
                                 local_b8);
          if (((iVar9 != 0) || (iVar9 = putc_block_header(1,lVar10,iVar2,&local_c8), iVar9 != 0)) ||
             (iVar9 = putc_bytes(lVar11,local_c0,lVar10,iVar2,&local_c8), iVar9 != 0)) {
LAB_001a7734:
            if (local_90 != 0) {
              Aerox_CoreAPI_Mem_Free();
              local_90 = 0;
            }
            Aerox_CoreAPI_Mem_Free(lVar10);
            Aerox_CoreAPI_Mem_Free(lVar11);
            goto joined_r0x001a7758;
          }
          if (0 < *(int *)puVar5) {
            fwrite("Block 2 compressed and written\n\n",0x20,1,(FILE *)(puVar6 + 0x130));
          }
          iVar9 = compress_block(lVar11,&local_c4,local_90 + (long)local_98 * 2 + (long)local_9c * 2
                                 ,local_a0,0x4a,100,lVar4);
          if (iVar9 != 0) goto LAB_001a7734;
          if (lVar4 != 0) {
            Aerox_CoreAPI_Mem_Free(lVar4);
          }
          if (local_90 != 0) {
            Aerox_CoreAPI_Mem_Free();
            local_90 = 0;
          }
          iVar9 = putc_block_header(1,lVar10,iVar2,&local_c8);
          if ((iVar9 != 0) ||
             (iVar9 = putc_bytes(lVar11,local_c4,lVar10,iVar2,&local_c8), iVar9 != 0))
          goto LAB_001a75a4;
          if (0 < *(int *)puVar5) {
            fwrite("Block 3 compressed and written\n\n",0x20,1,(FILE *)(puVar6 + 0x130));
          }
          Aerox_CoreAPI_Mem_Free(lVar11);
          iVar9 = putc_ushort(0xffa1,lVar10,iVar2,&local_c8);
          if (iVar9 == 0) {
            if (0 < *(int *)puVar5) {
              uVar1 = local_c0 + local_bc + local_c4;
              fprintf((FILE *)(puVar6 + 0x130),"hsize1 = %d :: hsize2 = %d :: hsize3 = %d\n",
                      (ulong)local_bc,(ulong)local_c0,(ulong)local_c4);
              fprintf((FILE *)(puVar6 + 0x130),"@ r = %.3f :: complen = %d :: ratio = %.1f\n",
                      (double)param_1,(double)((float)iVar2 / (float)(int)uVar1),(ulong)uVar1);
            }
            iVar9 = 0;
            *param_2 = lVar10;
            *param_3 = local_c8;
            goto LAB_001a70dc;
          }
        }
        else {
LAB_001a7590:
          if (local_90 != 0) {
            Aerox_CoreAPI_Mem_Free();
            local_90 = 0;
          }
LAB_001a75a4:
          Aerox_CoreAPI_Mem_Free(lVar10);
          lVar10 = lVar11;
        }
      }
      else {
        if (local_90 != 0) {
          Aerox_CoreAPI_Mem_Free();
          local_90 = 0;
        }
        Aerox_CoreAPI_Mem_Free(lVar10);
        Aerox_CoreAPI_Mem_Free(lVar11);
        if (lVar4 != 0) {
          Aerox_CoreAPI_Mem_Free(lVar4);
        }
        lVar4 = local_b8;
        if (lVar8 != 0) {
          Aerox_CoreAPI_Mem_Free(lVar8);
          lVar4 = local_b8;
        }
joined_r0x001a7758:
        lVar10 = lVar4;
        if (lVar4 == 0) goto LAB_001a70dc;
      }
      Aerox_CoreAPI_Mem_Free(lVar10);
      goto LAB_001a70dc;
    }
  }
LAB_001a70ac:
  Aerox_CoreAPI_Mem_Free(lVar10);
LAB_001a70dc:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar9);
}


