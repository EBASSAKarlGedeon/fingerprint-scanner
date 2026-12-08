
void FUN_001e4e74(uint *param_1,uint *param_2,undefined1 param_3,long param_4,ulong param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  uint *puVar6;
  uint *puVar7;
  long lVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  undefined1 local_34 [4];
  
  param_5 = param_5 & 0xffffffff;
  local_34[0] = param_3;
LAB_001e4ea8:
  do {
    puVar9 = param_1;
    uVar4 = (long)param_2 - (long)puVar9 >> 2;
    if ((long)uVar4 < 3) {
      if (uVar4 < 2) {
        return;
      }
      if (uVar4 == 2) {
        uVar12 = *puVar9;
        if (param_2[-1] < uVar12) {
          *puVar9 = param_2[-1];
          param_2[-1] = uVar12;
          return;
        }
        return;
      }
    }
    else {
      if (uVar4 == 3) {
        uVar12 = *puVar9;
        uVar13 = puVar9[1];
        uVar16 = param_2[-1];
        if (uVar13 < uVar12) {
          if (uVar16 < uVar13) {
            *puVar9 = uVar16;
          }
          else {
            *puVar9 = uVar13;
            puVar9[1] = uVar12;
            if (uVar12 <= param_2[-1]) {
              return;
            }
            puVar9[1] = param_2[-1];
          }
          param_2[-1] = uVar12;
          return;
        }
        if (uVar16 < uVar13) {
          puVar9[1] = uVar16;
          param_2[-1] = uVar13;
          uVar12 = *puVar9;
          if (puVar9[1] < uVar12) {
            *puVar9 = puVar9[1];
            puVar9[1] = uVar12;
            return;
          }
          return;
        }
        return;
      }
      if (uVar4 == 4) {
        uVar12 = *puVar9;
        puVar10 = puVar9 + 1;
        uVar13 = *puVar10;
        puVar6 = puVar9 + 2;
        uVar16 = *puVar6;
        puVar7 = puVar9;
        if (uVar13 < uVar12) {
          puVar14 = puVar6;
          uVar2 = uVar12;
          if (uVar13 <= uVar16) {
            *puVar9 = uVar13;
            puVar9[1] = uVar12;
            uVar13 = uVar16;
            puVar7 = puVar10;
            goto joined_r0x001e54a0;
          }
        }
        else {
          uVar11 = uVar16;
          if (uVar13 <= uVar16) goto LAB_001e54fc;
          *puVar10 = uVar16;
          *puVar6 = uVar13;
          puVar14 = puVar10;
          uVar2 = uVar13;
joined_r0x001e54a0:
          uVar11 = uVar13;
          if (uVar12 <= uVar16) goto LAB_001e54fc;
        }
        *puVar7 = uVar16;
        *puVar14 = uVar12;
        uVar11 = uVar2;
LAB_001e54fc:
        if (uVar11 <= param_2[-1]) {
          return;
        }
        *puVar6 = param_2[-1];
        param_2[-1] = uVar11;
        uVar12 = *puVar6;
        uVar13 = *puVar10;
        if (uVar12 < uVar13) {
          uVar16 = *puVar9;
          puVar9[1] = uVar12;
          puVar9[2] = uVar13;
          if (uVar12 < uVar16) {
            *puVar9 = uVar12;
            puVar9[1] = uVar16;
            return;
          }
          return;
        }
        return;
      }
      if (uVar4 == 5) {
        FUN_001ebe78(puVar9,puVar9 + 1,puVar9 + 2,puVar9 + 3,param_2 + -1);
        return;
      }
    }
    if ((long)uVar4 < 0x18) {
      puVar7 = puVar9 + 1;
      if ((param_5 & 1) == 0) {
        if (puVar9 != param_2 && puVar7 != param_2) {
          do {
            puVar10 = puVar7;
            uVar12 = *puVar9;
            uVar13 = puVar9[1];
            puVar9 = puVar10;
            if (uVar13 < uVar12) {
              do {
                *puVar9 = uVar12;
                uVar12 = puVar9[-2];
                puVar9 = puVar9 + -1;
              } while (uVar13 < uVar12);
              *puVar9 = uVar13;
            }
            puVar7 = puVar10 + 1;
            puVar9 = puVar10;
          } while (puVar10 + 1 != param_2);
          return;
        }
        return;
      }
      if (puVar9 == param_2 || puVar7 == param_2) {
        return;
      }
      lVar5 = 0;
      puVar10 = puVar9;
      do {
        puVar6 = puVar7;
        uVar12 = *puVar10;
        uVar13 = puVar10[1];
        lVar1 = lVar5;
        if (uVar13 < uVar12) {
          do {
            lVar8 = lVar1;
            *(uint *)((long)puVar9 + lVar8 + 4) = uVar12;
            puVar7 = puVar9;
            if (lVar8 == 0) goto LAB_001e53ec;
            uVar12 = *(uint *)((long)puVar9 + lVar8 + -4);
            lVar1 = lVar8 + -4;
          } while (uVar13 < uVar12);
          puVar7 = (uint *)((long)puVar9 + lVar8);
LAB_001e53ec:
          *puVar7 = uVar13;
        }
        puVar7 = puVar6 + 1;
        lVar5 = lVar5 + 4;
        puVar10 = puVar6;
        if (puVar7 == param_2) {
          return;
        }
      } while( true );
    }
    if (param_4 == 0) {
      if (puVar9 != param_2) {
        FUN_001ebfa0(puVar9,param_2,param_2,local_34);
        return;
      }
      return;
    }
    uVar12 = param_2[-1];
    puVar7 = puVar9 + (uVar4 >> 1);
    if (uVar4 < 0x81) {
      uVar13 = *puVar9;
      uVar16 = *puVar7;
      if (uVar13 < uVar16) {
        if (uVar12 < uVar13) {
          *puVar7 = uVar12;
        }
        else {
          *puVar7 = uVar13;
          *puVar9 = uVar16;
          if (uVar16 <= param_2[-1]) goto LAB_001e5128;
          *puVar9 = param_2[-1];
        }
        param_2[-1] = uVar16;
      }
      else if (uVar12 < uVar13) {
        *puVar9 = uVar12;
        param_2[-1] = uVar13;
        uVar12 = *puVar7;
        if (*puVar9 < uVar12) {
          *puVar7 = *puVar9;
          *puVar9 = uVar12;
        }
      }
    }
    else {
      uVar13 = *puVar7;
      uVar16 = *puVar9;
      if (uVar13 < uVar16) {
        if (uVar12 < uVar13) {
          *puVar9 = uVar12;
        }
        else {
          *puVar9 = uVar13;
          *puVar7 = uVar16;
          if (uVar16 <= param_2[-1]) goto LAB_001e4fbc;
          *puVar7 = param_2[-1];
        }
        param_2[-1] = uVar16;
      }
      else if (uVar12 < uVar13) {
        *puVar7 = uVar12;
        param_2[-1] = uVar13;
        uVar12 = *puVar9;
        if (*puVar7 < uVar12) {
          *puVar9 = *puVar7;
          *puVar7 = uVar12;
        }
      }
LAB_001e4fbc:
      uVar12 = puVar9[1];
      uVar13 = param_2[-2];
      puVar10 = puVar7 + -1;
      uVar16 = *puVar10;
      if (uVar16 < uVar12) {
        if (uVar13 < uVar16) {
          puVar9[1] = uVar13;
        }
        else {
          puVar9[1] = uVar16;
          *puVar10 = uVar12;
          if (uVar12 <= param_2[-2]) goto LAB_001e504c;
          *puVar10 = param_2[-2];
        }
        param_2[-2] = uVar12;
      }
      else if (uVar13 < uVar16) {
        *puVar10 = uVar13;
        param_2[-2] = uVar16;
        uVar12 = puVar9[1];
        if (*puVar10 < uVar12) {
          puVar9[1] = *puVar10;
          *puVar10 = uVar12;
        }
      }
LAB_001e504c:
      puVar6 = puVar7 + 1;
      uVar16 = *puVar6;
      uVar12 = puVar9[2];
      uVar13 = param_2[-3];
      if (uVar16 < uVar12) {
        if (uVar13 < uVar16) {
          puVar9[2] = uVar13;
        }
        else {
          puVar9[2] = uVar16;
          *puVar6 = uVar12;
          if (uVar12 <= param_2[-3]) goto LAB_001e50b8;
          *puVar6 = param_2[-3];
        }
        param_2[-3] = uVar12;
      }
      else if (uVar13 < uVar16) {
        *puVar6 = uVar13;
        param_2[-3] = uVar16;
        uVar12 = puVar9[2];
        if (*puVar6 < uVar12) {
          puVar9[2] = *puVar6;
          *puVar6 = uVar12;
        }
      }
LAB_001e50b8:
      uVar12 = *puVar7;
      uVar13 = *puVar10;
      uVar16 = *puVar6;
      if (uVar12 < uVar13) {
        uVar11 = uVar12;
        if (uVar12 <= uVar16) {
          *puVar10 = uVar12;
          *puVar7 = uVar13;
          puVar10 = puVar7;
          uVar12 = uVar13;
          uVar11 = uVar16;
          if (uVar13 <= uVar16) goto LAB_001e511c;
        }
LAB_001e5114:
        *puVar10 = uVar16;
        *puVar6 = uVar13;
        uVar12 = uVar11;
      }
      else if (uVar16 < uVar12) {
        *puVar6 = uVar12;
        *puVar7 = uVar16;
        puVar6 = puVar7;
        uVar12 = uVar16;
        uVar11 = uVar13;
        if (uVar16 < uVar13) goto LAB_001e5114;
      }
LAB_001e511c:
      uVar13 = *puVar9;
      *puVar9 = uVar12;
      *puVar7 = uVar13;
    }
LAB_001e5128:
    uVar12 = *puVar9;
    param_4 = param_4 + -1;
    param_1 = puVar9;
    if (((param_5 & 1) != 0) || (puVar9[-1] < uVar12)) {
      lVar5 = 0;
      do {
        lVar1 = lVar5 + 4;
        uVar13 = *(uint *)((long)puVar9 + lVar5 + 4);
        lVar5 = lVar1;
      } while (uVar13 < uVar12);
      puVar7 = (uint *)((long)puVar9 + lVar1);
      puVar10 = param_2;
      if (lVar1 == 4) {
        do {
          if (puVar10 <= puVar7) break;
          puVar10 = puVar10 + -1;
        } while (uVar12 <= *puVar10);
      }
      else {
        do {
          puVar10 = puVar10 + -1;
        } while (uVar12 <= *puVar10);
      }
      if (puVar7 < puVar10) {
        uVar16 = *puVar10;
        puVar14 = puVar7;
        puVar15 = puVar10;
        do {
          *puVar14 = uVar16;
          *puVar15 = uVar13;
          do {
            puVar6 = puVar14;
            puVar14 = puVar6 + 1;
            uVar13 = *puVar14;
          } while (uVar13 < uVar12);
          do {
            puVar15 = puVar15 + -1;
            uVar16 = *puVar15;
          } while (uVar12 <= uVar16);
        } while (puVar14 < puVar15);
      }
      else {
        puVar6 = puVar7 + -1;
      }
      if (puVar6 != puVar9) {
        *puVar9 = *puVar6;
      }
      *puVar6 = uVar12;
      if (puVar7 < puVar10) {
LAB_001e5224:
        FUN_001e4e74(puVar9,puVar6);
        param_5 = 0;
        param_1 = puVar6 + 1;
      }
      else {
        uVar4 = FUN_001ebbd8(puVar9,puVar6);
        uVar3 = FUN_001ebbd8(puVar6 + 1,param_2);
        if ((uVar3 & 1) == 0) {
          param_1 = puVar6 + 1;
          if ((uVar4 & 1) == 0) goto LAB_001e5224;
        }
        else {
          param_2 = puVar6;
          if ((uVar4 & 1) != 0) {
            return;
          }
        }
      }
      goto LAB_001e4ea8;
    }
    if (uVar12 < param_2[-1]) {
      do {
        param_1 = param_1 + 1;
      } while (*param_1 <= uVar12);
    }
    else {
      do {
        param_1 = param_1 + 1;
        if (param_2 <= param_1) break;
      } while (*param_1 <= uVar12);
    }
    puVar7 = param_2;
    if (param_1 < param_2) {
      do {
        puVar7 = puVar7 + -1;
      } while (uVar12 < *puVar7);
    }
    if (param_1 < puVar7) {
      uVar13 = *param_1;
      uVar16 = *puVar7;
      do {
        *param_1 = uVar16;
        *puVar7 = uVar13;
        do {
          param_1 = param_1 + 1;
          uVar13 = *param_1;
        } while (uVar13 <= uVar12);
        do {
          puVar7 = puVar7 + -1;
          uVar16 = *puVar7;
        } while (uVar12 < uVar16);
      } while (param_1 < puVar7);
    }
    puVar7 = param_1 + -1;
    if (puVar7 != puVar9) {
      *puVar9 = *puVar7;
    }
    param_5 = 0;
    *puVar7 = uVar12;
  } while( true );
}


