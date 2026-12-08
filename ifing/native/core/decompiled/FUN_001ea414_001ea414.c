
void FUN_001ea414(double *param_1,double *param_2,undefined1 param_3,long param_4,ulong param_5)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  double *pdVar4;
  long lVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  long lVar9;
  double *pdVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 local_34 [4];
  
  param_5 = param_5 & 0xffffffff;
  local_34[0] = param_3;
LAB_001ea448:
  do {
    pdVar6 = param_1;
    uVar3 = (long)param_2 - (long)pdVar6 >> 3;
    if ((long)uVar3 < 3) {
      if (uVar3 < 2) {
        return;
      }
      if (uVar3 == 2) {
        dVar14 = *pdVar6;
        if (param_2[-1] < dVar14) {
          *pdVar6 = param_2[-1];
          param_2[-1] = dVar14;
          return;
        }
        return;
      }
    }
    else {
      if (uVar3 == 3) {
        dVar14 = *pdVar6;
        dVar13 = pdVar6[1];
        dVar15 = param_2[-1];
        if (dVar13 < dVar14) {
          if (dVar13 <= dVar15) {
            *pdVar6 = dVar13;
            pdVar6[1] = dVar14;
            if (dVar14 <= param_2[-1]) {
              return;
            }
            pdVar6[1] = param_2[-1];
          }
          else {
            *pdVar6 = dVar15;
          }
          param_2[-1] = dVar14;
          return;
        }
        if (dVar15 < dVar13) {
          pdVar6[1] = dVar15;
          param_2[-1] = dVar13;
          dVar14 = *pdVar6;
          if (pdVar6[1] < dVar14) {
            *pdVar6 = pdVar6[1];
            pdVar6[1] = dVar14;
            return;
          }
          return;
        }
        return;
      }
      if (uVar3 == 4) {
        dVar13 = *pdVar6;
        pdVar8 = pdVar6 + 1;
        dVar14 = *pdVar8;
        pdVar7 = pdVar6 + 2;
        dVar15 = *pdVar7;
        pdVar4 = pdVar6;
        if (dVar13 <= dVar14) {
          dVar12 = dVar15;
          if (dVar14 <= dVar15) goto LAB_001eaa9c;
          *pdVar8 = dVar15;
          *pdVar7 = dVar14;
          pdVar10 = pdVar8;
          dVar16 = dVar14;
joined_r0x001eaa40:
          dVar12 = dVar14;
          if (dVar13 <= dVar15) goto LAB_001eaa9c;
        }
        else {
          pdVar10 = pdVar7;
          dVar16 = dVar13;
          if (dVar14 <= dVar15) {
            *pdVar6 = dVar14;
            pdVar6[1] = dVar13;
            dVar14 = dVar15;
            pdVar4 = pdVar8;
            goto joined_r0x001eaa40;
          }
        }
        *pdVar4 = dVar15;
        *pdVar10 = dVar13;
        dVar12 = dVar16;
LAB_001eaa9c:
        if (dVar12 <= param_2[-1]) {
          return;
        }
        *pdVar7 = param_2[-1];
        param_2[-1] = dVar12;
        dVar14 = *pdVar7;
        dVar13 = *pdVar8;
        if (dVar14 < dVar13) {
          dVar15 = *pdVar6;
          pdVar6[1] = dVar14;
          pdVar6[2] = dVar13;
          if (dVar14 < dVar15) {
            *pdVar6 = dVar14;
            pdVar6[1] = dVar15;
            return;
          }
          return;
        }
        return;
      }
      if (uVar3 == 5) {
        FUN_001f0ff4(pdVar6,pdVar6 + 1,pdVar6 + 2,pdVar6 + 3,param_2 + -1);
        return;
      }
    }
    if ((long)uVar3 < 0x18) {
      pdVar4 = pdVar6 + 1;
      if ((param_5 & 1) == 0) {
        if (pdVar6 != param_2 && pdVar4 != param_2) {
          do {
            pdVar8 = pdVar4;
            dVar13 = *pdVar6;
            dVar14 = pdVar6[1];
            pdVar6 = pdVar8;
            if (dVar14 < dVar13) {
              do {
                *pdVar6 = dVar13;
                dVar13 = pdVar6[-2];
                pdVar6 = pdVar6 + -1;
              } while (dVar14 < dVar13);
              *pdVar6 = dVar14;
            }
            pdVar4 = pdVar8 + 1;
            pdVar6 = pdVar8;
          } while (pdVar8 + 1 != param_2);
          return;
        }
        return;
      }
      if (pdVar6 == param_2 || pdVar4 == param_2) {
        return;
      }
      lVar5 = 0;
      pdVar8 = pdVar6;
      do {
        pdVar7 = pdVar4;
        dVar13 = *pdVar8;
        dVar14 = pdVar8[1];
        lVar1 = lVar5;
        if (dVar14 < dVar13) {
          do {
            lVar9 = lVar1;
            *(double *)((long)pdVar6 + lVar9 + 8) = dVar13;
            pdVar4 = pdVar6;
            if (lVar9 == 0) goto LAB_001ea98c;
            dVar13 = *(double *)((long)pdVar6 + lVar9 + -8);
            lVar1 = lVar9 + -8;
          } while (dVar14 < dVar13);
          pdVar4 = (double *)((long)pdVar6 + lVar9);
LAB_001ea98c:
          *pdVar4 = dVar14;
        }
        pdVar4 = pdVar7 + 1;
        lVar5 = lVar5 + 8;
        pdVar8 = pdVar7;
        if (pdVar4 == param_2) {
          return;
        }
      } while( true );
    }
    if (param_4 == 0) {
      if (pdVar6 != param_2) {
        FUN_001f111c(pdVar6,param_2,param_2,local_34);
        return;
      }
      return;
    }
    dVar14 = param_2[-1];
    pdVar4 = pdVar6 + (uVar3 >> 1);
    if (uVar3 < 0x81) {
      dVar15 = *pdVar6;
      dVar13 = *pdVar4;
      if (dVar13 <= dVar15) {
        if (dVar14 < dVar15) {
          *pdVar6 = dVar14;
          param_2[-1] = dVar15;
          dVar14 = *pdVar4;
          if (*pdVar6 < dVar14) {
            *pdVar4 = *pdVar6;
            *pdVar6 = dVar14;
          }
        }
      }
      else {
        if (dVar15 <= dVar14) {
          *pdVar4 = dVar15;
          *pdVar6 = dVar13;
          if (dVar13 <= param_2[-1]) goto LAB_001ea6c8;
          *pdVar6 = param_2[-1];
        }
        else {
          *pdVar4 = dVar14;
        }
        param_2[-1] = dVar13;
      }
    }
    else {
      dVar15 = *pdVar4;
      dVar13 = *pdVar6;
      if (dVar13 <= dVar15) {
        if (dVar14 < dVar15) {
          *pdVar4 = dVar14;
          param_2[-1] = dVar15;
          dVar14 = *pdVar6;
          if (*pdVar4 < dVar14) {
            *pdVar6 = *pdVar4;
            *pdVar4 = dVar14;
          }
        }
      }
      else {
        if (dVar15 <= dVar14) {
          *pdVar6 = dVar15;
          *pdVar4 = dVar13;
          if (dVar13 <= param_2[-1]) goto LAB_001ea55c;
          *pdVar4 = param_2[-1];
        }
        else {
          *pdVar6 = dVar14;
        }
        param_2[-1] = dVar13;
      }
LAB_001ea55c:
      dVar14 = pdVar6[1];
      dVar15 = param_2[-2];
      pdVar8 = pdVar4 + -1;
      dVar13 = *pdVar8;
      if (dVar14 <= dVar13) {
        if (dVar15 < dVar13) {
          *pdVar8 = dVar15;
          param_2[-2] = dVar13;
          dVar14 = pdVar6[1];
          if (*pdVar8 < dVar14) {
            pdVar6[1] = *pdVar8;
            *pdVar8 = dVar14;
          }
        }
      }
      else {
        if (dVar13 <= dVar15) {
          pdVar6[1] = dVar13;
          *pdVar8 = dVar14;
          if (dVar14 <= param_2[-2]) goto LAB_001ea5ec;
          *pdVar8 = param_2[-2];
        }
        else {
          pdVar6[1] = dVar15;
        }
        param_2[-2] = dVar14;
      }
LAB_001ea5ec:
      pdVar7 = pdVar4 + 1;
      dVar13 = *pdVar7;
      dVar14 = pdVar6[2];
      dVar15 = param_2[-3];
      if (dVar14 <= dVar13) {
        if (dVar15 < dVar13) {
          *pdVar7 = dVar15;
          param_2[-3] = dVar13;
          dVar14 = pdVar6[2];
          if (*pdVar7 < dVar14) {
            pdVar6[2] = *pdVar7;
            *pdVar7 = dVar14;
          }
        }
      }
      else {
        if (dVar13 <= dVar15) {
          pdVar6[2] = dVar13;
          *pdVar7 = dVar14;
          if (dVar14 <= param_2[-3]) goto LAB_001ea658;
          *pdVar7 = param_2[-3];
        }
        else {
          pdVar6[2] = dVar15;
        }
        param_2[-3] = dVar14;
      }
LAB_001ea658:
      dVar14 = *pdVar4;
      dVar13 = *pdVar8;
      dVar15 = *pdVar7;
      if (dVar13 <= dVar14) {
        if (dVar15 < dVar14) {
          *pdVar7 = dVar14;
          *pdVar4 = dVar15;
          pdVar7 = pdVar4;
          dVar14 = dVar15;
          dVar12 = dVar13;
          if (dVar15 < dVar13) goto LAB_001ea6b4;
        }
      }
      else {
        dVar12 = dVar14;
        if (dVar14 <= dVar15) {
          *pdVar8 = dVar14;
          *pdVar4 = dVar13;
          pdVar8 = pdVar4;
          dVar14 = dVar13;
          dVar12 = dVar15;
          if (dVar13 <= dVar15) goto LAB_001ea6bc;
        }
LAB_001ea6b4:
        *pdVar8 = dVar15;
        *pdVar7 = dVar13;
        dVar14 = dVar12;
      }
LAB_001ea6bc:
      dVar13 = *pdVar6;
      *pdVar6 = dVar14;
      *pdVar4 = dVar13;
    }
LAB_001ea6c8:
    dVar14 = *pdVar6;
    param_4 = param_4 + -1;
    param_1 = pdVar6;
    if (((param_5 & 1) != 0) || (pdVar6[-1] < dVar14)) {
      lVar5 = 0;
      do {
        lVar1 = lVar5 + 8;
        dVar13 = *(double *)((long)pdVar6 + lVar5 + 8);
        lVar5 = lVar1;
      } while (dVar13 < dVar14);
      pdVar4 = (double *)((long)pdVar6 + lVar1);
      pdVar8 = param_2;
      if (lVar1 == 8) {
        do {
          if (pdVar8 <= pdVar4) break;
          pdVar8 = pdVar8 + -1;
        } while (dVar14 <= *pdVar8);
      }
      else {
        do {
          pdVar8 = pdVar8 + -1;
        } while (dVar14 <= *pdVar8);
      }
      if (pdVar4 < pdVar8) {
        dVar15 = *pdVar8;
        pdVar10 = pdVar4;
        pdVar11 = pdVar8;
        do {
          *pdVar10 = dVar15;
          *pdVar11 = dVar13;
          do {
            pdVar7 = pdVar10;
            pdVar10 = pdVar7 + 1;
            dVar13 = *pdVar10;
          } while (dVar13 < dVar14);
          do {
            pdVar11 = pdVar11 + -1;
            dVar15 = *pdVar11;
          } while (dVar14 <= dVar15);
        } while (pdVar10 < pdVar11);
      }
      else {
        pdVar7 = pdVar4 + -1;
      }
      if (pdVar7 != pdVar6) {
        *pdVar6 = *pdVar7;
      }
      *pdVar7 = dVar14;
      if (pdVar4 < pdVar8) {
LAB_001ea7c4:
        FUN_001ea414(pdVar6,pdVar7);
        param_5 = 0;
        param_1 = pdVar7 + 1;
      }
      else {
        uVar3 = FUN_001f0d54(pdVar6,pdVar7);
        uVar2 = FUN_001f0d54(pdVar7 + 1,param_2);
        if ((uVar2 & 1) == 0) {
          param_1 = pdVar7 + 1;
          if ((uVar3 & 1) == 0) goto LAB_001ea7c4;
        }
        else {
          param_2 = pdVar7;
          if ((uVar3 & 1) != 0) {
            return;
          }
        }
      }
      goto LAB_001ea448;
    }
    if (param_2[-1] <= dVar14) {
      do {
        param_1 = param_1 + 1;
        if (param_2 <= param_1) break;
      } while (*param_1 <= dVar14);
    }
    else {
      do {
        param_1 = param_1 + 1;
      } while (*param_1 <= dVar14);
    }
    pdVar4 = param_2;
    if (param_1 < param_2) {
      do {
        pdVar4 = pdVar4 + -1;
      } while (dVar14 < *pdVar4);
    }
    if (param_1 < pdVar4) {
      dVar13 = *param_1;
      dVar15 = *pdVar4;
      do {
        *param_1 = dVar15;
        *pdVar4 = dVar13;
        do {
          param_1 = param_1 + 1;
          dVar13 = *param_1;
        } while (dVar13 <= dVar14);
        do {
          pdVar4 = pdVar4 + -1;
          dVar15 = *pdVar4;
        } while (dVar14 < dVar15);
      } while (param_1 < pdVar4);
    }
    pdVar4 = param_1 + -1;
    if (pdVar4 != pdVar6) {
      *pdVar6 = *pdVar4;
    }
    param_5 = 0;
    *pdVar4 = dVar14;
  } while( true );
}


