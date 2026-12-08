
void FUN_001e87b4(ulong *param_1,ulong *param_2,undefined1 param_3,long param_4,ulong param_5)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  undefined1 local_34 [4];
  
  param_5 = param_5 & 0xffffffff;
  local_34[0] = param_3;
LAB_001e87e8:
  do {
    puVar8 = param_1;
    uVar3 = (long)param_2 - (long)puVar8 >> 3;
    if ((long)uVar3 < 3) {
      if (uVar3 < 2) {
        return;
      }
      if (uVar3 == 2) {
        uVar3 = *puVar8;
        if (param_2[-1] < uVar3) {
          *puVar8 = param_2[-1];
          param_2[-1] = uVar3;
          return;
        }
        return;
      }
    }
    else {
      if (uVar3 == 3) {
        uVar3 = *puVar8;
        uVar9 = puVar8[1];
        uVar12 = param_2[-1];
        if (uVar9 < uVar3) {
          if (uVar12 < uVar9) {
            *puVar8 = uVar12;
          }
          else {
            *puVar8 = uVar9;
            puVar8[1] = uVar3;
            if (uVar3 <= param_2[-1]) {
              return;
            }
            puVar8[1] = param_2[-1];
          }
          param_2[-1] = uVar3;
          return;
        }
        if (uVar12 < uVar9) {
          puVar8[1] = uVar12;
          param_2[-1] = uVar9;
          uVar3 = *puVar8;
          if (puVar8[1] < uVar3) {
            *puVar8 = puVar8[1];
            puVar8[1] = uVar3;
            return;
          }
          return;
        }
        return;
      }
      if (uVar3 == 4) {
        uVar9 = *puVar8;
        puVar10 = puVar8 + 1;
        uVar3 = *puVar10;
        puVar5 = puVar8 + 2;
        uVar12 = *puVar5;
        puVar6 = puVar8;
        if (uVar3 < uVar9) {
          uVar2 = uVar9;
          puVar13 = puVar5;
          if (uVar3 <= uVar12) {
            *puVar8 = uVar3;
            puVar8[1] = uVar9;
            uVar3 = uVar12;
            puVar6 = puVar10;
            goto joined_r0x001e8de0;
          }
        }
        else {
          uVar11 = uVar12;
          if (uVar3 <= uVar12) goto LAB_001e8e3c;
          *puVar10 = uVar12;
          *puVar5 = uVar3;
          puVar13 = puVar10;
          uVar2 = uVar3;
joined_r0x001e8de0:
          uVar11 = uVar3;
          if (uVar9 <= uVar12) goto LAB_001e8e3c;
        }
        *puVar6 = uVar12;
        *puVar13 = uVar9;
        uVar11 = uVar2;
LAB_001e8e3c:
        if (uVar11 <= param_2[-1]) {
          return;
        }
        *puVar5 = param_2[-1];
        param_2[-1] = uVar11;
        uVar9 = *puVar5;
        uVar3 = *puVar10;
        if (uVar9 < uVar3) {
          uVar12 = *puVar8;
          puVar8[1] = uVar9;
          puVar8[2] = uVar3;
          if (uVar9 < uVar12) {
            *puVar8 = uVar9;
            puVar8[1] = uVar12;
            return;
          }
          return;
        }
        return;
      }
      if (uVar3 == 5) {
        FUN_001ef508(puVar8,puVar8 + 1,puVar8 + 2,puVar8 + 3,param_2 + -1);
        return;
      }
    }
    if ((long)uVar3 < 0x18) {
      puVar6 = puVar8 + 1;
      if ((param_5 & 1) == 0) {
        if (puVar8 != param_2 && puVar6 != param_2) {
          do {
            puVar10 = puVar6;
            uVar3 = *puVar8;
            uVar9 = puVar8[1];
            puVar8 = puVar10;
            if (uVar9 < uVar3) {
              do {
                *puVar8 = uVar3;
                uVar3 = puVar8[-2];
                puVar8 = puVar8 + -1;
              } while (uVar9 < uVar3);
              *puVar8 = uVar9;
            }
            puVar6 = puVar10 + 1;
            puVar8 = puVar10;
          } while (puVar10 + 1 != param_2);
          return;
        }
        return;
      }
      if (puVar8 == param_2 || puVar6 == param_2) {
        return;
      }
      lVar4 = 0;
      puVar10 = puVar8;
      do {
        puVar5 = puVar6;
        uVar3 = *puVar10;
        uVar9 = puVar10[1];
        lVar1 = lVar4;
        if (uVar9 < uVar3) {
          do {
            lVar7 = lVar1;
            *(ulong *)((long)puVar8 + lVar7 + 8) = uVar3;
            puVar6 = puVar8;
            if (lVar7 == 0) goto LAB_001e8d2c;
            uVar3 = *(ulong *)((long)puVar8 + lVar7 + -8);
            lVar1 = lVar7 + -8;
          } while (uVar9 < uVar3);
          puVar6 = (ulong *)((long)puVar8 + lVar7);
LAB_001e8d2c:
          *puVar6 = uVar9;
        }
        puVar6 = puVar5 + 1;
        lVar4 = lVar4 + 8;
        puVar10 = puVar5;
        if (puVar6 == param_2) {
          return;
        }
      } while( true );
    }
    if (param_4 == 0) {
      if (puVar8 != param_2) {
        FUN_001ef630(puVar8,param_2,param_2,local_34);
        return;
      }
      return;
    }
    uVar9 = param_2[-1];
    puVar6 = puVar8 + (uVar3 >> 1);
    if (uVar3 < 0x81) {
      uVar12 = *puVar8;
      uVar3 = *puVar6;
      if (uVar12 < uVar3) {
        if (uVar9 < uVar12) {
          *puVar6 = uVar9;
        }
        else {
          *puVar6 = uVar12;
          *puVar8 = uVar3;
          if (uVar3 <= param_2[-1]) goto LAB_001e8a68;
          *puVar8 = param_2[-1];
        }
        param_2[-1] = uVar3;
      }
      else if (uVar9 < uVar12) {
        *puVar8 = uVar9;
        param_2[-1] = uVar12;
        uVar3 = *puVar6;
        if (*puVar8 < uVar3) {
          *puVar6 = *puVar8;
          *puVar8 = uVar3;
        }
      }
    }
    else {
      uVar12 = *puVar6;
      uVar3 = *puVar8;
      if (uVar12 < uVar3) {
        if (uVar9 < uVar12) {
          *puVar8 = uVar9;
        }
        else {
          *puVar8 = uVar12;
          *puVar6 = uVar3;
          if (uVar3 <= param_2[-1]) goto LAB_001e88fc;
          *puVar6 = param_2[-1];
        }
        param_2[-1] = uVar3;
      }
      else if (uVar9 < uVar12) {
        *puVar6 = uVar9;
        param_2[-1] = uVar12;
        uVar3 = *puVar8;
        if (*puVar6 < uVar3) {
          *puVar8 = *puVar6;
          *puVar6 = uVar3;
        }
      }
LAB_001e88fc:
      uVar3 = puVar8[1];
      uVar12 = param_2[-2];
      puVar10 = puVar6 + -1;
      uVar9 = *puVar10;
      if (uVar9 < uVar3) {
        if (uVar12 < uVar9) {
          puVar8[1] = uVar12;
        }
        else {
          puVar8[1] = uVar9;
          *puVar10 = uVar3;
          if (uVar3 <= param_2[-2]) goto LAB_001e898c;
          *puVar10 = param_2[-2];
        }
        param_2[-2] = uVar3;
      }
      else if (uVar12 < uVar9) {
        *puVar10 = uVar12;
        param_2[-2] = uVar9;
        uVar3 = puVar8[1];
        if (*puVar10 < uVar3) {
          puVar8[1] = *puVar10;
          *puVar10 = uVar3;
        }
      }
LAB_001e898c:
      puVar5 = puVar6 + 1;
      uVar9 = *puVar5;
      uVar3 = puVar8[2];
      uVar12 = param_2[-3];
      if (uVar9 < uVar3) {
        if (uVar12 < uVar9) {
          puVar8[2] = uVar12;
        }
        else {
          puVar8[2] = uVar9;
          *puVar5 = uVar3;
          if (uVar3 <= param_2[-3]) goto LAB_001e89f8;
          *puVar5 = param_2[-3];
        }
        param_2[-3] = uVar3;
      }
      else if (uVar12 < uVar9) {
        *puVar5 = uVar12;
        param_2[-3] = uVar9;
        uVar3 = puVar8[2];
        if (*puVar5 < uVar3) {
          puVar8[2] = *puVar5;
          *puVar5 = uVar3;
        }
      }
LAB_001e89f8:
      uVar3 = *puVar6;
      uVar9 = *puVar10;
      uVar12 = *puVar5;
      if (uVar3 < uVar9) {
        uVar11 = uVar3;
        if (uVar3 <= uVar12) {
          *puVar10 = uVar3;
          *puVar6 = uVar9;
          puVar10 = puVar6;
          uVar3 = uVar9;
          uVar11 = uVar12;
          if (uVar9 <= uVar12) goto LAB_001e8a5c;
        }
LAB_001e8a54:
        *puVar10 = uVar12;
        *puVar5 = uVar9;
        uVar3 = uVar11;
      }
      else if (uVar12 < uVar3) {
        *puVar5 = uVar3;
        *puVar6 = uVar12;
        puVar5 = puVar6;
        uVar3 = uVar12;
        uVar11 = uVar9;
        if (uVar12 < uVar9) goto LAB_001e8a54;
      }
LAB_001e8a5c:
      uVar9 = *puVar8;
      *puVar8 = uVar3;
      *puVar6 = uVar9;
    }
LAB_001e8a68:
    uVar3 = *puVar8;
    param_4 = param_4 + -1;
    param_1 = puVar8;
    if (((param_5 & 1) != 0) || (puVar8[-1] < uVar3)) {
      lVar4 = 0;
      do {
        lVar1 = lVar4 + 8;
        uVar9 = *(ulong *)((long)puVar8 + lVar4 + 8);
        lVar4 = lVar1;
      } while (uVar9 < uVar3);
      puVar6 = (ulong *)((long)puVar8 + lVar1);
      puVar10 = param_2;
      if (lVar1 == 8) {
        do {
          if (puVar10 <= puVar6) break;
          puVar10 = puVar10 + -1;
        } while (uVar3 <= *puVar10);
      }
      else {
        do {
          puVar10 = puVar10 + -1;
        } while (uVar3 <= *puVar10);
      }
      if (puVar6 < puVar10) {
        uVar12 = *puVar10;
        puVar13 = puVar6;
        puVar14 = puVar10;
        do {
          *puVar13 = uVar12;
          *puVar14 = uVar9;
          do {
            puVar5 = puVar13;
            puVar13 = puVar5 + 1;
            uVar9 = *puVar13;
          } while (uVar9 < uVar3);
          do {
            puVar14 = puVar14 + -1;
            uVar12 = *puVar14;
          } while (uVar3 <= uVar12);
        } while (puVar13 < puVar14);
      }
      else {
        puVar5 = puVar6 + -1;
      }
      if (puVar5 != puVar8) {
        *puVar8 = *puVar5;
      }
      *puVar5 = uVar3;
      if (puVar6 < puVar10) {
LAB_001e8b64:
        FUN_001e87b4(puVar8,puVar5);
        param_5 = 0;
        param_1 = puVar5 + 1;
      }
      else {
        uVar3 = FUN_001ef268(puVar8,puVar5);
        uVar9 = FUN_001ef268(puVar5 + 1,param_2);
        if ((uVar9 & 1) == 0) {
          param_1 = puVar5 + 1;
          if ((uVar3 & 1) == 0) goto LAB_001e8b64;
        }
        else {
          param_2 = puVar5;
          if ((uVar3 & 1) != 0) {
            return;
          }
        }
      }
      goto LAB_001e87e8;
    }
    if (uVar3 < param_2[-1]) {
      do {
        param_1 = param_1 + 1;
      } while (*param_1 <= uVar3);
    }
    else {
      do {
        param_1 = param_1 + 1;
        if (param_2 <= param_1) break;
      } while (*param_1 <= uVar3);
    }
    puVar6 = param_2;
    if (param_1 < param_2) {
      do {
        puVar6 = puVar6 + -1;
      } while (uVar3 < *puVar6);
    }
    if (param_1 < puVar6) {
      uVar9 = *param_1;
      uVar12 = *puVar6;
      do {
        *param_1 = uVar12;
        *puVar6 = uVar9;
        do {
          param_1 = param_1 + 1;
          uVar9 = *param_1;
        } while (uVar9 <= uVar3);
        do {
          puVar6 = puVar6 + -1;
          uVar12 = *puVar6;
        } while (uVar3 < uVar12);
      } while (param_1 < puVar6);
    }
    puVar6 = param_1 + -1;
    if (puVar6 != puVar8) {
      *puVar8 = *puVar6;
    }
    param_5 = 0;
    *puVar6 = uVar3;
  } while( true );
}


