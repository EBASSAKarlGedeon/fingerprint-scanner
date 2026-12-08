
void getc_huffman_table(byte *param_1,undefined8 *param_2,long *param_3,int param_4,
                       undefined8 param_5,undefined8 param_6,int param_7,int *param_8)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  long lVar17;
  undefined *puVar18;
  uint uVar19;
  ulong uVar20;
  byte *pbVar21;
  long lVar22;
  int iVar23;
  byte local_70 [4];
  ushort local_6c [2];
  long local_68;
  
  lVar17 = tpidr_el0;
  local_68 = *(long *)(lVar17 + 0x28);
  if (0 < *(int *)PTR_debug_00226a70) {
    fwrite("Start reading huffman table.\n",0x1d,1,(FILE *)(PTR___sF_00226a78 + 0x98));
  }
  if (param_7 == 0) {
    iVar23 = *param_8;
    puVar18 = PTR___sF_00226a78;
  }
  else {
    uVar20 = getc_ushort(local_6c,param_5,param_6);
    if ((int)uVar20 != 0) goto LAB_001a863c;
    iVar23 = local_6c[0] - 2;
    *param_8 = iVar23;
    puVar18 = PTR___sF_00226a78;
  }
  PTR___sF_00226a78 = puVar18;
  if (iVar23 < 1) {
    fwrite("ERROR : getc_huffman_table : ",0x1d,1,(FILE *)(puVar18 + 0x130));
    fwrite("no huffman table bytes remaining\n",0x21,1,(FILE *)(puVar18 + 0x130));
    uVar20 = 0xfffffffe;
  }
  else {
    uVar20 = getc_byte(local_70,param_5,param_6);
    if ((int)uVar20 == 0) {
      *param_8 = *param_8 + -1;
      pbVar21 = (byte *)Aerox_CoreAPI_Mem_Calloc(0x10,1);
      if (pbVar21 == (byte *)0x0) {
        fwrite("ERROR : getc_huffman_table : calloc : huffbits\n",0x2f,1,
               (FILE *)(PTR___sF_00226a78 + 0x130));
        uVar20 = 0xfffffffd;
      }
      else {
        uVar19 = getc_byte(pbVar21,param_5,param_6);
        if (uVar19 == 0) {
          bVar2 = *pbVar21;
          uVar19 = getc_byte(pbVar21 + 1,param_5,param_6);
          if (uVar19 == 0) {
            bVar3 = pbVar21[1];
            uVar19 = getc_byte(pbVar21 + 2,param_5,param_6);
            if (uVar19 == 0) {
              bVar4 = pbVar21[2];
              uVar19 = getc_byte(pbVar21 + 3,param_5,param_6);
              if (uVar19 == 0) {
                bVar5 = pbVar21[3];
                uVar19 = getc_byte(pbVar21 + 4,param_5,param_6);
                if (uVar19 == 0) {
                  bVar6 = pbVar21[4];
                  uVar19 = getc_byte(pbVar21 + 5,param_5,param_6);
                  if (uVar19 == 0) {
                    bVar7 = pbVar21[5];
                    uVar19 = getc_byte(pbVar21 + 6,param_5,param_6);
                    if (uVar19 == 0) {
                      bVar8 = pbVar21[6];
                      uVar19 = getc_byte(pbVar21 + 7,param_5,param_6);
                      if (uVar19 == 0) {
                        bVar9 = pbVar21[7];
                        uVar19 = getc_byte(pbVar21 + 8,param_5,param_6);
                        if (uVar19 == 0) {
                          bVar10 = pbVar21[8];
                          uVar19 = getc_byte(pbVar21 + 9,param_5,param_6);
                          if (uVar19 == 0) {
                            bVar11 = pbVar21[9];
                            uVar19 = getc_byte(pbVar21 + 10,param_5,param_6);
                            if (uVar19 == 0) {
                              bVar12 = pbVar21[10];
                              uVar19 = getc_byte(pbVar21 + 0xb,param_5,param_6);
                              if (uVar19 == 0) {
                                bVar13 = pbVar21[0xb];
                                uVar19 = getc_byte(pbVar21 + 0xc,param_5,param_6);
                                if (uVar19 == 0) {
                                  bVar14 = pbVar21[0xc];
                                  uVar19 = getc_byte(pbVar21 + 0xd,param_5,param_6);
                                  if (uVar19 == 0) {
                                    bVar15 = pbVar21[0xd];
                                    uVar19 = getc_byte(pbVar21 + 0xe,param_5,param_6);
                                    if (uVar19 == 0) {
                                      bVar16 = pbVar21[0xe];
                                      uVar19 = getc_byte(pbVar21 + 0xf,param_5,param_6);
                                      if (uVar19 == 0) {
                                        uVar19 = param_4 + 1;
                                        uVar1 = (uint)bVar2 + (uint)bVar3 +
                                                (uint)bVar4 + (uint)bVar5 +
                                                (uint)bVar6 + (uint)bVar7 + (uint)bVar8 +
                                                (uint)bVar9 + (uint)bVar10 + (uint)bVar11 +
                                                (uint)bVar12 +
                                                (uint)bVar13 + (uint)bVar14 + (uint)bVar15 +
                                                (uint)bVar16 + (uint)pbVar21[0xf];
                                        *param_8 = *param_8 + -0x10;
                                        puVar18 = PTR___sF_00226a78;
                                        if ((int)uVar19 < (int)uVar1) {
                                          fwrite("ERROR : getc_huffman_table : ",0x1d,1,
                                                 (FILE *)(PTR___sF_00226a78 + 0x130));
                                          fprintf((FILE *)(puVar18 + 0x130),
                                                  "num_hufvals (%d) is larger",(ulong)uVar1);
                                          fprintf((FILE *)(puVar18 + 0x130),
                                                  "than MAX_HUFFCOUNTS (%d)\n",(ulong)uVar19);
                                          Aerox_CoreAPI_Mem_Free(pbVar21);
                                          uVar20 = 0xfffffffc;
                                        }
                                        else {
                                          lVar22 = Aerox_CoreAPI_Mem_Calloc(uVar19,1);
                                          if (lVar22 == 0) {
                                            fwrite(
                                                  "ERROR : getc_huffman_table : calloc : huffvalues\n"
                                                  ,0x31,1,(FILE *)(PTR___sF_00226a78 + 0x130));
                                            Aerox_CoreAPI_Mem_Free(pbVar21);
                                            uVar20 = 0xfffffffb;
                                          }
                                          else {
                                            if (uVar1 != 0) {
                                              uVar20 = 0;
                                              do {
                                                uVar19 = getc_byte(lVar22 + uVar20,param_5,param_6);
                                                if (uVar19 != 0) {
                                                  uVar20 = (ulong)uVar19;
                                                  Aerox_CoreAPI_Mem_Free(pbVar21);
                                                  Aerox_CoreAPI_Mem_Free(lVar22);
                                                  goto LAB_001a863c;
                                                }
                                                uVar20 = uVar20 + 1;
                                              } while (uVar1 != uVar20);
                                            }
                                            *param_8 = *param_8 - uVar1;
                                            puVar18 = PTR___sF_00226a78;
                                            iVar23 = *(int *)PTR_debug_00226a70;
                                            if (1 < iVar23) {
                                              fprintf((FILE *)(PTR___sF_00226a78 + 0x98),
                                                      "Table Len = %d\n",(ulong)local_6c[0]);
                                              fprintf((FILE *)(puVar18 + 0x98),"Table ID = %d\n",
                                                      (ulong)local_70[0]);
                                              fprintf((FILE *)(puVar18 + 0x98),"bits[%d] = %d\n",0,
                                                      (ulong)*pbVar21);
                                              fprintf((FILE *)(puVar18 + 0x98),"bits[%d] = %d\n",1,
                                                      (ulong)pbVar21[1]);
                                              fprintf((FILE *)(puVar18 + 0x98),"bits[%d] = %d\n",2,
                                                      (ulong)pbVar21[2]);
                                              fprintf((FILE *)(puVar18 + 0x98),"bits[%d] = %d\n",3,
                                                      (ulong)pbVar21[3]);
                                              fprintf((FILE *)(puVar18 + 0x98),"bits[%d] = %d\n",4,
                                                      (ulong)pbVar21[4]);
                                              fprintf((FILE *)(puVar18 + 0x98),"bits[%d] = %d\n",5,
                                                      (ulong)pbVar21[5]);
                                              fprintf((FILE *)(puVar18 + 0x98),"bits[%d] = %d\n",6,
                                                      (ulong)pbVar21[6]);
                                              fprintf((FILE *)(puVar18 + 0x98),"bits[%d] = %d\n",7,
                                                      (ulong)pbVar21[7]);
                                              fprintf((FILE *)(puVar18 + 0x98),"bits[%d] = %d\n",8,
                                                      (ulong)pbVar21[8]);
                                              fprintf((FILE *)(puVar18 + 0x98),"bits[%d] = %d\n",9,
                                                      (ulong)pbVar21[9]);
                                              fprintf((FILE *)(puVar18 + 0x98),"bits[%d] = %d\n",10,
                                                      (ulong)pbVar21[10]);
                                              fprintf((FILE *)(puVar18 + 0x98),"bits[%d] = %d\n",0xb
                                                      ,(ulong)pbVar21[0xb]);
                                              fprintf((FILE *)(puVar18 + 0x98),"bits[%d] = %d\n",0xc
                                                      ,(ulong)pbVar21[0xc]);
                                              fprintf((FILE *)(puVar18 + 0x98),"bits[%d] = %d\n",0xd
                                                      ,(ulong)pbVar21[0xd]);
                                              fprintf((FILE *)(puVar18 + 0x98),"bits[%d] = %d\n",0xe
                                                      ,(ulong)pbVar21[0xe]);
                                              fprintf((FILE *)(puVar18 + 0x98),"bits[%d] = %d\n",0xf
                                                      ,(ulong)pbVar21[0xf]);
                                              if (uVar1 != 0) {
                                                uVar20 = 0;
                                                do {
                                                  fprintf((FILE *)(puVar18 + 0x98),
                                                          "values[%d] = %d\n",uVar20 & 0xffffffff,
                                                          (ulong)*(byte *)(lVar22 + uVar20));
                                                  uVar20 = uVar20 + 1;
                                                } while (uVar1 != uVar20);
                                              }
                                              iVar23 = *(int *)PTR_debug_00226a70;
                                            }
                                            if (0 < iVar23) {
                                              fwrite("Finished reading huffman table.\n",0x20,1,
                                                     (FILE *)(puVar18 + 0x98));
                                            }
                                            uVar20 = 0;
                                            *param_1 = local_70[0];
                                            *param_2 = pbVar21;
                                            *param_3 = lVar22;
                                          }
                                        }
                                        goto LAB_001a863c;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar20 = (ulong)uVar19;
        Aerox_CoreAPI_Mem_Free(pbVar21);
      }
    }
  }
LAB_001a863c:
  if (*(long *)(lVar17 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar20);
}


