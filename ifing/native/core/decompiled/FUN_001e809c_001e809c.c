
void FUN_001e809c(long *param_1,long *param_2,undefined1 param_3,long param_4,ulong param_5)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  undefined1 local_34 [4];
  
  param_5 = param_5 & 0xffffffff;
  local_34[0] = param_3;
LAB_001e80d0:
  do {
    plVar7 = param_1;
    uVar3 = (long)param_2 - (long)plVar7 >> 3;
    if ((long)uVar3 < 3) {
      if (uVar3 < 2) {
        return;
      }
      if (uVar3 == 2) {
        lVar6 = *plVar7;
        if (param_2[-1] < lVar6) {
          *plVar7 = param_2[-1];
          param_2[-1] = lVar6;
          return;
        }
        return;
      }
    }
    else {
      if (uVar3 == 3) {
        lVar6 = *plVar7;
        lVar9 = plVar7[1];
        lVar11 = param_2[-1];
        if (lVar9 < lVar6) {
          if (lVar11 < lVar9) {
            *plVar7 = lVar11;
          }
          else {
            *plVar7 = lVar9;
            plVar7[1] = lVar6;
            if (lVar6 <= param_2[-1]) {
              return;
            }
            plVar7[1] = param_2[-1];
          }
          param_2[-1] = lVar6;
          return;
        }
        if (lVar11 < lVar9) {
          plVar7[1] = lVar11;
          param_2[-1] = lVar9;
          lVar6 = *plVar7;
          if (plVar7[1] < lVar6) {
            *plVar7 = plVar7[1];
            plVar7[1] = lVar6;
            return;
          }
          return;
        }
        return;
      }
      if (uVar3 == 4) {
        lVar9 = *plVar7;
        plVar8 = plVar7 + 1;
        lVar6 = *plVar8;
        plVar4 = plVar7 + 2;
        lVar11 = *plVar4;
        plVar5 = plVar7;
        if (lVar6 < lVar9) {
          lVar2 = lVar9;
          plVar12 = plVar4;
          if (lVar6 <= lVar11) {
            *plVar7 = lVar6;
            plVar7[1] = lVar9;
            lVar6 = lVar11;
            plVar5 = plVar8;
            goto joined_r0x001e86c8;
          }
        }
        else {
          lVar10 = lVar11;
          if (lVar6 <= lVar11) goto LAB_001e8724;
          *plVar8 = lVar11;
          *plVar4 = lVar6;
          plVar12 = plVar8;
          lVar2 = lVar6;
joined_r0x001e86c8:
          lVar10 = lVar6;
          if (lVar9 <= lVar11) goto LAB_001e8724;
        }
        *plVar5 = lVar11;
        *plVar12 = lVar9;
        lVar10 = lVar2;
LAB_001e8724:
        if (lVar10 <= param_2[-1]) {
          return;
        }
        *plVar4 = param_2[-1];
        param_2[-1] = lVar10;
        lVar9 = *plVar4;
        lVar6 = *plVar8;
        if (lVar9 < lVar6) {
          lVar11 = *plVar7;
          plVar7[1] = lVar9;
          plVar7[2] = lVar6;
          if (lVar9 < lVar11) {
            *plVar7 = lVar9;
            plVar7[1] = lVar11;
            return;
          }
          return;
        }
        return;
      }
      if (uVar3 == 5) {
        FUN_001eee44(plVar7,plVar7 + 1,plVar7 + 2,plVar7 + 3,param_2 + -1);
        return;
      }
    }
    if ((long)uVar3 < 0x18) {
      plVar5 = plVar7 + 1;
      if ((param_5 & 1) == 0) {
        if (plVar7 != param_2 && plVar5 != param_2) {
          do {
            plVar8 = plVar5;
            lVar6 = *plVar7;
            lVar9 = plVar7[1];
            plVar7 = plVar8;
            if (lVar9 < lVar6) {
              do {
                *plVar7 = lVar6;
                lVar6 = plVar7[-2];
                plVar7 = plVar7 + -1;
              } while (lVar9 < lVar6);
              *plVar7 = lVar9;
            }
            plVar5 = plVar8 + 1;
            plVar7 = plVar8;
          } while (plVar8 + 1 != param_2);
          return;
        }
        return;
      }
      if (plVar7 == param_2 || plVar5 == param_2) {
        return;
      }
      lVar6 = 0;
      plVar8 = plVar7;
      do {
        plVar4 = plVar5;
        lVar9 = *plVar8;
        lVar11 = plVar8[1];
        lVar10 = lVar6;
        if (lVar11 < lVar9) {
          do {
            lVar2 = lVar10;
            *(long *)((long)plVar7 + lVar2 + 8) = lVar9;
            plVar5 = plVar7;
            if (lVar2 == 0) goto LAB_001e8614;
            lVar9 = *(long *)((long)plVar7 + lVar2 + -8);
            lVar10 = lVar2 + -8;
          } while (lVar11 < lVar9);
          plVar5 = (long *)((long)plVar7 + lVar2);
LAB_001e8614:
          *plVar5 = lVar11;
        }
        plVar5 = plVar4 + 1;
        lVar6 = lVar6 + 8;
        plVar8 = plVar4;
        if (plVar5 == param_2) {
          return;
        }
      } while( true );
    }
    if (param_4 == 0) {
      if (plVar7 != param_2) {
        FUN_001eef6c(plVar7,param_2,param_2,local_34);
        return;
      }
      return;
    }
    lVar6 = param_2[-1];
    plVar5 = plVar7 + (uVar3 >> 1);
    if (uVar3 < 0x81) {
      lVar11 = *plVar7;
      lVar9 = *plVar5;
      if (lVar11 < lVar9) {
        if (lVar6 < lVar11) {
          *plVar5 = lVar6;
        }
        else {
          *plVar5 = lVar11;
          *plVar7 = lVar9;
          if (lVar9 <= param_2[-1]) goto LAB_001e8350;
          *plVar7 = param_2[-1];
        }
        param_2[-1] = lVar9;
      }
      else if (lVar6 < lVar11) {
        *plVar7 = lVar6;
        param_2[-1] = lVar11;
        lVar6 = *plVar5;
        if (*plVar7 < lVar6) {
          *plVar5 = *plVar7;
          *plVar7 = lVar6;
        }
      }
    }
    else {
      lVar11 = *plVar5;
      lVar9 = *plVar7;
      if (lVar11 < lVar9) {
        if (lVar6 < lVar11) {
          *plVar7 = lVar6;
        }
        else {
          *plVar7 = lVar11;
          *plVar5 = lVar9;
          if (lVar9 <= param_2[-1]) goto LAB_001e81e4;
          *plVar5 = param_2[-1];
        }
        param_2[-1] = lVar9;
      }
      else if (lVar6 < lVar11) {
        *plVar5 = lVar6;
        param_2[-1] = lVar11;
        lVar6 = *plVar7;
        if (*plVar5 < lVar6) {
          *plVar7 = *plVar5;
          *plVar5 = lVar6;
        }
      }
LAB_001e81e4:
      lVar6 = plVar7[1];
      lVar11 = param_2[-2];
      plVar8 = plVar5 + -1;
      lVar9 = *plVar8;
      if (lVar9 < lVar6) {
        if (lVar11 < lVar9) {
          plVar7[1] = lVar11;
        }
        else {
          plVar7[1] = lVar9;
          *plVar8 = lVar6;
          if (lVar6 <= param_2[-2]) goto LAB_001e8274;
          *plVar8 = param_2[-2];
        }
        param_2[-2] = lVar6;
      }
      else if (lVar11 < lVar9) {
        *plVar8 = lVar11;
        param_2[-2] = lVar9;
        lVar6 = plVar7[1];
        if (*plVar8 < lVar6) {
          plVar7[1] = *plVar8;
          *plVar8 = lVar6;
        }
      }
LAB_001e8274:
      plVar4 = plVar5 + 1;
      lVar9 = *plVar4;
      lVar6 = plVar7[2];
      lVar11 = param_2[-3];
      if (lVar9 < lVar6) {
        if (lVar11 < lVar9) {
          plVar7[2] = lVar11;
        }
        else {
          plVar7[2] = lVar9;
          *plVar4 = lVar6;
          if (lVar6 <= param_2[-3]) goto LAB_001e82e0;
          *plVar4 = param_2[-3];
        }
        param_2[-3] = lVar6;
      }
      else if (lVar11 < lVar9) {
        *plVar4 = lVar11;
        param_2[-3] = lVar9;
        lVar6 = plVar7[2];
        if (*plVar4 < lVar6) {
          plVar7[2] = *plVar4;
          *plVar4 = lVar6;
        }
      }
LAB_001e82e0:
      lVar6 = *plVar5;
      lVar9 = *plVar8;
      lVar11 = *plVar4;
      if (lVar6 < lVar9) {
        lVar10 = lVar6;
        if (lVar6 <= lVar11) {
          *plVar8 = lVar6;
          *plVar5 = lVar9;
          plVar8 = plVar5;
          lVar6 = lVar9;
          lVar10 = lVar11;
          if (lVar9 <= lVar11) goto LAB_001e8344;
        }
LAB_001e833c:
        *plVar8 = lVar11;
        *plVar4 = lVar9;
        lVar6 = lVar10;
      }
      else if (lVar11 < lVar6) {
        *plVar4 = lVar6;
        *plVar5 = lVar11;
        plVar4 = plVar5;
        lVar6 = lVar11;
        lVar10 = lVar9;
        if (lVar11 < lVar9) goto LAB_001e833c;
      }
LAB_001e8344:
      lVar9 = *plVar7;
      *plVar7 = lVar6;
      *plVar5 = lVar9;
    }
LAB_001e8350:
    lVar6 = *plVar7;
    param_4 = param_4 + -1;
    param_1 = plVar7;
    if (((param_5 & 1) != 0) || (plVar7[-1] < lVar6)) {
      lVar9 = 0;
      do {
        lVar11 = lVar9 + 8;
        lVar10 = *(long *)((long)plVar7 + lVar9 + 8);
        lVar9 = lVar11;
      } while (lVar10 < lVar6);
      plVar5 = (long *)((long)plVar7 + lVar11);
      plVar8 = param_2;
      if (lVar11 == 8) {
        do {
          if (plVar8 <= plVar5) break;
          plVar8 = plVar8 + -1;
        } while (lVar6 <= *plVar8);
      }
      else {
        do {
          plVar8 = plVar8 + -1;
        } while (lVar6 <= *plVar8);
      }
      if (plVar5 < plVar8) {
        lVar9 = *plVar8;
        plVar12 = plVar5;
        plVar13 = plVar8;
        do {
          *plVar12 = lVar9;
          *plVar13 = lVar10;
          do {
            plVar4 = plVar12;
            plVar12 = plVar4 + 1;
            lVar10 = *plVar12;
          } while (lVar10 < lVar6);
          do {
            plVar13 = plVar13 + -1;
            lVar9 = *plVar13;
          } while (lVar6 <= lVar9);
        } while (plVar12 < plVar13);
      }
      else {
        plVar4 = plVar5 + -1;
      }
      if (plVar4 != plVar7) {
        *plVar7 = *plVar4;
      }
      *plVar4 = lVar6;
      if (plVar5 < plVar8) {
LAB_001e844c:
        FUN_001e809c(plVar7,plVar4);
        param_5 = 0;
        param_1 = plVar4 + 1;
      }
      else {
        uVar3 = FUN_001eeba4(plVar7,plVar4);
        uVar1 = FUN_001eeba4(plVar4 + 1,param_2);
        if ((uVar1 & 1) == 0) {
          param_1 = plVar4 + 1;
          if ((uVar3 & 1) == 0) goto LAB_001e844c;
        }
        else {
          param_2 = plVar4;
          if ((uVar3 & 1) != 0) {
            return;
          }
        }
      }
      goto LAB_001e80d0;
    }
    if (lVar6 < param_2[-1]) {
      do {
        param_1 = param_1 + 1;
      } while (*param_1 <= lVar6);
    }
    else {
      do {
        param_1 = param_1 + 1;
        if (param_2 <= param_1) break;
      } while (*param_1 <= lVar6);
    }
    plVar5 = param_2;
    if (param_1 < param_2) {
      do {
        plVar5 = plVar5 + -1;
      } while (lVar6 < *plVar5);
    }
    if (param_1 < plVar5) {
      lVar9 = *param_1;
      lVar11 = *plVar5;
      do {
        *param_1 = lVar11;
        *plVar5 = lVar9;
        do {
          param_1 = param_1 + 1;
          lVar9 = *param_1;
        } while (lVar9 <= lVar6);
        do {
          plVar5 = plVar5 + -1;
          lVar11 = *plVar5;
        } while (lVar6 < lVar11);
      } while (param_1 < plVar5);
    }
    plVar5 = param_1 + -1;
    if (plVar5 != plVar7) {
      *plVar7 = *plVar5;
    }
    param_5 = 0;
    *plVar5 = lVar6;
  } while( true );
}


