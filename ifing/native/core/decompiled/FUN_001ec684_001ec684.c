
byte * FUN_001ec684(byte *param_1,byte *param_2,byte *param_3)

{
  bool bVar1;
  byte *pbVar2;
  ulong uVar3;
  byte bVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar12;
  byte bVar13;
  uint uVar14;
  byte bVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  byte *pbVar19;
  
  if (param_1 != param_2) {
    lVar7 = (long)param_2 - (long)param_1;
    if (1 < lVar7) {
      uVar9 = lVar7 - 2U >> 1;
      uVar6 = uVar9;
      do {
        if ((long)uVar6 <= (long)uVar9) {
          uVar3 = uVar6 << 1 | 1;
          uVar12 = uVar6 * 2 + 2;
          pbVar11 = param_1 + uVar3;
          if ((long)uVar12 < lVar7) {
            bVar13 = *pbVar11;
            bVar4 = pbVar11[1];
            bVar15 = bVar13;
            if ((char)bVar13 <= (char)bVar4) {
              bVar15 = bVar4;
            }
            pbVar10 = pbVar11 + 1;
            if ((char)bVar4 <= (char)bVar13) {
              pbVar10 = pbVar11;
              uVar12 = uVar3;
            }
          }
          else {
            bVar15 = *pbVar11;
            pbVar10 = pbVar11;
            uVar12 = uVar3;
          }
          bVar13 = param_1[uVar6];
          pbVar11 = param_1 + uVar6;
          if ((char)bVar13 <= (char)bVar15) {
            do {
              while( true ) {
                pbVar8 = pbVar10;
                *pbVar11 = bVar15;
                if ((long)uVar9 < (long)uVar12) goto LAB_001ec6a8;
                uVar3 = uVar12 << 1 | 1;
                uVar12 = uVar12 * 2 + 2;
                pbVar19 = param_1 + uVar3;
                pbVar11 = pbVar8;
                if ((long)uVar12 < lVar7) break;
                bVar15 = *pbVar19;
                pbVar10 = pbVar19;
                uVar12 = uVar3;
                if ((char)bVar15 < (char)bVar13) goto LAB_001ec6a8;
              }
              bVar4 = *pbVar19;
              bVar5 = pbVar19[1];
              bVar15 = bVar4;
              if ((char)bVar4 <= (char)bVar5) {
                bVar15 = bVar5;
              }
              pbVar10 = pbVar19 + 1;
              if ((char)bVar5 <= (char)bVar4) {
                uVar12 = uVar3;
                pbVar10 = pbVar19;
              }
            } while ((char)bVar13 <= (char)bVar15);
LAB_001ec6a8:
            *pbVar8 = bVar13;
          }
        }
        bVar1 = 0 < (long)uVar6;
        uVar6 = uVar6 - 1;
      } while (bVar1);
    }
    pbVar11 = param_2;
    if (param_2 != param_3) {
      pbVar10 = param_1 + 1;
      pbVar8 = param_2;
      do {
        bVar15 = *pbVar8;
        if ((char)bVar15 < (char)*param_1) {
          *pbVar8 = *param_1;
          *param_1 = bVar15;
          if (1 < lVar7) {
            bVar13 = *pbVar10;
            uVar14 = (uint)(char)bVar13;
            if (lVar7 == 2) {
              uVar6 = 1;
              pbVar11 = pbVar10;
            }
            else {
              bVar13 = param_1[2];
              iVar16 = (int)(char)bVar13;
              uVar17 = uVar14;
              if ((int)uVar14 <= iVar16) {
                uVar17 = (uint)(char)bVar13;
              }
              pbVar11 = param_1 + 2;
              if (iVar16 <= (int)uVar14) {
                pbVar11 = pbVar10;
              }
              uVar6 = 1;
              if ((int)uVar14 < iVar16) {
                uVar6 = 2;
              }
              bVar13 = (byte)uVar17;
              uVar14 = uVar17;
            }
            pbVar19 = param_1;
            if ((char)bVar15 <= (char)bVar13) {
              do {
                while( true ) {
                  pbVar18 = pbVar11;
                  *pbVar19 = (byte)uVar14;
                  if ((long)(lVar7 - 2U >> 1) < (long)uVar6) goto LAB_001ec79c;
                  uVar9 = uVar6 << 1 | 1;
                  uVar6 = uVar6 * 2 + 2;
                  pbVar2 = param_1 + uVar9;
                  pbVar19 = pbVar18;
                  if ((long)uVar6 < lVar7) break;
                  uVar14 = (uint)*pbVar2;
                  uVar6 = uVar9;
                  pbVar11 = pbVar2;
                  if ((char)*pbVar2 < (char)bVar15) goto LAB_001ec79c;
                }
                bVar13 = *pbVar2;
                bVar4 = pbVar2[1];
                bVar5 = bVar13;
                if ((char)bVar13 <= (char)bVar4) {
                  bVar5 = bVar4;
                }
                uVar14 = (uint)(char)bVar5;
                pbVar11 = pbVar2 + 1;
                if ((char)bVar4 <= (char)bVar13) {
                  uVar6 = uVar9;
                  pbVar11 = pbVar2;
                }
              } while ((char)bVar15 <= (char)bVar5);
LAB_001ec79c:
              *pbVar18 = bVar15;
            }
          }
        }
        pbVar8 = pbVar8 + 1;
        pbVar11 = param_3;
      } while (pbVar8 != param_3);
    }
    param_3 = pbVar11;
    if (1 < lVar7) {
      do {
        bVar15 = *param_1;
        uVar6 = 0;
        pbVar11 = param_1;
        do {
          uVar12 = uVar6 << 1 | 1;
          uVar9 = uVar6 * 2 + 2;
          pbVar10 = pbVar11 + uVar6 + 1;
          if ((long)uVar9 < lVar7) {
            bVar5 = pbVar11[uVar6 + 2];
            bVar4 = pbVar11[uVar6 + 1];
            bVar13 = bVar4;
            if ((int)(uint)bVar4 <= (int)(char)bVar5) {
              bVar13 = bVar5;
            }
            pbVar8 = pbVar11 + uVar6 + 2;
            uVar6 = uVar9;
            if ((int)(char)bVar5 <= (int)(uint)bVar4) {
              pbVar8 = pbVar10;
              uVar6 = uVar12;
            }
          }
          else {
            bVar13 = *pbVar10;
            pbVar8 = pbVar10;
            uVar6 = uVar12;
          }
          *pbVar11 = bVar13;
          pbVar11 = pbVar8;
        } while ((long)uVar6 <= (long)(lVar7 - 2U >> 1));
        param_2 = param_2 + -1;
        if (pbVar8 == param_2) {
          *pbVar8 = bVar15;
        }
        else {
          *pbVar8 = *param_2;
          *param_2 = bVar15;
          if (1 < (long)(pbVar8 + (1 - (long)param_1))) {
            uVar6 = (ulong)(pbVar8 + (-1 - (long)param_1)) >> 1;
            bVar15 = *pbVar8;
            bVar13 = param_1[uVar6];
            pbVar11 = param_1 + uVar6;
            if ((char)bVar13 < (char)bVar15) {
              do {
                pbVar10 = pbVar11;
                *pbVar8 = bVar13;
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1 >> 1;
                bVar13 = param_1[uVar6];
                pbVar8 = pbVar10;
                pbVar11 = param_1 + uVar6;
              } while ((char)bVar13 < (char)bVar15);
              *pbVar10 = bVar15;
            }
          }
        }
        bVar1 = 2 < lVar7;
        lVar7 = lVar7 + -1;
      } while (bVar1);
    }
  }
  return param_3;
}


