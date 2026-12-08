
void FUN_001e5cbc(byte *param_1,byte *param_2,undefined1 param_3,long param_4,ulong param_5)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte bVar16;
  undefined1 local_34 [4];
  
  param_5 = param_5 & 0xffffffff;
  local_34[0] = param_3;
LAB_001e5cf0:
  do {
    pbVar8 = param_1;
    uVar3 = (long)param_2 - (long)pbVar8;
    if ((long)uVar3 < 3) {
      if (uVar3 < 2) {
        return;
      }
      if (uVar3 == 2) {
        bVar12 = *pbVar8;
        if (param_2[-1] < bVar12) {
          *pbVar8 = param_2[-1];
          param_2[-1] = bVar12;
          return;
        }
        return;
      }
    }
    else {
      if (uVar3 == 3) {
        bVar12 = pbVar8[1];
        bVar13 = *pbVar8;
        bVar16 = param_2[-1];
        if (bVar12 < bVar13) {
          if (bVar16 < bVar12) {
            *pbVar8 = bVar16;
          }
          else {
            *pbVar8 = bVar12;
            pbVar8[1] = bVar13;
            if (bVar13 <= param_2[-1]) {
              return;
            }
            pbVar8[1] = param_2[-1];
          }
          param_2[-1] = bVar13;
          return;
        }
        if (bVar16 < bVar12) {
          pbVar8[1] = bVar16;
          param_2[-1] = bVar12;
          bVar12 = *pbVar8;
          if (pbVar8[1] < bVar12) {
            *pbVar8 = pbVar8[1];
            pbVar8[1] = bVar12;
            return;
          }
          return;
        }
        return;
      }
      if (uVar3 == 4) {
        bVar16 = *pbVar8;
        pbVar5 = pbVar8 + 1;
        bVar12 = *pbVar5;
        pbVar10 = pbVar8 + 2;
        bVar13 = *pbVar10;
        pbVar6 = pbVar8;
        if (bVar12 < bVar16) {
          pbVar14 = pbVar10;
          bVar2 = bVar16;
          if (bVar12 <= bVar13) {
            *pbVar8 = bVar12;
            pbVar8[1] = bVar16;
            bVar12 = bVar13;
            pbVar6 = pbVar5;
            goto joined_r0x001e62f8;
          }
        }
        else {
          bVar11 = bVar13;
          if (bVar12 <= bVar13) goto LAB_001e6358;
          *pbVar5 = bVar13;
          *pbVar10 = bVar12;
          pbVar14 = pbVar5;
          bVar2 = bVar12;
joined_r0x001e62f8:
          bVar11 = bVar12;
          if (bVar16 <= bVar13) goto LAB_001e6358;
        }
        *pbVar6 = bVar13;
        *pbVar14 = bVar16;
        bVar11 = bVar2;
LAB_001e6358:
        if (bVar11 <= param_2[-1]) {
          return;
        }
        *pbVar10 = param_2[-1];
        param_2[-1] = bVar11;
        bVar12 = *pbVar10;
        bVar13 = *pbVar5;
        if (bVar12 < bVar13) {
          bVar16 = *pbVar8;
          pbVar8[1] = bVar12;
          pbVar8[2] = bVar13;
          if (bVar12 < bVar16) {
            *pbVar8 = bVar12;
            pbVar8[1] = bVar16;
            return;
          }
          return;
        }
        return;
      }
      if (uVar3 == 5) {
        FUN_001ecc38(pbVar8,pbVar8 + 1,pbVar8 + 2,pbVar8 + 3,param_2 + -1);
        return;
      }
    }
    if ((long)uVar3 < 0x18) {
      pbVar6 = pbVar8 + 1;
      if ((param_5 & 1) == 0) {
        if (pbVar8 != param_2 && pbVar6 != param_2) {
          do {
            pbVar5 = pbVar6;
            bVar12 = pbVar8[1];
            bVar13 = *pbVar8;
            pbVar8 = pbVar5;
            if (bVar12 < bVar13) {
              do {
                *pbVar8 = bVar13;
                bVar13 = pbVar8[-2];
                pbVar8 = pbVar8 + -1;
              } while (bVar12 < bVar13);
              *pbVar8 = bVar12;
            }
            pbVar6 = pbVar5 + 1;
            pbVar8 = pbVar5;
          } while (pbVar5 + 1 != param_2);
          return;
        }
        return;
      }
      if (pbVar8 == param_2 || pbVar6 == param_2) {
        return;
      }
      lVar4 = 0;
      pbVar5 = pbVar8;
      do {
        pbVar10 = pbVar6;
        bVar12 = pbVar5[1];
        bVar13 = *pbVar5;
        lVar1 = lVar4;
        if (bVar12 < bVar13) {
          do {
            lVar7 = lVar1;
            pbVar8[lVar7 + 1] = bVar13;
            pbVar6 = pbVar8;
            if (lVar7 == 0) goto LAB_001e6238;
            bVar13 = pbVar8[lVar7 + -1];
            lVar1 = lVar7 + -1;
          } while (bVar12 < bVar13);
          pbVar6 = pbVar8 + lVar7;
LAB_001e6238:
          *pbVar6 = bVar12;
        }
        pbVar6 = pbVar10 + 1;
        lVar4 = lVar4 + 1;
        pbVar5 = pbVar10;
        if (pbVar6 == param_2) {
          return;
        }
      } while( true );
    }
    if (param_4 == 0) {
      if (pbVar8 != param_2) {
        FUN_001ecd60(pbVar8,param_2,param_2,local_34);
        return;
      }
      return;
    }
    uVar9 = uVar3 >> 1;
    bVar12 = param_2[-1];
    pbVar6 = pbVar8 + uVar9;
    if (uVar3 < 0x81) {
      bVar13 = *pbVar8;
      bVar16 = *pbVar6;
      if (bVar13 < bVar16) {
        if (bVar12 < bVar13) {
          *pbVar6 = bVar12;
        }
        else {
          *pbVar6 = bVar13;
          *pbVar8 = bVar16;
          if (bVar16 <= param_2[-1]) goto LAB_001e5f6c;
          *pbVar8 = param_2[-1];
        }
        param_2[-1] = bVar16;
      }
      else if (bVar12 < bVar13) {
        *pbVar8 = bVar12;
        param_2[-1] = bVar13;
        bVar12 = *pbVar6;
        if (*pbVar8 < bVar12) {
          *pbVar6 = *pbVar8;
          *pbVar8 = bVar12;
        }
      }
    }
    else {
      bVar13 = *pbVar6;
      bVar16 = *pbVar8;
      if (bVar13 < bVar16) {
        if (bVar12 < bVar13) {
          *pbVar8 = bVar12;
        }
        else {
          *pbVar8 = bVar13;
          *pbVar6 = bVar16;
          if (bVar16 <= param_2[-1]) goto LAB_001e5dfc;
          *pbVar6 = param_2[-1];
        }
        param_2[-1] = bVar16;
      }
      else if (bVar12 < bVar13) {
        *pbVar6 = bVar12;
        param_2[-1] = bVar13;
        bVar12 = *pbVar8;
        if (*pbVar6 < bVar12) {
          *pbVar8 = *pbVar6;
          *pbVar6 = bVar12;
        }
      }
LAB_001e5dfc:
      bVar13 = pbVar8[1];
      bVar16 = param_2[-2];
      pbVar5 = pbVar8 + (uVar9 - 1);
      bVar12 = *pbVar5;
      if (bVar12 < bVar13) {
        if (bVar16 < bVar12) {
          pbVar8[1] = bVar16;
        }
        else {
          pbVar8[1] = bVar12;
          *pbVar5 = bVar13;
          if (bVar13 <= param_2[-2]) goto LAB_001e5e8c;
          *pbVar5 = param_2[-2];
        }
        param_2[-2] = bVar13;
      }
      else if (bVar16 < bVar12) {
        *pbVar5 = bVar16;
        param_2[-2] = bVar12;
        bVar12 = pbVar8[1];
        if (*pbVar5 < bVar12) {
          pbVar8[1] = *pbVar5;
          *pbVar5 = bVar12;
        }
      }
LAB_001e5e8c:
      bVar13 = pbVar8[2];
      bVar16 = param_2[-3];
      pbVar10 = pbVar8 + uVar9 + 1;
      bVar12 = *pbVar10;
      if (bVar12 < bVar13) {
        if (bVar16 < bVar12) {
          pbVar8[2] = bVar16;
        }
        else {
          pbVar8[2] = bVar12;
          *pbVar10 = bVar13;
          if (bVar13 <= param_2[-3]) goto LAB_001e5efc;
          *pbVar10 = param_2[-3];
        }
        param_2[-3] = bVar13;
      }
      else if (bVar16 < bVar12) {
        *pbVar10 = bVar16;
        param_2[-3] = bVar12;
        bVar12 = pbVar8[2];
        if (*pbVar10 < bVar12) {
          pbVar8[2] = *pbVar10;
          *pbVar10 = bVar12;
        }
      }
LAB_001e5efc:
      bVar12 = *pbVar6;
      bVar13 = *pbVar5;
      bVar16 = *pbVar10;
      if (bVar12 < bVar13) {
        bVar11 = bVar12;
        if (bVar12 <= bVar16) {
          *pbVar5 = bVar12;
          *pbVar6 = bVar13;
          pbVar5 = pbVar6;
          bVar12 = bVar13;
          bVar11 = bVar16;
          if (bVar13 <= bVar16) goto LAB_001e5f60;
        }
LAB_001e5f58:
        *pbVar5 = bVar16;
        *pbVar10 = bVar13;
        bVar12 = bVar11;
      }
      else if (bVar16 < bVar12) {
        *pbVar10 = bVar12;
        *pbVar6 = bVar16;
        pbVar10 = pbVar6;
        bVar12 = bVar16;
        bVar11 = bVar13;
        if (bVar16 < bVar13) goto LAB_001e5f58;
      }
LAB_001e5f60:
      bVar13 = *pbVar8;
      *pbVar8 = bVar12;
      *pbVar6 = bVar13;
    }
LAB_001e5f6c:
    bVar12 = *pbVar8;
    param_4 = param_4 + -1;
    param_1 = pbVar8;
    if (((param_5 & 1) != 0) || (pbVar8[-1] < bVar12)) {
      lVar4 = 0;
      do {
        lVar1 = lVar4 + 1;
        bVar13 = pbVar8[lVar4 + 1];
        lVar4 = lVar1;
      } while (bVar13 < bVar12);
      pbVar6 = pbVar8 + lVar1;
      pbVar5 = param_2;
      if (lVar1 == 1) {
        do {
          if (pbVar5 <= pbVar6) break;
          pbVar5 = pbVar5 + -1;
        } while (bVar12 <= *pbVar5);
      }
      else {
        do {
          pbVar5 = pbVar5 + -1;
        } while (bVar12 <= *pbVar5);
      }
      if (pbVar6 < pbVar5) {
        bVar16 = *pbVar5;
        pbVar14 = pbVar6;
        pbVar15 = pbVar5;
        do {
          *pbVar14 = bVar16;
          *pbVar15 = bVar13;
          do {
            pbVar10 = pbVar14;
            pbVar14 = pbVar10 + 1;
            bVar13 = *pbVar14;
          } while (bVar13 < bVar12);
          do {
            pbVar15 = pbVar15 + -1;
            bVar16 = *pbVar15;
          } while (bVar12 <= bVar16);
        } while (pbVar14 < pbVar15);
      }
      else {
        pbVar10 = pbVar6 + -1;
      }
      if (pbVar10 != pbVar8) {
        *pbVar8 = *pbVar10;
      }
      *pbVar10 = bVar12;
      if (pbVar6 < pbVar5) {
LAB_001e6068:
        FUN_001e5cbc(pbVar8,pbVar10);
        param_5 = 0;
        param_1 = pbVar10 + 1;
      }
      else {
        uVar3 = FUN_001ec978(pbVar8,pbVar10);
        uVar9 = FUN_001ec978(pbVar10 + 1,param_2);
        if ((uVar9 & 1) == 0) {
          param_1 = pbVar10 + 1;
          if ((uVar3 & 1) == 0) goto LAB_001e6068;
        }
        else {
          param_2 = pbVar10;
          if ((uVar3 & 1) != 0) {
            return;
          }
        }
      }
      goto LAB_001e5cf0;
    }
    if (bVar12 < param_2[-1]) {
      do {
        param_1 = param_1 + 1;
      } while (*param_1 <= bVar12);
    }
    else {
      do {
        param_1 = param_1 + 1;
        if (param_2 <= param_1) break;
      } while (*param_1 <= bVar12);
    }
    pbVar6 = param_2;
    if (param_1 < param_2) {
      do {
        pbVar6 = pbVar6 + -1;
      } while (bVar12 < *pbVar6);
    }
    if (param_1 < pbVar6) {
      bVar13 = *param_1;
      bVar16 = *pbVar6;
      do {
        *param_1 = bVar16;
        *pbVar6 = bVar13;
        do {
          param_1 = param_1 + 1;
          bVar13 = *param_1;
        } while (bVar13 <= bVar12);
        do {
          pbVar6 = pbVar6 + -1;
          bVar16 = *pbVar6;
        } while (bVar12 < bVar16);
      } while (param_1 < pbVar6);
    }
    pbVar6 = param_1 + -1;
    if (pbVar6 != pbVar8) {
      *pbVar8 = *pbVar6;
    }
    param_5 = 0;
    *pbVar6 = bVar12;
  } while( true );
}


