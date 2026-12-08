
void FUN_001e9cfc(float *param_1,float *param_2,undefined1 param_3,long param_4,ulong param_5)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  float *pfVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  long lVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 local_34 [4];
  
  param_5 = param_5 & 0xffffffff;
  local_34[0] = param_3;
LAB_001e9d30:
  do {
    pfVar6 = param_1;
    uVar3 = (long)param_2 - (long)pfVar6 >> 2;
    if ((long)uVar3 < 3) {
      if (uVar3 < 2) {
        return;
      }
      if (uVar3 == 2) {
        fVar14 = *pfVar6;
        if (param_2[-1] < fVar14) {
          *pfVar6 = param_2[-1];
          param_2[-1] = fVar14;
          return;
        }
        return;
      }
    }
    else {
      if (uVar3 == 3) {
        fVar14 = *pfVar6;
        fVar13 = pfVar6[1];
        fVar15 = param_2[-1];
        if (fVar13 < fVar14) {
          if (fVar13 <= fVar15) {
            *pfVar6 = fVar13;
            pfVar6[1] = fVar14;
            if (fVar14 <= param_2[-1]) {
              return;
            }
            pfVar6[1] = param_2[-1];
          }
          else {
            *pfVar6 = fVar15;
          }
          param_2[-1] = fVar14;
          return;
        }
        if (fVar15 < fVar13) {
          pfVar6[1] = fVar15;
          param_2[-1] = fVar13;
          fVar14 = *pfVar6;
          if (pfVar6[1] < fVar14) {
            *pfVar6 = pfVar6[1];
            pfVar6[1] = fVar14;
            return;
          }
          return;
        }
        return;
      }
      if (uVar3 == 4) {
        fVar13 = *pfVar6;
        pfVar8 = pfVar6 + 1;
        fVar14 = *pfVar8;
        pfVar7 = pfVar6 + 2;
        fVar15 = *pfVar7;
        pfVar4 = pfVar6;
        if (fVar13 <= fVar14) {
          fVar12 = fVar15;
          if (fVar14 <= fVar15) goto LAB_001ea384;
          *pfVar8 = fVar15;
          *pfVar7 = fVar14;
          pfVar10 = pfVar8;
          fVar16 = fVar14;
joined_r0x001ea328:
          fVar12 = fVar14;
          if (fVar13 <= fVar15) goto LAB_001ea384;
        }
        else {
          pfVar10 = pfVar7;
          fVar16 = fVar13;
          if (fVar14 <= fVar15) {
            *pfVar6 = fVar14;
            pfVar6[1] = fVar13;
            fVar14 = fVar15;
            pfVar4 = pfVar8;
            goto joined_r0x001ea328;
          }
        }
        *pfVar4 = fVar15;
        *pfVar10 = fVar13;
        fVar12 = fVar16;
LAB_001ea384:
        if (fVar12 <= param_2[-1]) {
          return;
        }
        *pfVar7 = param_2[-1];
        param_2[-1] = fVar12;
        fVar14 = *pfVar7;
        fVar13 = *pfVar8;
        if (fVar14 < fVar13) {
          fVar15 = *pfVar6;
          pfVar6[1] = fVar14;
          pfVar6[2] = fVar13;
          if (fVar14 < fVar15) {
            *pfVar6 = fVar14;
            pfVar6[1] = fVar15;
            return;
          }
          return;
        }
        return;
      }
      if (uVar3 == 5) {
        FUN_001f0954(pfVar6,pfVar6 + 1,pfVar6 + 2,pfVar6 + 3,param_2 + -1);
        return;
      }
    }
    if ((long)uVar3 < 0x18) {
      pfVar4 = pfVar6 + 1;
      if ((param_5 & 1) == 0) {
        if (pfVar6 != param_2 && pfVar4 != param_2) {
          do {
            pfVar8 = pfVar4;
            fVar13 = *pfVar6;
            fVar14 = pfVar6[1];
            pfVar6 = pfVar8;
            if (fVar14 < fVar13) {
              do {
                *pfVar6 = fVar13;
                fVar13 = pfVar6[-2];
                pfVar6 = pfVar6 + -1;
              } while (fVar14 < fVar13);
              *pfVar6 = fVar14;
            }
            pfVar4 = pfVar8 + 1;
            pfVar6 = pfVar8;
          } while (pfVar8 + 1 != param_2);
          return;
        }
        return;
      }
      if (pfVar6 == param_2 || pfVar4 == param_2) {
        return;
      }
      lVar5 = 0;
      pfVar8 = pfVar6;
      do {
        pfVar7 = pfVar4;
        fVar13 = *pfVar8;
        fVar14 = pfVar8[1];
        lVar1 = lVar5;
        if (fVar14 < fVar13) {
          do {
            lVar9 = lVar1;
            *(float *)((long)pfVar6 + lVar9 + 4) = fVar13;
            pfVar4 = pfVar6;
            if (lVar9 == 0) goto LAB_001ea274;
            fVar13 = *(float *)((long)pfVar6 + lVar9 + -4);
            lVar1 = lVar9 + -4;
          } while (fVar14 < fVar13);
          pfVar4 = (float *)((long)pfVar6 + lVar9);
LAB_001ea274:
          *pfVar4 = fVar14;
        }
        pfVar4 = pfVar7 + 1;
        lVar5 = lVar5 + 4;
        pfVar8 = pfVar7;
        if (pfVar4 == param_2) {
          return;
        }
      } while( true );
    }
    if (param_4 == 0) {
      if (pfVar6 != param_2) {
        FUN_001f0a7c(pfVar6,param_2,param_2,local_34);
        return;
      }
      return;
    }
    fVar14 = param_2[-1];
    pfVar4 = pfVar6 + (uVar3 >> 1);
    if (uVar3 < 0x81) {
      fVar15 = *pfVar6;
      fVar13 = *pfVar4;
      if (fVar13 <= fVar15) {
        if (fVar14 < fVar15) {
          *pfVar6 = fVar14;
          param_2[-1] = fVar15;
          fVar14 = *pfVar4;
          if (*pfVar6 < fVar14) {
            *pfVar4 = *pfVar6;
            *pfVar6 = fVar14;
          }
        }
      }
      else {
        if (fVar15 <= fVar14) {
          *pfVar4 = fVar15;
          *pfVar6 = fVar13;
          if (fVar13 <= param_2[-1]) goto LAB_001e9fb0;
          *pfVar6 = param_2[-1];
        }
        else {
          *pfVar4 = fVar14;
        }
        param_2[-1] = fVar13;
      }
    }
    else {
      fVar15 = *pfVar4;
      fVar13 = *pfVar6;
      if (fVar13 <= fVar15) {
        if (fVar14 < fVar15) {
          *pfVar4 = fVar14;
          param_2[-1] = fVar15;
          fVar14 = *pfVar6;
          if (*pfVar4 < fVar14) {
            *pfVar6 = *pfVar4;
            *pfVar4 = fVar14;
          }
        }
      }
      else {
        if (fVar15 <= fVar14) {
          *pfVar6 = fVar15;
          *pfVar4 = fVar13;
          if (fVar13 <= param_2[-1]) goto LAB_001e9e44;
          *pfVar4 = param_2[-1];
        }
        else {
          *pfVar6 = fVar14;
        }
        param_2[-1] = fVar13;
      }
LAB_001e9e44:
      fVar14 = pfVar6[1];
      fVar15 = param_2[-2];
      pfVar8 = pfVar4 + -1;
      fVar13 = *pfVar8;
      if (fVar14 <= fVar13) {
        if (fVar15 < fVar13) {
          *pfVar8 = fVar15;
          param_2[-2] = fVar13;
          fVar14 = pfVar6[1];
          if (*pfVar8 < fVar14) {
            pfVar6[1] = *pfVar8;
            *pfVar8 = fVar14;
          }
        }
      }
      else {
        if (fVar13 <= fVar15) {
          pfVar6[1] = fVar13;
          *pfVar8 = fVar14;
          if (fVar14 <= param_2[-2]) goto LAB_001e9ed4;
          *pfVar8 = param_2[-2];
        }
        else {
          pfVar6[1] = fVar15;
        }
        param_2[-2] = fVar14;
      }
LAB_001e9ed4:
      pfVar7 = pfVar4 + 1;
      fVar13 = *pfVar7;
      fVar14 = pfVar6[2];
      fVar15 = param_2[-3];
      if (fVar14 <= fVar13) {
        if (fVar15 < fVar13) {
          *pfVar7 = fVar15;
          param_2[-3] = fVar13;
          fVar14 = pfVar6[2];
          if (*pfVar7 < fVar14) {
            pfVar6[2] = *pfVar7;
            *pfVar7 = fVar14;
          }
        }
      }
      else {
        if (fVar13 <= fVar15) {
          pfVar6[2] = fVar13;
          *pfVar7 = fVar14;
          if (fVar14 <= param_2[-3]) goto LAB_001e9f40;
          *pfVar7 = param_2[-3];
        }
        else {
          pfVar6[2] = fVar15;
        }
        param_2[-3] = fVar14;
      }
LAB_001e9f40:
      fVar14 = *pfVar4;
      fVar13 = *pfVar8;
      fVar15 = *pfVar7;
      if (fVar13 <= fVar14) {
        if (fVar15 < fVar14) {
          *pfVar7 = fVar14;
          *pfVar4 = fVar15;
          pfVar7 = pfVar4;
          fVar14 = fVar15;
          fVar12 = fVar13;
          if (fVar15 < fVar13) goto LAB_001e9f9c;
        }
      }
      else {
        fVar12 = fVar14;
        if (fVar14 <= fVar15) {
          *pfVar8 = fVar14;
          *pfVar4 = fVar13;
          pfVar8 = pfVar4;
          fVar14 = fVar13;
          fVar12 = fVar15;
          if (fVar13 <= fVar15) goto LAB_001e9fa4;
        }
LAB_001e9f9c:
        *pfVar8 = fVar15;
        *pfVar7 = fVar13;
        fVar14 = fVar12;
      }
LAB_001e9fa4:
      fVar13 = *pfVar6;
      *pfVar6 = fVar14;
      *pfVar4 = fVar13;
    }
LAB_001e9fb0:
    fVar14 = *pfVar6;
    param_4 = param_4 + -1;
    param_1 = pfVar6;
    if (((param_5 & 1) != 0) || (pfVar6[-1] < fVar14)) {
      lVar5 = 0;
      do {
        lVar1 = lVar5 + 4;
        fVar13 = *(float *)((long)pfVar6 + lVar5 + 4);
        lVar5 = lVar1;
      } while (fVar13 < fVar14);
      pfVar4 = (float *)((long)pfVar6 + lVar1);
      pfVar8 = param_2;
      if (lVar1 == 4) {
        do {
          if (pfVar8 <= pfVar4) break;
          pfVar8 = pfVar8 + -1;
        } while (fVar14 <= *pfVar8);
      }
      else {
        do {
          pfVar8 = pfVar8 + -1;
        } while (fVar14 <= *pfVar8);
      }
      if (pfVar4 < pfVar8) {
        fVar15 = *pfVar8;
        pfVar10 = pfVar4;
        pfVar11 = pfVar8;
        do {
          *pfVar10 = fVar15;
          *pfVar11 = fVar13;
          do {
            pfVar7 = pfVar10;
            pfVar10 = pfVar7 + 1;
            fVar13 = *pfVar10;
          } while (fVar13 < fVar14);
          do {
            pfVar11 = pfVar11 + -1;
            fVar15 = *pfVar11;
          } while (fVar14 <= fVar15);
        } while (pfVar10 < pfVar11);
      }
      else {
        pfVar7 = pfVar4 + -1;
      }
      if (pfVar7 != pfVar6) {
        *pfVar6 = *pfVar7;
      }
      *pfVar7 = fVar14;
      if (pfVar4 < pfVar8) {
LAB_001ea0ac:
        FUN_001e9cfc(pfVar6,pfVar7);
        param_5 = 0;
        param_1 = pfVar7 + 1;
      }
      else {
        uVar3 = FUN_001f06b4(pfVar6,pfVar7);
        uVar2 = FUN_001f06b4(pfVar7 + 1,param_2);
        if ((uVar2 & 1) == 0) {
          param_1 = pfVar7 + 1;
          if ((uVar3 & 1) == 0) goto LAB_001ea0ac;
        }
        else {
          param_2 = pfVar7;
          if ((uVar3 & 1) != 0) {
            return;
          }
        }
      }
      goto LAB_001e9d30;
    }
    if (param_2[-1] <= fVar14) {
      do {
        param_1 = param_1 + 1;
        if (param_2 <= param_1) break;
      } while (*param_1 <= fVar14);
    }
    else {
      do {
        param_1 = param_1 + 1;
      } while (*param_1 <= fVar14);
    }
    pfVar4 = param_2;
    if (param_1 < param_2) {
      do {
        pfVar4 = pfVar4 + -1;
      } while (fVar14 < *pfVar4);
    }
    if (param_1 < pfVar4) {
      fVar13 = *param_1;
      fVar15 = *pfVar4;
      do {
        *param_1 = fVar15;
        *pfVar4 = fVar13;
        do {
          param_1 = param_1 + 1;
          fVar13 = *param_1;
        } while (fVar13 <= fVar14);
        do {
          pfVar4 = pfVar4 + -1;
          fVar15 = *pfVar4;
        } while (fVar14 < fVar15);
      } while (param_1 < pfVar4);
    }
    pfVar4 = param_1 + -1;
    if (pfVar4 != pfVar6) {
      *pfVar6 = *pfVar4;
    }
    param_5 = 0;
    *pfVar4 = fVar14;
  } while( true );
}


