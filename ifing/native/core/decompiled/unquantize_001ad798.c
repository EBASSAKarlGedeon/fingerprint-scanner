
undefined8
unquantize(long *param_1,float *param_2,long param_3,undefined8 param_4,short *param_5,int param_6,
          int param_7)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  
  lVar5 = Aerox_CoreAPI_Mem_Calloc(param_7 * param_6,4);
  if (lVar5 == 0) {
    fwrite("ERROR : unquantize : calloc : fip\n",0x22,1,(FILE *)(PTR___sF_00226a78 + 0x130));
    uVar6 = 0xffffffa5;
  }
  else if (*(char *)(param_2 + 0x81) == '\x01') {
    lVar7 = 0;
    fVar12 = *param_2;
    do {
      if (param_2[lVar7 + 1] != 0.0) {
        psVar1 = (short *)(param_3 + lVar7 * 8);
        sVar2 = psVar1[3];
        if (0 < sVar2) {
          iVar11 = 0;
          sVar3 = psVar1[2];
          pfVar9 = (float *)(lVar5 + (long)(psVar1[1] * param_6) * 4 + (long)*psVar1 * 4);
          do {
            iVar8 = (int)sVar3;
            pfVar10 = pfVar9;
            if (0 < sVar3) {
              do {
                sVar4 = *param_5;
                if (sVar4 == 0) {
                  fVar13 = 0.0;
                }
                else {
                  fVar13 = (float)(int)sVar4;
                  if (sVar4 < 1) {
                    fVar13 = (fVar12 + fVar13) * param_2[lVar7 + 1] - param_2[lVar7 + 0x41] * 0.5;
                  }
                  else {
                    fVar13 = param_2[lVar7 + 0x41] * 0.5 + (fVar13 - fVar12) * param_2[lVar7 + 1];
                  }
                }
                iVar8 = iVar8 + -1;
                param_5 = param_5 + 1;
                pfVar9 = pfVar10 + 1;
                *pfVar10 = fVar13;
                pfVar10 = pfVar9;
              } while (iVar8 != 0);
            }
            iVar11 = iVar11 + 1;
            pfVar9 = pfVar9 + (param_6 - sVar3);
          } while (iVar11 != sVar2);
        }
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x3c);
    *param_1 = lVar5;
    uVar6 = 0;
  }
  else {
    fwrite("ERROR: unquantize : quantization table parameters not defined!\n",0x3f,1,
           (FILE *)(PTR___sF_00226a78 + 0x130));
    uVar6 = 0xffffffa4;
  }
  return uVar6;
}


