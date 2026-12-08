
void variance(long param_1,long param_2,undefined8 param_3,long param_4,int param_5)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar13 = 0.0;
  lVar7 = 0;
  param_1 = param_1 + 0x30c;
  do {
    psVar1 = (short *)(param_2 + lVar7 * 8);
    fVar14 = 0.0;
    fVar15 = 0.0;
    sVar4 = psVar1[2];
    sVar5 = psVar1[3];
    iVar12 = sVar4 * 3;
    iVar9 = sVar5 * 7;
    iVar8 = iVar12 + 3;
    if (-1 < iVar12) {
      iVar8 = iVar12;
    }
    iVar12 = iVar9 + 0xf;
    if (-1 < iVar9) {
      iVar12 = iVar9;
    }
    iVar8 = iVar8 >> 2;
    iVar12 = iVar12 >> 4;
    if (2 < sVar5) {
      iVar9 = 0;
      pfVar10 = (float *)(param_4 + (long)(psVar1[1] * param_5) * 4 + (long)*psVar1 * 4 +
                         (long)(int)(((uint)(sVar5 * 9) >> 5) * param_5 +
                                    ((int)(short)(sVar4 + ((ushort)(sVar4 >> 0xf) >> 0xc & 7)) >> 3)
                                    ) * 4);
      iVar2 = iVar8;
      if (iVar8 < 2) {
        iVar2 = 1;
      }
      fVar15 = 0.0;
      fVar14 = 0.0;
      iVar3 = iVar12;
      if (iVar12 < 2) {
        iVar3 = 1;
      }
      do {
        pfVar11 = pfVar10;
        iVar6 = iVar2;
        if (1 < sVar4) {
          do {
            pfVar11 = pfVar10 + 1;
            fVar16 = *pfVar10;
            iVar6 = iVar6 + -1;
            fVar15 = fVar15 + fVar16;
            fVar14 = fVar14 + fVar16 * fVar16;
            pfVar10 = pfVar11;
          } while (iVar6 != 0);
        }
        iVar9 = iVar9 + 1;
        pfVar10 = pfVar11 + (param_5 - iVar8);
      } while (iVar9 != iVar3);
    }
    fVar15 = (fVar14 - (fVar15 * fVar15) / (float)(iVar12 * iVar8)) /
             ((float)(iVar12 * iVar8) + -1.0);
    *(float *)(param_1 + lVar7 * 4) = fVar15;
    lVar7 = lVar7 + 1;
    fVar13 = fVar13 + fVar15;
  } while (lVar7 != 4);
  if (20000.0 <= fVar13) {
    lVar7 = 4;
    do {
      psVar1 = (short *)(param_2 + lVar7 * 8);
      fVar15 = 0.0;
      fVar13 = 0.0;
      sVar4 = psVar1[2];
      sVar5 = psVar1[3];
      iVar12 = sVar4 * 3;
      iVar9 = sVar5 * 7;
      iVar8 = iVar12 + 3;
      if (-1 < iVar12) {
        iVar8 = iVar12;
      }
      iVar12 = iVar9 + 0xf;
      if (-1 < iVar9) {
        iVar12 = iVar9;
      }
      iVar8 = iVar8 >> 2;
      iVar12 = iVar12 >> 4;
      if (2 < sVar5) {
        iVar9 = 0;
        pfVar10 = (float *)(param_4 + (long)(psVar1[1] * param_5) * 4 + (long)*psVar1 * 4 +
                           (long)(int)(((uint)(sVar5 * 9) >> 5) * param_5 +
                                      ((int)(short)(sVar4 + ((ushort)(sVar4 >> 0xf) >> 0xc & 7)) >>
                                      3)) * 4);
        iVar2 = iVar8;
        if (iVar8 < 2) {
          iVar2 = 1;
        }
        fVar13 = 0.0;
        fVar15 = 0.0;
        iVar3 = iVar12;
        if (iVar12 < 2) {
          iVar3 = 1;
        }
        do {
          pfVar11 = pfVar10;
          iVar6 = iVar2;
          if (1 < sVar4) {
            do {
              pfVar11 = pfVar10 + 1;
              fVar14 = *pfVar10;
              iVar6 = iVar6 + -1;
              fVar13 = fVar13 + fVar14;
              fVar15 = fVar15 + fVar14 * fVar14;
              pfVar10 = pfVar11;
            } while (iVar6 != 0);
          }
          iVar9 = iVar9 + 1;
          pfVar10 = pfVar11 + (param_5 - iVar8);
        } while (iVar9 != iVar3);
      }
      *(float *)(param_1 + lVar7 * 4) =
           (fVar15 - (fVar13 * fVar13) / (float)(iVar12 * iVar8)) / ((float)(iVar12 * iVar8) + -1.0)
      ;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x3c);
  }
  else {
    lVar7 = 0;
    do {
      psVar1 = (short *)(param_2 + lVar7 * 8);
      sVar4 = psVar1[2];
      iVar8 = (int)psVar1[3];
      if (iVar8 < 1) {
        fVar13 = 0.0;
        fVar15 = 0.0;
      }
      else {
        fVar15 = 0.0;
        fVar13 = 0.0;
        iVar9 = (int)sVar4;
        pfVar10 = (float *)(param_4 + (long)(psVar1[1] * param_5) * 4 + (long)*psVar1 * 4);
        iVar12 = 0;
        do {
          pfVar11 = pfVar10;
          iVar2 = (int)sVar4;
          if (0 < iVar9) {
            do {
              fVar14 = *pfVar11;
              iVar2 = iVar2 + -1;
              fVar15 = fVar15 + fVar14;
              fVar13 = fVar13 + fVar14 * fVar14;
              pfVar11 = pfVar11 + 1;
            } while (iVar2 != 0);
            pfVar10 = pfVar10 + (ulong)(iVar9 - 1) + 1;
          }
          iVar12 = iVar12 + 1;
          pfVar10 = pfVar10 + (param_5 - iVar9);
        } while (iVar12 != iVar8);
      }
      iVar8 = iVar8 * sVar4;
      *(float *)(param_1 + lVar7 * 4) =
           (fVar13 - (fVar15 * fVar15) / (float)iVar8) / ((float)iVar8 + -1.0);
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x3c);
  }
  return;
}


