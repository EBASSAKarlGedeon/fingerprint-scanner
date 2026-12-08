
undefined8 sort_huffbits(byte *param_1)

{
  bool bVar1;
  ushort *puVar2;
  ushort uVar3;
  undefined *puVar4;
  ushort *puVar5;
  undefined8 uVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ulong uVar10;
  
  puVar5 = (ushort *)Aerox_CoreAPI_Mem_Alloc(0x40);
  if (puVar5 == (ushort *)0x0) {
    fwrite("ERROR : sort_huffbits : malloc : tbits\n",0x27,1,(FILE *)(PTR___sF_00226a78 + 0x130));
    uVar6 = 0xfffffffe;
  }
  else {
    *puVar5 = (ushort)*param_1;
    puVar5[1] = (ushort)param_1[1];
    puVar5[2] = (ushort)param_1[2];
    puVar5[3] = (ushort)param_1[3];
    puVar5[4] = (ushort)param_1[4];
    puVar5[5] = (ushort)param_1[5];
    puVar5[6] = (ushort)param_1[6];
    puVar5[7] = (ushort)param_1[7];
    puVar5[8] = (ushort)param_1[8];
    puVar5[9] = (ushort)param_1[9];
    puVar5[10] = (ushort)param_1[10];
    puVar5[0xb] = (ushort)param_1[0xb];
    puVar5[0xc] = (ushort)param_1[0xc];
    puVar5[0xd] = (ushort)param_1[0xd];
    puVar5[0xe] = (ushort)param_1[0xe];
    puVar5[0xf] = (ushort)param_1[0xf];
    puVar5[0x10] = (ushort)param_1[0x10];
    puVar5[0x11] = (ushort)param_1[0x11];
    puVar5[0x12] = (ushort)param_1[0x12];
    puVar5[0x13] = (ushort)param_1[0x13];
    puVar5[0x14] = (ushort)param_1[0x14];
    puVar5[0x15] = (ushort)param_1[0x15];
    puVar5[0x16] = (ushort)param_1[0x16];
    puVar5[0x17] = (ushort)param_1[0x17];
    puVar5[0x18] = (ushort)param_1[0x18];
    puVar5[0x19] = (ushort)param_1[0x19];
    puVar5[0x1a] = (ushort)param_1[0x1a];
    puVar5[0x1b] = (ushort)param_1[0x1b];
    puVar5[0x1c] = (ushort)param_1[0x1c];
    puVar5[0x1d] = (ushort)param_1[0x1d];
    puVar5[0x1e] = (ushort)param_1[0x1e];
    puVar7 = puVar5 + 0x1f;
    *puVar7 = (ushort)param_1[0x1f];
    uVar10 = 0x1f;
    do {
      puVar2 = puVar5 + uVar10;
      uVar3 = *puVar2;
      while (puVar9 = puVar7, 0 < (short)uVar3) {
        do {
          puVar8 = puVar9;
          puVar9 = puVar8 + -1;
        } while (puVar8[-2] == 0);
        *puVar2 = uVar3 - 2;
        puVar2[-1] = puVar2[-1] + 1;
        *puVar9 = *puVar9 + 2;
        puVar8[-2] = puVar8[-2] - 1;
        uVar3 = *puVar2;
      }
      puVar7 = puVar7 + -1;
      *puVar2 = 0;
      bVar1 = 0x10 < uVar10;
      uVar10 = uVar10 - 1;
    } while (bVar1);
    puVar7 = puVar5 + 0x10;
    do {
      puVar7 = puVar7 + -1;
    } while (*puVar7 == 0);
    *puVar7 = *puVar7 - 1;
    *param_1 = (byte)*puVar5;
    param_1[1] = (byte)puVar5[1];
    param_1[2] = (byte)puVar5[2];
    param_1[3] = (byte)puVar5[3];
    param_1[4] = (byte)puVar5[4];
    param_1[5] = (byte)puVar5[5];
    param_1[6] = (byte)puVar5[6];
    param_1[7] = (byte)puVar5[7];
    param_1[8] = (byte)puVar5[8];
    param_1[9] = (byte)puVar5[9];
    param_1[10] = (byte)puVar5[10];
    param_1[0xb] = (byte)puVar5[0xb];
    param_1[0xc] = (byte)puVar5[0xc];
    param_1[0xd] = (byte)puVar5[0xd];
    param_1[0xe] = (byte)puVar5[0xe];
    param_1[0xf] = (byte)puVar5[0xf];
    param_1[0x10] = (byte)puVar5[0x10];
    param_1[0x11] = (byte)puVar5[0x11];
    param_1[0x12] = (byte)puVar5[0x12];
    param_1[0x13] = (byte)puVar5[0x13];
    param_1[0x14] = (byte)puVar5[0x14];
    param_1[0x15] = (byte)puVar5[0x15];
    param_1[0x16] = (byte)puVar5[0x16];
    param_1[0x17] = (byte)puVar5[0x17];
    param_1[0x18] = (byte)puVar5[0x18];
    param_1[0x19] = (byte)puVar5[0x19];
    param_1[0x1a] = (byte)puVar5[0x1a];
    param_1[0x1b] = (byte)puVar5[0x1b];
    param_1[0x1c] = (byte)puVar5[0x1c];
    param_1[0x1d] = (byte)puVar5[0x1d];
    param_1[0x1e] = (byte)puVar5[0x1e];
    param_1[0x1f] = (byte)puVar5[0x1f];
    Aerox_CoreAPI_Mem_Free();
    puVar4 = PTR___sF_00226a78;
    if (param_1[0x10] == 0) {
      if (param_1[0x11] == 0) {
        if (param_1[0x12] == 0) {
          if (param_1[0x13] == 0) {
            if (param_1[0x14] == 0) {
              if (param_1[0x15] == 0) {
                if (param_1[0x16] == 0) {
                  if (param_1[0x17] == 0) {
                    if (param_1[0x18] == 0) {
                      if (param_1[0x19] == 0) {
                        if (param_1[0x1a] == 0) {
                          if (param_1[0x1b] == 0) {
                            if (param_1[0x1c] == 0) {
                              if (param_1[0x1d] == 0) {
                                if (param_1[0x1e] == 0) {
                                  if (param_1[0x1f] == 0) {
                                    if (1 < *(int *)PTR_debug_00226a70) {
                                      fwrite("Huffbits after sorting.\n",0x18,1,
                                             (FILE *)(PTR___sF_00226a78 + 0x98));
                                      uVar10 = 0;
                                      do {
                                        fprintf((FILE *)(puVar4 + 0x98),"sort_bits[%d] = %d\n",
                                                uVar10 & 0xffffffff,(ulong)param_1[uVar10]);
                                        uVar10 = uVar10 + 1;
                                      } while (uVar10 != 0x20);
                                      return 0;
                                    }
                                    return 0;
                                  }
                                  uVar6 = 0x1f;
                                }
                                else {
                                  uVar6 = 0x1e;
                                }
                              }
                              else {
                                uVar6 = 0x1d;
                              }
                            }
                            else {
                              uVar6 = 0x1c;
                            }
                          }
                          else {
                            uVar6 = 0x1b;
                          }
                        }
                        else {
                          uVar6 = 0x1a;
                        }
                      }
                      else {
                        uVar6 = 0x19;
                      }
                    }
                    else {
                      uVar6 = 0x18;
                    }
                  }
                  else {
                    uVar6 = 0x17;
                  }
                }
                else {
                  uVar6 = 0x16;
                }
              }
              else {
                uVar6 = 0x15;
              }
            }
            else {
              uVar6 = 0x14;
            }
          }
          else {
            uVar6 = 0x13;
          }
        }
        else {
          uVar6 = 0x12;
        }
      }
      else {
        uVar6 = 0x11;
      }
    }
    else {
      uVar6 = 0x10;
    }
    fprintf((FILE *)(PTR___sF_00226a78 + 0x130),
            "ERROR : sort_huffbits : Code length of %d is greater than 16.\n",uVar6);
    uVar6 = 0xfffffffd;
  }
  return uVar6;
}


