
void FUN_001e5588(byte *param_1,byte *param_2,undefined1 param_3,long param_4,ulong param_5)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  byte *pbVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar12;
  byte bVar13;
  byte bVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  byte *pbVar21;
  undefined1 local_34 [4];
  
  param_5 = param_5 & 0xffffffff;
  local_34[0] = param_3;
LAB_001e55bc:
  do {
    pbVar21 = param_1;
    uVar6 = (long)param_2 - (long)pbVar21;
    if ((long)uVar6 < 3) {
      if (uVar6 < 2) {
        return;
      }
      if (uVar6 == 2) {
        bVar14 = *pbVar21;
        if ((int)(char)bVar14 <= (int)(uint)param_2[-1]) {
          return;
        }
        *pbVar21 = param_2[-1];
        param_2[-1] = bVar14;
        return;
      }
    }
    else {
      if (uVar6 == 3) {
        bVar14 = pbVar21[1];
        bVar2 = *pbVar21;
        bVar3 = param_2[-1];
        if ((char)bVar14 < (char)bVar2) {
          if ((int)(uint)bVar3 < (int)(char)bVar14) {
            *pbVar21 = bVar3;
          }
          else {
            *pbVar21 = bVar14;
            pbVar21[1] = bVar2;
            if ((int)(char)bVar2 <= (int)(uint)param_2[-1]) {
              return;
            }
            pbVar21[1] = param_2[-1];
          }
          param_2[-1] = bVar2;
          return;
        }
        if ((int)(char)bVar14 <= (int)(uint)bVar3) {
          return;
        }
        pbVar21[1] = bVar3;
        param_2[-1] = bVar14;
        bVar14 = *pbVar21;
        if ((char)bVar14 <= (char)pbVar21[1]) {
          return;
        }
        *pbVar21 = pbVar21[1];
        pbVar21[1] = bVar14;
        return;
      }
      if (uVar6 == 4) {
        bVar14 = *pbVar21;
        pbVar8 = pbVar21 + 1;
        bVar2 = *pbVar8;
        iVar5 = (int)(char)bVar2;
        pbVar12 = pbVar21 + 2;
        bVar3 = *pbVar12;
        iVar15 = (int)(char)bVar14;
        iVar17 = (int)(char)bVar3;
        pbVar9 = pbVar21;
        if ((char)bVar2 < (char)bVar14) {
          pbVar18 = pbVar12;
          iVar4 = iVar15;
          if ((char)bVar2 <= iVar17) {
            *pbVar21 = bVar2;
            pbVar21[1] = bVar14;
            pbVar9 = pbVar8;
            iVar4 = (int)(char)bVar14;
            if (iVar15 <= iVar17) goto LAB_001e5c20;
          }
        }
        else {
          if ((char)bVar2 <= iVar17) {
LAB_001e5c20:
            iVar5 = (int)(char)bVar3;
            goto LAB_001e5c24;
          }
          *pbVar8 = bVar3;
          *pbVar12 = bVar2;
          pbVar18 = pbVar8;
          iVar4 = (int)(char)bVar2;
          if (iVar15 <= iVar17) goto LAB_001e5c24;
        }
        iVar5 = iVar4;
        *pbVar9 = bVar3;
        *pbVar18 = bVar14;
LAB_001e5c24:
        if (iVar5 <= (int)(uint)param_2[-1]) {
          return;
        }
        *pbVar12 = param_2[-1];
        param_2[-1] = (byte)iVar5;
        bVar14 = *pbVar12;
        bVar2 = *pbVar8;
        if ((char)bVar2 <= (char)bVar14) {
          return;
        }
        bVar3 = *pbVar21;
        pbVar21[1] = bVar14;
        pbVar21[2] = bVar2;
        if ((char)bVar3 <= (char)bVar14) {
          return;
        }
        *pbVar21 = bVar14;
        pbVar21[1] = bVar3;
        return;
      }
      if (uVar6 == 5) {
        FUN_001ec55c(pbVar21,pbVar21 + 1,pbVar21 + 2,pbVar21 + 3,param_2 + -1);
        return;
      }
    }
    if ((long)uVar6 < 0x18) {
      pbVar9 = pbVar21 + 1;
      if ((param_5 & 1) == 0) {
        if (pbVar21 == param_2 || pbVar9 == param_2) {
          return;
        }
        do {
          pbVar8 = pbVar9;
          bVar14 = pbVar21[1];
          uVar20 = (uint)(char)*pbVar21;
          pbVar9 = pbVar8;
          if ((char)bVar14 < (char)*pbVar21) {
            do {
              *pbVar9 = (byte)uVar20;
              uVar20 = (uint)pbVar9[-2];
              pbVar9 = pbVar9 + -1;
            } while ((int)(char)bVar14 < (int)uVar20);
            *pbVar9 = bVar14;
          }
          pbVar9 = pbVar8 + 1;
          pbVar21 = pbVar8;
        } while (pbVar8 + 1 != param_2);
        return;
      }
      if (pbVar21 == param_2 || pbVar9 == param_2) {
        return;
      }
      lVar7 = 0;
      pbVar8 = pbVar21;
      do {
        pbVar12 = pbVar9;
        bVar14 = pbVar8[1];
        uVar20 = (uint)(char)*pbVar8;
        lVar1 = lVar7;
        if ((int)(char)bVar14 < (int)(char)*pbVar8) {
          do {
            lVar10 = lVar1;
            pbVar21[lVar10 + 1] = (byte)uVar20;
            pbVar9 = pbVar21;
            if (lVar10 == 0) goto LAB_001e5b04;
            uVar20 = (uint)pbVar21[lVar10 + -1];
            lVar1 = lVar10 + -1;
          } while ((int)(char)bVar14 < (int)uVar20);
          pbVar9 = pbVar21 + lVar10;
LAB_001e5b04:
          *pbVar9 = bVar14;
        }
        pbVar9 = pbVar12 + 1;
        lVar7 = lVar7 + 1;
        pbVar8 = pbVar12;
        if (pbVar9 == param_2) {
          return;
        }
      } while( true );
    }
    if (param_4 == 0) {
      if (pbVar21 == param_2) {
        return;
      }
      FUN_001ec684(pbVar21,param_2,param_2,local_34);
      return;
    }
    uVar11 = uVar6 >> 1;
    bVar14 = param_2[-1];
    pbVar9 = pbVar21 + uVar11;
    uVar20 = (uint)bVar14;
    if (uVar6 < 0x81) {
      bVar2 = *pbVar21;
      bVar3 = *pbVar9;
      if ((char)bVar2 < (char)bVar3) {
        if ((int)uVar20 < (int)(char)bVar2) {
          *pbVar9 = bVar14;
        }
        else {
          *pbVar9 = bVar2;
          *pbVar21 = bVar3;
          if ((int)(char)bVar3 <= (int)(uint)param_2[-1]) goto LAB_001e5838;
          *pbVar21 = param_2[-1];
        }
        param_2[-1] = bVar3;
      }
      else if ((int)uVar20 < (int)(char)bVar2) {
        *pbVar21 = bVar14;
        param_2[-1] = bVar2;
        bVar14 = *pbVar9;
        if ((char)*pbVar21 < (char)bVar14) {
          *pbVar9 = *pbVar21;
          *pbVar21 = bVar14;
        }
      }
    }
    else {
      bVar2 = *pbVar9;
      bVar3 = *pbVar21;
      if ((char)bVar2 < (char)bVar3) {
        if ((int)uVar20 < (int)(char)bVar2) {
          *pbVar21 = bVar14;
        }
        else {
          *pbVar21 = bVar2;
          *pbVar9 = bVar3;
          if ((int)(char)bVar3 <= (int)(uint)param_2[-1]) goto LAB_001e56c8;
          *pbVar9 = param_2[-1];
        }
        param_2[-1] = bVar3;
      }
      else if ((int)uVar20 < (int)(char)bVar2) {
        *pbVar9 = bVar14;
        param_2[-1] = bVar2;
        bVar14 = *pbVar21;
        if ((char)*pbVar9 < (char)bVar14) {
          *pbVar21 = *pbVar9;
          *pbVar9 = bVar14;
        }
      }
LAB_001e56c8:
      bVar14 = pbVar21[1];
      bVar2 = param_2[-2];
      pbVar8 = pbVar21 + (uVar11 - 1);
      bVar3 = *pbVar8;
      if ((char)bVar3 < (char)bVar14) {
        if ((int)(uint)bVar2 < (int)(char)bVar3) {
          pbVar21[1] = bVar2;
        }
        else {
          pbVar21[1] = bVar3;
          *pbVar8 = bVar14;
          if ((int)(char)bVar14 <= (int)(uint)param_2[-2]) goto LAB_001e5758;
          *pbVar8 = param_2[-2];
        }
        param_2[-2] = bVar14;
      }
      else if ((int)(uint)bVar2 < (int)(char)bVar3) {
        *pbVar8 = bVar2;
        param_2[-2] = bVar3;
        bVar14 = pbVar21[1];
        if ((char)*pbVar8 < (char)bVar14) {
          pbVar21[1] = *pbVar8;
          *pbVar8 = bVar14;
        }
      }
LAB_001e5758:
      bVar14 = pbVar21[2];
      bVar2 = param_2[-3];
      pbVar12 = pbVar21 + uVar11 + 1;
      bVar3 = *pbVar12;
      if ((char)bVar3 < (char)bVar14) {
        if ((int)(uint)bVar2 < (int)(char)bVar3) {
          pbVar21[2] = bVar2;
        }
        else {
          pbVar21[2] = bVar3;
          *pbVar12 = bVar14;
          if ((int)(char)bVar14 <= (int)(uint)param_2[-3]) goto LAB_001e57c8;
          *pbVar12 = param_2[-3];
        }
        param_2[-3] = bVar14;
      }
      else if ((int)(uint)bVar2 < (int)(char)bVar3) {
        *pbVar12 = bVar2;
        param_2[-3] = bVar3;
        bVar14 = pbVar21[2];
        if ((char)*pbVar12 < (char)bVar14) {
          pbVar21[2] = *pbVar12;
          *pbVar12 = bVar14;
        }
      }
LAB_001e57c8:
      bVar14 = *pbVar9;
      bVar2 = *pbVar8;
      bVar3 = *pbVar12;
      if ((char)bVar14 < (char)bVar2) {
        bVar13 = bVar14;
        if ((char)bVar14 <= (char)bVar3) {
          *pbVar8 = bVar14;
          *pbVar9 = bVar2;
          pbVar8 = pbVar9;
          bVar14 = bVar2;
          bVar13 = bVar3;
          if ((char)bVar2 <= (char)bVar3) goto LAB_001e582c;
        }
LAB_001e5824:
        *pbVar8 = bVar3;
        *pbVar12 = bVar2;
        bVar14 = bVar13;
      }
      else if ((char)bVar3 < (char)bVar14) {
        *pbVar12 = bVar14;
        *pbVar9 = bVar3;
        pbVar12 = pbVar9;
        bVar14 = bVar3;
        bVar13 = bVar2;
        if ((char)bVar3 < (char)bVar2) goto LAB_001e5824;
      }
LAB_001e582c:
      bVar2 = *pbVar21;
      *pbVar21 = bVar14;
      *pbVar9 = bVar2;
    }
LAB_001e5838:
    bVar14 = *pbVar21;
    param_4 = param_4 + -1;
    iVar5 = (int)(char)bVar14;
    param_1 = pbVar21;
    if (((param_5 & 1) == 0) && ((int)(char)bVar14 <= (int)(uint)pbVar21[-1])) {
      if (iVar5 < (int)(uint)param_2[-1]) {
        do {
          param_1 = param_1 + 1;
        } while ((char)*param_1 <= iVar5);
      }
      else {
        do {
          param_1 = param_1 + 1;
          if (param_2 <= param_1) break;
        } while ((char)*param_1 <= iVar5);
      }
      pbVar9 = param_2;
      if (param_1 < param_2) {
        do {
          pbVar9 = pbVar9 + -1;
        } while (iVar5 < (char)*pbVar9);
      }
      if (param_1 < pbVar9) {
        uVar20 = (uint)*param_1;
        uVar16 = (uint)*pbVar9;
        do {
          *param_1 = (byte)uVar16;
          *pbVar9 = (byte)uVar20;
          do {
            param_1 = param_1 + 1;
            uVar20 = (uint)(char)*param_1;
          } while ((int)uVar20 <= iVar5);
          do {
            pbVar9 = pbVar9 + -1;
            uVar16 = (uint)(char)*pbVar9;
          } while (iVar5 < (int)uVar16);
        } while (param_1 < pbVar9);
      }
      pbVar9 = param_1 + -1;
      if (pbVar9 != pbVar21) {
        *pbVar21 = *pbVar9;
      }
      param_5 = 0;
      *pbVar9 = bVar14;
      goto LAB_001e55bc;
    }
    lVar7 = 0;
    do {
      lVar1 = lVar7 + 1;
      lVar10 = lVar7 + 1;
      iVar15 = (int)(char)pbVar21[lVar10];
      lVar7 = lVar1;
    } while ((char)pbVar21[lVar10] < iVar5);
    pbVar9 = pbVar21 + lVar1;
    pbVar8 = param_2;
    if (lVar1 == 1) {
      do {
        if (pbVar8 <= pbVar9) break;
        pbVar8 = pbVar8 + -1;
      } while ((int)(char)bVar14 <= (int)(char)*pbVar8);
    }
    else {
      do {
        pbVar8 = pbVar8 + -1;
      } while (iVar5 <= (char)*pbVar8);
    }
    if (pbVar9 < pbVar8) {
      uVar20 = (uint)*pbVar8;
      pbVar18 = pbVar9;
      pbVar19 = pbVar8;
      do {
        *pbVar18 = (byte)uVar20;
        *pbVar19 = (byte)iVar15;
        do {
          pbVar12 = pbVar18;
          pbVar18 = pbVar12 + 1;
          iVar15 = (int)(char)*pbVar18;
        } while (iVar15 < iVar5);
        do {
          pbVar19 = pbVar19 + -1;
          uVar20 = (uint)(char)*pbVar19;
        } while ((int)(char)bVar14 <= (int)uVar20);
      } while (pbVar18 < pbVar19);
    }
    else {
      pbVar12 = pbVar9 + -1;
    }
    if (pbVar12 != pbVar21) {
      *pbVar21 = *pbVar12;
    }
    *pbVar12 = bVar14;
    if (pbVar9 < pbVar8) {
LAB_001e5934:
      FUN_001e5588(pbVar21,pbVar12);
      param_5 = 0;
      param_1 = pbVar12 + 1;
    }
    else {
      uVar6 = FUN_001ec29c(pbVar21,pbVar12);
      uVar11 = FUN_001ec29c(pbVar12 + 1,param_2);
      if ((uVar11 & 1) == 0) {
        param_1 = pbVar12 + 1;
        if ((uVar6 & 1) == 0) goto LAB_001e5934;
      }
      else {
        param_2 = pbVar12;
        if ((uVar6 & 1) != 0) {
          return;
        }
      }
    }
  } while( true );
}


