
ushort * FUN_001ed43c(ushort *param_1,ushort *param_2,ushort *param_3)

{
  bool bVar1;
  ushort *puVar2;
  ulong uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort *puVar6;
  ulong uVar7;
  long lVar8;
  ushort *puVar9;
  ulong uVar10;
  long lVar11;
  ushort *puVar12;
  ushort *puVar13;
  ulong uVar14;
  ushort uVar15;
  int iVar16;
  uint uVar17;
  ushort *puVar18;
  ushort uVar19;
  uint uVar20;
  
  if (param_1 != param_2) {
    lVar8 = (long)param_2 - (long)param_1 >> 1;
    if (1 < lVar8) {
      uVar10 = lVar8 - 2U >> 1;
      uVar7 = uVar10;
      do {
        if ((long)uVar7 <= (long)uVar10) {
          uVar3 = uVar7 << 1 | 1;
          uVar14 = uVar7 * 2 + 2;
          puVar12 = param_1 + uVar3;
          if ((long)uVar14 < lVar8) {
            uVar15 = *puVar12;
            uVar4 = puVar12[1];
            uVar19 = uVar15;
            if ((short)uVar15 <= (short)uVar4) {
              uVar19 = uVar4;
            }
            puVar13 = puVar12 + 1;
            if ((short)uVar4 <= (short)uVar15) {
              puVar13 = puVar12;
              uVar14 = uVar3;
            }
          }
          else {
            uVar19 = *puVar12;
            puVar13 = puVar12;
            uVar14 = uVar3;
          }
          uVar15 = param_1[uVar7];
          puVar12 = param_1 + uVar7;
          if ((short)uVar15 <= (short)uVar19) {
            do {
              while( true ) {
                puVar9 = puVar13;
                *puVar12 = uVar19;
                if ((long)uVar10 < (long)uVar14) goto LAB_001ed464;
                uVar3 = uVar14 << 1 | 1;
                uVar14 = uVar14 * 2 + 2;
                puVar6 = param_1 + uVar3;
                puVar12 = puVar9;
                if ((long)uVar14 < lVar8) break;
                uVar19 = *puVar6;
                puVar13 = puVar6;
                uVar14 = uVar3;
                if ((short)uVar19 < (short)uVar15) goto LAB_001ed464;
              }
              uVar4 = *puVar6;
              uVar5 = puVar6[1];
              uVar19 = uVar4;
              if ((short)uVar4 <= (short)uVar5) {
                uVar19 = uVar5;
              }
              puVar13 = puVar6 + 1;
              if ((short)uVar5 <= (short)uVar4) {
                uVar14 = uVar3;
                puVar13 = puVar6;
              }
            } while ((short)uVar15 <= (short)uVar19);
LAB_001ed464:
            *puVar9 = uVar15;
          }
        }
        bVar1 = 0 < (long)uVar7;
        uVar7 = uVar7 - 1;
      } while (bVar1);
    }
    puVar12 = param_2;
    if (param_2 != param_3) {
      puVar13 = param_1 + 1;
      puVar9 = param_2;
      do {
        uVar19 = *puVar9;
        if ((short)uVar19 < (short)*param_1) {
          *puVar9 = *param_1;
          *param_1 = uVar19;
          if (1 < lVar8) {
            uVar15 = *puVar13;
            uVar20 = (uint)(short)uVar15;
            if ((long)param_2 - (long)param_1 == 4) {
              uVar7 = 1;
              puVar12 = puVar13;
            }
            else {
              uVar15 = param_1[2];
              iVar16 = (int)(short)uVar15;
              uVar17 = uVar20;
              if ((int)uVar20 <= iVar16) {
                uVar17 = (uint)(short)uVar15;
              }
              puVar12 = param_1 + 2;
              if (iVar16 <= (int)uVar20) {
                puVar12 = puVar13;
              }
              uVar7 = 1;
              if ((int)uVar20 < iVar16) {
                uVar7 = 2;
              }
              uVar15 = (ushort)uVar17;
              uVar20 = uVar17;
            }
            puVar6 = param_1;
            if ((short)uVar19 <= (short)uVar15) {
              do {
                while( true ) {
                  puVar18 = puVar12;
                  *puVar6 = (ushort)uVar20;
                  if ((long)(lVar8 - 2U >> 1) < (long)uVar7) goto LAB_001ed558;
                  uVar10 = uVar7 << 1 | 1;
                  uVar7 = uVar7 * 2 + 2;
                  puVar2 = param_1 + uVar10;
                  puVar6 = puVar18;
                  if ((long)uVar7 < lVar8) break;
                  uVar20 = (uint)*puVar2;
                  uVar7 = uVar10;
                  puVar12 = puVar2;
                  if ((short)*puVar2 < (short)uVar19) goto LAB_001ed558;
                }
                uVar15 = *puVar2;
                uVar4 = puVar2[1];
                uVar5 = uVar15;
                if ((short)uVar15 <= (short)uVar4) {
                  uVar5 = uVar4;
                }
                uVar20 = (uint)(short)uVar5;
                puVar12 = puVar2 + 1;
                if ((short)uVar4 <= (short)uVar15) {
                  uVar7 = uVar10;
                  puVar12 = puVar2;
                }
              } while ((short)uVar19 <= (short)uVar5);
LAB_001ed558:
              *puVar18 = uVar19;
            }
          }
        }
        puVar9 = puVar9 + 1;
        puVar12 = param_3;
      } while (puVar9 != param_3);
    }
    param_3 = puVar12;
    if (1 < lVar8) {
      do {
        uVar19 = *param_1;
        uVar7 = 0;
        puVar12 = param_1;
        do {
          uVar14 = uVar7 << 1 | 1;
          uVar10 = uVar7 * 2 + 2;
          puVar13 = puVar12 + uVar7 + 1;
          if ((long)uVar10 < lVar8) {
            uVar5 = puVar12[uVar7 + 2];
            uVar4 = puVar12[uVar7 + 1];
            uVar15 = uVar4;
            if ((short)uVar4 <= (short)uVar5) {
              uVar15 = uVar5;
            }
            puVar9 = puVar12 + uVar7 + 2;
            uVar7 = uVar10;
            if ((short)uVar5 <= (short)uVar4) {
              puVar9 = puVar13;
              uVar7 = uVar14;
            }
          }
          else {
            uVar15 = *puVar13;
            puVar9 = puVar13;
            uVar7 = uVar14;
          }
          *puVar12 = uVar15;
          puVar12 = puVar9;
        } while ((long)uVar7 <= (long)(lVar8 - 2U >> 1));
        param_2 = param_2 + -1;
        if (puVar9 == param_2) {
          *puVar9 = uVar19;
        }
        else {
          lVar11 = (long)puVar9 + (2 - (long)param_1) >> 1;
          *puVar9 = *param_2;
          *param_2 = uVar19;
          if (1 < lVar11) {
            uVar7 = lVar11 - 2U >> 1;
            uVar19 = *puVar9;
            uVar15 = param_1[uVar7];
            puVar12 = param_1 + uVar7;
            if ((short)uVar15 < (short)uVar19) {
              do {
                puVar13 = puVar12;
                *puVar9 = uVar15;
                if (uVar7 == 0) break;
                uVar7 = uVar7 - 1 >> 1;
                uVar15 = param_1[uVar7];
                puVar9 = puVar13;
                puVar12 = param_1 + uVar7;
              } while ((short)uVar15 < (short)uVar19);
              *puVar13 = uVar19;
            }
          }
        }
        bVar1 = 2 < lVar8;
        lVar8 = lVar8 + -1;
      } while (bVar1);
    }
  }
  return param_3;
}


