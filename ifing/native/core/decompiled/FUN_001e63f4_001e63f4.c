
void FUN_001e63f4(ushort *param_1,ushort *param_2,undefined1 param_3,long param_4,ulong param_5)

{
  long lVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ushort *puVar9;
  ushort *puVar10;
  long lVar11;
  ushort *puVar12;
  ushort uVar13;
  ushort *puVar14;
  ushort uVar15;
  int iVar16;
  uint uVar17;
  ushort uVar18;
  ushort *puVar19;
  ushort *puVar20;
  uint uVar21;
  undefined1 local_34 [4];
  
  param_5 = param_5 & 0xffffffff;
  local_34[0] = param_3;
LAB_001e6428:
  do {
    puVar12 = param_1;
    uVar7 = (long)param_2 - (long)puVar12 >> 1;
    if ((long)uVar7 < 3) {
      if (uVar7 < 2) {
        return;
      }
      if (uVar7 == 2) {
        uVar15 = *puVar12;
        if ((short)param_2[-1] < (short)uVar15) {
          *puVar12 = param_2[-1];
          param_2[-1] = uVar15;
          return;
        }
        return;
      }
    }
    else {
      if (uVar7 == 3) {
        uVar15 = puVar12[1];
        uVar18 = *puVar12;
        uVar2 = param_2[-1];
        if ((short)uVar15 < (short)uVar18) {
          if ((short)uVar2 < (short)uVar15) {
            *puVar12 = uVar2;
          }
          else {
            *puVar12 = uVar15;
            puVar12[1] = uVar18;
            if ((short)uVar18 <= (short)param_2[-1]) {
              return;
            }
            puVar12[1] = param_2[-1];
          }
          param_2[-1] = uVar18;
          return;
        }
        if ((short)uVar2 < (short)uVar15) {
          puVar12[1] = uVar2;
          param_2[-1] = uVar15;
          uVar15 = *puVar12;
          if ((short)puVar12[1] < (short)uVar15) {
            *puVar12 = puVar12[1];
            puVar12[1] = uVar15;
            return;
          }
          return;
        }
        return;
      }
      if (uVar7 == 4) {
        uVar15 = *puVar12;
        puVar14 = puVar12 + 1;
        uVar18 = *puVar14;
        puVar9 = puVar12 + 2;
        uVar2 = *puVar9;
        puVar10 = puVar12;
        if ((short)uVar18 < (short)uVar15) {
          puVar19 = puVar9;
          uVar4 = uVar15;
          if ((short)uVar18 <= (short)uVar2) {
            *puVar12 = uVar18;
            puVar12[1] = uVar15;
            uVar18 = uVar2;
            puVar10 = puVar14;
            goto joined_r0x001e6a34;
          }
        }
        else {
          uVar13 = uVar2;
          if ((short)uVar18 <= (short)uVar2) goto LAB_001e6a94;
          *puVar14 = uVar2;
          *puVar9 = uVar18;
          puVar19 = puVar14;
          uVar4 = uVar18;
joined_r0x001e6a34:
          uVar13 = uVar18;
          if ((short)uVar15 <= (short)uVar2) goto LAB_001e6a94;
        }
        *puVar10 = uVar2;
        *puVar19 = uVar15;
        uVar13 = uVar4;
LAB_001e6a94:
        if ((short)uVar13 <= (short)param_2[-1]) {
          return;
        }
        *puVar9 = param_2[-1];
        param_2[-1] = uVar13;
        uVar15 = *puVar9;
        uVar18 = *puVar14;
        if ((short)uVar15 < (short)uVar18) {
          uVar2 = *puVar12;
          puVar12[1] = uVar15;
          puVar12[2] = uVar18;
          if ((short)uVar15 < (short)uVar2) {
            *puVar12 = uVar15;
            puVar12[1] = uVar2;
            return;
          }
          return;
        }
        return;
      }
      if (uVar7 == 5) {
        FUN_001ed314(puVar12,puVar12 + 1,puVar12 + 2,puVar12 + 3,param_2 + -1);
        return;
      }
    }
    if ((long)uVar7 < 0x18) {
      puVar10 = puVar12 + 1;
      if ((param_5 & 1) == 0) {
        if (puVar12 != param_2 && puVar10 != param_2) {
          do {
            puVar14 = puVar10;
            uVar15 = puVar12[1];
            uVar18 = *puVar12;
            puVar12 = puVar14;
            if ((short)uVar15 < (short)uVar18) {
              do {
                *puVar12 = uVar18;
                uVar18 = puVar12[-2];
                puVar12 = puVar12 + -1;
              } while ((short)uVar15 < (short)uVar18);
              *puVar12 = uVar15;
            }
            puVar10 = puVar14 + 1;
            puVar12 = puVar14;
          } while (puVar14 + 1 != param_2);
          return;
        }
        return;
      }
      if (puVar12 == param_2 || puVar10 == param_2) {
        return;
      }
      lVar8 = 0;
      puVar14 = puVar12;
      do {
        puVar9 = puVar10;
        uVar15 = puVar14[1];
        uVar18 = *puVar14;
        lVar1 = lVar8;
        if ((short)uVar15 < (short)uVar18) {
          do {
            lVar11 = lVar1;
            *(ushort *)((long)puVar12 + lVar11 + 2) = uVar18;
            puVar10 = puVar12;
            if (lVar11 == 0) goto LAB_001e6974;
            uVar18 = *(ushort *)((long)puVar12 + lVar11 + -2);
            lVar1 = lVar11 + -2;
          } while ((short)uVar15 < (short)uVar18);
          puVar10 = (ushort *)((long)puVar12 + lVar11);
LAB_001e6974:
          *puVar10 = uVar15;
        }
        puVar10 = puVar9 + 1;
        lVar8 = lVar8 + 2;
        puVar14 = puVar9;
        if (puVar10 == param_2) {
          return;
        }
      } while( true );
    }
    if (param_4 == 0) {
      if (puVar12 != param_2) {
        FUN_001ed43c(puVar12,param_2,param_2,local_34);
        return;
      }
      return;
    }
    uVar15 = param_2[-1];
    puVar10 = (ushort *)((long)puVar12 + (uVar7 & 0xfffffffffffffffe));
    if (uVar7 < 0x81) {
      uVar18 = *puVar12;
      uVar2 = *puVar10;
      if ((short)uVar18 < (short)uVar2) {
        if ((short)uVar15 < (short)uVar18) {
          *puVar10 = uVar15;
        }
        else {
          *puVar10 = uVar18;
          *puVar12 = uVar2;
          if ((short)uVar2 <= (short)param_2[-1]) goto LAB_001e66a8;
          *puVar12 = param_2[-1];
        }
        param_2[-1] = uVar2;
      }
      else if ((short)uVar15 < (short)uVar18) {
        *puVar12 = uVar15;
        param_2[-1] = uVar18;
        uVar15 = *puVar10;
        if ((short)*puVar12 < (short)uVar15) {
          *puVar10 = *puVar12;
          *puVar12 = uVar15;
        }
      }
    }
    else {
      uVar18 = *puVar10;
      uVar2 = *puVar12;
      if ((short)uVar18 < (short)uVar2) {
        if ((short)uVar15 < (short)uVar18) {
          *puVar12 = uVar15;
        }
        else {
          *puVar12 = uVar18;
          *puVar10 = uVar2;
          if ((short)uVar2 <= (short)param_2[-1]) goto LAB_001e653c;
          *puVar10 = param_2[-1];
        }
        param_2[-1] = uVar2;
      }
      else if ((short)uVar15 < (short)uVar18) {
        *puVar10 = uVar15;
        param_2[-1] = uVar18;
        uVar15 = *puVar12;
        if ((short)*puVar10 < (short)uVar15) {
          *puVar12 = *puVar10;
          *puVar10 = uVar15;
        }
      }
LAB_001e653c:
      uVar15 = puVar12[1];
      uVar18 = param_2[-2];
      puVar14 = puVar10 + -1;
      uVar2 = *puVar14;
      if ((short)uVar2 < (short)uVar15) {
        if ((short)uVar18 < (short)uVar2) {
          puVar12[1] = uVar18;
        }
        else {
          puVar12[1] = uVar2;
          *puVar14 = uVar15;
          if ((short)uVar15 <= (short)param_2[-2]) goto LAB_001e65cc;
          *puVar14 = param_2[-2];
        }
        param_2[-2] = uVar15;
      }
      else if ((short)uVar18 < (short)uVar2) {
        *puVar14 = uVar18;
        param_2[-2] = uVar2;
        uVar15 = puVar12[1];
        if ((short)*puVar14 < (short)uVar15) {
          puVar12[1] = *puVar14;
          *puVar14 = uVar15;
        }
      }
LAB_001e65cc:
      puVar9 = puVar10 + 1;
      uVar2 = *puVar9;
      uVar15 = puVar12[2];
      uVar18 = param_2[-3];
      if ((short)uVar2 < (short)uVar15) {
        if ((short)uVar18 < (short)uVar2) {
          puVar12[2] = uVar18;
        }
        else {
          puVar12[2] = uVar2;
          *puVar9 = uVar15;
          if ((short)uVar15 <= (short)param_2[-3]) goto LAB_001e6638;
          *puVar9 = param_2[-3];
        }
        param_2[-3] = uVar15;
      }
      else if ((short)uVar18 < (short)uVar2) {
        *puVar9 = uVar18;
        param_2[-3] = uVar2;
        uVar15 = puVar12[2];
        if ((short)*puVar9 < (short)uVar15) {
          puVar12[2] = *puVar9;
          *puVar9 = uVar15;
        }
      }
LAB_001e6638:
      uVar15 = *puVar10;
      uVar18 = *puVar14;
      uVar2 = *puVar9;
      if ((short)uVar15 < (short)uVar18) {
        uVar13 = uVar15;
        if ((short)uVar15 <= (short)uVar2) {
          *puVar14 = uVar15;
          *puVar10 = uVar18;
          puVar14 = puVar10;
          uVar15 = uVar18;
          uVar13 = uVar2;
          if ((short)uVar18 <= (short)uVar2) goto LAB_001e669c;
        }
LAB_001e6694:
        *puVar14 = uVar2;
        *puVar9 = uVar18;
        uVar15 = uVar13;
      }
      else if ((short)uVar2 < (short)uVar15) {
        *puVar9 = uVar15;
        *puVar10 = uVar2;
        puVar9 = puVar10;
        uVar15 = uVar2;
        uVar13 = uVar18;
        if ((short)uVar2 < (short)uVar18) goto LAB_001e6694;
      }
LAB_001e669c:
      uVar18 = *puVar12;
      *puVar12 = uVar15;
      *puVar10 = uVar18;
    }
LAB_001e66a8:
    uVar15 = *puVar12;
    param_4 = param_4 + -1;
    iVar6 = (int)(short)uVar15;
    param_1 = puVar12;
    if (((param_5 & 1) != 0) || ((short)puVar12[-1] < (short)uVar15)) {
      lVar8 = 0;
      do {
        lVar1 = lVar8 + 2;
        sVar3 = *(short *)((long)puVar12 + lVar8 + 2);
        iVar16 = (int)sVar3;
        lVar8 = lVar1;
      } while (sVar3 < iVar6);
      puVar10 = (ushort *)((long)puVar12 + lVar1);
      puVar14 = param_2;
      if (lVar1 == 2) {
        do {
          if (puVar14 <= puVar10) break;
          puVar14 = puVar14 + -1;
        } while ((int)(short)uVar15 <= (int)(short)*puVar14);
      }
      else {
        do {
          puVar14 = puVar14 + -1;
        } while (iVar6 <= (short)*puVar14);
      }
      if (puVar10 < puVar14) {
        uVar21 = (uint)*puVar14;
        puVar19 = puVar10;
        puVar20 = puVar14;
        do {
          *puVar19 = (ushort)uVar21;
          *puVar20 = (ushort)iVar16;
          do {
            puVar9 = puVar19;
            puVar19 = puVar9 + 1;
            iVar16 = (int)(short)*puVar19;
          } while (iVar16 < iVar6);
          do {
            puVar20 = puVar20 + -1;
            uVar21 = (uint)(short)*puVar20;
          } while ((int)(short)uVar15 <= (int)uVar21);
        } while (puVar19 < puVar20);
      }
      else {
        puVar9 = puVar10 + -1;
      }
      if (puVar9 != puVar12) {
        *puVar12 = *puVar9;
      }
      *puVar9 = uVar15;
      if (puVar10 < puVar14) {
LAB_001e67a4:
        FUN_001e63f4(puVar12,puVar9);
        param_5 = 0;
        param_1 = puVar9 + 1;
      }
      else {
        uVar7 = FUN_001ed054(puVar12,puVar9);
        uVar5 = FUN_001ed054(puVar9 + 1,param_2);
        if ((uVar5 & 1) == 0) {
          param_1 = puVar9 + 1;
          if ((uVar7 & 1) == 0) goto LAB_001e67a4;
        }
        else {
          param_2 = puVar9;
          if ((uVar7 & 1) != 0) {
            return;
          }
        }
      }
      goto LAB_001e6428;
    }
    if (iVar6 < (short)param_2[-1]) {
      do {
        param_1 = param_1 + 1;
      } while ((short)*param_1 <= iVar6);
    }
    else {
      do {
        param_1 = param_1 + 1;
        if (param_2 <= param_1) break;
      } while ((short)*param_1 <= iVar6);
    }
    puVar10 = param_2;
    if (param_1 < param_2) {
      do {
        puVar10 = puVar10 + -1;
      } while (iVar6 < (short)*puVar10);
    }
    if (param_1 < puVar10) {
      uVar21 = (uint)*param_1;
      uVar17 = (uint)*puVar10;
      do {
        *param_1 = (ushort)uVar17;
        *puVar10 = (ushort)uVar21;
        do {
          param_1 = param_1 + 1;
          uVar21 = (uint)(short)*param_1;
        } while ((int)uVar21 <= iVar6);
        do {
          puVar10 = puVar10 + -1;
          uVar17 = (uint)(short)*puVar10;
        } while (iVar6 < (int)uVar17);
      } while (param_1 < puVar10);
    }
    puVar10 = param_1 + -1;
    if (puVar10 != puVar12) {
      *puVar12 = *puVar10;
    }
    param_5 = 0;
    *puVar10 = uVar15;
  } while( true );
}


