
float * FUN_001f0a7c(float *param_1,float *param_2,float *param_3)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  
  if (param_1 != param_2) {
    lVar3 = (long)param_2 - (long)param_1 >> 2;
    if (1 < lVar3) {
      uVar7 = lVar3 - 2U >> 1;
      uVar10 = uVar7;
      do {
        if ((long)uVar10 <= (long)uVar7) {
          uVar9 = (uVar10 & 0x3fffffffffffffff) << 1 | 1;
          uVar8 = (uVar10 & 0x3fffffffffffffff) * 2 + 2;
          pfVar5 = param_1 + uVar9;
          if (((long)uVar8 < lVar3) && (*pfVar5 < pfVar5[1])) {
            uVar9 = uVar8;
            pfVar5 = pfVar5 + 1;
          }
          fVar14 = *pfVar5;
          fVar13 = param_1[uVar10];
          pfVar4 = param_1 + uVar10;
          if (fVar13 <= fVar14) {
            do {
              pfVar12 = pfVar5;
              *pfVar4 = fVar14;
              if ((long)uVar7 < (long)uVar9) break;
              uVar2 = uVar9 << 1 | 1;
              uVar8 = uVar9 * 2 + 2;
              pfVar5 = param_1 + uVar2;
              uVar9 = uVar2;
              if (((long)uVar8 < lVar3) && (*pfVar5 < pfVar5[1])) {
                uVar9 = uVar8;
                pfVar5 = pfVar5 + 1;
              }
              fVar14 = *pfVar5;
              pfVar4 = pfVar12;
            } while (fVar13 <= fVar14);
            *pfVar12 = fVar13;
          }
        }
        bVar1 = 0 < (long)uVar10;
        uVar10 = uVar10 - 1;
      } while (bVar1);
    }
    pfVar5 = param_2;
    if (param_2 != param_3) {
      pfVar4 = param_2;
      do {
        fVar13 = *pfVar4;
        if (fVar13 < *param_1) {
          *pfVar4 = *param_1;
          *param_1 = fVar13;
          if (1 < lVar3) {
            if (((long)param_2 - (long)param_1 == 8) || (param_1[2] <= param_1[1])) {
              uVar10 = 1;
              pfVar5 = param_1 + 1;
            }
            else {
              uVar10 = 2;
              pfVar5 = param_1 + 2;
            }
            fVar14 = *pfVar5;
            pfVar12 = param_1;
            if (fVar13 <= fVar14) {
              do {
                pfVar11 = pfVar5;
                *pfVar12 = fVar14;
                if ((long)(lVar3 - 2U >> 1) < (long)uVar10) break;
                uVar8 = uVar10 << 1 | 1;
                uVar7 = uVar10 * 2 + 2;
                pfVar5 = param_1 + uVar8;
                uVar10 = uVar8;
                if (((long)uVar7 < lVar3) && (*pfVar5 < pfVar5[1])) {
                  uVar10 = uVar7;
                  pfVar5 = pfVar5 + 1;
                }
                fVar14 = *pfVar5;
                pfVar12 = pfVar11;
              } while (fVar13 <= fVar14);
              *pfVar11 = fVar13;
            }
          }
        }
        pfVar4 = pfVar4 + 1;
        pfVar5 = param_3;
      } while (pfVar4 != param_3);
    }
    param_3 = pfVar5;
    if (1 < lVar3) {
      do {
        fVar13 = *param_1;
        pfVar5 = param_1;
        uVar10 = 0;
        do {
          uVar8 = uVar10 << 1 | 1;
          uVar7 = uVar10 * 2 + 2;
          pfVar4 = pfVar5 + uVar10 + 1;
          if (((long)uVar7 < lVar3) && (pfVar5[uVar10 + 1] < pfVar5[uVar10 + 2])) {
            pfVar4 = pfVar5 + uVar10 + 2;
            uVar8 = uVar7;
          }
          *pfVar5 = *pfVar4;
          pfVar5 = pfVar4;
          uVar10 = uVar8;
        } while ((long)uVar8 <= (long)(lVar3 - 2U >> 1));
        param_2 = param_2 + -1;
        if (pfVar4 == param_2) {
LAB_001f0c6c:
          *pfVar4 = fVar13;
        }
        else {
          lVar6 = (long)pfVar4 + (4 - (long)param_1) >> 2;
          *pfVar4 = *param_2;
          *param_2 = fVar13;
          if (1 < lVar6) {
            uVar10 = lVar6 - 2U >> 1;
            fVar13 = *pfVar4;
            fVar14 = param_1[uVar10];
            pfVar12 = param_1 + uVar10;
            if (fVar14 < fVar13) {
              do {
                pfVar4 = pfVar12;
                *pfVar5 = fVar14;
                if (uVar10 == 0) break;
                uVar10 = uVar10 - 1 >> 1;
                fVar14 = param_1[uVar10];
                pfVar5 = pfVar4;
                pfVar12 = param_1 + uVar10;
              } while (fVar14 < fVar13);
              goto LAB_001f0c6c;
            }
          }
        }
        bVar1 = 2 < lVar3;
        lVar3 = lVar3 + -1;
      } while (bVar1);
    }
  }
  return param_3;
}


