
byte * FUN_001eb8e4(byte *param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  ulong uVar2;
  byte bVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  byte *pbVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte *pbVar15;
  byte *pbVar16;
  
  if (param_1 != param_2) {
    lVar6 = (long)param_2 - (long)param_1;
    if (1 < lVar6) {
      uVar8 = lVar6 - 2U >> 1;
      uVar5 = uVar8;
      do {
        if ((long)uVar5 <= (long)uVar8) {
          uVar2 = uVar5 << 1 | 1;
          uVar11 = uVar5 * 2 + 2;
          pbVar10 = param_1 + uVar2;
          if ((long)uVar11 < lVar6) {
            bVar13 = *pbVar10;
            bVar12 = pbVar10[1];
            bVar14 = bVar13;
            if (bVar13 <= bVar12) {
              bVar14 = bVar12;
            }
            pbVar9 = pbVar10 + 1;
            if (bVar12 <= bVar13) {
              pbVar9 = pbVar10;
              uVar11 = uVar2;
            }
          }
          else {
            bVar14 = *pbVar10;
            pbVar9 = pbVar10;
            uVar11 = uVar2;
          }
          bVar12 = param_1[uVar5];
          pbVar10 = param_1 + uVar5;
          if (bVar12 <= bVar14) {
            do {
              while( true ) {
                pbVar7 = pbVar9;
                *pbVar10 = bVar14;
                if ((long)uVar8 < (long)uVar11) goto LAB_001eb908;
                uVar2 = uVar11 << 1 | 1;
                uVar11 = uVar11 * 2 + 2;
                pbVar16 = param_1 + uVar2;
                pbVar10 = pbVar7;
                if ((long)uVar11 < lVar6) break;
                bVar14 = *pbVar16;
                pbVar9 = pbVar16;
                uVar11 = uVar2;
                if (bVar14 < bVar12) goto LAB_001eb908;
              }
              bVar3 = *pbVar16;
              bVar13 = pbVar16[1];
              bVar14 = bVar3;
              if (bVar3 <= bVar13) {
                bVar14 = bVar13;
              }
              pbVar9 = pbVar16 + 1;
              if (bVar13 <= bVar3) {
                uVar11 = uVar2;
                pbVar9 = pbVar16;
              }
            } while (bVar12 <= bVar14);
LAB_001eb908:
            *pbVar7 = bVar12;
          }
        }
        bVar4 = 0 < (long)uVar5;
        uVar5 = uVar5 - 1;
      } while (bVar4);
    }
    pbVar10 = param_2;
    if (param_2 != param_3) {
      pbVar9 = param_1 + 1;
      pbVar7 = param_2;
      do {
        bVar14 = *pbVar7;
        if (bVar14 < *param_1) {
          *pbVar7 = *param_1;
          *param_1 = bVar14;
          if (1 < lVar6) {
            bVar12 = *pbVar9;
            if (lVar6 == 2) {
              uVar5 = 1;
              pbVar10 = pbVar9;
            }
            else {
              bVar13 = param_1[2];
              bVar4 = bVar13 <= bVar12;
              if (bVar12 <= bVar13) {
                bVar12 = bVar13;
              }
              pbVar10 = param_1 + 2;
              if (bVar4) {
                pbVar10 = pbVar9;
              }
              uVar5 = 1;
              if (!bVar4) {
                uVar5 = 2;
              }
            }
            pbVar16 = param_1;
            if (bVar14 <= bVar12) {
              do {
                while( true ) {
                  pbVar15 = pbVar10;
                  *pbVar16 = bVar12;
                  if ((long)(lVar6 - 2U >> 1) < (long)uVar5) goto LAB_001eb9fc;
                  uVar8 = uVar5 << 1 | 1;
                  uVar5 = uVar5 * 2 + 2;
                  pbVar1 = param_1 + uVar8;
                  pbVar16 = pbVar15;
                  if ((long)uVar5 < lVar6) break;
                  bVar12 = *pbVar1;
                  uVar5 = uVar8;
                  pbVar10 = pbVar1;
                  if (bVar12 < bVar14) goto LAB_001eb9fc;
                }
                bVar3 = *pbVar1;
                bVar13 = pbVar1[1];
                bVar12 = bVar3;
                if (bVar3 <= bVar13) {
                  bVar12 = bVar13;
                }
                pbVar10 = pbVar1 + 1;
                if (bVar13 <= bVar3) {
                  uVar5 = uVar8;
                  pbVar10 = pbVar1;
                }
              } while (bVar14 <= bVar12);
LAB_001eb9fc:
              *pbVar15 = bVar14;
            }
          }
        }
        pbVar7 = pbVar7 + 1;
        pbVar10 = param_3;
      } while (pbVar7 != param_3);
    }
    param_3 = pbVar10;
    if (1 < lVar6) {
      do {
        bVar14 = *param_1;
        uVar5 = 0;
        pbVar10 = param_1;
        do {
          uVar11 = uVar5 << 1 | 1;
          uVar8 = uVar5 * 2 + 2;
          pbVar9 = pbVar10 + uVar5 + 1;
          if ((long)uVar8 < lVar6) {
            bVar12 = pbVar10[uVar5 + 2];
            bVar3 = pbVar10[uVar5 + 1];
            bVar13 = bVar3;
            if (bVar3 <= bVar12) {
              bVar13 = bVar12;
            }
            pbVar7 = pbVar10 + uVar5 + 2;
            uVar5 = uVar8;
            if (bVar12 <= bVar3) {
              pbVar7 = pbVar9;
              uVar5 = uVar11;
            }
          }
          else {
            bVar13 = *pbVar9;
            pbVar7 = pbVar9;
            uVar5 = uVar11;
          }
          *pbVar10 = bVar13;
          pbVar10 = pbVar7;
        } while ((long)uVar5 <= (long)(lVar6 - 2U >> 1));
        param_2 = param_2 + -1;
        if (pbVar7 == param_2) {
          *pbVar7 = bVar14;
        }
        else {
          *pbVar7 = *param_2;
          *param_2 = bVar14;
          if (1 < (long)(pbVar7 + (1 - (long)param_1))) {
            uVar5 = (ulong)(pbVar7 + (-1 - (long)param_1)) >> 1;
            bVar14 = *pbVar7;
            bVar12 = param_1[uVar5];
            pbVar10 = param_1 + uVar5;
            if (bVar12 < bVar14) {
              do {
                pbVar9 = pbVar10;
                *pbVar7 = bVar12;
                if (uVar5 == 0) break;
                uVar5 = uVar5 - 1 >> 1;
                bVar12 = param_1[uVar5];
                pbVar7 = pbVar9;
                pbVar10 = param_1 + uVar5;
              } while (bVar12 < bVar14);
              *pbVar9 = bVar14;
            }
          }
        }
        bVar4 = 2 < lVar6;
        lVar6 = lVar6 + -1;
      } while (bVar4);
    }
  }
  return param_3;
}


